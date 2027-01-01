#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGSKILLRADIALBLUR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC70400)

namespace RPG::CustomRP {
namespace offsets {
struct RPGSkillRadialBlur_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39430u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlurRadius = 0x38u;
    static constexpr ::std::size_t kField_Angle = 0x40u;
    static constexpr ::std::size_t kField_Bias = 0x48u;
    static constexpr ::std::size_t kField_Falloff = 0x50u;
    static constexpr ::std::size_t kField_UseRadial = 0x58u;
    static constexpr ::std::size_t kField_RadialCenter = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC70400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGSkillRadialBlur_TypeDefinitionIndex = 39430u;
#pragma pack(push, 1)
class RPGSkillRadialBlur : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::FloatParameter* BlurRadius; // 0x38
    ::UnityEngine::Rendering::FloatParameter* Angle; // 0x40
    ::UnityEngine::Rendering::FloatParameter* Bias; // 0x48
    ::UnityEngine::Rendering::FloatParameter* Falloff; // 0x50
    ::UnityEngine::Rendering::BoolParameter* UseRadial; // 0x58
    ::UnityEngine::Rendering::Vector2Parameter* RadialCenter; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC70400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGSKILLRADIALBLUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGSKILLRADIALBLUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGSkillRadialBlur) == 0x68, "RPGSkillRadialBlur size mismatch");
static_assert(offsetof(RPGSkillRadialBlur, BlurRadius) == 0x38, "RPGSkillRadialBlur.BlurRadius offset mismatch");
static_assert(offsetof(RPGSkillRadialBlur, Angle) == 0x40, "RPGSkillRadialBlur.Angle offset mismatch");
static_assert(offsetof(RPGSkillRadialBlur, Bias) == 0x48, "RPGSkillRadialBlur.Bias offset mismatch");
static_assert(offsetof(RPGSkillRadialBlur, Falloff) == 0x50, "RPGSkillRadialBlur.Falloff offset mismatch");
static_assert(offsetof(RPGSkillRadialBlur, UseRadial) == 0x58, "RPGSkillRadialBlur.UseRadial offset mismatch");
static_assert(offsetof(RPGSkillRadialBlur, RadialCenter) == 0x60, "RPGSkillRadialBlur.RadialCenter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
