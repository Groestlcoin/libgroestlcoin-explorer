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
BC_AUTO_TEST_SUITE(sp_key_decode__invoke)

BC_AUTO_TEST_CASE(sp_key_decode__invoke__scan_key__okay_output)
{
    BX_DECLARE_COMMAND(sp_key_decode);
    command.set_silent_prefix_option({ "grssp" });
    command.set_key_argument({ "grsspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek7jvcaq" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"silent\":{\"prefix\":\"grsspscan\",\"scan\":\"0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\",\"address\":\"grssp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xcyzlle9\"}}\n");
}

BC_AUTO_TEST_CASE(sp_key_decode__invoke__spend_key__okay_output)
{
    BX_DECLARE_COMMAND(sp_key_decode);
    command.set_silent_prefix_option({ "grssp" });
    command.set_key_argument({ "grsspspend1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukf66kc2h8rg9l0sn5rdzfwtftrj2lm5p06tktue63sufn02s8q3vcg5x0j4" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"silent\":{\"prefix\":\"grsspspend\",\"scan\":\"0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\",\"secret\":\"9d6ad855ce3417ef84e836892e5a56392bfba05fa5d97ccea30e266f540e08b3\",\"address\":\"grssp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xcyzlle9\"}}\n");
}

BC_AUTO_TEST_CASE(sp_key_decode__invoke__testnet_scan_key__okay_output)
{
    BX_DECLARE_COMMAND(sp_key_decode);
    command.set_silent_prefix_option({ "tgrssp" });
    command.set_key_argument({ "tgrsspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnekh0mel5" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"silent\":{\"prefix\":\"tgrsspscan\",\"scan\":\"0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\",\"address\":\"tgrssp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc76nh05\"}}\n");
}

BC_AUTO_TEST_CASE(sp_key_decode__invoke__scan_key_testnet_address__okay_output)
{
    BX_DECLARE_COMMAND(sp_key_decode);
    command.set_silent_prefix_option({ "tgrssp" });
    command.set_key_argument({ "grsspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek7jvcaq" });
    BX_REQUIRE_OKAY(command.invoke(output, error));
    BX_REQUIRE_OUTPUT("{\"silent\":{\"prefix\":\"grsspscan\",\"scan\":\"0f694e068028a717f8af6b9411f9a133dd3565258714cc226594b34db90c1f2c\",\"spend\":\"025cc9856d6f8375350e123978daac200c260cb5b5ae83106cab90484dcd8fcf36\",\"address\":\"tgrssp1qqgste7k9hx0qftg6qmwlkqtwuy6cycyavzmzj85c6qdfhjdpdjtdgqjuexzk6murw56suy3e0rd2cgqvycxttddwsvgxe2usfpxumr70xc76nh05\"}}\n");
}

BC_AUTO_TEST_CASE(sp_key_decode__invoke__invalid_prefix__failure_error)
{
    BX_DECLARE_COMMAND(sp_key_decode);
    command.set_silent_prefix_option({ "bC" });
    command.set_key_argument({ "grsspscan1qpa55up5q9zn30790dw2pr7dpx0wn2ef9su2vcgn9jje5mwgvrukqyhxfs4kklqm4x58pywtcm2kzqrpxpj6mtt5rzpk2hyzgfhxclnek7jvcaq" });
    BX_REQUIRE_FAILURE(command.invoke(output, error));
    BX_REQUIRE_ERROR(BX_SP_KEY_DECODE_INVALID_PREFIX "\n");
}

BC_AUTO_TEST_SUITE_END()
BC_AUTO_TEST_SUITE_END()
