#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DRINKMAKERGLOBALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE048710)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerGlobalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66261u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddIngredientAnimationTime = 0x18u;
    static constexpr ::std::size_t kField_AddIngredientHeightCurve = 0x20u;
    static constexpr ::std::size_t kField_AddIngredientDefaultMixAnimationTime = 0x28u;
    static constexpr ::std::size_t kField_AddIngredientDefaultMixCurve = 0x30u;
    static constexpr ::std::size_t kField_AddIngredientDefaultMixFactor = 0x38u;
    static constexpr ::std::size_t kField_MixAnimationTime = 0x3Cu;
    static constexpr ::std::size_t kField_MixCurve = 0x40u;
    static constexpr ::std::size_t kField_MixPhyIceTangentForceEffectTime = 0x48u;
    static constexpr ::std::size_t kField_MixPhyIceTangentForceMax = 0x4Cu;
    static constexpr ::std::size_t kField_MixPhyIceGTangentForceCurve = 0x50u;
    static constexpr ::std::size_t kField_PhyIceMinDrag = 0x58u;
    static constexpr ::std::size_t kField_PhyIceMaxDrag = 0x5Cu;
    static constexpr ::std::size_t kField_PhyIceDragCurve = 0x60u;
    static constexpr ::std::size_t kField_MaxBuoyancyScale = 0x68u;
    static constexpr ::std::size_t kField_OffsetUnderLiquid = 0x6Cu;
    static constexpr ::std::size_t kField_AddIngredientImpactMaxDistance = 0x70u;
    static constexpr ::std::size_t kField_MaxAddIngredientImpactScale = 0x74u;
    static constexpr ::std::size_t kField_AddIngredientImpactForceCurve = 0x78u;
    static constexpr ::std::size_t kField_SurfaceDistrubedTime = 0x80u;
    static constexpr ::std::size_t kField_SurfaceDistrubedCurveWhenAddIngredient = 0x88u;
    static constexpr ::std::size_t kField_SurfaceDistrubedCurveWhenMix = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE048710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerGlobalConfig_TypeDefinitionIndex = 66261u;
#pragma pack(push, 1)
class DrinkMakerGlobalConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single AddIngredientAnimationTime; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* AddIngredientHeightCurve; // 0x20
    ::System::Single AddIngredientDefaultMixAnimationTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* AddIngredientDefaultMixCurve; // 0x30
    ::System::Single AddIngredientDefaultMixFactor; // 0x38
    ::System::Single MixAnimationTime; // 0x3C
    ::UnityEngine::AnimationCurve* MixCurve; // 0x40
    ::System::Single MixPhyIceTangentForceEffectTime; // 0x48
    ::System::Single MixPhyIceTangentForceMax; // 0x4C
    ::UnityEngine::AnimationCurve* MixPhyIceGTangentForceCurve; // 0x50
    ::System::Single PhyIceMinDrag; // 0x58
    ::System::Single PhyIceMaxDrag; // 0x5C
    ::UnityEngine::AnimationCurve* PhyIceDragCurve; // 0x60
    ::System::Single MaxBuoyancyScale; // 0x68
    ::System::Single OffsetUnderLiquid; // 0x6C
    ::System::Single AddIngredientImpactMaxDistance; // 0x70
    ::System::Single MaxAddIngredientImpactScale; // 0x74
    ::UnityEngine::AnimationCurve* AddIngredientImpactForceCurve; // 0x78
    ::System::Single SurfaceDistrubedTime; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* SurfaceDistrubedCurveWhenAddIngredient; // 0x88
    ::UnityEngine::AnimationCurve* SurfaceDistrubedCurveWhenMix; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE048710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERGLOBALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERGLOBALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerGlobalConfig) == 0x98, "DrinkMakerGlobalConfig size mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, AddIngredientAnimationTime) == 0x18, "DrinkMakerGlobalConfig.AddIngredientAnimationTime offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, AddIngredientHeightCurve) == 0x20, "DrinkMakerGlobalConfig.AddIngredientHeightCurve offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, AddIngredientDefaultMixAnimationTime) == 0x28, "DrinkMakerGlobalConfig.AddIngredientDefaultMixAnimationTime offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, AddIngredientDefaultMixCurve) == 0x30, "DrinkMakerGlobalConfig.AddIngredientDefaultMixCurve offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, AddIngredientDefaultMixFactor) == 0x38, "DrinkMakerGlobalConfig.AddIngredientDefaultMixFactor offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, MixAnimationTime) == 0x3C, "DrinkMakerGlobalConfig.MixAnimationTime offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, MixCurve) == 0x40, "DrinkMakerGlobalConfig.MixCurve offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, MixPhyIceTangentForceEffectTime) == 0x48, "DrinkMakerGlobalConfig.MixPhyIceTangentForceEffectTime offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, MixPhyIceTangentForceMax) == 0x4C, "DrinkMakerGlobalConfig.MixPhyIceTangentForceMax offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, MixPhyIceGTangentForceCurve) == 0x50, "DrinkMakerGlobalConfig.MixPhyIceGTangentForceCurve offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, PhyIceMinDrag) == 0x58, "DrinkMakerGlobalConfig.PhyIceMinDrag offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, PhyIceMaxDrag) == 0x5C, "DrinkMakerGlobalConfig.PhyIceMaxDrag offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, PhyIceDragCurve) == 0x60, "DrinkMakerGlobalConfig.PhyIceDragCurve offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, MaxBuoyancyScale) == 0x68, "DrinkMakerGlobalConfig.MaxBuoyancyScale offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, OffsetUnderLiquid) == 0x6C, "DrinkMakerGlobalConfig.OffsetUnderLiquid offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, AddIngredientImpactMaxDistance) == 0x70, "DrinkMakerGlobalConfig.AddIngredientImpactMaxDistance offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, MaxAddIngredientImpactScale) == 0x74, "DrinkMakerGlobalConfig.MaxAddIngredientImpactScale offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, AddIngredientImpactForceCurve) == 0x78, "DrinkMakerGlobalConfig.AddIngredientImpactForceCurve offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, SurfaceDistrubedTime) == 0x80, "DrinkMakerGlobalConfig.SurfaceDistrubedTime offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, SurfaceDistrubedCurveWhenAddIngredient) == 0x88, "DrinkMakerGlobalConfig.SurfaceDistrubedCurveWhenAddIngredient offset mismatch");
static_assert(offsetof(DrinkMakerGlobalConfig, SurfaceDistrubedCurveWhenMix) == 0x90, "DrinkMakerGlobalConfig.SurfaceDistrubedCurveWhenMix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
