#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct ICriticalNotifyCompletion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1364u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICriticalNotifyCompletion_TypeDefinitionIndex = 1364u;
#pragma pack(push, 1)
class ICriticalNotifyCompletion : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICriticalNotifyCompletion) == 0x10, "ICriticalNotifyCompletion size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
