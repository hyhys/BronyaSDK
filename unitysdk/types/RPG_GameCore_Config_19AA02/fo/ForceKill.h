#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DeathSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_FORCEKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F788D70)
#define RPG_GAMECORE_FORCEKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F788D30)
#define RPG_GAMECORE_FORCEKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F788D80)

namespace RPG::GameCore {
namespace offsets {
struct ForceKill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23751u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_DeathSource = 0x20u;
    static constexpr ::std::size_t kField_KillerType = 0x28u;
    static constexpr ::std::size_t kField_AbortUnusedInsertAbility = 0x30u;
    static constexpr ::std::size_t kField_CanOverkill = 0x31u;
    static constexpr ::std::size_t kField_MuteHpChange = 0x32u;
    static constexpr ::std::size_t kField_MuteTriggerDeath = 0x33u;
    static constexpr ::std::size_t kField_MuteAllTriggerDeath = 0x34u;
    static constexpr ::std::size_t kField_AllowRevive = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F788D70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F788D30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F788D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ForceKill_TypeDefinitionIndex = 23751u;
#pragma pack(push, 1)
class ForceKill : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DeathSource DeathSource; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* KillerType; // 0x28
    ::System::Boolean AbortUnusedInsertAbility; // 0x30
    ::System::Boolean CanOverkill; // 0x31
    ::System::Boolean MuteHpChange; // 0x32
    ::System::Boolean MuteTriggerDeath; // 0x33
    ::System::Boolean MuteAllTriggerDeath; // 0x34
    ::System::Boolean AllowRevive; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F788D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORCEKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORCEKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ForceKill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F788D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ForceKill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORCEKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ForceKill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORCEKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ForceKill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F788D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ForceKill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORCEKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ForceKill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORCEKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ForceKill) == 0x38, "ForceKill size mismatch");
static_assert(offsetof(ForceKill, TargetType) == 0x18, "ForceKill.TargetType offset mismatch");
static_assert(offsetof(ForceKill, DeathSource) == 0x20, "ForceKill.DeathSource offset mismatch");
static_assert(offsetof(ForceKill, KillerType) == 0x28, "ForceKill.KillerType offset mismatch");
static_assert(offsetof(ForceKill, AbortUnusedInsertAbility) == 0x30, "ForceKill.AbortUnusedInsertAbility offset mismatch");
static_assert(offsetof(ForceKill, CanOverkill) == 0x31, "ForceKill.CanOverkill offset mismatch");
static_assert(offsetof(ForceKill, MuteHpChange) == 0x32, "ForceKill.MuteHpChange offset mismatch");
static_assert(offsetof(ForceKill, MuteTriggerDeath) == 0x33, "ForceKill.MuteTriggerDeath offset mismatch");
static_assert(offsetof(ForceKill, MuteAllTriggerDeath) == 0x34, "ForceKill.MuteAllTriggerDeath offset mismatch");
static_assert(offsetof(ForceKill, AllowRevive) == 0x35, "ForceKill.AllowRevive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
