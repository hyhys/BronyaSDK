#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/wa/WaitHandle.h"

namespace System::Threading {
namespace offsets {
struct Mutex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 874u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Mutex_TypeDefinitionIndex = 874u;
#pragma pack(push, 1)
class Mutex : public ::System::Threading::WaitHandle {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Mutex) == 0x30, "Mutex size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
