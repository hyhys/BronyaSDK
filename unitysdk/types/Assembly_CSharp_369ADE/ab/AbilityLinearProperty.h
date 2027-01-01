#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYLINEARPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x108540)
#define RPG_GAMECORE_ABILITYLINEARPROPERTY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x108570)

namespace RPG::GameCore {
namespace offsets {
struct AbilityLinearProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56709u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Base = 0x0u;
    static constexpr ::std::size_t kField_AddedRatio = 0x8u;
    static constexpr ::std::size_t kField_Delta = 0x10u;
    static constexpr ::std::size_t kField_Convert = 0x18u;
    static constexpr ::std::size_t kField_ExtraRatio1 = 0x20u;
    static constexpr ::std::size_t kField_ExtraRatio2 = 0x28u;
    static constexpr ::std::size_t kField_ExtraRatio3 = 0x30u;
    static constexpr ::std::size_t kField_ExtraRatio4 = 0x38u;
    static constexpr ::std::size_t kField_ExtraRatio5 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x108540u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x108570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityLinearProperty_TypeDefinitionIndex = 56709u;
#pragma pack(push, 1)
struct AbilityLinearProperty {
    ::RPG::GameCore::FixPoint Base; // 0x0
    ::RPG::GameCore::FixPoint AddedRatio; // 0x8
    ::RPG::GameCore::FixPoint Delta; // 0x10
    ::RPG::GameCore::FixPoint Convert; // 0x18
    ::RPG::GameCore::FixPoint ExtraRatio1; // 0x20
    ::RPG::GameCore::FixPoint ExtraRatio2; // 0x28
    ::RPG::GameCore::FixPoint ExtraRatio3; // 0x30
    ::RPG::GameCore::FixPoint ExtraRatio4; // 0x38
    ::RPG::GameCore::FixPoint ExtraRatio5; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x108540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLINEARPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLINEARPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Value = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x108570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::RPG::GameCore::FixPoint get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYLINEARPROPERTY_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYLINEARPROPERTY_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityLinearProperty) == 0x48, "AbilityLinearProperty size mismatch");
static_assert(offsetof(AbilityLinearProperty, Base) == 0x0, "AbilityLinearProperty.Base offset mismatch");
static_assert(offsetof(AbilityLinearProperty, AddedRatio) == 0x8, "AbilityLinearProperty.AddedRatio offset mismatch");
static_assert(offsetof(AbilityLinearProperty, Delta) == 0x10, "AbilityLinearProperty.Delta offset mismatch");
static_assert(offsetof(AbilityLinearProperty, Convert) == 0x18, "AbilityLinearProperty.Convert offset mismatch");
static_assert(offsetof(AbilityLinearProperty, ExtraRatio1) == 0x20, "AbilityLinearProperty.ExtraRatio1 offset mismatch");
static_assert(offsetof(AbilityLinearProperty, ExtraRatio2) == 0x28, "AbilityLinearProperty.ExtraRatio2 offset mismatch");
static_assert(offsetof(AbilityLinearProperty, ExtraRatio3) == 0x30, "AbilityLinearProperty.ExtraRatio3 offset mismatch");
static_assert(offsetof(AbilityLinearProperty, ExtraRatio4) == 0x38, "AbilityLinearProperty.ExtraRatio4 offset mismatch");
static_assert(offsetof(AbilityLinearProperty, ExtraRatio5) == 0x40, "AbilityLinearProperty.ExtraRatio5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
