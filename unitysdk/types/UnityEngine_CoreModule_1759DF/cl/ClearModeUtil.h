#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Pooled {
namespace offsets {
struct ClearModeUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4524u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClearModeUtil_TypeDefinitionIndex = 4524u;
#pragma pack(push, 1)
class ClearModeUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClearModeUtil) == 0x10, "ClearModeUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Pooled
