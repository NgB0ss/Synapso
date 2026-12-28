/* FILE:        parsers_interface.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 28.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Parsers.
 *              Self-registration.
 *              Interface of def parser realization.
 *              Header file.
 */

#ifndef __parsers_interface_h_
#define __parsers_interface_h_

#include "parsers_def.h"
#include "core/types/self_registration/types_def.h"

// Main input namespace 
namespace input
{
  // Parser namespace of tihs project
  namespace parsers
  {
    class IParser
    {
    private:
    public:
      /* Virtual function to parsing some action from user
       * ARGUMENTS: 
       *   - Action that make user:
       *       const Action &Act;
       * RETURNS: 
       *   (ParsedCommand) Command that we parsed from THIS Action.
       */
      virtual ParsedCommand ParseCommand( const Action &Act, 
                                          const core::types::IdTypeNote &IdType = core::types::IdTypeNote::NoType )
      {
        return ParsedCommand();
      } /* End of 'input::parsers::IParser::Parsing' function */
    }; /* End of 'IParser' class */
  } /* End of 'parsers' namespace */
} /* End of 'input' namespace */

#endif /* __parsers_interface_h_ */

/* END OF 'parsers_interface.h' FILE */