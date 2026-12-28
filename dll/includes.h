#ifndef INCLUDES_H
#define INCLUDES_H

#include <ObjectArray.h>
#include "../SDK/steam_api.h"

#ifdef EMU_DEBUG_BUILD
    #define PRINT_DEBUG(...) do {FILE *t = nullptr; if (fopen_s(&t, "STEAM_LOG.txt", "a") == 0 && t) {fprintf(t, "%lu [%s] ", GetCurrentThreadId(), __FUNCTION__); fprintf(t, "" __VA_ARGS__); fprintf(t, "\n"); fclose(t);}WSASetLastError(0);} while (0)
#else
    #define PRINT_DEBUG(...)
#endif

#define EMU_INLINE_VOID() {PRINT_DEBUG();}
#define EMU_INLINE_RET(def) {PRINT_DEBUG(); return def;}
#define EMU_DUMMY_IFACE(TYPE) EMU_INLINE_RET(static_cast<TYPE *>(dummy_iface()))

#endif // INCLUDES_H