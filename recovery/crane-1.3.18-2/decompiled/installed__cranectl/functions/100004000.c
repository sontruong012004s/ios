/* Address: 100004000 | _printUsage */

void _printUsage(void)

{
  _puts(
       "Usage: cranectl\n\t--list <optional:app-id>\n\t--switch <app-id> (name:<container-name> / <container-id>)\n\t--create <app-id> <container-name>\n\t--wipe <app-id> (name:<container-name> / <container-id>)\n\t--delete <app-id> (name:<container-name> / <container-id>)"
       );
                    /* WARNING: Subroutine does not return */
  _exit(1);
}


