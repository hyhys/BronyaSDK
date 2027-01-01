#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct IDebugData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37207u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDebugData_TypeDefinitionIndex = 37207u;
#pragma pack(push, 1)
class IDebugData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDebugData) == 0x10, "IDebugData size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
