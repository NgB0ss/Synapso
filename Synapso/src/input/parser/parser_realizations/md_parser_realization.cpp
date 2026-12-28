/* FILE:        md_parser_realization.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 28.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Parsers.
 *              Realizations parser interface.
 *              Markdown.
 *              Header file.
 */

#include "self_registration/parsers_regisrty.h"

// Main project input namespace 
namespace input
{
  // Parsers namespace 
  namespace parsers
  {
    // Markdown parser
    class MdParser : public IParser
    {
    private:
    public:
      /* Override function to parsing some action from user
       * ARGUMENTS: 
       *   - Action that make user:
       *       const Action &Act;
       * RETURNS: 
       *   (ParsedCommand) Command that we parsed from THIS Action.
       */
      ParsedCommand ParseCommand( const Action &Act, 
                                  const core::types::IdTypeNote &IdType = core::types::IdTypeNote::NoType ) override
      {

        return ParsedCommand();
      } /* End of 'input::parsers::MdParser::Parsing' function */
    }; /* End of 'MdParser' class */
  } /* End of 'parsers' namespace */
} /* End of 'input' namespace */

// Registration parser md
PARSER_REGISTRATION(core::types::IdTypeNote::Md, input::parsers::MdParser)

/* END OF 'md_parser_realization.cpp' FILE */