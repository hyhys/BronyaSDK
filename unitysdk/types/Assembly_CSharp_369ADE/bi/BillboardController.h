#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BillboardController__RenderingMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_BILLBOARDCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1F380)

namespace RPG::Client {
namespace offsets {
struct BillboardController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73974u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BillboardOff = 0x30u;
    static constexpr ::std::size_t kField_MainTex = 0x38u;
    static constexpr ::std::size_t kField_MaskTex = 0x40u;
    static constexpr ::std::size_t kField_NoiseStrength = 0x48u;
    static constexpr ::std::size_t kField_NoiseFrequency = 0x4Cu;
    static constexpr ::std::size_t kField_PerlinNoiseRemapMin = 0x50u;
    static constexpr ::std::size_t kField_PerlinNoiseRemapMax = 0x54u;
    static constexpr ::std::size_t kField_WindSpeed = 0x58u;
    static constexpr ::std::size_t kField_TintColor = 0x60u;
    static constexpr ::std::size_t kField_RandomScale = 0x70u;
    static constexpr ::std::size_t kField_RandomSeed = 0x74u;
    static constexpr ::std::size_t kField_SinFrequency = 0x78u;
    static constexpr ::std::size_t kField_VerticalRestraints = 0x7Cu;
    static constexpr ::std::size_t kField_FalloffStart = 0x80u;
    static constexpr ::std::size_t kField_BlendRadius = 0x84u;
    static constexpr ::std::size_t kField_FadeoutCameraIn = 0x88u;
    static constexpr ::std::size_t kField_OffscreenFadeWeight = 0x8Cu;
    static constexpr ::std::size_t kField_DistanceFadeoutScale = 0x90u;
    static constexpr ::std::size_t kField_DistanceFadeoutOffset = 0x94u;
    static constexpr ::std::size_t kField_SceneBillboardFogIntensity = 0x98u;
    static constexpr ::std::size_t kField_MaterialRenderQueue = 0x9Cu;
    static constexpr ::std::size_t kField_RenderingBlendMode = 0xA0u;
    static constexpr ::std::size_t kField_LightQualityFilter = 0xA4u;
    static constexpr ::std::size_t kField_WorkWithLightSerialization = 0xA8u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1F380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardController_TypeDefinitionIndex = 73974u;
#pragma pack(push, 1)
class BillboardController : public ::Il2CppObject {
public:
    using RenderingMode = ::RPG::Client::BillboardController__RenderingMode;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean BillboardOff; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::Texture2D* MainTex; // 0x38
    ::UnityEngine::Texture2D* MaskTex; // 0x40
    ::System::Single NoiseStrength; // 0x48
    ::System::Single NoiseFrequency; // 0x4C
    ::System::Single PerlinNoiseRemapMin; // 0x50
    ::System::Single PerlinNoiseRemapMax; // 0x54
    ::UnityEngine::Vector2 WindSpeed; // 0x58
    ::UnityEngine::Color TintColor; // 0x60
    ::System::Single RandomScale; // 0x70
    ::System::Int32 RandomSeed; // 0x74
    ::System::Single SinFrequency; // 0x78
    ::System::Single VerticalRestraints; // 0x7C
    ::System::Single FalloffStart; // 0x80
    ::System::Single BlendRadius; // 0x84
    ::System::Boolean FadeoutCameraIn; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Single OffscreenFadeWeight; // 0x8C
    ::System::Single DistanceFadeoutScale; // 0x90
    ::System::Single DistanceFadeoutOffset; // 0x94
    ::System::Single SceneBillboardFogIntensity; // 0x98
    ::System::UInt32 MaterialRenderQueue; // 0x9C
    ::RPG::Client::BillboardController__RenderingMode RenderingBlendMode; // 0xA0
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0xA4
    ::System::Boolean WorkWithLightSerialization; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Int32 LightQualityVersion; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARDCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARDCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardController) == 0xB0, "BillboardController size mismatch");
static_assert(offsetof(BillboardController, BillboardOff) == 0x30, "BillboardController.BillboardOff offset mismatch");
static_assert(offsetof(BillboardController, MainTex) == 0x38, "BillboardController.MainTex offset mismatch");
static_assert(offsetof(BillboardController, MaskTex) == 0x40, "BillboardController.MaskTex offset mismatch");
static_assert(offsetof(BillboardController, NoiseStrength) == 0x48, "BillboardController.NoiseStrength offset mismatch");
static_assert(offsetof(BillboardController, NoiseFrequency) == 0x4C, "BillboardController.NoiseFrequency offset mismatch");
static_assert(offsetof(BillboardController, PerlinNoiseRemapMin) == 0x50, "BillboardController.PerlinNoiseRemapMin offset mismatch");
static_assert(offsetof(BillboardController, PerlinNoiseRemapMax) == 0x54, "BillboardController.PerlinNoiseRemapMax offset mismatch");
static_assert(offsetof(BillboardController, WindSpeed) == 0x58, "BillboardController.WindSpeed offset mismatch");
static_assert(offsetof(BillboardController, TintColor) == 0x60, "BillboardController.TintColor offset mismatch");
static_assert(offsetof(BillboardController, RandomScale) == 0x70, "BillboardController.RandomScale offset mismatch");
static_assert(offsetof(BillboardController, RandomSeed) == 0x74, "BillboardController.RandomSeed offset mismatch");
static_assert(offsetof(BillboardController, SinFrequency) == 0x78, "BillboardController.SinFrequency offset mismatch");
static_assert(offsetof(BillboardController, VerticalRestraints) == 0x7C, "BillboardController.VerticalRestraints offset mismatch");
static_assert(offsetof(BillboardController, FalloffStart) == 0x80, "BillboardController.FalloffStart offset mismatch");
static_assert(offsetof(BillboardController, BlendRadius) == 0x84, "BillboardController.BlendRadius offset mismatch");
static_assert(offsetof(BillboardController, FadeoutCameraIn) == 0x88, "BillboardController.FadeoutCameraIn offset mismatch");
static_assert(offsetof(BillboardController, OffscreenFadeWeight) == 0x8C, "BillboardController.OffscreenFadeWeight offset mismatch");
static_assert(offsetof(BillboardController, DistanceFadeoutScale) == 0x90, "BillboardController.DistanceFadeoutScale offset mismatch");
static_assert(offsetof(BillboardController, DistanceFadeoutOffset) == 0x94, "BillboardController.DistanceFadeoutOffset offset mismatch");
static_assert(offsetof(BillboardController, SceneBillboardFogIntensity) == 0x98, "BillboardController.SceneBillboardFogIntensity offset mismatch");
static_assert(offsetof(BillboardController, MaterialRenderQueue) == 0x9C, "BillboardController.MaterialRenderQueue offset mismatch");
static_assert(offsetof(BillboardController, RenderingBlendMode) == 0xA0, "BillboardController.RenderingBlendMode offset mismatch");
static_assert(offsetof(BillboardController, LightQualityFilter) == 0xA4, "BillboardController.LightQualityFilter offset mismatch");
static_assert(offsetof(BillboardController, WorkWithLightSerialization) == 0xA8, "BillboardController.WorkWithLightSerialization offset mismatch");
static_assert(offsetof(BillboardController, LightQualityVersion) == 0xAC, "BillboardController.LightQualityVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
