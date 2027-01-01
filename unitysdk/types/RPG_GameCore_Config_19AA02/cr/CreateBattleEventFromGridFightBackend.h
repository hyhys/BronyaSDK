#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cr/CreateBattleEvent.h"

#define RPG_GAMECORE_CREATEBATTLEEVENTFROMGRIDFIGHTBACKEND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B3C80)
#define RPG_GAMECORE_CREATEBATTLEEVENTFROMGRIDFIGHTBACKEND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B4300)
#define RPG_GAMECORE_CREATEBATTLEEVENTFROMGRIDFIGHTBACKEND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B3CA0)

namespace RPG::GameCore {
namespace offsets {
struct CreateBattleEventFromGridFightBackend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24523u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackendID = 0x58u;
    static constexpr ::std::size_t kField_TriggerAllBlockedBECallbacks = 0x60u;
    static constexpr ::std::size_t kField_OnlyAllowHealBySelf = 0x61u;
    static constexpr ::std::size_t kField_TreatAsRoleWhenByCompareCharacterID = 0x62u;
    static constexpr ::std::size_t kField_TriggerRedBreakCallbacks = 0x63u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B3C80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B4300u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B3CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateBattleEventFromGridFightBackend_TypeDefinitionIndex = 24523u;
#pragma pack(push, 1)
class CreateBattleEventFromGridFightBackend : public ::RPG::GameCore::CreateBattleEvent {
public:
    ::RPG::GameCore::DynamicFloat* BackendID; // 0x58
    ::System::Boolean TriggerAllBlockedBECallbacks; // 0x60
    ::System::Boolean OnlyAllowHealBySelf; // 0x61
    ::System::Boolean TreatAsRoleWhenByCompareCharacterID; // 0x62
    ::System::Boolean TriggerRedBreakCallbacks; // 0x63
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLEEVENTFROMGRIDFIGHTBACKEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLEEVENTFROMGRIDFIGHTBACKEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEventFromGridFightBackend**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateBattleEventFromGridFightBackend** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLEEVENTFROMGRIDFIGHTBACKEND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEventFromGridFightBackend**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLEEVENTFROMGRIDFIGHTBACKEND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEventFromGridFightBackend*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateBattleEventFromGridFightBackend* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLEEVENTFROMGRIDFIGHTBACKEND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEventFromGridFightBackend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLEEVENTFROMGRIDFIGHTBACKEND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateBattleEventFromGridFightBackend) == 0x68, "CreateBattleEventFromGridFightBackend size mismatch");
static_assert(offsetof(CreateBattleEventFromGridFightBackend, BackendID) == 0x58, "CreateBattleEventFromGridFightBackend.BackendID offset mismatch");
static_assert(offsetof(CreateBattleEventFromGridFightBackend, TriggerAllBlockedBECallbacks) == 0x60, "CreateBattleEventFromGridFightBackend.TriggerAllBlockedBECallbacks offset mismatch");
static_assert(offsetof(CreateBattleEventFromGridFightBackend, OnlyAllowHealBySelf) == 0x61, "CreateBattleEventFromGridFightBackend.OnlyAllowHealBySelf offset mismatch");
static_assert(offsetof(CreateBattleEventFromGridFightBackend, TreatAsRoleWhenByCompareCharacterID) == 0x62, "CreateBattleEventFromGridFightBackend.TreatAsRoleWhenByCompareCharacterID offset mismatch");
static_assert(offsetof(CreateBattleEventFromGridFightBackend, TriggerRedBreakCallbacks) == 0x63, "CreateBattleEventFromGridFightBackend.TriggerRedBreakCallbacks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
