#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGGAUSSIANBLUR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC64F70)
#define RPG_CUSTOMRP_RPGGAUSSIANBLUR_ISACTIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1EC64EF0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGGaussianBlur_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39404u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GlobalGaussianKernelLength = 0x38u;
    static constexpr ::std::size_t kField_GlobalGaussianSigma = 0x40u;
    static constexpr ::std::size_t kField_BlurScale = 0x48u;
    static constexpr ::std::size_t kField_Lighten = 0x50u;
    static constexpr ::std::size_t kField_LightenIntensity = 0x58u;
    static constexpr ::std::size_t kField_GaussianBlurGradualParam = 0x60u;
    static constexpr ::std::size_t kField_CenterX = 0x68u;
    static constexpr ::std::size_t kField_CenterY = 0x70u;
    static constexpr ::std::size_t kField_StartRadius = 0x78u;
    static constexpr ::std::size_t kField_BlendRadius = 0x80u;
    static constexpr ::std::size_t kField_Angle = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC64F70u;
    static constexpr ::std::uintptr_t kRva_IsActiveImpl = 0x1EC64EF0u;
    static constexpr int kSlot_IsActiveImpl = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGGaussianBlur_TypeDefinitionIndex = 39404u;
#pragma pack(push, 1)
class RPGGaussianBlur : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::IntParameter* GlobalGaussianKernelLength; // 0x38
    ::UnityEngine::Rendering::FloatParameter* GlobalGaussianSigma; // 0x40
    ::UnityEngine::Rendering::FloatParameter* BlurScale; // 0x48
    ::UnityEngine::Rendering::BoolParameter* Lighten; // 0x50
    ::UnityEngine::Rendering::FloatParameter* LightenIntensity; // 0x58
    ::RPG::CustomRP::GaussianBlurGradualParameter* GaussianBlurGradualParam; // 0x60
    ::UnityEngine::Rendering::FloatParameter* CenterX; // 0x68
    ::UnityEngine::Rendering::FloatParameter* CenterY; // 0x70
    ::UnityEngine::Rendering::FloatParameter* StartRadius; // 0x78
    ::UnityEngine::Rendering::FloatParameter* BlendRadius; // 0x80
    ::UnityEngine::Rendering::FloatParameter* Angle; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC64F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGGAUSSIANBLUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGGAUSSIANBLUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveImpl { static constexpr ::std::uintptr_t rva = 0x1EC64EF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsActiveImpl"; using Fn = Fn_IsActiveImpl; };
    ::System::Boolean IsActiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGGAUSSIANBLUR_ISACTIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGGAUSSIANBLUR_ISACTIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGGaussianBlur) == 0x90, "RPGGaussianBlur size mismatch");
static_assert(offsetof(RPGGaussianBlur, GlobalGaussianKernelLength) == 0x38, "RPGGaussianBlur.GlobalGaussianKernelLength offset mismatch");
static_assert(offsetof(RPGGaussianBlur, GlobalGaussianSigma) == 0x40, "RPGGaussianBlur.GlobalGaussianSigma offset mismatch");
static_assert(offsetof(RPGGaussianBlur, BlurScale) == 0x48, "RPGGaussianBlur.BlurScale offset mismatch");
static_assert(offsetof(RPGGaussianBlur, Lighten) == 0x50, "RPGGaussianBlur.Lighten offset mismatch");
static_assert(offsetof(RPGGaussianBlur, LightenIntensity) == 0x58, "RPGGaussianBlur.LightenIntensity offset mismatch");
static_assert(offsetof(RPGGaussianBlur, GaussianBlurGradualParam) == 0x60, "RPGGaussianBlur.GaussianBlurGradualParam offset mismatch");
static_assert(offsetof(RPGGaussianBlur, CenterX) == 0x68, "RPGGaussianBlur.CenterX offset mismatch");
static_assert(offsetof(RPGGaussianBlur, CenterY) == 0x70, "RPGGaussianBlur.CenterY offset mismatch");
static_assert(offsetof(RPGGaussianBlur, StartRadius) == 0x78, "RPGGaussianBlur.StartRadius offset mismatch");
static_assert(offsetof(RPGGaussianBlur, BlendRadius) == 0x80, "RPGGaussianBlur.BlendRadius offset mismatch");
static_assert(offsetof(RPGGaussianBlur, Angle) == 0x88, "RPGGaussianBlur.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
