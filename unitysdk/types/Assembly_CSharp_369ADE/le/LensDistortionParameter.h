#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ma/MaskType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10BCA0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct LensDistortionParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50479u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LensDistortionOverrideState = 0x0u;
    static constexpr ::std::size_t kField_Intensity = 0x4u;
    static constexpr ::std::size_t kField_XMultiplier = 0x8u;
    static constexpr ::std::size_t kField_YMultiplier = 0xCu;
    static constexpr ::std::size_t kField_Scale = 0x10u;
    static constexpr ::std::size_t kField_Center = 0x14u;
    static constexpr ::std::size_t kField_DistorionTexture = 0x20u;
    static constexpr ::std::size_t kField_LensDisTexTilingOffset = 0x28u;
    static constexpr ::std::size_t kField_DistortionTextureStrength = 0x38u;
    static constexpr ::std::size_t kField_MaskTypeParamOverrideState = 0x3Cu;
    static constexpr ::std::size_t kField_MaskTypeParam = 0x40u;
    static constexpr ::std::size_t kField_StartRadius = 0x44u;
    static constexpr ::std::size_t kField_BlendRadius = 0x48u;
    static constexpr ::std::size_t kField_Angle = 0x4Cu;
    static constexpr ::std::size_t kField_CircleCenterOffset = 0x50u;
    static constexpr ::std::size_t kField_MirrorFlip = 0x58u;
    static constexpr ::std::size_t kField_MirrorFlipBattleFollow3DUI = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LensDistortionParameter_TypeDefinitionIndex = 50479u;
#pragma pack(push, 1)
struct LensDistortionParameter {
    ::System::Boolean LensDistortionOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single Intensity; // 0x4
    ::System::Single XMultiplier; // 0x8
    ::System::Single YMultiplier; // 0xC
    ::System::Single Scale; // 0x10
    ::UnityEngine::Vector2 Center; // 0x14
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Texture* DistorionTexture; // 0x20
    ::UnityEngine::Vector4 LensDisTexTilingOffset; // 0x28
    ::System::Single DistortionTextureStrength; // 0x38
    ::System::Boolean MaskTypeParamOverrideState; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::CustomRP::MaskType MaskTypeParam; // 0x40
    ::System::Single StartRadius; // 0x44
    ::System::Single BlendRadius; // 0x48
    ::System::Single Angle; // 0x4C
    ::UnityEngine::Vector2 CircleCenterOffset; // 0x50
    ::System::Boolean MirrorFlip; // 0x58
    ::System::Boolean MirrorFlipBattleFollow3DUI; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LensDistortionParameter) == 0x60, "LensDistortionParameter size mismatch");
static_assert(offsetof(LensDistortionParameter, LensDistortionOverrideState) == 0x0, "LensDistortionParameter.LensDistortionOverrideState offset mismatch");
static_assert(offsetof(LensDistortionParameter, Intensity) == 0x4, "LensDistortionParameter.Intensity offset mismatch");
static_assert(offsetof(LensDistortionParameter, XMultiplier) == 0x8, "LensDistortionParameter.XMultiplier offset mismatch");
static_assert(offsetof(LensDistortionParameter, YMultiplier) == 0xC, "LensDistortionParameter.YMultiplier offset mismatch");
static_assert(offsetof(LensDistortionParameter, Scale) == 0x10, "LensDistortionParameter.Scale offset mismatch");
static_assert(offsetof(LensDistortionParameter, Center) == 0x14, "LensDistortionParameter.Center offset mismatch");
static_assert(offsetof(LensDistortionParameter, DistorionTexture) == 0x20, "LensDistortionParameter.DistorionTexture offset mismatch");
static_assert(offsetof(LensDistortionParameter, LensDisTexTilingOffset) == 0x28, "LensDistortionParameter.LensDisTexTilingOffset offset mismatch");
static_assert(offsetof(LensDistortionParameter, DistortionTextureStrength) == 0x38, "LensDistortionParameter.DistortionTextureStrength offset mismatch");
static_assert(offsetof(LensDistortionParameter, MaskTypeParamOverrideState) == 0x3C, "LensDistortionParameter.MaskTypeParamOverrideState offset mismatch");
static_assert(offsetof(LensDistortionParameter, MaskTypeParam) == 0x40, "LensDistortionParameter.MaskTypeParam offset mismatch");
static_assert(offsetof(LensDistortionParameter, StartRadius) == 0x44, "LensDistortionParameter.StartRadius offset mismatch");
static_assert(offsetof(LensDistortionParameter, BlendRadius) == 0x48, "LensDistortionParameter.BlendRadius offset mismatch");
static_assert(offsetof(LensDistortionParameter, Angle) == 0x4C, "LensDistortionParameter.Angle offset mismatch");
static_assert(offsetof(LensDistortionParameter, CircleCenterOffset) == 0x50, "LensDistortionParameter.CircleCenterOffset offset mismatch");
static_assert(offsetof(LensDistortionParameter, MirrorFlip) == 0x58, "LensDistortionParameter.MirrorFlip offset mismatch");
static_assert(offsetof(LensDistortionParameter, MirrorFlipBattleFollow3DUI) == 0x59, "LensDistortionParameter.MirrorFlipBattleFollow3DUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
