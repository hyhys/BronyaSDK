#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGRADIALBLUR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC6E0D0)
#define RPG_CUSTOMRP_RPGRADIALBLUR_ISACTIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1EC6DF40)

namespace RPG::CustomRP {
namespace offsets {
struct RPGRadialBlur_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39428u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RadialBlurX = 0x38u;
    static constexpr ::std::size_t kField_RadialBlurY = 0x40u;
    static constexpr ::std::size_t kField_RadialBlurRadius = 0x48u;
    static constexpr ::std::size_t kField_RadialIteration = 0x50u;
    static constexpr ::std::size_t kField_RadialBlurStart = 0x58u;
    static constexpr ::std::size_t kField_RadialBlurFeather = 0x60u;
    static constexpr ::std::size_t kField_RadialBlurRounded = 0x68u;
    static constexpr ::std::size_t kField_EnableDirectionBlur = 0x70u;
    static constexpr ::std::size_t kField_BlurIteration = 0x78u;
    static constexpr ::std::size_t kField_BlurRadius = 0x80u;
    static constexpr ::std::size_t kField_Angle = 0x88u;
    static constexpr ::std::size_t kField_AvoidBrightnessBug = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC6E0D0u;
    static constexpr ::std::uintptr_t kRva_IsActiveImpl = 0x1EC6DF40u;
    static constexpr int kSlot_IsActiveImpl = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGRadialBlur_TypeDefinitionIndex = 39428u;
#pragma pack(push, 1)
class RPGRadialBlur : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::FloatParameter* RadialBlurX; // 0x38
    ::UnityEngine::Rendering::FloatParameter* RadialBlurY; // 0x40
    ::UnityEngine::Rendering::FloatParameter* RadialBlurRadius; // 0x48
    ::UnityEngine::Rendering::FloatParameter* RadialIteration; // 0x50
    ::UnityEngine::Rendering::FloatParameter* RadialBlurStart; // 0x58
    ::UnityEngine::Rendering::FloatParameter* RadialBlurFeather; // 0x60
    ::UnityEngine::Rendering::BoolParameter* RadialBlurRounded; // 0x68
    ::UnityEngine::Rendering::BoolParameter* EnableDirectionBlur; // 0x70
    ::UnityEngine::Rendering::FloatParameter* BlurIteration; // 0x78
    ::UnityEngine::Rendering::FloatParameter* BlurRadius; // 0x80
    ::UnityEngine::Rendering::FloatParameter* Angle; // 0x88
    ::UnityEngine::Rendering::BoolParameter* AvoidBrightnessBug; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC6E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGRADIALBLUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGRADIALBLUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveImpl { static constexpr ::std::uintptr_t rva = 0x1EC6DF40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsActiveImpl"; using Fn = Fn_IsActiveImpl; };
    ::System::Boolean IsActiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGRADIALBLUR_ISACTIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGRADIALBLUR_ISACTIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGRadialBlur) == 0x98, "RPGRadialBlur size mismatch");
static_assert(offsetof(RPGRadialBlur, RadialBlurX) == 0x38, "RPGRadialBlur.RadialBlurX offset mismatch");
static_assert(offsetof(RPGRadialBlur, RadialBlurY) == 0x40, "RPGRadialBlur.RadialBlurY offset mismatch");
static_assert(offsetof(RPGRadialBlur, RadialBlurRadius) == 0x48, "RPGRadialBlur.RadialBlurRadius offset mismatch");
static_assert(offsetof(RPGRadialBlur, RadialIteration) == 0x50, "RPGRadialBlur.RadialIteration offset mismatch");
static_assert(offsetof(RPGRadialBlur, RadialBlurStart) == 0x58, "RPGRadialBlur.RadialBlurStart offset mismatch");
static_assert(offsetof(RPGRadialBlur, RadialBlurFeather) == 0x60, "RPGRadialBlur.RadialBlurFeather offset mismatch");
static_assert(offsetof(RPGRadialBlur, RadialBlurRounded) == 0x68, "RPGRadialBlur.RadialBlurRounded offset mismatch");
static_assert(offsetof(RPGRadialBlur, EnableDirectionBlur) == 0x70, "RPGRadialBlur.EnableDirectionBlur offset mismatch");
static_assert(offsetof(RPGRadialBlur, BlurIteration) == 0x78, "RPGRadialBlur.BlurIteration offset mismatch");
static_assert(offsetof(RPGRadialBlur, BlurRadius) == 0x80, "RPGRadialBlur.BlurRadius offset mismatch");
static_assert(offsetof(RPGRadialBlur, Angle) == 0x88, "RPGRadialBlur.Angle offset mismatch");
static_assert(offsetof(RPGRadialBlur, AvoidBrightnessBug) == 0x90, "RPGRadialBlur.AvoidBrightnessBug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
