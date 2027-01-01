#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RTTRIGGERABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB25B40)
#define RPG_GAMECORE_RTTRIGGERABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB25B00)
#define RPG_GAMECORE_RTTRIGGERABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB25B50)

namespace RPG::GameCore {
namespace offsets {
struct RtTriggerAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25188u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AbilityInherentTargetType = 0x20u;
    static constexpr ::std::size_t kField_AbilityInherentTargetPredicate = 0x28u;
    static constexpr ::std::size_t kField_AbilityName = 0x30u;
    static constexpr ::std::size_t kField_SyncTimeScale = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB25B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB25B00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB25B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtTriggerAbility_TypeDefinitionIndex = 25188u;
#pragma pack(push, 1)
class RtTriggerAbility : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* AbilityInherentTargetType; // 0x20
    ::RPG::GameCore::PredicateConfig* AbilityInherentTargetPredicate; // 0x28
    ::System::String* AbilityName; // 0x30
    ::System::Boolean SyncTimeScale; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB25B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTRIGGERABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTRIGGERABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTriggerAbility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB25B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTriggerAbility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTRIGGERABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTriggerAbility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTRIGGERABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTriggerAbility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB25B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTriggerAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTRIGGERABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTriggerAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTRIGGERABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtTriggerAbility) == 0x40, "RtTriggerAbility size mismatch");
static_assert(offsetof(RtTriggerAbility, TargetType) == 0x18, "RtTriggerAbility.TargetType offset mismatch");
static_assert(offsetof(RtTriggerAbility, AbilityInherentTargetType) == 0x20, "RtTriggerAbility.AbilityInherentTargetType offset mismatch");
static_assert(offsetof(RtTriggerAbility, AbilityInherentTargetPredicate) == 0x28, "RtTriggerAbility.AbilityInherentTargetPredicate offset mismatch");
static_assert(offsetof(RtTriggerAbility, AbilityName) == 0x30, "RtTriggerAbility.AbilityName offset mismatch");
static_assert(offsetof(RtTriggerAbility, SyncTimeScale) == 0x38, "RtTriggerAbility.SyncTimeScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
