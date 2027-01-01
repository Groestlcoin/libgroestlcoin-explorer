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
BC_AUTO_TEST_SUITE(ek_new__invoke)

BC_AUTO_TEST_CASE(ek_new__invoke__lot_sequence_token__okay)
{
    BX_DECLARE_COMMAND(ek_new);
    command.set_token_argument({ "passphrasecpXbDpHuo8F7yuZqR49koDA9uQojPijjjZaxsar7Woo9pfHJbeWF3VMUBaGCsH" });
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PoNHTkXesJJDTg2t9iwYMBNVtVdahUV1w1DgHPkGD9cwnwVPogamYBisw\n");
}

BC_AUTO_TEST_CASE(ek_new__invoke__192_bit_entropy__okay)
{
    BX_DECLARE_COMMAND(ek_new);
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PnWoEvPdrLwWRgJZR9Ds2LbAMTu5Dn9pMQYhFPSLNWiWNx2KfmAmTXbRn\n");
}

BC_AUTO_TEST_CASE(ek_new__invoke__128_bit_entropy__failure_error)
{
    BX_DECLARE_COMMAND(ek_new);
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00d" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EK_NEW_SHORT_ENTROPY "\n");
}

BC_AUTO_TEST_CASE(ek_new__invoke__uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_new);
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    command.set_uncompressed_option(true);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PfPM1sJrXFAJcvSp1nMW9EmY57PocrsAAKYtw2V4nPZkDvNUG1QRd14EK\n");
}

BC_AUTO_TEST_CASE(ek_new__invoke__testnet__okay)
{
    BX_DECLARE_COMMAND(ek_new);
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    command.set_version_option(111);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("8FEM8M1isSfrMmdJnwm6RWobJJtSpZWmJz472CZ5vLhRtJJPF5rF2Fok3M\n");
}

BC_AUTO_TEST_CASE(ek_new__invoke__uncompressed_testnet__okay)
{
    BX_DECLARE_COMMAND(ek_new);
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    command.set_uncompressed_option(true);
    command.set_version_option(111);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("8F7G9tGrHRNfAABqhnnh5ieoLSGh6SrXRsGhrULDoX7KjgB2WfXXA4ZLov\n");
}

BC_AUTO_TEST_CASE(ek_new__invoke__vector_8_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_new);
    command.set_token_argument({ "passphraseo59BauW85etaRsKpbbTrEa5RRYw6bq5K9yrDf4r4N5fcirPdtDKmfJw9noFq6w" });
    command.set_entropy_argument({ "d36d8e703d8bd5445044178f69087657fba73d9f3ff211f7" });
    command.set_uncompressed_option(true);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PfRyjLJPLVrbDc9X6HZj7dHGMnzYvyHrVTtv99XvCw7Shg3BMXqNowvpo\n");
}

BC_AUTO_TEST_CASE(ek_new__invoke__vector_9_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_new);
    command.set_token_argument({ "passphraseouGLY8yjTZQ5Q2bTo8rtKfdbHz4tme7QuPheRgES8KnT6pX5yxFauYhv6oiCEm" });
    command.set_entropy_argument({ "bbeac8b9bb39381520b6873553544b387bcaa19112602230" });
    command.set_uncompressed_option(true);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PfS6FfmBUeu9iJi1XDC2kuf6hcq66ZryNt5eohD948Ef3ngfuaxmeovp8\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()
