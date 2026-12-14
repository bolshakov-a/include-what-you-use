//===--- no_fwd_decls.h - test input file for iwyu ------------------------===//
//
//                     The LLVM Compiler Infrastructure
//
// This file is distributed under the University of Illinois Open Source
// License. See LICENSE.TXT for details.
//
//===----------------------------------------------------------------------===//

#include "tests/cxx/no_fwd_decls-d1.h"

class HasExportedFwd;  // IWYU pragma: export

// '-i1.h' is not needed here because the exported fwd-decl above is enough.
void TakeHasExportedFwdPtr(HasExportedFwd*);

/**** IWYU_SUMMARY

tests/cxx/no_fwd_decls.h should add these lines:

tests/cxx/no_fwd_decls.h should remove these lines:
- #include "tests/cxx/no_fwd_decls-d1.h"  // lines XX-XX

The full include-list for tests/cxx/no_fwd_decls.h:
class HasExportedFwd;  // lines XX-XX

***** IWYU_SUMMARY */
