#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AstraFXSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4852u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableAstraFX = 0x0u;
    static constexpr ::std::size_t kField_EnableMeshModifier = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXSettings_TypeDefinitionIndex = 4852u;
#pragma pack(push, 1)
struct AstraFXSettings {
    ::System::Boolean EnableAstraFX; // 0x0
    ::System::Boolean EnableMeshModifier; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXSettings) == 0x2, "AstraFXSettings size mismatch");
static_assert(offsetof(AstraFXSettings, EnableAstraFX) == 0x0, "AstraFXSettings.EnableAstraFX offset mismatch");
static_assert(offsetof(AstraFXSettings, EnableMeshModifier) == 0x1, "AstraFXSettings.EnableMeshModifier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
