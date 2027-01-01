#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ReactionTaskConfig.h"

#define RPG_GAMECORE_RA_TRIGGERINSTANTABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA55920)
#define RPG_GAMECORE_RA_TRIGGERINSTANTABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA558F0)
#define RPG_GAMECORE_RA_TRIGGERINSTANTABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA55930)

namespace RPG::GameCore {
namespace offsets {
struct RA_TriggerInstantAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21026u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA55920u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA558F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA55930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RA_TriggerInstantAbility_TypeDefinitionIndex = 21026u;
#pragma pack(push, 1)
class RA_TriggerInstantAbility : public ::RPG::GameCore::ReactionTaskConfig {
public:
    ::System::String* AbilityName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA55920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_TRIGGERINSTANTABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_TRIGGERINSTANTABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_TriggerInstantAbility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA558F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_TriggerInstantAbility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_TRIGGERINSTANTABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_TriggerInstantAbility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_TRIGGERINSTANTABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_TriggerInstantAbility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA55930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_TriggerInstantAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_TRIGGERINSTANTABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_TriggerInstantAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_TRIGGERINSTANTABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RA_TriggerInstantAbility) == 0x20, "RA_TriggerInstantAbility size mismatch");
static_assert(offsetof(RA_TriggerInstantAbility, AbilityName) == 0x18, "RA_TriggerInstantAbility.AbilityName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
