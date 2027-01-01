#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYEXTRAPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xFF40)
#define RPG_GAMECORE_ABILITYEXTRAPROPERTY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x108530)

namespace RPG::GameCore {
namespace offsets {
struct AbilityExtraProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56708u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraRatio1 = 0x0u;
    static constexpr ::std::size_t kField_ExtraRatio2 = 0x8u;
    static constexpr ::std::size_t kField_ExtraRatio3 = 0x10u;
    static constexpr ::std::size_t kField_ExtraRatio4 = 0x18u;
    static constexpr ::std::size_t kField_ExtraRatio5 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF40u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x108530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityExtraProperty_TypeDefinitionIndex = 56708u;
#pragma pack(push, 1)
struct AbilityExtraProperty {
    ::RPG::GameCore::FixPoint ExtraRatio1; // 0x0
    ::RPG::GameCore::FixPoint ExtraRatio2; // 0x8
    ::RPG::GameCore::FixPoint ExtraRatio3; // 0x10
    ::RPG::GameCore::FixPoint ExtraRatio4; // 0x18
    ::RPG::GameCore::FixPoint ExtraRatio5; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYEXTRAPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYEXTRAPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Value = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x108530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::RPG::GameCore::FixPoint get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYEXTRAPROPERTY_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYEXTRAPROPERTY_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityExtraProperty) == 0x28, "AbilityExtraProperty size mismatch");
static_assert(offsetof(AbilityExtraProperty, ExtraRatio1) == 0x0, "AbilityExtraProperty.ExtraRatio1 offset mismatch");
static_assert(offsetof(AbilityExtraProperty, ExtraRatio2) == 0x8, "AbilityExtraProperty.ExtraRatio2 offset mismatch");
static_assert(offsetof(AbilityExtraProperty, ExtraRatio3) == 0x10, "AbilityExtraProperty.ExtraRatio3 offset mismatch");
static_assert(offsetof(AbilityExtraProperty, ExtraRatio4) == 0x18, "AbilityExtraProperty.ExtraRatio4 offset mismatch");
static_assert(offsetof(AbilityExtraProperty, ExtraRatio5) == 0x20, "AbilityExtraProperty.ExtraRatio5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
