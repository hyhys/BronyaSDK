#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kp/KPDABHOKLNM__LineGlowBlendingMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LineGlowLightMonoPlugin__MaskChannle.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_LINEGLOWLIGHTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D4CF0)
#define RPG_CLIENT_LINEGLOWLIGHTMONOPLUGIN_SETTSC_OFFSET UNITYSDK_OFFSET(0xE7D4C70)

namespace RPG::Client {
namespace offsets {
struct LineGlowLightMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73984u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x30u;
    static constexpr ::std::size_t kField_AlphaScale = 0x40u;
    static constexpr ::std::size_t kField_BaseFadeOut = 0x44u;
    static constexpr ::std::size_t kField_NoiseFrequence = 0x48u;
    static constexpr ::std::size_t kField_NoiseSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_HeadFade = 0x50u;
    static constexpr ::std::size_t kField_Deform = 0x54u;
    static constexpr ::std::size_t kField_FarDistanceFade = 0x58u;
    static constexpr ::std::size_t kField_Channle = 0x5Cu;
    static constexpr ::std::size_t kField_BlendingMode = 0x60u;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x64u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0x68u;
    static constexpr ::std::size_t kField_CustomMatPath = 0x70u;
    static constexpr ::std::size_t kField_CustomMat = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D4CF0u;
    static constexpr ::std::uintptr_t kRva_SetTSC = 0xE7D4C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineGlowLightMonoPlugin_TypeDefinitionIndex = 73984u;
#pragma pack(push, 1)
class LineGlowLightMonoPlugin : public ::Il2CppObject {
public:
    using MaskChannle = ::RPG::Client::LineGlowLightMonoPlugin__MaskChannle;
    using DistanceFadeMode = ::RPG::Client::LineGlowLightMonoPlugin__DistanceFadeMode;
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Color Color; // 0x30
    ::System::Single AlphaScale; // 0x40
    ::System::Single BaseFadeOut; // 0x44
    ::System::Single NoiseFrequence; // 0x48
    ::System::Single NoiseSpeed; // 0x4C
    ::System::Single HeadFade; // 0x50
    ::System::Single Deform; // 0x54
    ::System::Single FarDistanceFade; // 0x58
    ::RPG::Client::LineGlowLightMonoPlugin__MaskChannle Channle; // 0x5C
    ::KPDABHOKLNM__LineGlowBlendingMode BlendingMode; // 0x60
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x64
    ::System::Int32 LightQualityVersion; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::String* CustomMatPath; // 0x70
    ::UnityEngine::Material* CustomMat; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEGLOWLIGHTMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEGLOWLIGHTMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTSC = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTSC { static constexpr ::std::uintptr_t rva = 0xE7D4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTSC"; using Fn = Fn_SetTSC; };
    ::System::Void SetTSC(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEGLOWLIGHTMONOPLUGIN_SETTSC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEGLOWLIGHTMONOPLUGIN_SETTSC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineGlowLightMonoPlugin) == 0x80, "LineGlowLightMonoPlugin size mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, Color) == 0x30, "LineGlowLightMonoPlugin.Color offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, AlphaScale) == 0x40, "LineGlowLightMonoPlugin.AlphaScale offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, BaseFadeOut) == 0x44, "LineGlowLightMonoPlugin.BaseFadeOut offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, NoiseFrequence) == 0x48, "LineGlowLightMonoPlugin.NoiseFrequence offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, NoiseSpeed) == 0x4C, "LineGlowLightMonoPlugin.NoiseSpeed offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, HeadFade) == 0x50, "LineGlowLightMonoPlugin.HeadFade offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, Deform) == 0x54, "LineGlowLightMonoPlugin.Deform offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, FarDistanceFade) == 0x58, "LineGlowLightMonoPlugin.FarDistanceFade offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, Channle) == 0x5C, "LineGlowLightMonoPlugin.Channle offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, BlendingMode) == 0x60, "LineGlowLightMonoPlugin.BlendingMode offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, LightQualityFilter) == 0x64, "LineGlowLightMonoPlugin.LightQualityFilter offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, LightQualityVersion) == 0x68, "LineGlowLightMonoPlugin.LightQualityVersion offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, CustomMatPath) == 0x70, "LineGlowLightMonoPlugin.CustomMatPath offset mismatch");
static_assert(offsetof(LineGlowLightMonoPlugin, CustomMat) == 0x78, "LineGlowLightMonoPlugin.CustomMat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
