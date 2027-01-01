#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9C740)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xDE9C750)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDE9CB60)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDE9CD30)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ONSYNCDATA_OFFSET UNITYSDK_OFFSET(0xDE9CE80)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ONSYNCTAKENDAYS_OFFSET UNITYSDK_OFFSET(0xDE9CEC0)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xDE9CF10)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDE9CFF0)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_REWARDIDLIST_OFFSET UNITYSDK_OFFSET(0xDE9D040)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_REWARDSTATUSES_OFFSET UNITYSDK_OFFSET(0xDE9D0C0)
#define RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_LOGINDAYS_OFFSET UNITYSDK_OFFSET(0xDE9D130)

namespace RPG::Client {
namespace offsets {
struct DailyLoginRewardActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64183u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoginData = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE9C740u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xDE9C750u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xDE9CB60u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xDE9CD30u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_OnSyncData = 0xDE9CE80u;
    static constexpr int kSlot_OnSyncData = 53;
    static constexpr ::std::uintptr_t kRva_OnSyncTakenDays = 0xDE9CEC0u;
    static constexpr int kSlot_OnSyncTakenDays = 54;
    static constexpr ::std::uintptr_t kRva_UpdateFullCompleteStatus = 0xDE9CF10u;
    static constexpr int kSlot_UpdateFullCompleteStatus = 22;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDE9CFF0u;
    static constexpr ::std::uintptr_t kRva_get_RewardIDList = 0xDE9D040u;
    static constexpr ::std::uintptr_t kRva_get_RewardStatuses = 0xDE9D0C0u;
    static constexpr ::std::uintptr_t kRva_get_LoginDays = 0xDE9D130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DailyLoginRewardActivityData_TypeDefinitionIndex = 64183u;
#pragma pack(push, 1)
class DailyLoginRewardActivityData : public ::RPG::Client::ActivityPanelData {
public:
    using u_u_c = ::RPG::Client::DailyLoginRewardActivityData__u_u_c;
    ::RPG::Client::ActivityLoginData* m_LoginData; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE9C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xDE9C750u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xDE9CB60u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xDE9CD30u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_OnSyncData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSyncData { static constexpr ::std::uintptr_t rva = 0xDE9CE80u; static constexpr int slot = 53; static constexpr ::std::string_view name = "OnSyncData"; using Fn = Fn_OnSyncData; };
    ::System::Void OnSyncData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ONSYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ONSYNCDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSyncData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_OnSyncTakenDays = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSyncTakenDays { static constexpr ::std::uintptr_t rva = 0xDE9CEC0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "OnSyncTakenDays"; using Fn = Fn_OnSyncTakenDays; };
    ::System::Void OnSyncTakenDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ONSYNCTAKENDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_ONSYNCTAKENDAYS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSyncTakenDays() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_UpdateFullCompleteStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFullCompleteStatus { static constexpr ::std::uintptr_t rva = 0xDE9CF10u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateFullCompleteStatus"; using Fn = Fn_UpdateFullCompleteStatus; };
    ::System::Void UpdateFullCompleteStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_UPDATEFULLCOMPLETESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateFullCompleteStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDE9CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIDList { static constexpr ::std::uintptr_t rva = 0xDE9D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIDList"; using Fn = Fn_get_RewardIDList; };
    ::Il2CppArray<::System::UInt32>* get_RewardIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_REWARDIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_REWARDIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardStatuses = ::Il2CppArray<::RPG::Client::ActivityLoginData__RewardStatus>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardStatuses { static constexpr ::std::uintptr_t rva = 0xDE9D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardStatuses"; using Fn = Fn_get_RewardStatuses; };
    ::Il2CppArray<::RPG::Client::ActivityLoginData__RewardStatus>* get_RewardStatuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_REWARDSTATUSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ActivityLoginData__RewardStatus>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_REWARDSTATUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoginDays = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoginDays { static constexpr ::std::uintptr_t rva = 0xDE9D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoginDays"; using Fn = Fn_get_LoginDays; };
    ::System::UInt32 get_LoginDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_LOGINDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DAILYLOGINREWARDACTIVITYDATA_GET_LOGINDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DailyLoginRewardActivityData) == 0xA8, "DailyLoginRewardActivityData size mismatch");
static_assert(offsetof(DailyLoginRewardActivityData, m_LoginData) == 0xA0, "DailyLoginRewardActivityData.m_LoginData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
