#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::VFX {
namespace offsets {
struct VFXManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6061u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXManager_TypeDefinitionIndex = 6061u;
#pragma pack(push, 1)
class VFXManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXManager) == 0x10, "VFXManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::VFX
