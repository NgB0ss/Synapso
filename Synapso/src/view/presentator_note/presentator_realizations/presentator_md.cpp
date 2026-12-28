/* FILE:        presentators_md.cpp
 * AUTHOR:      Ngbs
 * LAST UPDATE: 28.12.2026
 * PURPOSE:     Note application project.
 *              View component.
 *              Presentators.
 *              Presentator markdown file.
 *              Source file.
 */

#include "self_registration/presentators_note_registry.h"

/* third-party incl */
#include "third_party/md4c/md4c.h"

namespace view
{
  namespace presentators
  {
    class MdPresentator : IPresentator
    {
    private:
    public:
      /* Override function to present note to output component
       * ARGUMENTS:
       *   - Note id to be present:
       *       const core::types::NoteId &Id;
       * RETURNS:
       *   (NoteModel) Model to output note.
       */
      NoteModel Presentation( const core::types::NoteId &Id ) override
      {

      } /* End of 'view::output::Presentation' function */
    }; /* End of 'MdPresentator' class */
  } /* End of 'presentators' namespace */
} /* End of 'view' namespace */

/* END OF 'presentators_md.cpp' FILE */