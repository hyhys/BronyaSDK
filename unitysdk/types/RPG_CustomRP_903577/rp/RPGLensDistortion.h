#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGLENSDISTORTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC66A30)

namespace RPG::CustomRP {
namespace offsets {
struct RPGLensDistortion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39408u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaskTypeParam = 0x38u;
    static constexpr ::std::size_t kField_Instensity = 0x40u;
    static constexpr ::std::size_t kField_XMultiplier = 0x48u;
    static constexpr ::std::size_t kField_YMultiplier = 0x50u;
    static constexpr ::std::size_t kField_MirrorFlip = 0x58u;
    static constexpr ::std::size_t kField_Scale = 0x60u;
    static constexpr ::std::size_t kField_Center = 0x68u;
    static constexpr ::std::size_t kField_DistorionTexture = 0x70u;
    static constexpr ::std::size_t kField_LensDisTexTilingOffset = 0x78u;
    static constexpr ::std::size_t kField_DistortionTextureStrength = 0x80u;
    static constexpr ::std::size_t kField_CircleCenterOffset = 0x88u;
    static constexpr ::std::size_t kField_StartRadius = 0x90u;
    static constexpr ::std::size_t kField_BlendRadius = 0x98u;
    static constexpr ::std::size_t kField_Angle = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC66A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGLensDistortion_TypeDefinitionIndex = 39408u;
#pragma pack(push, 1)
class RPGLensDistortion : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::RPG::CustomRP::MaskTypeParameter* MaskTypeParam; // 0x38
    ::UnityEngine::Rendering::FloatParameter* Instensity; // 0x40
    ::UnityEngine::Rendering::FloatParameter* XMultiplier; // 0x48
    ::UnityEngine::Rendering::FloatParameter* YMultiplier; // 0x50
    ::UnityEngine::Rendering::BoolParameter* MirrorFlip; // 0x58
    ::UnityEngine::Rendering::FloatParameter* Scale; // 0x60
    ::UnityEngine::Rendering::Vector2Parameter* Center; // 0x68
    ::UnityEngine::Rendering::TextureParameter* DistorionTexture; // 0x70
    ::UnityEngine::Rendering::Vector4Parameter* LensDisTexTilingOffset; // 0x78
    ::UnityEngine::Rendering::FloatParameter* DistortionTextureStrength; // 0x80
    ::UnityEngine::Rendering::Vector2Parameter* CircleCenterOffset; // 0x88
    ::UnityEngine::Rendering::FloatParameter* StartRadius; // 0x90
    ::UnityEngine::Rendering::FloatParameter* BlendRadius; // 0x98
    ::UnityEngine::Rendering::FloatParameter* Angle; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC66A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSDISTORTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSDISTORTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGLensDistortion) == 0xA8, "RPGLensDistortion size mismatch");
static_assert(offsetof(RPGLensDistortion, MaskTypeParam) == 0x38, "RPGLensDistortion.MaskTypeParam offset mismatch");
static_assert(offsetof(RPGLensDistortion, Instensity) == 0x40, "RPGLensDistortion.Instensity offset mismatch");
static_assert(offsetof(RPGLensDistortion, XMultiplier) == 0x48, "RPGLensDistortion.XMultiplier offset mismatch");
static_assert(offsetof(RPGLensDistortion, YMultiplier) == 0x50, "RPGLensDistortion.YMultiplier offset mismatch");
static_assert(offsetof(RPGLensDistortion, MirrorFlip) == 0x58, "RPGLensDistortion.MirrorFlip offset mismatch");
static_assert(offsetof(RPGLensDistortion, Scale) == 0x60, "RPGLensDistortion.Scale offset mismatch");
static_assert(offsetof(RPGLensDistortion, Center) == 0x68, "RPGLensDistortion.Center offset mismatch");
static_assert(offsetof(RPGLensDistortion, DistorionTexture) == 0x70, "RPGLensDistortion.DistorionTexture offset mismatch");
static_assert(offsetof(RPGLensDistortion, LensDisTexTilingOffset) == 0x78, "RPGLensDistortion.LensDisTexTilingOffset offset mismatch");
static_assert(offsetof(RPGLensDistortion, DistortionTextureStrength) == 0x80, "RPGLensDistortion.DistortionTextureStrength offset mismatch");
static_assert(offsetof(RPGLensDistortion, CircleCenterOffset) == 0x88, "RPGLensDistortion.CircleCenterOffset offset mismatch");
static_assert(offsetof(RPGLensDistortion, StartRadius) == 0x90, "RPGLensDistortion.StartRadius offset mismatch");
static_assert(offsetof(RPGLensDistortion, BlendRadius) == 0x98, "RPGLensDistortion.BlendRadius offset mismatch");
static_assert(offsetof(RPGLensDistortion, Angle) == 0xA0, "RPGLensDistortion.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
