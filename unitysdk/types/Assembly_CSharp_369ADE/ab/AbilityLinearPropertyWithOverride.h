#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x108580)
#define RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_GET_EXTRARATIO_OFFSET UNITYSDK_OFFSET(0x1085B0)
#define RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_GET_ISOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1085C0)
#define RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x108690)

namespace RPG::GameCore {
namespace offsets {
struct AbilityLinearPropertyWithOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56710u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Base = 0x0u;
    static constexpr ::std::size_t kField_AddedRatio = 0x8u;
    static constexpr ::std::size_t kField_Delta = 0x10u;
    static constexpr ::std::size_t kField_Convert = 0x18u;
    static constexpr ::std::size_t kField_OverrideValue = 0x20u;
    static constexpr ::std::size_t kField_ExtraRatio1 = 0x28u;
    static constexpr ::std::size_t kField_ExtraRatio2 = 0x30u;
    static constexpr ::std::size_t kField_ExtraRatio3 = 0x38u;
    static constexpr ::std::size_t kField_ExtraRatio4 = 0x40u;
    static constexpr ::std::size_t kField_ExtraRatio5 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x108580u;
    static constexpr ::std::uintptr_t kRva_get_ExtraRatio = 0x1085B0u;
    static constexpr ::std::uintptr_t kRva_get_IsOverride = 0x1085C0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x108690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityLinearPropertyWithOverride_TypeDefinitionIndex = 56710u;
#pragma pack(push, 1)
struct AbilityLinearPropertyWithOverride {
    ::RPG::GameCore::FixPoint Base; // 0x0
    ::RPG::GameCore::FixPoint AddedRatio; // 0x8
    ::RPG::GameCore::FixPoint Delta; // 0x10
    ::RPG::GameCore::FixPoint Convert; // 0x18
    ::RPG::GameCore::FixPoint OverrideValue; // 0x20
    ::RPG::GameCore::FixPoint ExtraRatio1; // 0x28
    ::RPG::GameCore::FixPoint ExtraRatio2; // 0x30
    ::RPG::GameCore::FixPoint ExtraRatio3; // 0x38
    ::RPG::GameCore::FixPoint ExtraRatio4; // 0x40
    ::RPG::GameCore::FixPoint ExtraRatio5; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x108580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ExtraRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraRatio { static constexpr ::std::uintptr_t rva = 0x1085B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraRatio"; using Fn = Fn_get_ExtraRatio; };
    ::RPG::GameCore::FixPoint get_ExtraRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_GET_EXTRARATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_GET_EXTRARATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverride { static constexpr ::std::uintptr_t rva = 0x1085C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverride"; using Fn = Fn_get_IsOverride; };
    ::System::Boolean get_IsOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_GET_ISOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_GET_ISOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x108690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::RPG::GameCore::FixPoint get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLINEARPROPERTYWITHOVERRIDE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityLinearPropertyWithOverride) == 0x50, "AbilityLinearPropertyWithOverride size mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, Base) == 0x0, "AbilityLinearPropertyWithOverride.Base offset mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, AddedRatio) == 0x8, "AbilityLinearPropertyWithOverride.AddedRatio offset mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, Delta) == 0x10, "AbilityLinearPropertyWithOverride.Delta offset mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, Convert) == 0x18, "AbilityLinearPropertyWithOverride.Convert offset mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, OverrideValue) == 0x20, "AbilityLinearPropertyWithOverride.OverrideValue offset mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, ExtraRatio1) == 0x28, "AbilityLinearPropertyWithOverride.ExtraRatio1 offset mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, ExtraRatio2) == 0x30, "AbilityLinearPropertyWithOverride.ExtraRatio2 offset mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, ExtraRatio3) == 0x38, "AbilityLinearPropertyWithOverride.ExtraRatio3 offset mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, ExtraRatio4) == 0x40, "AbilityLinearPropertyWithOverride.ExtraRatio4 offset mismatch");
static_assert(offsetof(AbilityLinearPropertyWithOverride, ExtraRatio5) == 0x48, "AbilityLinearPropertyWithOverride.ExtraRatio5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
