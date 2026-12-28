/* FILE:        parsers_registry.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Parsers.
 *              Self-registration.
 *              Header file.
 */

#ifndef __parsers_registry_h_
#define __parsers_registry_h_

#include "parsers_pool.h"

// Main input namespace
namespace input
{
  // Parsers namespace in input
  namespace parsers
  {
    // Class to registration parsers to pool
    class RegistratorParsers
    {
    private:
    public:
      /* Default ctor 
       * ARGUMENTS:
       *   - Id of note type that parsers we add:
       *       const core::type::IdNoteType &TypeId;
       *   - Parser realization to add:
       *       std::unique_ptr<IParser> Parser;
       */
      RegistratorParsers( const core::types::IdTypeNote &TypeId, std::unique_ptr<IParser> Parser )
      {
        ParsersPool::Instanse().AddParser(TypeId, std::move(Parser));
      } /* End of 'RegistratorParsers' function */
    }; /* End of 'RegistratorParsers' class */
  } /* End of 'parsers' namespace*/
} /* End of 'input' namespace */

/* Macro parses registration
 * ARGUMENTS:
 *   - Type id to reg;
 *   - Parser type to reg;
 */
#define PARSER_REGISTRATION( TypeId, Parser ) \
  static input::parsers::RegistratorParsers _(TypeId, std::make_unique<Parser>());


#endif /* __parsers_registry_h_ */