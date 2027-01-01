#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DAMAGESTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C3DA0)
#define RPG_GAMECORE_DAMAGESTANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C3D20)
#define RPG_GAMECORE_DAMAGESTANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6C3DF0)

namespace RPG::GameCore {
namespace offsets {
struct DamageStance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24148u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StanceDamageType = 0x18u;
    static constexpr ::std::size_t kField_AliveStateMask = 0x20u;
    static constexpr ::std::size_t kField_AttackerTargetType = 0x28u;
    static constexpr ::std::size_t kField_DefenderTargetType = 0x30u;
    static constexpr ::std::size_t kField_StanceValue = 0x38u;
    static constexpr ::std::size_t kField_ForceStanceDamage = 0x40u;
    static constexpr ::std::size_t kField_IgnoreAttackerAddRatio = 0x41u;
    static constexpr ::std::size_t kField_IgnoreMuteBreak = 0x42u;
    static constexpr ::std::size_t kField_TriggerCountDown = 0x43u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C3DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C3D20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6C3DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DamageStance_TypeDefinitionIndex = 24148u;
#pragma pack(push, 1)
class DamageStance : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::AttackDamageTypeConfig* StanceDamageType; // 0x18
    ::RPG::GameCore::AliveStateMask AliveStateMask; // 0x20
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::GameCore::TargetEvaluator* AttackerTargetType; // 0x28
    ::RPG::GameCore::TargetEvaluator* DefenderTargetType; // 0x30
    ::RPG::GameCore::DynamicFloat* StanceValue; // 0x38
    ::System::Boolean ForceStanceDamage; // 0x40
    ::System::Boolean IgnoreAttackerAddRatio; // 0x41
    ::System::Boolean IgnoreMuteBreak; // 0x42
    ::System::Boolean TriggerCountDown; // 0x43
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGESTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGESTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageStance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DamageStance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGESTANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageStance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGESTANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageStance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6C3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DamageStance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGESTANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageStance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGESTANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DamageStance) == 0x48, "DamageStance size mismatch");
static_assert(offsetof(DamageStance, StanceDamageType) == 0x18, "DamageStance.StanceDamageType offset mismatch");
static_assert(offsetof(DamageStance, AliveStateMask) == 0x20, "DamageStance.AliveStateMask offset mismatch");
static_assert(offsetof(DamageStance, AttackerTargetType) == 0x28, "DamageStance.AttackerTargetType offset mismatch");
static_assert(offsetof(DamageStance, DefenderTargetType) == 0x30, "DamageStance.DefenderTargetType offset mismatch");
static_assert(offsetof(DamageStance, StanceValue) == 0x38, "DamageStance.StanceValue offset mismatch");
static_assert(offsetof(DamageStance, ForceStanceDamage) == 0x40, "DamageStance.ForceStanceDamage offset mismatch");
static_assert(offsetof(DamageStance, IgnoreAttackerAddRatio) == 0x41, "DamageStance.IgnoreAttackerAddRatio offset mismatch");
static_assert(offsetof(DamageStance, IgnoreMuteBreak) == 0x42, "DamageStance.IgnoreMuteBreak offset mismatch");
static_assert(offsetof(DamageStance, TriggerCountDown) == 0x43, "DamageStance.TriggerCountDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
