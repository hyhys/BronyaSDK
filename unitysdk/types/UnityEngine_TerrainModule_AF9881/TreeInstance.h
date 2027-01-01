#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine {
namespace offsets {
struct TreeInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5349u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_widthScale = 0xCu;
    static constexpr ::std::size_t kField_heightScale = 0x10u;
    static constexpr ::std::size_t kField_rotation = 0x14u;
    static constexpr ::std::size_t kField_color = 0x18u;
    static constexpr ::std::size_t kField_lightmapColor = 0x1Cu;
    static constexpr ::std::size_t kField_prototypeIndex = 0x20u;
    static constexpr ::std::size_t kField_temporaryDistance = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreeInstance_TypeDefinitionIndex = 5349u;
#pragma pack(push, 1)
struct TreeInstance {
    ::UnityEngine::Vector3 position; // 0x0
    ::System::Single widthScale; // 0xC
    ::System::Single heightScale; // 0x10
    ::System::Single rotation; // 0x14
    ::UnityEngine::Color32 color; // 0x18
    ::UnityEngine::Color32 lightmapColor; // 0x1C
    ::System::Int32 prototypeIndex; // 0x20
    ::System::Single temporaryDistance; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreeInstance) == 0x28, "TreeInstance size mismatch");
static_assert(offsetof(TreeInstance, position) == 0x0, "TreeInstance.position offset mismatch");
static_assert(offsetof(TreeInstance, widthScale) == 0xC, "TreeInstance.widthScale offset mismatch");
static_assert(offsetof(TreeInstance, heightScale) == 0x10, "TreeInstance.heightScale offset mismatch");
static_assert(offsetof(TreeInstance, rotation) == 0x14, "TreeInstance.rotation offset mismatch");
static_assert(offsetof(TreeInstance, color) == 0x18, "TreeInstance.color offset mismatch");
static_assert(offsetof(TreeInstance, lightmapColor) == 0x1C, "TreeInstance.lightmapColor offset mismatch");
static_assert(offsetof(TreeInstance, prototypeIndex) == 0x20, "TreeInstance.prototypeIndex offset mismatch");
static_assert(offsetof(TreeInstance, temporaryDistance) == 0x24, "TreeInstance.temporaryDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
