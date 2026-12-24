/* FILE:        md.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 24.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Markdown type.
 *              Source code file.
 */

#include "self_registration/types_registry.h"
          
// Main types domain namespace
namespace types
{
  // Realizing note type class
  class MdTypeNote : public ITypes
  {
  private:
    // some data
  public:
    // some md functions
  }; /* End of 'MdTypeNote' class*/

  // Realizing creator class
  class MdTypeCreator : public ITypesCreators
  {
  private:
  public:
    /* Virtual function to create some node type 
     * ARFUMENTS: None.
     * RETRUNS:
     *   (ITypes) Base class of note types.
     */
    ITypes CreateNote( void ) override
    {
      return MdTypeNote();
    } /* End of 'types::MdTypeCreator::CreateNote' function */
  }; /* End of 'MdTypeCreator' class */
} /* End of 'types' namespace*/

TYPE_REGISTRATION(types::IdTypeNote::Md, types::MdTypeCreator())

/* END OF 'md.cpp' FILE */