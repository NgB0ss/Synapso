/* FILE:        parsers_pool.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Parsers.
 *              Self-registration.
 *              Parsers pool module.
 *              Header file.
 */

#ifndef __parsers_pool_h_
#define __parsers_pool_h_

#include "parsers_interface.h"
#include <map>
#include <memory>

// Main input namespace
namespace input
{
  // Parsers namespace in input
  namespace parsers
  {
    // Class that realize meyers singleton
    class ParsersPool
    {
    private:
      // Map of parsers
      std::map<core::types::IdTypeNote, std::unique_ptr<IParser>> IdToParser;

      /* Make default ctor private */
      ParsersPool( void ) = default;

      /* Make default dtor private */
      ~ParsersPool( void ) = default;

    public:
      /* Function to instanse ParsersPool class 
       * ARGUMENTS: None.
       * RETURNS:
       *   (ParsersPool&) This class.
       */
      static ParsersPool& Instanse( void )
      {
        static ParsersPool Pool;
        return Pool;
      } /* End of 'input::parsers::ParsersPool' function */

      /* Function to add parsers to pool 
       * ARGUMENTS: 
       *   - Id, that parser we need to add:
       *       const core::types::IdTypeNote &TypeId;
       *   - Parser to add (unique_ptr):
       *       std::unique_ptr<IParser> Parser;
       * RETURNS: None.
       */
      void AddParser( const core::types::IdTypeNote &TypeId, std::unique_ptr<IParser> Parser )
      {
        IdToParser[TypeId] = std::move(Parser);
      } /* End of 'input::parsers::ParsersPool' function */

      /* Function to get from pool parser 
       * ARGUMENTS:
       *   - Id of note type:
       *       const core::types::IdNoteType &TypeId;
       * RETURNS:
       *   (IParser &) Parser function interface.
       */
      IParser& GetParserByIdType( const core::types::IdTypeNote &TypeId )
      {
        return *IdToParser.at(TypeId);
      } /* End of 'input::parsers::GetParaserByIdType' function */

      /****** Delete each copy ctor ******/
      ParsersPool( const ParsersPool& ) = delete;
      ParsersPool( const ParsersPool&& ) = delete;
      ParsersPool& operator=( const ParsersPool& ) = delete;
      ParsersPool& operator=( const ParsersPool&& ) = delete;

    }; /* End of 'ParsersPool' class */
  } /* End of 'pasrers' namespace */
} /* End of 'input' namespace */

#endif /* __parsers_pool_h_ */

/* END OF 'parsers_pool.h' FILE */