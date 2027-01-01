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
BC_AUTO_TEST_SUITE(ek_public__invoke)

// Wiki Examples

BC_AUTO_TEST_CASE(ek_public__invoke__example_1_lot_sequence__okay)
{
    BX_DECLARE_COMMAND(ek_public);
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    command.set_token_argument({ "passphrasecpXbDpHuo8F7yuZqR49koDA9uQojPijjjZaxsar7Woo9pfHJbeWF3VMUBaGCsH" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("cfrm38VXPqGK1s5X3iSAwgBYh2MHJ8xZsEgG15scQgFNZEm7hgL5FKp6Su3XTgfjk7wAzntwFWP\n");
}

BC_AUTO_TEST_CASE(ek_public__invoke__example_2__okay)
{
    BX_DECLARE_COMMAND(ek_public);
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("cfrm38VUcaX3uzJXFtCBEzpHytzbvLkjJVhi7KEF63ZhJbSBvdbiN1WwGQM8sMk8pjqzk9KKB5r\n");
}

BC_AUTO_TEST_CASE(ek_public__invoke__example_3_piped_commands__okay)
{
    BX_DECLARE_COMMAND(ek_public);
    command.set_entropy_argument({ "7113f4c2e8f67b61225c9a619cd984b63f28df434bf18217" });
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("cfrm38VUPivSH7r2TZorsGRLLFRxXMmimXBDF5XYeZH5VeGmkhby5YiTNa1ixvpHDR59WMmwRL8\n");
}

BC_AUTO_TEST_CASE(ek_public__invoke__example_4_invalid_entropy__failure_error)
{
    BX_DECLARE_COMMAND(ek_public);
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00d" });
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_EK_PUBLIC_SHORT_ENTROPY "\n");
}

BC_AUTO_TEST_CASE(ek_public__invoke__example_5_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_public);
    command.set_uncompressed_option(true);
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("cfrm38V5PKsMD6PJsNZeEFqogEHhecB99Kt8df1b3hkMjbfMUzDzkGqsEhUFQbRTEejmNFndPPc\n");
}

BC_AUTO_TEST_CASE(ek_public__invoke__example_6_testnet__okay)
{
    BX_DECLARE_COMMAND(ek_public);
    command.set_version_option(111);
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("cfrm2zc7Azw8wtfLParFgQA5JeuR165bKwy2yYjU9fFoVLFT95Fvp1mrzyT1iZkJ7y54fqcZLH3\n");
}

BC_AUTO_TEST_CASE(ek_public__invoke__example_7_testnet_uncompressed__okay)
{
    BX_DECLARE_COMMAND(ek_public);
    command.set_version_option(111);
    command.set_uncompressed_option(true);
    command.set_entropy_argument({ "baadf00dbaadf00dbaadf00dbaadf00dbaadf00dbaadf00d" });
    command.set_token_argument({ "passphraseryQXuRZZQ3Jw5rAT7m6MzxkGSSRmysq3Ayj9vuEHEnbVPJSmRQ2xYFKDKerQ3d" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("cfrm2zbi5pkD8W5togJSGjDemRwEzg5UwFvQcXgKGkdzxzUnkgejjjottUUGQdfeYnzzd5bUJfC\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()
