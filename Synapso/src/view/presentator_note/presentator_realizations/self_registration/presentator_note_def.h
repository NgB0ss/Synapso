/* FILE:        presentators_note_def.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 28.12.2026
 * PURPOSE:     Note application project.
 *              View component.
 *              Presentators.
 *              Self-registration.
 *              Presentators def.
 *              Header file.
 */

#ifndef _presentators_note_def_h__
#define _presentators_note_def_h__

#include <string>
#include <vector>

// Main view namespace 
namespace view
{
  // All presentators namespace 
  namespace presentators
  {
    // Note struct to present by blocks from ast tree
    struct NoteBlock
    {
      std::string Tittle;  // Tittle of block
      std::string Data;    // Data in block
    }; /* End of 'NoteBlock' struct */

    // Note struct to output
    struct NoteModel
    {
      std::vector<NoteBlock> Data; // Note blocks data
    }; /* End of 'NoteModel' struct */
  } /* End of 'presentators' namespace */
} /* End of 'view' namespace */

#endif /* _presentators_note_def_h__ */