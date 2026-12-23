/* FILE:        types_interface.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 24.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Types interface.
 *              Header file.
 */

#ifndef __types_interface_h_
#define __types_interface_h_

#include "types_def.h"

// Main type domain namespace
namespace types
{

  class ITypes
  {
  private:
  public:

  }; /* End of 'ITypes' class */

  // Interface to note creators
  class ITypesCreators
  {
  private:
  public:
    /* Virtual function to create some node type 
     * ARFUMENTS:
     *   - Id note type:
             const IdNoteType &Id;
     * RETRUNS:
     *   (ITypes) Base class of note types.
     */
    virtual ITypes CreateNote( const IdTypeNote &Id )
    {
    } /* End of 'CreateNote' function */
  }; /* End of 'ITypesCreators' class */
} /* End of 'types' namespace */


#endif /* __types_interface_h_ */

/* END OF 'types_interface.h' FILE */
