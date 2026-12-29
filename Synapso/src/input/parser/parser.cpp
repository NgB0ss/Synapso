/* FILE:        parser.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Parsers.
 *              Main parser logic
 *              Source file.
 */

#include "parser.h"

/* Function to call parsers pool and parse action 
 * ARGUMENTS:
 *   - Action to parse:
 *       const Action &Act;
 * RETURNS:
 *   (ParsedCommand) Parsed command.
 */
input::parsers::ParsedCommand input::parsers::Parser::Parsing( const Action &Act )
{
  return ParsersPool::Instanse().GetParserByIdType(Act.TypeId).ParseCommand(Act);
} /* End of 'input::parsers::Parsing' function */


/* END OF 'parser.cpp' FILE */