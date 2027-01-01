# gx Pipeline Tests

Tests of the `gx` executable, run with pytest. Each command is a process, and
its output is piped to the next, as in a shell.

| Test file | Tests | Requires |
|-----------|-------|----------|
| `test_pipelines.py` | BIP32/39/44/84/86 vectors, stdin, round trips, signing, failures | `gx` |
| `test_dice.py` | dice rolls to entropy and to an address | `gx` |
| `test_fetch.py` | block height and transaction queries | `gx`, a mainnet `gs` |

## Running

```bash
pip install pytest
cd pipelines

# Without a server, test_fetch.py skips
pytest --gx=<path to gx>

# With the native interface of a mainnet gs
pytest --gx=<path to gx> --gx-server-url=http://localhost:8180
```

`--gx` defaults to the `gx` on the path.

All keys are published test vectors. Nothing is broadcast.
