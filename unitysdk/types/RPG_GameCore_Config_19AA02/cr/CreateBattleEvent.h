#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_CREATEBATTLEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B3350)
#define RPG_GAMECORE_CREATEBATTLEEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B3180)
#define RPG_GAMECORE_CREATEBATTLEEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B3360)

namespace RPG::GameCore {
namespace offsets {
struct CreateBattleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24051u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventID = 0x18u;
    static constexpr ::std::size_t kField_PropertyFromTarget = 0x20u;
    static constexpr ::std::size_t kField_SpecifyCaster = 0x28u;
    static constexpr ::std::size_t kField_DynamicValues = 0x30u;
    static constexpr ::std::size_t kField_Team = 0x38u;
    static constexpr ::std::size_t kField_TotalDamageTeam = 0x3Cu;
    static constexpr ::std::size_t kField_OnBeforeCreateCallback = 0x40u;
    static constexpr ::std::size_t kField_OnBattleEventCreate = 0x48u;
    static constexpr ::std::size_t kField_IsDynamicPreload = 0x50u;
    static constexpr ::std::size_t kField_AllowDuplicate = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B3350u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B3180u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B3360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateBattleEvent_TypeDefinitionIndex = 24051u;
#pragma pack(push, 1)
class CreateBattleEvent : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* EventID; // 0x18
    ::RPG::GameCore::TargetEvaluator* PropertyFromTarget; // 0x20
    ::RPG::GameCore::TargetEvaluator* SpecifyCaster; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x30
    ::RPG::GameCore::TeamType Team; // 0x38
    ::RPG::GameCore::TeamType TotalDamageTeam; // 0x3C
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeCreateCallback; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBattleEventCreate; // 0x48
    ::System::Boolean IsDynamicPreload; // 0x50
    ::System::Boolean AllowDuplicate; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateBattleEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLEEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLEEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateBattleEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEBATTLEEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateBattleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEBATTLEEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateBattleEvent) == 0x58, "CreateBattleEvent size mismatch");
static_assert(offsetof(CreateBattleEvent, EventID) == 0x18, "CreateBattleEvent.EventID offset mismatch");
static_assert(offsetof(CreateBattleEvent, PropertyFromTarget) == 0x20, "CreateBattleEvent.PropertyFromTarget offset mismatch");
static_assert(offsetof(CreateBattleEvent, SpecifyCaster) == 0x28, "CreateBattleEvent.SpecifyCaster offset mismatch");
static_assert(offsetof(CreateBattleEvent, DynamicValues) == 0x30, "CreateBattleEvent.DynamicValues offset mismatch");
static_assert(offsetof(CreateBattleEvent, Team) == 0x38, "CreateBattleEvent.Team offset mismatch");
static_assert(offsetof(CreateBattleEvent, TotalDamageTeam) == 0x3C, "CreateBattleEvent.TotalDamageTeam offset mismatch");
static_assert(offsetof(CreateBattleEvent, OnBeforeCreateCallback) == 0x40, "CreateBattleEvent.OnBeforeCreateCallback offset mismatch");
static_assert(offsetof(CreateBattleEvent, OnBattleEventCreate) == 0x48, "CreateBattleEvent.OnBattleEventCreate offset mismatch");
static_assert(offsetof(CreateBattleEvent, IsDynamicPreload) == 0x50, "CreateBattleEvent.IsDynamicPreload offset mismatch");
static_assert(offsetof(CreateBattleEvent, AllowDuplicate) == 0x51, "CreateBattleEvent.AllowDuplicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
