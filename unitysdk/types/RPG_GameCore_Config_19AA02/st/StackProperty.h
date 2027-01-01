#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STACKPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5CE20)
#define RPG_GAMECORE_STACKPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5CDF0)
#define RPG_GAMECORE_STACKPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5CE30)

namespace RPG::GameCore {
namespace offsets {
struct StackProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24657u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Property = 0x20u;
    static constexpr ::std::size_t kField_PropertyValue = 0x28u;
    static constexpr ::std::size_t kField_IncludeLimbo = 0x30u;
    static constexpr ::std::size_t kField_Silence = 0x31u;
    static constexpr ::std::size_t kField_IsRefresh = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5CE20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5CDF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5CE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackProperty_TypeDefinitionIndex = 24657u;
#pragma pack(push, 1)
class StackProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AbilityProperty Property; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* PropertyValue; // 0x28
    ::System::Boolean IncludeLimbo; // 0x30
    ::System::Boolean Silence; // 0x31
    ::System::Boolean IsRefresh; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackProperty) == 0x38, "StackProperty size mismatch");
static_assert(offsetof(StackProperty, TargetType) == 0x18, "StackProperty.TargetType offset mismatch");
static_assert(offsetof(StackProperty, Property) == 0x20, "StackProperty.Property offset mismatch");
static_assert(offsetof(StackProperty, PropertyValue) == 0x28, "StackProperty.PropertyValue offset mismatch");
static_assert(offsetof(StackProperty, IncludeLimbo) == 0x30, "StackProperty.IncludeLimbo offset mismatch");
static_assert(offsetof(StackProperty, Silence) == 0x31, "StackProperty.Silence offset mismatch");
static_assert(offsetof(StackProperty, IsRefresh) == 0x32, "StackProperty.IsRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
