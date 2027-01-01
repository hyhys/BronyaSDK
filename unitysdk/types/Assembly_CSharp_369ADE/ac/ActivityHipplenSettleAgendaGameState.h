#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD644FD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xD644F80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xD645BA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD645CB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_GETOLDSTATUSVALUE_OFFSET UNITYSDK_OFFSET(0xD645D00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_GET_GIFTLIST_OFFSET UNITYSDK_OFFSET(0xD645DA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_SET_GIFTLIST_OFFSET UNITYSDK_OFFSET(0xD645DB0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenSettleAgendaGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79094u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatusData = 0x10u;
    static constexpr ::std::size_t kField_m_GiftList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_TraitList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD644FD0u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xD644F80u;
    static constexpr int kSlot_get_StateType = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 0xD645BA0u;
    static constexpr int kSlot_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = 0xD645CB0u;
    static constexpr int kSlot_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = 6;
    static constexpr ::std::uintptr_t kRva_GetOldStatusValue = 0xD645D00u;
    static constexpr ::std::uintptr_t kRva_get_GiftList = 0xD645DA0u;
    static constexpr ::std::uintptr_t kRva_set_GiftList = 0xD645DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenSettleAgendaGameState_TypeDefinitionIndex = 79094u;
#pragma pack(push, 1)
class ActivityHipplenSettleAgendaGameState : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityHipplen::ActivityHipplenSettleAgendaGameState__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenSettleAgendaGameState__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::ActivityHipplen::ActivityHipplenStatusData* StatusData; // 0x10
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* m_GiftList_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* TraitList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDECOFOGIGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD644FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDECOFOGIGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDECOFOGIGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xD644F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType CallVirtual_get_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter { static constexpr ::std::uintptr_t rva = 0xD645BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnEnter"; using Fn = Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter; };
    ::System::Void RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish { static constexpr ::std::uintptr_t rva = 0xD645CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnFinish"; using Fn = Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish; };
    ::System::Void RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetOldStatusValue = ::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*);
    struct Hook_GetOldStatusValue { static constexpr ::std::uintptr_t rva = 0xD645D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOldStatusValue"; using Fn = Fn_GetOldStatusValue; };
    ::System::Int32 GetOldStatusValue(::RPG::GameCore::HipplenStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_GETOLDSTATUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::HipplenStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_GETOLDSTATUSVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GiftList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftList { static constexpr ::std::uintptr_t rva = 0xD645DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftList"; using Fn = Fn_get_GiftList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* get_GiftList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_GET_GIFTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_GET_GIFTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GiftList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>*, const ::MethodInfo*);
    struct Hook_set_GiftList { static constexpr ::std::uintptr_t rva = 0xD645DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GiftList"; using Fn = Fn_set_GiftList; };
    ::System::Void set_GiftList(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_SET_GIFTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenGiftData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENSETTLEAGENDAGAMESTATE_SET_GIFTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenSettleAgendaGameState) == 0x28, "ActivityHipplenSettleAgendaGameState size mismatch");
static_assert(offsetof(ActivityHipplenSettleAgendaGameState, StatusData) == 0x10, "ActivityHipplenSettleAgendaGameState.StatusData offset mismatch");
static_assert(offsetof(ActivityHipplenSettleAgendaGameState, m_GiftList_k_u_BackingField) == 0x18, "ActivityHipplenSettleAgendaGameState.m_GiftList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenSettleAgendaGameState, TraitList) == 0x20, "ActivityHipplenSettleAgendaGameState.TraitList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
