#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct IScriptableRuntimeReflectionSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4955u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IScriptableRuntimeReflectionSystem_TypeDefinitionIndex = 4955u;
#pragma pack(push, 1)
class IScriptableRuntimeReflectionSystem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IScriptableRuntimeReflectionSystem) == 0x10, "IScriptableRuntimeReflectionSystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering
