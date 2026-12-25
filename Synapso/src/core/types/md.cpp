/* FILE:        md.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Markdown type.
 *              Source code file.
 */

#include "self_registration/types_registry.h"
#include <string>
#include <vector>
#include "note_id.h"

// Main business-logic namespace 
namespace core
{
  // Main types domain namespace
  namespace types
  {
    // Realizing note type class
    class MdTypeNote : public ITypes
    {
    private:
      std::string Content {};  // Main note content
    
      // Meta data
      NoteId Id {};                     // Id of this note
      std::string Tittle {};         // Tittle of md note
      std::string Data {};           // Data of creating md note
      std::vector<std::string> Tags; // Tags of this note
    
      /* Note:
       *  Maybe i also need save reference with tags, and create my struct to save it,
       *  to better provide code.
       */
    public:
      /* Function to check valid note or not 
       * ARGUMENTS: None.
       * RETURNS:
       *   (bool) Valid or not.
       */
      bool IsValid( void ) override
      {
        return false;
      } /* End of 'MdTypeNode::IsValid' function */
    }; /* End of 'MdTypeNote' class*/

    // Realizing creator class
    class MdTypeCreator : public ITypesCreators
    {
    private:
    public:
      /* Virtual function to create some node type 
       * ARFUMENTS: None.
       * RETRUNS:
       *   (std::unique_ptr<ITypes> ) Base class of note types.
       */
      std::unique_ptr<ITypes> CreateNote( void ) override
      {
        return std::make_unique<MdTypeNote>();
      } /* End of 'types::MdTypeCreator::CreateNote' function */
    }; /* End of 'MdTypeCreator' class */
  } /* End of 'types' namespace*/
} /* End of 'core' namespace */

TYPE_REGISTRATION(core::types::IdTypeNote::Md, core::types::MdTypeCreator)

/* END OF 'md.cpp' FILE */