#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_SHELLFURRENDERERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF4DFD20)

namespace RPG::Client {
namespace offsets {
struct ShellFurRendererMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74140u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExampleProperty = 0x30u;
    static constexpr ::std::size_t kField_Target = 0x38u;
    static constexpr ::std::size_t kField_RendererSubMesh = 0x40u;
    static constexpr ::std::size_t kField_LayerCount = 0x48u;
    static constexpr ::std::size_t kField_FurLength = 0x4Cu;
    static constexpr ::std::size_t kField_DitherStrength = 0x50u;
    static constexpr ::std::size_t kField_UseVertexWind = 0x54u;
    static constexpr ::std::size_t kField_FollowTransformPerFrame = 0x55u;
    static constexpr ::std::size_t kField_WindDir = 0x58u;
    static constexpr ::std::size_t kField_WindScale = 0x68u;
    static constexpr ::std::size_t kField_WindSpeed = 0x70u;
    static constexpr ::std::size_t kField_FurDetailMap = 0x78u;
    static constexpr ::std::size_t kField_FurDetailMap_ST = 0x80u;
    static constexpr ::std::size_t kField_MainTex = 0x90u;
    static constexpr ::std::size_t kField_MainTex_ST = 0x98u;
    static constexpr ::std::size_t kField_FurMaskTex = 0xA8u;
    static constexpr ::std::size_t kField_FurMaskTex_ST = 0xB0u;
    static constexpr ::std::size_t kField_TopColor = 0xC0u;
    static constexpr ::std::size_t kField_RootColor = 0xD0u;
    static constexpr ::std::size_t kField_Smoothness = 0xE0u;
    static constexpr ::std::size_t kField_RootSmoothnessScale = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4DFD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShellFurRendererMonoPlugin_TypeDefinitionIndex = 74140u;
#pragma pack(push, 1)
class ShellFurRendererMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 ExampleProperty; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::GameObject* Target; // 0x38
    ::Il2CppList<::System::Int32>* RendererSubMesh; // 0x40
    ::System::Int32 LayerCount; // 0x48
    ::System::Single FurLength; // 0x4C
    ::System::Single DitherStrength; // 0x50
    ::System::Boolean UseVertexWind; // 0x54
    ::System::Boolean FollowTransformPerFrame; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::UnityEngine::Vector4 WindDir; // 0x58
    ::UnityEngine::Vector2 WindScale; // 0x68
    ::UnityEngine::Vector2 WindSpeed; // 0x70
    ::UnityEngine::Texture2D* FurDetailMap; // 0x78
    ::UnityEngine::Vector4 FurDetailMap_ST; // 0x80
    ::UnityEngine::Texture2D* MainTex; // 0x90
    ::UnityEngine::Vector4 MainTex_ST; // 0x98
    ::UnityEngine::Texture2D* FurMaskTex; // 0xA8
    ::UnityEngine::Vector4 FurMaskTex_ST; // 0xB0
    ::UnityEngine::Color TopColor; // 0xC0
    ::UnityEngine::Color RootColor; // 0xD0
    ::System::Single Smoothness; // 0xE0
    ::System::Single RootSmoothnessScale; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4DFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHELLFURRENDERERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHELLFURRENDERERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShellFurRendererMonoPlugin) == 0xE8, "ShellFurRendererMonoPlugin size mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, ExampleProperty) == 0x30, "ShellFurRendererMonoPlugin.ExampleProperty offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, Target) == 0x38, "ShellFurRendererMonoPlugin.Target offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, RendererSubMesh) == 0x40, "ShellFurRendererMonoPlugin.RendererSubMesh offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, LayerCount) == 0x48, "ShellFurRendererMonoPlugin.LayerCount offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, FurLength) == 0x4C, "ShellFurRendererMonoPlugin.FurLength offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, DitherStrength) == 0x50, "ShellFurRendererMonoPlugin.DitherStrength offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, UseVertexWind) == 0x54, "ShellFurRendererMonoPlugin.UseVertexWind offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, FollowTransformPerFrame) == 0x55, "ShellFurRendererMonoPlugin.FollowTransformPerFrame offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, WindDir) == 0x58, "ShellFurRendererMonoPlugin.WindDir offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, WindScale) == 0x68, "ShellFurRendererMonoPlugin.WindScale offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, WindSpeed) == 0x70, "ShellFurRendererMonoPlugin.WindSpeed offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, FurDetailMap) == 0x78, "ShellFurRendererMonoPlugin.FurDetailMap offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, FurDetailMap_ST) == 0x80, "ShellFurRendererMonoPlugin.FurDetailMap_ST offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, MainTex) == 0x90, "ShellFurRendererMonoPlugin.MainTex offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, MainTex_ST) == 0x98, "ShellFurRendererMonoPlugin.MainTex_ST offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, FurMaskTex) == 0xA8, "ShellFurRendererMonoPlugin.FurMaskTex offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, FurMaskTex_ST) == 0xB0, "ShellFurRendererMonoPlugin.FurMaskTex_ST offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, TopColor) == 0xC0, "ShellFurRendererMonoPlugin.TopColor offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, RootColor) == 0xD0, "ShellFurRendererMonoPlugin.RootColor offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, Smoothness) == 0xE0, "ShellFurRendererMonoPlugin.Smoothness offset mismatch");
static_assert(offsetof(ShellFurRendererMonoPlugin, RootSmoothnessScale) == 0xE4, "ShellFurRendererMonoPlugin.RootSmoothnessScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
