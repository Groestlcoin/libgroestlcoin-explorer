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
BC_AUTO_TEST_SUITE(ek_public_to_ec__invoke)

// Wiki Examples

BC_AUTO_TEST_CASE(ek_public_to_ec__invoke__example_1_lot_sequence__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_ec);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm38VXPqGK1s5X3iSAwgBYh2MHJ8xZsEgG15scQgFNZEm7hgL5FKp6Su3XTgfjk7wAzntwFWP" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("03d9cf7e2d52421ba735dc3aeca8a4b42e4fc272d4db6f7b311fb778bac7d4308d\n");
}

BC_AUTO_TEST_CASE(ek_public_to_ec__invoke__example_2__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_ec);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm38VUcaX3uzJXFtCBEzpHytzbvLkjJVhi7KEF63ZhJbSBvdbiN1WwGQM8sMk8pjqzk9KKB5r" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("037b49ab1aadf965a885932451c87de4265799cb29749f5713c2f8ace9d7e83875\n");
}

BC_AUTO_TEST_CASE(ek_public_to_ec__invoke__example_3_piped_commands__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_ec);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm38VUPivSH7r2TZorsGRLLFRxXMmimXBDF5XYeZH5VeGmkhby5YiTNa1ixvpHDR59WMmwRL8" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("0355ceb3cb0c6b1294c76cb9a6ebb61035c5e7220099647ce4c2df011ee7280460\n");
}

BC_AUTO_TEST_CASE(ek_public_to_ec__invoke__example_4_incorrect_passphrase__failure_error)
{
    BX_DECLARE_COMMAND(ek_public_to_ec);
    command.set_passphrase_argument("i forgot");
    command.set_ek_public_key_argument({ "cfrm38VUPivSH7r2TZorsGRLLFRxXMmimXBDF5XYeZH5VeGmkhby5YiTNa1ixvpHDR59WMmwRL8" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EK_PUBLIC_TO_EC_INVALID_PASSPHRASE "\n");
}

BC_AUTO_TEST_CASE(ek_public_to_ec__invoke__example_5_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_ec);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm38V5PKsMD6PJsNZeEFqogEHhecB99Kt8df1b3hkMjbfMUzDzkGqsEhUFQbRTEejmNFndPPc" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("047b49ab1aadf965a885932451c87de4265799cb29749f5713c2f8ace9d7e838753b15f90fb4032de40029a80c45bf9d8fc8653d81b4f18d36464840ddce50a4f9\n");
}

BC_AUTO_TEST_CASE(ek_public_to_ec__invoke__example_6_testnet__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_ec);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm2zc7Azw8wtfLParFgQA5JeuR165bKwy2yYjU9fFoVLFT95Fvp1mrzyT1iZkJ7y54fqcZLH3" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("037b49ab1aadf965a885932451c87de4265799cb29749f5713c2f8ace9d7e83875\n");
}

BC_AUTO_TEST_CASE(ek_public_to_ec__invoke__example_7_testnet_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_public_to_ec);
    command.set_passphrase_argument({ "my passphrase" });
    command.set_ek_public_key_argument({ "cfrm2zbi5pkD8W5togJSGjDemRwEzg5UwFvQcXgKGkdzxzUnkgejjjottUUGQdfeYnzzd5bUJfC" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("047b49ab1aadf965a885932451c87de4265799cb29749f5713c2f8ace9d7e838753b15f90fb4032de40029a80c45bf9d8fc8653d81b4f18d36464840ddce50a4f9\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()
