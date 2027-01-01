#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGCHROMATICABERRATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC522B0)
#define RPG_CUSTOMRP_RPGCHROMATICABERRATION_ISACTIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1EC52270)

namespace RPG::CustomRP {
namespace offsets {
struct RPGChromaticAberration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39382u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FilterA = 0x38u;
    static constexpr ::std::size_t kField_FilterB = 0x40u;
    static constexpr ::std::size_t kField_FilterC = 0x48u;
    static constexpr ::std::size_t kField_CombineWithRadialBlur = 0x50u;
    static constexpr ::std::size_t kField_intensity = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC522B0u;
    static constexpr ::std::uintptr_t kRva_IsActiveImpl = 0x1EC52270u;
    static constexpr int kSlot_IsActiveImpl = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGChromaticAberration_TypeDefinitionIndex = 39382u;
#pragma pack(push, 1)
class RPGChromaticAberration : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::ColorParameter* FilterA; // 0x38
    ::UnityEngine::Rendering::ColorParameter* FilterB; // 0x40
    ::UnityEngine::Rendering::ColorParameter* FilterC; // 0x48
    ::UnityEngine::Rendering::BoolParameter* CombineWithRadialBlur; // 0x50
    ::UnityEngine::Rendering::ClampedFloatParameter* intensity; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC522B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGCHROMATICABERRATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGCHROMATICABERRATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveImpl { static constexpr ::std::uintptr_t rva = 0x1EC52270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsActiveImpl"; using Fn = Fn_IsActiveImpl; };
    ::System::Boolean IsActiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGCHROMATICABERRATION_ISACTIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGCHROMATICABERRATION_ISACTIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGChromaticAberration) == 0x60, "RPGChromaticAberration size mismatch");
static_assert(offsetof(RPGChromaticAberration, FilterA) == 0x38, "RPGChromaticAberration.FilterA offset mismatch");
static_assert(offsetof(RPGChromaticAberration, FilterB) == 0x40, "RPGChromaticAberration.FilterB offset mismatch");
static_assert(offsetof(RPGChromaticAberration, FilterC) == 0x48, "RPGChromaticAberration.FilterC offset mismatch");
static_assert(offsetof(RPGChromaticAberration, CombineWithRadialBlur) == 0x50, "RPGChromaticAberration.CombineWithRadialBlur offset mismatch");
static_assert(offsetof(RPGChromaticAberration, intensity) == 0x58, "RPGChromaticAberration.intensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
