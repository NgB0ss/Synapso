/* FILE:        parser.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Parsers.
 *              Main parser logic
 *              Header file.
 */

#ifndef __parser_h_
#define __parser_h_
#include "parser_realizations/self_registration/parsers_pool.h"

// Main input namespace 
namespace input
{
  namespace parsers
  {
    class Parser
    {
    private:
    public:
      /* Function to call parsers pool and parse action 
       * ARGUMENTS:
       *   - Action to parse:
       *       const Action &Act;
       * RETURNS:
       *   (ParsedCommand) Parsed command.
       */
      ParsedCommand Parsing( const Action &Act );
    }; /* End of 'Parsing' class */
  } /* End of 'parsers' namespace */
} /* End of 'input' namespace */


#endif /* __parser_h_ */

/* END OF 'parser.h' FILE*/