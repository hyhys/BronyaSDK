#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_TRIGGERINSTANTABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB41110)
#define RPG_GAMECORE_ST_SIDE_TRIGGERINSTANTABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB410E0)
#define RPG_GAMECORE_ST_SIDE_TRIGGERINSTANTABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB41120)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_TriggerInstantAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21119u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerOnEnter = 0x18u;
    static constexpr ::std::size_t kField_EnterAbilityName = 0x20u;
    static constexpr ::std::size_t kField_TriggerOnExit = 0x28u;
    static constexpr ::std::size_t kField_ExitAbilityName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB41110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB410E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB41120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_TriggerInstantAbility_TypeDefinitionIndex = 21119u;
#pragma pack(push, 1)
class ST_Side_TriggerInstantAbility : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Boolean TriggerOnEnter; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* EnterAbilityName; // 0x20
    ::System::Boolean TriggerOnExit; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* ExitAbilityName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB41110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_TRIGGERINSTANTABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_TRIGGERINSTANTABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_TriggerInstantAbility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB410E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_TriggerInstantAbility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_TRIGGERINSTANTABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_TriggerInstantAbility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_TRIGGERINSTANTABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_TriggerInstantAbility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB41120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_TriggerInstantAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_TRIGGERINSTANTABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_TriggerInstantAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_TRIGGERINSTANTABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_TriggerInstantAbility) == 0x38, "ST_Side_TriggerInstantAbility size mismatch");
static_assert(offsetof(ST_Side_TriggerInstantAbility, TriggerOnEnter) == 0x18, "ST_Side_TriggerInstantAbility.TriggerOnEnter offset mismatch");
static_assert(offsetof(ST_Side_TriggerInstantAbility, EnterAbilityName) == 0x20, "ST_Side_TriggerInstantAbility.EnterAbilityName offset mismatch");
static_assert(offsetof(ST_Side_TriggerInstantAbility, TriggerOnExit) == 0x28, "ST_Side_TriggerInstantAbility.TriggerOnExit offset mismatch");
static_assert(offsetof(ST_Side_TriggerInstantAbility, ExitAbilityName) == 0x30, "ST_Side_TriggerInstantAbility.ExitAbilityName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
