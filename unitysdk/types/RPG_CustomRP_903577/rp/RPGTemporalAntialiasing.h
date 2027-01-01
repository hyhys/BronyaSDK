#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGTEMPORALANTIALIASING_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC72140)
#define RPG_CUSTOMRP_RPGTEMPORALANTIALIASING_ISACTIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1EC71F40)
#define RPG_CUSTOMRP_RPGTEMPORALANTIALIASING_ONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1EC72020)

namespace RPG::CustomRP {
namespace offsets {
struct RPGTemporalAntialiasing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39435u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jitterSpread = 0x38u;
    static constexpr ::std::size_t kField_sharpness = 0x40u;
    static constexpr ::std::size_t kField_stationaryBlending = 0x48u;
    static constexpr ::std::size_t kField_motionBlending = 0x50u;
    static constexpr ::std::size_t kField_clampScale = 0x58u;
    static constexpr ::std::uint32_t kStatic_IsTAAEnable = 0x2F90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC72140u;
    static constexpr ::std::uintptr_t kRva_IsActiveImpl = 0x1EC71F40u;
    static constexpr int kSlot_IsActiveImpl = 10;
    static constexpr ::std::uintptr_t kRva_OnOverride = 0x1EC72020u;
    static constexpr int kSlot_OnOverride = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGTemporalAntialiasing_TypeDefinitionIndex = 39435u;
#pragma pack(push, 1)
class RPGTemporalAntialiasing : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::FloatParameter* jitterSpread; // 0x38
    ::UnityEngine::Rendering::FloatParameter* sharpness; // 0x40
    ::UnityEngine::Rendering::FloatParameter* stationaryBlending; // 0x48
    ::UnityEngine::Rendering::FloatParameter* motionBlending; // 0x50
    ::UnityEngine::Rendering::FloatParameter* clampScale; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_IsTAAEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGTemporalAntialiasing_TypeDefinitionIndex, 0x2F90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC72140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGTEMPORALANTIALIASING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGTEMPORALANTIALIASING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveImpl { static constexpr ::std::uintptr_t rva = 0x1EC71F40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsActiveImpl"; using Fn = Fn_IsActiveImpl; };
    ::System::Boolean IsActiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGTEMPORALANTIALIASING_ISACTIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGTEMPORALANTIALIASING_ISACTIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnOverride { static constexpr ::std::uintptr_t rva = 0x1EC72020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnOverride"; using Fn = Fn_OnOverride; };
    ::System::Void OnOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGTEMPORALANTIALIASING_ONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGTEMPORALANTIALIASING_ONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnOverride(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGTemporalAntialiasing) == 0x60, "RPGTemporalAntialiasing size mismatch");
static_assert(offsetof(RPGTemporalAntialiasing, jitterSpread) == 0x38, "RPGTemporalAntialiasing.jitterSpread offset mismatch");
static_assert(offsetof(RPGTemporalAntialiasing, sharpness) == 0x40, "RPGTemporalAntialiasing.sharpness offset mismatch");
static_assert(offsetof(RPGTemporalAntialiasing, stationaryBlending) == 0x48, "RPGTemporalAntialiasing.stationaryBlending offset mismatch");
static_assert(offsetof(RPGTemporalAntialiasing, motionBlending) == 0x50, "RPGTemporalAntialiasing.motionBlending offset mismatch");
static_assert(offsetof(RPGTemporalAntialiasing, clampScale) == 0x58, "RPGTemporalAntialiasing.clampScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
