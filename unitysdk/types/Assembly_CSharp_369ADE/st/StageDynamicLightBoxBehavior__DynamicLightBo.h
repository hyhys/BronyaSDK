#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageDynamicLightBoxBehavior__FormationAdapt.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageDynamicLightBoxBehavior__FormationmapTy.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageDynamicLightBoxBehavior__Layout.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageDynamicLightBoxBehavior__SwitchMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_DYNAMICLIGHTBOXTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF52E8A0)
#define RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_DYNAMICLIGHTBOXTEMPLATE_DCDCPJADDMF_OFFSET UNITYSDK_OFFSET(0xF52C5A0)

namespace RPG::Client {
namespace offsets {
struct StageDynamicLightBoxBehavior__DynamicLightBoxTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74147u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Label = 0x10u;
    static constexpr ::std::size_t kField_ProgressMap = 0x18u;
    static constexpr ::std::size_t kField_FormationMap = 0x20u;
    static constexpr ::std::size_t kField_FormationmapType = 0x28u;
    static constexpr ::std::size_t kField_LayoutX = 0x2Cu;
    static constexpr ::std::size_t kField_LayoutY = 0x30u;
    static constexpr ::std::size_t kField_LightBoxDimension = 0x34u;
    static constexpr ::std::size_t kField_FormationRepeateCount = 0x3Cu;
    static constexpr ::std::size_t kField_EmissionColor = 0x48u;
    static constexpr ::std::size_t kField_Threshold = 0x50u;
    static constexpr ::std::size_t kField_EmissionInt = 0x54u;
    static constexpr ::std::size_t kField_Thickness = 0x58u;
    static constexpr ::std::size_t kField_Contrast = 0x5Cu;
    static constexpr ::std::size_t kField_AltasID = 0x60u;
    static constexpr ::std::size_t kField_MainMapID = 0x64u;
    static constexpr ::std::size_t kField_Switch = 0x68u;
    static constexpr ::std::size_t kField_PlaySpeed = 0x6Cu;
    static constexpr ::std::size_t kField_DurationTime = 0x70u;
    static constexpr ::std::size_t kField_IsLoop = 0x74u;
    static constexpr ::std::size_t kField_AdaptiveMode = 0x78u;
    static constexpr ::std::size_t kField_FormationAdaptiveSize = 0x7Cu;
    static constexpr ::std::size_t kField_GradientPixelCache = 0x88u;
    static constexpr ::std::size_t kField_GradientMetaCache = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF52E8A0u;
    static constexpr ::std::uintptr_t kRva_DCDCPJADDMF = 0xF52C5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageDynamicLightBoxBehavior__DynamicLightBoxTemplate_TypeDefinitionIndex = 74147u;
#pragma pack(push, 1)
class StageDynamicLightBoxBehavior__DynamicLightBoxTemplate : public ::Il2CppObject {
public:
    ::System::String* Label; // 0x10
    ::UnityEngine::Texture2D* ProgressMap; // 0x18
    ::UnityEngine::Texture2D* FormationMap; // 0x20
    ::RPG::Client::StageDynamicLightBoxBehavior__FormationmapType FormationmapType; // 0x28
    ::RPG::Client::StageDynamicLightBoxBehavior__Layout LayoutX; // 0x2C
    ::RPG::Client::StageDynamicLightBoxBehavior__Layout LayoutY; // 0x30
    ::UnityEngine::Vector2Int LightBoxDimension; // 0x34
    ::UnityEngine::Vector2Int FormationRepeateCount; // 0x3C
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Gradient* EmissionColor; // 0x48
    ::System::Single Threshold; // 0x50
    ::System::Single EmissionInt; // 0x54
    ::System::Single Thickness; // 0x58
    ::System::Single Contrast; // 0x5C
    ::System::Int32 AltasID; // 0x60
    ::System::Int32 MainMapID; // 0x64
    ::RPG::Client::StageDynamicLightBoxBehavior__SwitchMode Switch; // 0x68
    ::System::Single PlaySpeed; // 0x6C
    ::System::Single DurationTime; // 0x70
    ::System::Boolean IsLoop; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::RPG::Client::StageDynamicLightBoxBehavior__FormationAdaptiveMode AdaptiveMode; // 0x78
    ::UnityEngine::Vector2Int FormationAdaptiveSize; // 0x7C
    ::std::uint8_t _pad_0x84[0x4];
    ::Il2CppArray<::UnityEngine::Color>* GradientPixelCache; // 0x88
    ::UnityEngine::Vector4 GradientMetaCache; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF52E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_DYNAMICLIGHTBOXTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_DYNAMICLIGHTBOXTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCDCPJADDMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCDCPJADDMF { static constexpr ::std::uintptr_t rva = 0xF52C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDCPJADDMF"; using Fn = Fn_DCDCPJADDMF; };
    ::System::Void DCDCPJADDMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_DYNAMICLIGHTBOXTEMPLATE_DCDCPJADDMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEDYNAMICLIGHTBOXBEHAVIOR_DYNAMICLIGHTBOXTEMPLATE_DCDCPJADDMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate) == 0xA0, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate size mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, Label) == 0x10, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.Label offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, ProgressMap) == 0x18, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.ProgressMap offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, FormationMap) == 0x20, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.FormationMap offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, FormationmapType) == 0x28, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.FormationmapType offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, LayoutX) == 0x2C, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.LayoutX offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, LayoutY) == 0x30, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.LayoutY offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, LightBoxDimension) == 0x34, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.LightBoxDimension offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, FormationRepeateCount) == 0x3C, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.FormationRepeateCount offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, EmissionColor) == 0x48, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.EmissionColor offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, Threshold) == 0x50, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.Threshold offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, EmissionInt) == 0x54, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.EmissionInt offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, Thickness) == 0x58, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.Thickness offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, Contrast) == 0x5C, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.Contrast offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, AltasID) == 0x60, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.AltasID offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, MainMapID) == 0x64, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.MainMapID offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, Switch) == 0x68, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.Switch offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, PlaySpeed) == 0x6C, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.PlaySpeed offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, DurationTime) == 0x70, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.DurationTime offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, IsLoop) == 0x74, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.IsLoop offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, AdaptiveMode) == 0x78, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.AdaptiveMode offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, FormationAdaptiveSize) == 0x7C, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.FormationAdaptiveSize offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, GradientPixelCache) == 0x88, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.GradientPixelCache offset mismatch");
static_assert(offsetof(StageDynamicLightBoxBehavior__DynamicLightBoxTemplate, GradientMetaCache) == 0x90, "StageDynamicLightBoxBehavior__DynamicLightBoxTemplate.GradientMetaCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
