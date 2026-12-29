/* FILE:        presentators_note_interface.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 30.12.2026
 * PURPOSE:     Note application project.
 *              View component.
 *              Presentators.
 *              Self-registration.
 *              Presentators interface.
 *              Header file.
 */

#ifndef _presentators_note_interface_h__
#define _presentators_note_interface_h__

#include "presentator_note_def.h"
#include "core/types/note_id.h"

// Main view namespace 
namespace view
{
  // All presentators namespace 
  namespace presentators
  {
    class IPresentator
    {
    private:
    public:
      /* Virtual function to present note to output component
       * ARGUMENTS:
       *   - Note id to be present:
       *       const core::types::NoteId &Id;
       * RETURNS:
       *   (NoteModel) Model to output note.
       */
      virtual NoteModel Presentation( const core::types::NoteId &Id )
      {
      } /* End of 'view::presentators::Presentation' function */

      /* Virtual destructor 
       * ARGUMENTS: None.
       */
      virtual ~IPresentator( void ) = default;
    }; /* End of 'IPresentator' class */
  } /* End of 'presentators' namespace */
} /* End of 'view' namespace */

#endif /* _presentators_note_interface_h__ */