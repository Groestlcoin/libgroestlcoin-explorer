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
BC_AUTO_TEST_SUITE(ek_to_ec__invoke)

// BIP-38 vectors

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_0_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PRQ1E6FRBrHQJPsEN4v9s4GAjcbDJzQERz878t1Mw7zMbTaV4bdkU1DwF" });
    command.set_passphrase_argument("TestingOneTwoThree");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("cbf4b9f70470856bb4f40f80b87edb90865997ffee6df315ab166d713af433a5\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_1_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PRNJXavve8FuN2UC29EkGpV8AVbsn5GHH23jzPVKYFBVifnVcoJYp2Qzp" });
    command.set_passphrase_argument("Satoshi");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("09c2686880095b1a4c249ee3ac4eea8a014f11e6f986d0b5025ac1f39afbd9ae\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_2__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PYTuNpZW4dub8te8LcQZ133f415UwddeqtJJzi8kSkARBgyBLUn8NJiJ6" });
    command.set_passphrase_argument("TestingOneTwoThree");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("cbf4b9f70470856bb4f40f80b87edb90865997ffee6df315ab166d713af433a5\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_3__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PYTyw4HZ3mFtn7eNyD83UTPD6hETKAyF3KsdYrFnA38FDxUJndyXQdVda" });
    command.set_passphrase_argument("Satoshi");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("09c2686880095b1a4c249ee3ac4eea8a014f11e6f986d0b5025ac1f39afbd9ae\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_4_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PfNCg7oiqb45bW7VwB7aNpKcXxPKimuTDoaGGyT8qJed8mBnARwcxKnqb" });
    command.set_passphrase_argument("TestingOneTwoThree");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("c4334a08b8cf37b17590881890f102b7234c6e30405ffc8d152f609b026cb3d4\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_5_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PfLaYJeKd4qXbRqqVtQRMnZuN7A1XyNhiYztfckK9wyczjweDW7B7jCL5" });
    command.set_passphrase_argument("Satoshi");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("86fdc4027d6803e44a17619d9cdd329def85bd559679b0ba38700ad55e318bc1\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_6_uncompressed_multiplied_lot__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PgG7aF1oAbJpsw5qvYH9TNv6nXkMyhszEuxEbUB3ZUtC86BYRdeXd8RA7" });
    command.set_passphrase_argument({ "MOLON LABE" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("45d04d44dd8ceb9bb63d5c793365b18a679bb14daeaecba273fbd67735b1ec66\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_7_uncompressed_multiplied_lot__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PgEfuHLCvAhEnFgr1bWy6SjqpjJJMze6oYDQX1ZxjTaXww6qqPGS5c2Ny" });
    command.set_passphrase_argument("ΜΟΛΩΝ ΛΑΒΕ");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("ae7e9dcae3fd49183cd481528b2a3790092878002f774182883108b556b78966\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_8_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PfRyjLJPLVrbDc9X6HZj7dHGMnzYvyHrVTtv99XvCw7Shg3BMXqNowvpo" });
    command.set_passphrase_argument("libbitcoin test");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("fb4bfb0bfe151d524b0b11983b9f826d6a0bc7f7bdc480864a1b557ff0c59eb4\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__vector_9_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PfS6FfmBUeu9iJi1XDC2kuf6hcq66ZryNt5eohD948Ef3ngfuaxmeovp8" });
    command.set_passphrase_argument("Libbitcoin BIP38 Test Vector");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("97c745cc980e5a070e12d0bff3f539b70748aadb406045fc1b42d4ded559a564\n");
}

// Wiki Examples

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_1_mainnet__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_2_incorrect_passphrase__failure_error)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP" });
    command.set_passphrase_argument("i forgot");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EK_TO_EC_INVALID_PASSPHRASE "\n");
}

// Redundant with #1
//BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_3_piped_input__okay)
//{
//    BX_DECLARE_COMMAND(ek_to_ec);
//    command.set_ek_private_key_argument({ "6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP" });
//    command.set_passphrase_argument("my passphrase");
//    BX_REQUIRE_OKAY(command.invoke(output, error));
//    BX_REQUIRE_OUTPUT("261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f\n");
//}

// Redundant with #1
//BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_4_round_trip__okay)
//{
//    BX_DECLARE_COMMAND(ek_to_ec);
//    command.set_ek_private_key_argument({ "6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP" });
//    command.set_passphrase_argument("my passphrase");
//    BX_REQUIRE_OKAY(command.invoke(output, error));
//    BX_REQUIRE_OUTPUT("261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f\n");
//}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_5_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PRTopLD8Uysa93xBpnjhxQa9LBYc9xiRtYDH1X4Lm1SvPmRhbyXuy1oSm" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_6_testnet__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "8EzP2sJySFUCV8bU3SLbyC45HSt316BL7SihWCaSnjxhJeDrsnZyB3hBkp" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_7_testnet_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "8EsFarn4iuz5or6Hb3xy8bnxvE29fX3sgLAym3UW8jvRvfMYX3HsPoisV2" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("261fc32e9f29c70e3d898aa7db028c81ede0658e8ff8ffab8160073c048ae83f\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_8_multiplied_lot_sequence__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PoNHTkXesJJDTg2t9iwYMBNVtVdahUV1w1DgHPkGD9cwnwVPogamYBisw" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("056115405c7161e62216fcbbf48832c8ed5ef66819a361ec8f6583f12bb2a924\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_9_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PnWoEvPdrLwWRgJZR9Ds2LbAMTu5Dn9pMQYhFPSLNWiWNx2KfmAmTXbRn" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("b1c23d8bf9a957349eafd851808ce5555279cc103924ebd96ddaa3b03666ac74\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_10_multiplied_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "6PfPM1sJrXFAJcvSp1nMW9EmY57PocrsAAKYtw2V4nPZkDvNUG1QRd14EK" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("b1c23d8bf9a957349eafd851808ce5555279cc103924ebd96ddaa3b03666ac74\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_11_multiplied_testnet__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "8FEM8M1isSfrMmdJnwm6RWobJJtSpZWmJz472CZ5vLhRtJJPF5rF2Fok3M" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("b1c23d8bf9a957349eafd851808ce5555279cc103924ebd96ddaa3b03666ac74\n");
}

BC_AUTO_TEST_CASE(ek_to_ec__invoke__example_12_multiplied_testnet_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_ec);
    command.set_ek_private_key_argument({ "8F7G9tGrHRNfAABqhnnh5ieoLSGh6SrXRsGhrULDoX7KjgB2WfXXA4ZLov" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("b1c23d8bf9a957349eafd851808ce5555279cc103924ebd96ddaa3b03666ac74\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()
