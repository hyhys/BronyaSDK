#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ed/EDebugRT.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugOverlaySetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4824u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_debugID = 0x0u;
    static constexpr ::std::size_t kField_debugDrawID = 0x4u;
    static constexpr ::std::size_t kField_shaderDebugID = 0x8u;
    static constexpr ::std::size_t kField_posScale = 0xCu;
    static constexpr ::std::size_t kField_scale = 0x1Cu;
    static constexpr ::std::size_t kField_alpha = 0x20u;
    static constexpr ::std::size_t kField_channelMask = 0x24u;
    static constexpr ::std::size_t kField_keywordFlag = 0x34u;
    static constexpr ::std::size_t kField_DebugOverlayMaterial = 0x38u;
    static constexpr ::std::size_t kField_computeOverdraw = 0x3Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugOverlaySetting_TypeDefinitionIndex = 4824u;
#pragma pack(push, 1)
struct DebugOverlaySetting {
    ::UnityEngine::Rendering::EDebugRT debugID; // 0x0
    ::System::Int32 debugDrawID; // 0x4
    ::System::Int32 shaderDebugID; // 0x8
    ::UnityEngine::Vector4 posScale; // 0xC
    ::System::Single scale; // 0x1C
    ::System::Single alpha; // 0x20
    ::UnityEngine::Vector4 channelMask; // 0x24
    ::System::UInt32 keywordFlag; // 0x34
    ::System::Int32 DebugOverlayMaterial; // 0x38
    ::System::Int32 computeOverdraw; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugOverlaySetting) == 0x40, "DebugOverlaySetting size mismatch");
static_assert(offsetof(DebugOverlaySetting, debugID) == 0x0, "DebugOverlaySetting.debugID offset mismatch");
static_assert(offsetof(DebugOverlaySetting, debugDrawID) == 0x4, "DebugOverlaySetting.debugDrawID offset mismatch");
static_assert(offsetof(DebugOverlaySetting, shaderDebugID) == 0x8, "DebugOverlaySetting.shaderDebugID offset mismatch");
static_assert(offsetof(DebugOverlaySetting, posScale) == 0xC, "DebugOverlaySetting.posScale offset mismatch");
static_assert(offsetof(DebugOverlaySetting, scale) == 0x1C, "DebugOverlaySetting.scale offset mismatch");
static_assert(offsetof(DebugOverlaySetting, alpha) == 0x20, "DebugOverlaySetting.alpha offset mismatch");
static_assert(offsetof(DebugOverlaySetting, channelMask) == 0x24, "DebugOverlaySetting.channelMask offset mismatch");
static_assert(offsetof(DebugOverlaySetting, keywordFlag) == 0x34, "DebugOverlaySetting.keywordFlag offset mismatch");
static_assert(offsetof(DebugOverlaySetting, DebugOverlayMaterial) == 0x38, "DebugOverlaySetting.DebugOverlayMaterial offset mismatch");
static_assert(offsetof(DebugOverlaySetting, computeOverdraw) == 0x3C, "DebugOverlaySetting.computeOverdraw offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
