#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGVIGNETTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC725F0)
#define RPG_CUSTOMRP_RPGVIGNETTE_ISACTIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1EC725B0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGVignette_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39439u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_color = 0x38u;
    static constexpr ::std::size_t kField_center = 0x40u;
    static constexpr ::std::size_t kField_intensity = 0x48u;
    static constexpr ::std::size_t kField_smoothness = 0x50u;
    static constexpr ::std::size_t kField_rounded = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC725F0u;
    static constexpr ::std::uintptr_t kRva_IsActiveImpl = 0x1EC725B0u;
    static constexpr int kSlot_IsActiveImpl = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGVignette_TypeDefinitionIndex = 39439u;
#pragma pack(push, 1)
class RPGVignette : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::ColorParameter* color; // 0x38
    ::UnityEngine::Rendering::Vector2Parameter* center; // 0x40
    ::UnityEngine::Rendering::ClampedFloatParameter* intensity; // 0x48
    ::UnityEngine::Rendering::ClampedFloatParameter* smoothness; // 0x50
    ::UnityEngine::Rendering::BoolParameter* rounded; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC725F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGVIGNETTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGVIGNETTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveImpl { static constexpr ::std::uintptr_t rva = 0x1EC725B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsActiveImpl"; using Fn = Fn_IsActiveImpl; };
    ::System::Boolean IsActiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGVIGNETTE_ISACTIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGVIGNETTE_ISACTIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGVignette) == 0x60, "RPGVignette size mismatch");
static_assert(offsetof(RPGVignette, color) == 0x38, "RPGVignette.color offset mismatch");
static_assert(offsetof(RPGVignette, center) == 0x40, "RPGVignette.center offset mismatch");
static_assert(offsetof(RPGVignette, intensity) == 0x48, "RPGVignette.intensity offset mismatch");
static_assert(offsetof(RPGVignette, smoothness) == 0x50, "RPGVignette.smoothness offset mismatch");
static_assert(offsetof(RPGVignette, rounded) == 0x58, "RPGVignette.rounded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
