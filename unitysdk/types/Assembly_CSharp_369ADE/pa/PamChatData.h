#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAMCHATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE79240)
#define RPG_CLIENT_PAMCHATDATA_UPDATEPAMCHATINFO_OFFSET UNITYSDK_OFFSET(0xEE79340)
#define RPG_CLIENT_PAMCHATDATA_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEE794A0)
#define RPG_CLIENT_PAMCHATDATA_ISOPEN_OFFSET UNITYSDK_OFFSET(0xEE794E0)
#define RPG_CLIENT_PAMCHATDATA_ISQUESTIONEROPEN_OFFSET UNITYSDK_OFFSET(0xEE797A0)
#define RPG_CLIENT_PAMCHATDATA_ISTODAYFIRSTLOGIN_OFFSET UNITYSDK_OFFSET(0xEE798B0)
#define RPG_CLIENT_PAMCHATDATA_SETTODAYFIRSTLOGIN_OFFSET UNITYSDK_OFFSET(0xEE79400)
#define RPG_CLIENT_PAMCHATDATA_ISGREETINGTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE798F0)
#define RPG_CLIENT_PAMCHATDATA_SETGREETINGTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE79930)
#define RPG_CLIENT_PAMCHATDATA_ADDHUDBUBBLETRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE79980)
#define RPG_CLIENT_PAMCHATDATA_HASOTHERHUBBUBBLETRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE79A90)
#define RPG_CLIENT_PAMCHATDATA_CLEARHUDBUBBLETRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE79B80)
#define RPG_CLIENT_PAMCHATDATA_INCREMENTTOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0xEE79BE0)
#define RPG_CLIENT_PAMCHATDATA_RESETTOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0xEE79C20)
#define RPG_CLIENT_PAMCHATDATA_SENDCHATQUESTPROGRESS_OFFSET UNITYSDK_OFFSET(0xEE79C70)
#define RPG_CLIENT_PAMCHATDATA_TAKECHATQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xEE7A000)
#define RPG_CLIENT_PAMCHATDATA_ISALLQUESTCLOSED_OFFSET UNITYSDK_OFFSET(0xEE7A0C0)
#define RPG_CLIENT_PAMCHATDATA_GETACTIVITYENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEE7A1E0)
#define RPG_CLIENT_PAMCHATDATA_ISFORBIDDATAFORTRAINING_OFFSET UNITYSDK_OFFSET(0xEE7A3A0)
#define RPG_CLIENT_PAMCHATDATA_SETFORBIDDATAFORTRAINING_OFFSET UNITYSDK_OFFSET(0xEE79450)
#define RPG_CLIENT_PAMCHATDATA_ADDFIRSTOBTAINAVATARID_OFFSET UNITYSDK_OFFSET(0xEE7A3E0)
#define RPG_CLIENT_PAMCHATDATA_CLEARFIRSTOBTAINAVATARIDS_OFFSET UNITYSDK_OFFSET(0xEE7A4F0)
#define RPG_CLIENT_PAMCHATDATA_HASFIRSTOBTAINAVATARID_OFFSET UNITYSDK_OFFSET(0xEE7A550)
#define RPG_CLIENT_PAMCHATDATA_ADDFINISHEDMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEE7A610)
#define RPG_CLIENT_PAMCHATDATA_HASFINISHEDMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEE7A720)
#define RPG_CLIENT_PAMCHATDATA_CLEARFINISHEDMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xEE7A7E0)
#define RPG_CLIENT_PAMCHATDATA_RESETALLGREETINGBUBBLETRIGGERED_OFFSET UNITYSDK_OFFSET(0xEE7A840)
#define RPG_CLIENT_PAMCHATDATA_GETPAMCHATREPORTREASONS_OFFSET UNITYSDK_OFFSET(0xEE7A9B0)
#define RPG_CLIENT_PAMCHATDATA_GETPAMCHATQUICKFUNCTION_OFFSET UNITYSDK_OFFSET(0xEE7AC10)
#define RPG_CLIENT_PAMCHATDATA_GETPAMCHATGREETINGS_OFFSET UNITYSDK_OFFSET(0xEE7AFA0)
#define RPG_CLIENT_PAMCHATDATA_GETQUESTIDS_OFFSET UNITYSDK_OFFSET(0xEE7B310)
#define RPG_CLIENT_PAMCHATDATA_INITPAMCHATQUICKFUNCTIONS_OFFSET UNITYSDK_OFFSET(0xEE7AD30)
#define RPG_CLIENT_PAMCHATDATA_INITPAMCHATGREETINGS_OFFSET UNITYSDK_OFFSET(0xEE7B000)
#define RPG_CLIENT_PAMCHATDATA_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xEE796B0)
#define RPG_CLIENT_PAMCHATDATA_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0xEE7B510)
#define RPG_CLIENT_PAMCHATDATA_SET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0xEE7B520)
#define RPG_CLIENT_PAMCHATDATA_GET_CHATREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xEE79EA0)
#define RPG_CLIENT_PAMCHATDATA_GET_QUESTIONQUEST_OFFSET UNITYSDK_OFFSET(0xEE79F50)
#define RPG_CLIENT_PAMCHATDATA_GET_CHATREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xEE7B530)
#define RPG_CLIENT_PAMCHATDATA_GET_QUESTIONQUESTID_OFFSET UNITYSDK_OFFSET(0xEE7B620)

