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
BC_AUTO_TEST_SUITE(ec_to_ek__invoke)

// BIP-38 Vectors

BC_AUTO_TEST_CASE(ec_to_ek__invoke__vector_0_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ec_to_ek);
    command.set_ec_private_key_argument({ "cbf4b9f70470856bb4f40f80b87edb90865997ffee6df315ab166d713af433a5" });
    command.set_passphrase_argument("TestingOneTwoThree");
    command.set_uncompressed_option(true);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PRQ1E6FRBrHQJPsEN4v9s4GAjcbDJzQERz878t1Mw7zMbTaV4bdkU1DwF\n");
}

BC_AUTO_TEST_CASE(ec_to_ek__invoke__vector_1_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ec_to_ek);
    command.set_ec_private_key_argument({ "09c2686880095b1a4c249ee3ac4eea8a014f11e6f986d0b5025ac1f39afbd9ae" });
    command.set_passphrase_argument("Satoshi");
    command.set_uncompressed_option(true);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PRNJXavve8FuN2UC29EkGpV8AVbsn5GHH23jzPVKYFBVifnVcoJYp2Qzp\n");
}

BC_AUTO_TEST_CASE(ec_to_ek__invoke__vector_2__okay)
{
    BX_DECLARE_COMMAND(ec_to_ek);
    command.set_ec_private_key_argument({ "cbf4b9f70470856bb4f40f80b87edb90865997ffee6df315ab166d713af433a5" });
    command.set_passphrase_argument("TestingOneTwoThree");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PYTuNpZW4dub8te8LcQZ133f415UwddeqtJJzi8kSkARBgyBLUn8NJiJ6\n");
}

BC_AUTO_TEST_CASE(ec_to_ek__invoke__vector_3__okay)
{
    BX_DECLARE_COMMAND(ec_to_ek);
    command.set_ec_private_key_argument({ "09c2686880095b1a4c249ee3ac4eea8a014f11e6f986d0b5025ac1f39afbd9ae" });
    command.set_passphrase_argument("Satoshi");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PYTyw4HZ3mFtn7eNyD83UTPD6hETKAyF3KsdYrFnA38FDxUJndyXQdVda\n");
}

// Wiki Examples

BC_AUTO_TEST_CASE(ec_to_ek__invoke__example_1_mainnet__okay)
{
    BX_DECLARE_COMMAND(ec_to_ek);
    command.set_ec_private_key_argument({ "261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP\n");
}

BC_AUTO_TEST_CASE(ec_to_ek__invoke__example_2_empty_passphrase__okay)
{
    BX_DECLARE_COMMAND(ec_to_ek);
    command.set_ec_private_key_argument({ "261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PYX3aBeaB9YiVuEhLDdWJ2HmfVbYZNjPavKcBqzf9ebxZC4YaghuMDf9a\n");
}

// Redundant with #1
//BC_AUTO_TEST_CASE(ec_to_ek__invoke__example_3_piped_commands__okay)
//{
//    BX_DECLARE_COMMAND(ec_to_ek);
//    command.set_ec_private_key_argument({ "261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f" });
//    BX_REQUIRE_OKAY(command.invoke(output, error));
//    BX_REQUIRE_OUTPUT("6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP\n");
//}

// Redundant with #1
//BC_AUTO_TEST_CASE(ec_to_ek__invoke__example_4_round_trip__okay)
//{
//    BX_DECLARE_COMMAND(ec_to_ek);
//    command.set_ec_private_key_argument({ "261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f" });
//    BX_REQUIRE_OKAY(command.invoke(output, error));
//    BX_REQUIRE_OUTPUT("6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP\n");
//}

BC_AUTO_TEST_CASE(ec_to_ek__invoke__example_5_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ec_to_ek);
    command.set_ec_private_key_argument({ "261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f" });
    command.set_passphrase_argument("my passphrase");
    command.set_uncompressed_option(true);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("6PRTopLD8Uysa93xBpnjhxQa9LBYc9xiRtYDH1X4Lm1SvPmRhbyXuy1oSm\n");
}

BC_AUTO_TEST_CASE(ec_to_ek__invoke__example_6_testnet__okay)
{
    BX_DECLARE_COMMAND(ec_to_ek);
    command.set_ec_private_key_argument({ "261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f" });
    command.set_passphrase_argument("my passphrase");
    command.set_version_option(111);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("8EzP2sJySFUCV8bU3SLbyC45HSt316BL7SihWCaSnjxhJeDrsnZyB3hBkp\n");
}

BC_AUTO_TEST_CASE(ec_to_ek__invoke__example_7_testnet_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ec_to_ek);
    command.set_ec_private_key_argument({ "261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f" });
    command.set_passphrase_argument("my passphrase");
    command.set_uncompressed_option(true);
    command.set_version_option(111);
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("8EsFarn4iuz5or6Hb3xy8bnxvE29fX3sgLAym3UW8jvRvfMYX3HsPoisV2\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()
