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
BC_AUTO_TEST_SUITE(ek_public_to_address__invoke)

// BIP-38 Vectors

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__vector_6_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_ek_public_key_argument({ "cfrm38V8EkqyL3B648gvrwBJddgDRuqdGHkzafJ4NLv3J4aaksQG5hioVMN3Rdj8yGJbZ3a8Qm3" });
    command.set_passphrase_argument({ "MOLON LABE" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1NsXMpBH1ujuU4YPEzLWKMYP2rxbbShnXQ\n");
}

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__vector_7_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_ek_public_key_argument({ "cfrm38V8A4CP6XWuFdryFetUwwRtXQLvMZ7RJXh8bGrApigSScQB9ApvB5Uu2XUWcnWBp4287Pg" });
    command.set_passphrase_argument("ΜΟΛΩΝ ΛΑΒΕ");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1N5MiKZum4ymWy29XrKwwepmQD3Z4tKT3o\n");
}

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__vector_8_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_ek_public_key_argument({ "cfrm38V5XuVoShWjdcv3Kw3HmA5cHx1EaVmx1upBPtJvVc3Xve6VbixS3YVkKZDi9VXXNWxztT1" });
    command.set_passphrase_argument("libbitcoin test");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1NQgLnFz1ZzF6KkCJ4SM3xz3Jy1q5zUDCB\n");
}

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__vector_9_uncompressed_multiplied__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_ek_public_key_argument({ "cfrm38V5YGkdD5xpHz4aCvQc5Sn6EXrdun7zQfPsVCy1x8PzQL8ru2X6KheuLNJB3b2jainAqQq" });
    command.set_passphrase_argument("Libbitcoin BIP38 Test Vector");
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1NjjvGqXDrx1DvrhjYJxzrpyopk1yS3prU\n");
}

// Wiki Examples

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__example_1_lot_sequence__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm38VXPqGK1s5X3iSAwgBYh2MHJ8xZsEgG15scQgFNZEm7hgL5FKp6Su3XTgfjk7wAzntwFWP" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1LoMVBxYZuzZZfTckU3JRccwFCMJWgwDgm\n");
}

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__example_2__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm38VUcaX3uzJXFtCBEzpHytzbvLkjJVhi7KEF63ZhJbSBvdbiN1WwGQM8sMk8pjqzk9KKB5r" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1DeDt7odeJqJvquJ6obEZfH1hfJHPNqAFs\n");
}

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__example_3_piped_commands__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm38VUPivSH7r2TZorsGRLLFRxXMmimXBDF5XYeZH5VeGmkhby5YiTNa1ixvpHDR59WMmwRL8" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1DS3aqzg5w8bMsyzyutxcrhKoLZGiqdWKw\n");
}

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__example_4_incorrect_passphrase__failure_error)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_passphrase_argument("i forgot");
    command.set_ek_public_key_argument({ "cfrm38VUPivSH7r2TZorsGRLLFRxXMmimXBDF5XYeZH5VeGmkhby5YiTNa1ixvpHDR59WMmwRL8" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EK_PUBLIC_TO_ADDRESS_INVALID_PASSPHRASE "\n");
}

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__example_5_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm38V5PKsMD6PJsNZeEFqogEHhecB99Kt8df1b3hkMjbfMUzDzkGqsEhUFQbRTEejmNFndPPc" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("1MydksvfdWNXM1KnVTS8A78M4b78bsz3wV\n");
}

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__example_6_testnet__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm2zc7Azw8wtfLParFgQA5JeuR165bKwy2yYjU9fFoVLFT95Fvp1mrzyT1iZkJ7y54fqcZLH3" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("mtABBAtcTLGZhxNupNZcPaVLZetzHcVqJp\n");
}

BC_AUTO_TEST_CASE(ek_public_to_address__invoke__example_7_testnet_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_address);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm2zbi5pkD8W5togJSGjDemRwEzg5UwFvQcXgKGkdzxzUnkgejjjottUUGQdfeYnzzd5bUJfC" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("n2Vb3w1eSXon87oQD2QVz2LfvahqT7WoAU\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()