namespace RPG::Client {
namespace offsets {
struct PamChatData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65900u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FirstObtainAvatarIDs = 0x10u;
    static constexpr ::std::size_t kField_m_PamChatQuickFunctions = 0x18u;
    static constexpr ::std::size_t kField_m_FinishedMainMissionIDs = 0x20u;
    static constexpr ::std::size_t kField_m_PamChatGreetings = 0x28u;
    static constexpr ::std::size_t kField_m_HudBubbleTriggeredIDs = 0x30u;
    static constexpr ::std::size_t kField_m_IsTodayFirstLogin = 0x38u;
    static constexpr ::std::size_t kField_m_IsGreetingTriggered = 0x39u;
    static constexpr ::std::size_t kField_m_IsDataReady = 0x3Au;
    static constexpr ::std::size_t kField_m_IsForbidDataForTraining = 0x3Bu;
    static constexpr ::std::size_t kField_m_TouchCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE79240u;
    static constexpr ::std::uintptr_t kRva_UpdatePamChatInfo = 0xEE79340u;
    static constexpr ::std::uintptr_t kRva_IsDataReady = 0xEE794A0u;
    static constexpr ::std::uintptr_t kRva_IsOpen = 0xEE794E0u;
    static constexpr ::std::uintptr_t kRva_IsQuestionerOpen = 0xEE797A0u;
    static constexpr ::std::uintptr_t kRva_IsTodayFirstLogin = 0xEE798B0u;
    static constexpr ::std::uintptr_t kRva_SetTodayFirstLogin = 0xEE79400u;
    static constexpr ::std::uintptr_t kRva_IsGreetingTriggered = 0xEE798F0u;
    static constexpr ::std::uintptr_t kRva_SetGreetingTriggered = 0xEE79930u;
    static constexpr ::std::uintptr_t kRva_AddHudBubbleTriggered = 0xEE79980u;
    static constexpr ::std::uintptr_t kRva_HasOtherHubBubbleTriggered = 0xEE79A90u;
    static constexpr ::std::uintptr_t kRva_ClearHudBubbleTriggered = 0xEE79B80u;
    static constexpr ::std::uintptr_t kRva_IncrementTouchCount = 0xEE79BE0u;
    static constexpr ::std::uintptr_t kRva_ResetTouchCount = 0xEE79C20u;
    static constexpr ::std::uintptr_t kRva_SendChatQuestProgress = 0xEE79C70u;
    static constexpr ::std::uintptr_t kRva_TakeChatQuestReward = 0xEE7A000u;
    static constexpr ::std::uintptr_t kRva_IsAllQuestClosed = 0xEE7A0C0u;
    static constexpr ::std::uintptr_t kRva_GetActivityEndTimeStamp = 0xEE7A1E0u;
    static constexpr ::std::uintptr_t kRva_IsForbidDataForTraining = 0xEE7A3A0u;
    static constexpr ::std::uintptr_t kRva_SetForbidDataForTraining = 0xEE79450u;
    static constexpr ::std::uintptr_t kRva_AddFirstObtainAvatarID = 0xEE7A3E0u;
    static constexpr ::std::uintptr_t kRva_ClearFirstObtainAvatarIDs = 0xEE7A4F0u;
    static constexpr ::std::uintptr_t kRva_HasFirstObtainAvatarID = 0xEE7A550u;
    static constexpr ::std::uintptr_t kRva_AddFinishedMainMissionID = 0xEE7A610u;
    static constexpr ::std::uintptr_t kRva_HasFinishedMainMissionID = 0xEE7A720u;
    static constexpr ::std::uintptr_t kRva_ClearFinishedMainMissionIDs = 0xEE7A7E0u;
    static constexpr ::std::uintptr_t kRva_ResetAllGreetingBubbleTriggered = 0xEE7A840u;
    static constexpr ::std::uintptr_t kRva_GetPamChatReportReasons = 0xEE7A9B0u;
    static constexpr ::std::uintptr_t kRva_GetPamChatQuickFunction = 0xEE7AC10u;
    static constexpr ::std::uintptr_t kRva_GetPamChatGreetings = 0xEE7AFA0u;
    static constexpr ::std::uintptr_t kRva_GetQuestIDs = 0xEE7B310u;
    static constexpr ::std::uintptr_t kRva_m_InitPamChatQuickFunctions = 0xEE7AD30u;
    static constexpr ::std::uintptr_t kRva_m_InitPamChatGreetings = 0xEE7B000u;
    static constexpr ::std::uintptr_t kRva_m_IsInSchedule = 0xEE796B0u;
    static constexpr ::std::uintptr_t kRva_get_TouchCount = 0xEE7B510u;
    static constexpr ::std::uintptr_t kRva_set_TouchCount = 0xEE7B520u;
    static constexpr ::std::uintptr_t kRva_get_ChatRewardQuest = 0xEE79EA0u;
    static constexpr ::std::uintptr_t kRva_get_QuestionQuest = 0xEE79F50u;
    static constexpr ::std::uintptr_t kRva_get_u_ChatRewardQuestID = 0xEE7B530u;
    static constexpr ::std::uintptr_t kRva_get_u_QuestionQuestID = 0xEE7B620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamChatData_TypeDefinitionIndex = 65900u;
#pragma pack(push, 1)
class PamChatData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::PamChatData__u_u_c_u_DisplayClass28_0;
    ::Il2CppList<::System::UInt32>* m_FirstObtainAvatarIDs; // 0x10
    ::Il2CppList<::EHFPIBGDAKP*>* m_PamChatQuickFunctions; // 0x18
    ::Il2CppList<::System::UInt32>* m_FinishedMainMissionIDs; // 0x20
    ::Il2CppList<::KJIOGEFIOCD*>* m_PamChatGreetings; // 0x28
    ::Il2CppList<::System::UInt32>* m_HudBubbleTriggeredIDs; // 0x30
    ::System::Boolean m_IsTodayFirstLogin; // 0x38
    ::System::Boolean m_IsGreetingTriggered; // 0x39
    ::System::Boolean m_IsDataReady; // 0x3A
    ::System::Boolean m_IsForbidDataForTraining; // 0x3B
    ::System::UInt32 m_TouchCount_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE79240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePamChatInfo = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdatePamChatInfo { static constexpr ::std::uintptr_t rva = 0xEE79340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePamChatInfo"; using Fn = Fn_UpdatePamChatInfo; };
    ::System::Void UpdatePamChatInfo(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_UPDATEPAMCHATINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_UPDATEPAMCHATINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEE794A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataReady"; using Fn = Fn_IsDataReady; };
    ::System::Boolean IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOpen { static constexpr ::std::uintptr_t rva = 0xEE794E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpen"; using Fn = Fn_IsOpen; };
    ::System::Boolean IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsQuestionerOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsQuestionerOpen { static constexpr ::std::uintptr_t rva = 0xEE797A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuestionerOpen"; using Fn = Fn_IsQuestionerOpen; };
    ::System::Boolean IsQuestionerOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ISQUESTIONEROPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ISQUESTIONEROPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTodayFirstLogin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTodayFirstLogin { static constexpr ::std::uintptr_t rva = 0xEE798B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTodayFirstLogin"; using Fn = Fn_IsTodayFirstLogin; };
    ::System::Boolean IsTodayFirstLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ISTODAYFIRSTLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ISTODAYFIRSTLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTodayFirstLogin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTodayFirstLogin { static constexpr ::std::uintptr_t rva = 0xEE79400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTodayFirstLogin"; using Fn = Fn_SetTodayFirstLogin; };
    ::System::Void SetTodayFirstLogin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_SETTODAYFIRSTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_SETTODAYFIRSTLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsGreetingTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGreetingTriggered { static constexpr ::std::uintptr_t rva = 0xEE798F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGreetingTriggered"; using Fn = Fn_IsGreetingTriggered; };
    ::System::Boolean IsGreetingTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ISGREETINGTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ISGREETINGTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGreetingTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGreetingTriggered { static constexpr ::std::uintptr_t rva = 0xEE79930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGreetingTriggered"; using Fn = Fn_SetGreetingTriggered; };
    ::System::Void SetGreetingTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_SETGREETINGTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_SETGREETINGTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddHudBubbleTriggered = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddHudBubbleTriggered { static constexpr ::std::uintptr_t rva = 0xEE79980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHudBubbleTriggered"; using Fn = Fn_AddHudBubbleTriggered; };
    ::System::Void AddHudBubbleTriggered(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ADDHUDBUBBLETRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ADDHUDBUBBLETRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasOtherHubBubbleTriggered = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasOtherHubBubbleTriggered { static constexpr ::std::uintptr_t rva = 0xEE79A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasOtherHubBubbleTriggered"; using Fn = Fn_HasOtherHubBubbleTriggered; };
    ::System::Boolean HasOtherHubBubbleTriggered(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_HASOTHERHUBBUBBLETRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_HASOTHERHUBBUBBLETRIGGERED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearHudBubbleTriggered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHudBubbleTriggered { static constexpr ::std::uintptr_t rva = 0xEE79B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHudBubbleTriggered"; using Fn = Fn_ClearHudBubbleTriggered; };
    ::System::Void ClearHudBubbleTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_CLEARHUDBUBBLETRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_CLEARHUDBUBBLETRIGGERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IncrementTouchCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncrementTouchCount { static constexpr ::std::uintptr_t rva = 0xEE79BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncrementTouchCount"; using Fn = Fn_IncrementTouchCount; };
    ::System::Void IncrementTouchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_INCREMENTTOUCHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_INCREMENTTOUCHCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTouchCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTouchCount { static constexpr ::std::uintptr_t rva = 0xEE79C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTouchCount"; using Fn = Fn_ResetTouchCount; };
    ::System::Void ResetTouchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_RESETTOUCHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_RESETTOUCHCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendChatQuestProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendChatQuestProgress { static constexpr ::std::uintptr_t rva = 0xEE79C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChatQuestProgress"; using Fn = Fn_SendChatQuestProgress; };
    ::System::Void SendChatQuestProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_SENDCHATQUESTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_SENDCHATQUESTPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeChatQuestReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeChatQuestReward { static constexpr ::std::uintptr_t rva = 0xEE7A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeChatQuestReward"; using Fn = Fn_TakeChatQuestReward; };
    ::System::Void TakeChatQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_TAKECHATQUESTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_TAKECHATQUESTREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllQuestClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllQuestClosed { static constexpr ::std::uintptr_t rva = 0xEE7A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllQuestClosed"; using Fn = Fn_IsAllQuestClosed; };
    ::System::Boolean IsAllQuestClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ISALLQUESTCLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ISALLQUESTCLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityEndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xEE7A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityEndTimeStamp"; using Fn = Fn_GetActivityEndTimeStamp; };
    ::System::UInt32 GetActivityEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GETACTIVITYENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GETACTIVITYENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsForbidDataForTraining = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsForbidDataForTraining { static constexpr ::std::uintptr_t rva = 0xEE7A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsForbidDataForTraining"; using Fn = Fn_IsForbidDataForTraining; };
    ::System::Boolean IsForbidDataForTraining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ISFORBIDDATAFORTRAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ISFORBIDDATAFORTRAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetForbidDataForTraining = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetForbidDataForTraining { static constexpr ::std::uintptr_t rva = 0xEE79450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForbidDataForTraining"; using Fn = Fn_SetForbidDataForTraining; };
    ::System::Void SetForbidDataForTraining(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_SETFORBIDDATAFORTRAINING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_SETFORBIDDATAFORTRAINING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFirstObtainAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddFirstObtainAvatarID { static constexpr ::std::uintptr_t rva = 0xEE7A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFirstObtainAvatarID"; using Fn = Fn_AddFirstObtainAvatarID; };
    ::System::Void AddFirstObtainAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ADDFIRSTOBTAINAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ADDFIRSTOBTAINAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearFirstObtainAvatarIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFirstObtainAvatarIDs { static constexpr ::std::uintptr_t rva = 0xEE7A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFirstObtainAvatarIDs"; using Fn = Fn_ClearFirstObtainAvatarIDs; };
    ::System::Void ClearFirstObtainAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_CLEARFIRSTOBTAINAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_CLEARFIRSTOBTAINAVATARIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasFirstObtainAvatarID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasFirstObtainAvatarID { static constexpr ::std::uintptr_t rva = 0xEE7A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFirstObtainAvatarID"; using Fn = Fn_HasFirstObtainAvatarID; };
    ::System::Boolean HasFirstObtainAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_HASFIRSTOBTAINAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_HASFIRSTOBTAINAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFinishedMainMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddFinishedMainMissionID { static constexpr ::std::uintptr_t rva = 0xEE7A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFinishedMainMissionID"; using Fn = Fn_AddFinishedMainMissionID; };
    ::System::Void AddFinishedMainMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ADDFINISHEDMAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ADDFINISHEDMAINMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasFinishedMainMissionID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasFinishedMainMissionID { static constexpr ::std::uintptr_t rva = 0xEE7A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFinishedMainMissionID"; using Fn = Fn_HasFinishedMainMissionID; };
    ::System::Boolean HasFinishedMainMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_HASFINISHEDMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_HASFINISHEDMAINMISSIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearFinishedMainMissionIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFinishedMainMissionIDs { static constexpr ::std::uintptr_t rva = 0xEE7A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFinishedMainMissionIDs"; using Fn = Fn_ClearFinishedMainMissionIDs; };
    ::System::Void ClearFinishedMainMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_CLEARFINISHEDMAINMISSIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_CLEARFINISHEDMAINMISSIONIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAllGreetingBubbleTriggered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAllGreetingBubbleTriggered { static constexpr ::std::uintptr_t rva = 0xEE7A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAllGreetingBubbleTriggered"; using Fn = Fn_ResetAllGreetingBubbleTriggered; };
    ::System::Void ResetAllGreetingBubbleTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_RESETALLGREETINGBUBBLETRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_RESETALLGREETINGBUBBLETRIGGERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPamChatReportReasons = ::Il2CppList<::RPG::Client::ChatReportReason*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPamChatReportReasons { static constexpr ::std::uintptr_t rva = 0xEE7A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPamChatReportReasons"; using Fn = Fn_GetPamChatReportReasons; };
    ::Il2CppList<::RPG::Client::ChatReportReason*>* GetPamChatReportReasons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GETPAMCHATREPORTREASONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChatReportReason*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GETPAMCHATREPORTREASONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPamChatQuickFunction = ::EHFPIBGDAKP* (*)(void*, ::RPG::Client::PamChatQuickFunctionType, const ::MethodInfo*);
    struct Hook_GetPamChatQuickFunction { static constexpr ::std::uintptr_t rva = 0xEE7AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPamChatQuickFunction"; using Fn = Fn_GetPamChatQuickFunction; };
    ::EHFPIBGDAKP* GetPamChatQuickFunction(::RPG::Client::PamChatQuickFunctionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GETPAMCHATQUICKFUNCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHFPIBGDAKP* (*)(void*, ::RPG::Client::PamChatQuickFunctionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GETPAMCHATQUICKFUNCTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPamChatGreetings = ::Il2CppList<::KJIOGEFIOCD*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPamChatGreetings { static constexpr ::std::uintptr_t rva = 0xEE7AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPamChatGreetings"; using Fn = Fn_GetPamChatGreetings; };
    ::Il2CppList<::KJIOGEFIOCD*>* GetPamChatGreetings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GETPAMCHATGREETINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KJIOGEFIOCD*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GETPAMCHATGREETINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuestIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuestIDs { static constexpr ::std::uintptr_t rva = 0xEE7B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestIDs"; using Fn = Fn_GetQuestIDs; };
    ::Il2CppList<::System::UInt32>* GetQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GETQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GETQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPamChatQuickFunctions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPamChatQuickFunctions { static constexpr ::std::uintptr_t rva = 0xEE7AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPamChatQuickFunctions"; using Fn = Fn_m_InitPamChatQuickFunctions; };
    ::System::Void m_InitPamChatQuickFunctions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_INITPAMCHATQUICKFUNCTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_INITPAMCHATQUICKFUNCTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPamChatGreetings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPamChatGreetings { static constexpr ::std::uintptr_t rva = 0xEE7B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPamChatGreetings"; using Fn = Fn_m_InitPamChatGreetings; };
    ::System::Void m_InitPamChatGreetings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_INITPAMCHATGREETINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_INITPAMCHATGREETINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInSchedule = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xEE796B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInSchedule"; using Fn = Fn_m_IsInSchedule; };
    ::System::Boolean m_IsInSchedule(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TouchCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TouchCount { static constexpr ::std::uintptr_t rva = 0xEE7B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TouchCount"; using Fn = Fn_get_TouchCount; };
    ::System::UInt32 get_TouchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GET_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GET_TOUCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TouchCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TouchCount { static constexpr ::std::uintptr_t rva = 0xEE7B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TouchCount"; using Fn = Fn_set_TouchCount; };
    ::System::Void set_TouchCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_SET_TOUCHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_SET_TOUCHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChatRewardQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatRewardQuest { static constexpr ::std::uintptr_t rva = 0xEE79EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatRewardQuest"; using Fn = Fn_get_ChatRewardQuest; };
    ::RPG::Client::QuestData* get_ChatRewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GET_CHATREWARDQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GET_CHATREWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestionQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestionQuest { static constexpr ::std::uintptr_t rva = 0xEE79F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestionQuest"; using Fn = Fn_get_QuestionQuest; };
    ::RPG::Client::QuestData* get_QuestionQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GET_QUESTIONQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GET_QUESTIONQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ChatRewardQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ChatRewardQuestID { static constexpr ::std::uintptr_t rva = 0xEE7B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ChatRewardQuestID"; using Fn = Fn_get_u_ChatRewardQuestID; };
    ::System::UInt32 get_u_ChatRewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GET_CHATREWARDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GET_CHATREWARDQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_QuestionQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_QuestionQuestID { static constexpr ::std::uintptr_t rva = 0xEE7B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__QuestionQuestID"; using Fn = Fn_get_u_QuestionQuestID; };
    ::System::UInt32 get_u_QuestionQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATDATA_GET_QUESTIONQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATDATA_GET_QUESTIONQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamChatData) == 0x40, "PamChatData size mismatch");
static_assert(offsetof(PamChatData, m_FirstObtainAvatarIDs) == 0x10, "PamChatData.m_FirstObtainAvatarIDs offset mismatch");
static_assert(offsetof(PamChatData, m_PamChatQuickFunctions) == 0x18, "PamChatData.m_PamChatQuickFunctions offset mismatch");
static_assert(offsetof(PamChatData, m_FinishedMainMissionIDs) == 0x20, "PamChatData.m_FinishedMainMissionIDs offset mismatch");
static_assert(offsetof(PamChatData, m_PamChatGreetings) == 0x28, "PamChatData.m_PamChatGreetings offset mismatch");
static_assert(offsetof(PamChatData, m_HudBubbleTriggeredIDs) == 0x30, "PamChatData.m_HudBubbleTriggeredIDs offset mismatch");
static_assert(offsetof(PamChatData, m_IsTodayFirstLogin) == 0x38, "PamChatData.m_IsTodayFirstLogin offset mismatch");
static_assert(offsetof(PamChatData, m_IsGreetingTriggered) == 0x39, "PamChatData.m_IsGreetingTriggered offset mismatch");
static_assert(offsetof(PamChatData, m_IsDataReady) == 0x3A, "PamChatData.m_IsDataReady offset mismatch");
static_assert(offsetof(PamChatData, m_IsForbidDataForTraining) == 0x3B, "PamChatData.m_IsForbidDataForTraining offset mismatch");
static_assert(offsetof(PamChatData, m_TouchCount_k_u_BackingField) == 0x3C, "PamChatData.m_TouchCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
