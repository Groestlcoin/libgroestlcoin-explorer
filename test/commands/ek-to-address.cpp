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
BC_AUTO_TEST_SUITE(ek_to_address__invoke)

// BIP-38 vectors (with address derived for 0-5)

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_0_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PRQ1E6FRBrHQJPsEN4v9s4GAjcbDJzQERz878t1Mw7zMbTaV4bdkU1DwF" });
    command.set_passphrase_argument("TestingOneTwoThree");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1Jq6MksXQVWzrznvZzxkV6oY57oWW5tQHe\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_1_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PRNJXavve8FuN2UC29EkGpV8AVbsn5GHH23jzPVKYFBVifnVcoJYp2Qzp" });
    command.set_passphrase_argument("Satoshi");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1AvKt49sui9zfzGeo8EyL8ypvAhtTapPCj\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_2__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PYTuNpZW4dub8te8LcQZ133f415UwddeqtJJzi8kSkARBgyBLUn8NJiJ6" });
    command.set_passphrase_argument("TestingOneTwoThree");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("164MQi977u9GUteHr4EPH27VkkdxqQQJCY\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_3__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PYTyw4HZ3mFtn7eNyD83UTPD6hETKAyF3KsdYrFnA38FDxUJndyXQdVda" });
    command.set_passphrase_argument("Satoshi");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1HmPbwsvG5qJ3KJfxzsZRZWhbm1x6XtVaw\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_4_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PfNCg7oiqb45bW7VwB7aNpKcXxPKimuTDoaGGyT8qJed8mBnARwcxKnqb" });
    command.set_passphrase_argument("TestingOneTwoThree");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1F1CrmViiT6SgMKvDsv5wFdmutw9BhLE7f\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_5_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PfLaYJeKd4qXbRqqVtQRMnZuN7A1XyNhiYztfckK9wyczjweDW7B7jCL5" });
    command.set_passphrase_argument("Satoshi");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1LLQiP51ZpUhLrFVfs19JZufFB9xJKvNLu\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_6_uncompressed_multiplied_lot__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PgG7aF1oAbJpsw5qvYH9TNv6nXkMyhszEuxEbUB3ZUtC86BYRdeXd8RA7" });
    command.set_passphrase_argument({ "MOLON LABE" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1NsXMpBH1ujuU4YPEzLWKMYP2rxbbShnXQ\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_7_uncompressed_multiplied_lot__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PgEfuHLCvAhEnFgr1bWy6SjqpjJJMze6oYDQX1ZxjTaXww6qqPGS5c2Ny" });
    command.set_passphrase_argument("ΜΟΛΩΝ ΛΑΒΕ");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1N5MiKZum4ymWy29XrKwwepmQD3Z4tKT3o\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_8_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PfRyjLJPLVrbDc9X6HZj7dHGMnzYvyHrVTtv99XvCw7Shg3BMXqNowvpo" });
    command.set_passphrase_argument("libbitcoin test");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1NQgLnFz1ZzF6KkCJ4SM3xz3Jy1q5zUDCB\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__vector_9_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PfS6FfmBUeu9iJi1XDC2kuf6hcq66ZryNt5eohD948Ef3ngfuaxmeovp8" });
    command.set_passphrase_argument("Libbitcoin BIP38 Test Vector");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1NjjvGqXDrx1DvrhjYJxzrpyopk1yS3prU\n");
}

// Wiki Examples

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_1_mainnet__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1z5KLQyPycih1Tpx9jTYfuhHQkNoCsBxq\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_2_incorrect_passphrase__failure_error)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP" });
    command.set_passphrase_argument("i forgot");
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EK_TO_EC_INVALID_PASSPHRASE "\n");
}

// Redundant with #1
//BC_AUTO_TEST_CASE(ek_to_address__invoke__example_3_piped_input__okay)
//{
//    BX_DECLARE_COMMAND(ek_to_address);
//    command.set_ek_private_key_argument({ "6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP" });
//    command.set_passphrase_argument("my passphrase");
//    BX_REQUIRE_OKAY(command.invoke(output, error));
//    BX_REQUIRE_OUTPUT("1z5KLQyPycih1Tpx9jTYfuhHQkNoCsBxq\n");
//}

// Redundant with #1
//BC_AUTO_TEST_CASE(ek_to_address__invoke__example_4_round_trip__okay)
//{
//    BX_DECLARE_COMMAND(ek_to_address);
//    command.set_ek_private_key_argument({ "6PYX3aBebRH8CCzCHvGxyPP4BdHYakoV5vxNQ5H1zB1Nr8ZHFgDEJ9GatP" });
//    command.set_passphrase_argument("my passphrase");
//    BX_REQUIRE_OKAY(command.invoke(output, error));
//    BX_REQUIRE_OUTPUT("1z5KLQyPycih1Tpx9jTYfuhHQkNoCsBxq\n");
//}

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_5_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PRTopLD8Uysa93xBpnjhxQa9LBYc9xiRtYDH1X4Lm1SvPmRhbyXuy1oSm" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1NNhf5AifHmYXw1cJmbdjkyv9DQFFB9kau\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_6_testnet__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "8EzP2sJySFUCV8bU3SLbyC45HSt316BL7SihWCaSnjxhJeDrsnZyB3hBkp" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("mgW2cPVxD13yU7wSfihqNb829QM5i51yU6\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_7_testnet_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "8EsFarn4iuz5or6Hb3xy8bnxvE29fX3sgLAym3UW8jvRvfMYX3HsPoisV2" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("n2tex8FhUKCoK3VE2La1ZgCF1Czx7pQEBm\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_8_multiplied_lot_sequence__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PoNHTkXesJJDTg2t9iwYMBNVtVdahUV1w1DgHPkGD9cwnwVPogamYBisw" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1LoMVBxYZuzZZfTckU3JRccwFCMJWgwDgm\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_9_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PnWoEvPdrLwWRgJZR9Ds2LbAMTu5Dn9pMQYhFPSLNWiWNx2KfmAmTXbRn" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1DeDt7odeJqJvquJ6obEZfH1hfJHPNqAFs\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_10_multiplied_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "6PfPM1sJrXFAJcvSp1nMW9EmY57PocrsAAKYtw2V4nPZkDvNUG1QRd14EK" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1MydksvfdWNXM1KnVTS8A78M4b78bsz3wV\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_11_multiplied_testnet__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "8FEM8M1isSfrMmdJnwm6RWobJJtSpZWmJz472CZ5vLhRtJJPF5rF2Fok3M" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("mtABBAtcTLGZhxNupNZcPaVLZetzHcVqJp\n");
}

BC_AUTO_TEST_CASE(ek_to_address__invoke__example_12_multiplied_testnet_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_to_address);
    command.set_ek_private_key_argument({ "8F7G9tGrHRNfAABqhnnh5ieoLSGh6SrXRsGhrULDoX7KjgB2WfXXA4ZLov" });
    command.set_passphrase_argument("my passphrase");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("n2Vb3w1eSXon87oQD2QVz2LfvahqT7WoAU\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()
