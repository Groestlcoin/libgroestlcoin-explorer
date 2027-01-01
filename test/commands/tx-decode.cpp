/**
 * Copyright (c) 2011-2027 libbitcoin developers (see AUTHORS)
 *
 * This file is part of libbitcoin.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Affero General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU Affero General Public License for more details.
 *
 * You should have received a copy of the GNU Affero General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "command.hpp"

BX_USING_NAMESPACES()

BC_AUTO_TEST_SUITE(offline)
BC_AUTO_TEST_SUITE(tx_decode__invoke)

#define TX_DECODE_EXAMPLE1 "{\"hash\":\"a26a3988cad39e3248b947ad2af2de870eb3d808fdbf130d194e5da62a00b956\",\"version\":1,\"inputs\":[{\"point\":{\"hash\":\"97e06e49dfdd26c5a904670971ccf4c7fe7d9da53cb379bf9b442fc9427080b3\",\"index\":0},\"script\":\"\",\"sequence\":4294967295}],\"outputs\":[{\"value\":45000,\"script\":\"dup hash160 [58b7a60f11a904feef35a639b6048de8dd4d9f1c] equalverify checksig\"}],\"locktime\":0}\n"

#define TX_DECODE_EXAMPLE2 "{\"hash\":\"c8edeea415ad614f0793adbe60d568dac67adbf0dbace75eafe31c5d0800563b\",\"version\":1,\"inputs\":[{\"point\":{\"hash\":\"97e06e49dfdd26c5a904670971ccf4c7fe7d9da53cb379bf9b442fc9427080b3\",\"index\":1},\"script\":\"\",\"sequence\":7}],\"outputs\":[{\"value\":0,\"script\":\"return [14576f496f20b0befe21f39f765e81543ebd1790ec4a03d1b5a1c2e912749d90d0fd7b16322749e301a2b0dbfe278509011564590412b277]\"},{\"value\":42,\"script\":\"dup hash160 [cc04492c12d0ddeb4cf88cfccb0d6d78d0fcd39d] equalverify checksig\"}],\"locktime\":0}\n"

#define TX_DECODE_EXAMPLE3 "{\"hash\":\"8c2b370fc064109edd9e46b7754cd4fe4f6a147052e7d037c395166fb9d4d4fd\",\"version\":1,\"inputs\":[{\"point\":{\"hash\":\"97e06e49dfdd26c5a904670971ccf4c7fe7d9da53cb379bf9b442fc9427080b3\",\"index\":1},\"script\":\"\",\"sequence\":7}],\"outputs\":[{\"value\":500,\"script\":\"dup hash160 [18c0bd8d1818f1bf99cb1df2269c645318ef7b73] equalverify checksig\"}],\"locktime\":0}\n"

#define TX_DECODE_EXAMPLE4 "{\"hash\":\"476759448bd6bec9c47ff7b29b3543b1acfe276cb0bf93622e43e93f61e0cc5b\",\"version\":1,\"inputs\":[{\"point\":{\"hash\":\"7c3e880e7c93a7b01506188c36a239f70b561dfa622d0aa0d8f3b7403c94017d\",\"index\":0},\"script\":\"[30450221008f66d188c664a8088893ea4ddd9689024ea5593877753ecc1e9051ed58c15168022037109f0d06e6068b7447966f751de8474641ad2b15ec37f4a9d159b02af6817401] [03e208f5403383c77d5832a268c9f71480f6e7bfbdfa44904becacfad66163ea31]\",\"sequence\":4294967295}],\"outputs\":[{\"value\":45000,\"script\":\"dup hash160 [58b7a60f11a904feef35a639b6048de8dd4d9f1c] equalverify checksig\"}],\"locktime\":0}\n"

BC_AUTO_TEST_CASE(tx_decode__invoke__example_1__expected_output)
{
    BX_DECLARE_COMMAND(tx_decode);
    command.set_transaction_argument({ "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970000000000ffffffff01c8af0000000000001976a91458b7a60f11a904feef35a639b6048de8dd4d9f1c88ac00000000" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(TX_DECODE_EXAMPLE1);
}

BC_AUTO_TEST_CASE(tx_decode__invoke__example_2__expected_output)
{
    BX_DECLARE_COMMAND(tx_decode);
    command.set_transaction_argument({ "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee0970100000000070000000200000000000000003a6a3814576f496f20b0befe21f39f765e81543ebd1790ec4a03d1b5a1c2e912749d90d0fd7b16322749e301a2b0dbfe278509011564590412b2772a000000000000001976a914cc04492c12d0ddeb4cf88cfccb0d6d78d0fcd39d88ac00000000" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(TX_DECODE_EXAMPLE2);
}

BC_AUTO_TEST_CASE(tx_decode__invoke__example_3__expected_output)
{
    BX_DECLARE_COMMAND(tx_decode);
    command.set_transaction_argument({ "0100000001b3807042c92f449bbf79b33ca59d7dfec7f4cc71096704a9c526dddf496ee09701000000000700000001f4010000000000001976a91418c0bd8d1818f1bf99cb1df2269c645318ef7b7388ac00000000" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(TX_DECODE_EXAMPLE3);
}

BC_AUTO_TEST_CASE(tx_decode__invoke__example_4__expected_output)
{
    BX_DECLARE_COMMAND(tx_decode);
    command.set_transaction_argument({ "01000000017d01943c40b7f3d8a00a2d62fa1d560bf739a2368c180615b0a7937c0e883e7c000000006b4830450221008f66d188c664a8088893ea4ddd9689024ea5593877753ecc1e9051ed58c15168022037109f0d06e6068b7447966f751de8474641ad2b15ec37f4a9d159b02af68174012103e208f5403383c77d5832a268c9f71480f6e7bfbdfa44904becacfad66163ea31ffffffff01c8af0000000000001976a91458b7a60f11a904feef35a639b6048de8dd4d9f1c88ac00000000" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT(TX_DECODE_EXAMPLE4);
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()
