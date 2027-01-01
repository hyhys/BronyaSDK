#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYDISSOLVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE49370)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXOverlayDissolveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50577u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DissolveMapTexturePath = 0x10u;
    static constexpr ::std::size_t kField_DissolveMapTextureTiling = 0x18u;
    static constexpr ::std::size_t kField_DissolveMapTextureOffset = 0x20u;
    static constexpr ::std::size_t kField_DissolveMapFlowSpeed = 0x28u;
    static constexpr ::std::size_t kField_DissolveMapChannel = 0x38u;
    static constexpr ::std::size_t kField_DissolveRemap = 0x3Cu;
    static constexpr ::std::size_t kField_DissolveProcessRange = 0x4Cu;
    static constexpr ::std::size_t kField_DissolveEdge = 0x54u;
    static constexpr ::std::size_t kField_DissolveEdgeColor = 0x58u;
    static constexpr ::std::size_t kField_DissolveEdge1Offset = 0x68u;
    static constexpr ::std::size_t kField_DissolveEdgeColor1 = 0x6Cu;
    static constexpr ::std::size_t kField_DissolveTarget = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE49370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXOverlayDissolveConfig_TypeDefinitionIndex = 50577u;
#pragma pack(push, 1)
class VFXOverlayDissolveConfig : public ::Il2CppObject {
public:
    ::System::String* DissolveMapTexturePath; // 0x10
    ::UnityEngine::Vector2 DissolveMapTextureTiling; // 0x18
    ::UnityEngine::Vector2 DissolveMapTextureOffset; // 0x20
    ::UnityEngine::Vector4 DissolveMapFlowSpeed; // 0x28
    ::System::Int32 DissolveMapChannel; // 0x38
    ::UnityEngine::Vector4 DissolveRemap; // 0x3C
    ::UnityEngine::Vector2 DissolveProcessRange; // 0x4C
    ::System::Single DissolveEdge; // 0x54
    ::UnityEngine::Color DissolveEdgeColor; // 0x58
    ::System::Single DissolveEdge1Offset; // 0x68
    ::UnityEngine::Color DissolveEdgeColor1; // 0x6C
    ::System::Int32 DissolveTarget; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE49370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYDISSOLVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYDISSOLVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXOverlayDissolveConfig) == 0x80, "VFXOverlayDissolveConfig size mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveMapTexturePath) == 0x10, "VFXOverlayDissolveConfig.DissolveMapTexturePath offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveMapTextureTiling) == 0x18, "VFXOverlayDissolveConfig.DissolveMapTextureTiling offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveMapTextureOffset) == 0x20, "VFXOverlayDissolveConfig.DissolveMapTextureOffset offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveMapFlowSpeed) == 0x28, "VFXOverlayDissolveConfig.DissolveMapFlowSpeed offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveMapChannel) == 0x38, "VFXOverlayDissolveConfig.DissolveMapChannel offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveRemap) == 0x3C, "VFXOverlayDissolveConfig.DissolveRemap offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveProcessRange) == 0x4C, "VFXOverlayDissolveConfig.DissolveProcessRange offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveEdge) == 0x54, "VFXOverlayDissolveConfig.DissolveEdge offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveEdgeColor) == 0x58, "VFXOverlayDissolveConfig.DissolveEdgeColor offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveEdge1Offset) == 0x68, "VFXOverlayDissolveConfig.DissolveEdge1Offset offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveEdgeColor1) == 0x6C, "VFXOverlayDissolveConfig.DissolveEdgeColor1 offset mismatch");
static_assert(offsetof(VFXOverlayDissolveConfig, DissolveTarget) == 0x7C, "VFXOverlayDissolveConfig.DissolveTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
