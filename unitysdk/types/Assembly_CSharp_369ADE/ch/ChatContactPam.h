#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChatContactData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChatContactPam__ChatState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChatContactPam__Mode.h"

#define RPG_CLIENT_CHATCONTACTPAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDC77450)
#define RPG_CLIENT_CHATCONTACTPAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDC77570)
#define RPG_CLIENT_CHATCONTACTPAM_LLMROLEIDTOMODE_OFFSET UNITYSDK_OFFSET(0xDC775F0)
#define RPG_CLIENT_CHATCONTACTPAM_GETLLMCHATROLETYPE_OFFSET UNITYSDK_OFFSET(0xDC77640)
#define RPG_CLIENT_CHATCONTACTPAM_SETSERVERPROXY_OFFSET UNITYSDK_OFFSET(0xDC77690)
#define RPG_CLIENT_CHATCONTACTPAM_GETSERVERPROXY_OFFSET UNITYSDK_OFFSET(0xDC776E0)
#define RPG_CLIENT_CHATCONTACTPAM_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xDC77720)
#define RPG_CLIENT_CHATCONTACTPAM_MARKHISTORYINITIALIZED_OFFSET UNITYSDK_OFFSET(0xDC77900)
#define RPG_CLIENT_CHATCONTACTPAM_RESTORELATESTRESPONSE_OFFSET UNITYSDK_OFFSET(0xDC77940)
#define RPG_CLIENT_CHATCONTACTPAM_RESETCHATSTATE_OFFSET UNITYSDK_OFFSET(0xDC778B0)
#define RPG_CLIENT_CHATCONTACTPAM_ONRESPONSEFAILED_OFFSET UNITYSDK_OFFSET(0xDC783E0)
#define RPG_CLIENT_CHATCONTACTPAM_CREATENEWCHAT_OFFSET UNITYSDK_OFFSET(0xDC78440)
#define RPG_CLIENT_CHATCONTACTPAM_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC785F0)
#define RPG_CLIENT_CHATCONTACTPAM_SENDFUNCTIONMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC78DE0)
#define RPG_CLIENT_CHATCONTACTPAM_SENDTOUCHMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC78E80)
#define RPG_CLIENT_CHATCONTACTPAM_ONCLEARMESSAGES_OFFSET UNITYSDK_OFFSET(0xDC78F30)
#define RPG_CLIENT_CHATCONTACTPAM_ONSYNCHISTORY_OFFSET UNITYSDK_OFFSET(0xDC78FE0)
#define RPG_CLIENT_CHATCONTACTPAM_SENDSUGGESTIONMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC790F0)
#define RPG_CLIENT_CHATCONTACTPAM_REQUESTGREETING_OFFSET UNITYSDK_OFFSET(0xDC78580)
#define RPG_CLIENT_CHATCONTACTPAM_REQUESTHISTORY_OFFSET UNITYSDK_OFFSET(0xDC793B0)
#define RPG_CLIENT_CHATCONTACTPAM_REQUESTREGENERATE_OFFSET UNITYSDK_OFFSET(0xDC79480)
#define RPG_CLIENT_CHATCONTACTPAM_REQUESTFEEDBACK_OFFSET UNITYSDK_OFFSET(0xDC796A0)
#define RPG_CLIENT_CHATCONTACTPAM_ONLLMCHATEVENT_OFFSET UNITYSDK_OFFSET(0xDC780C0)
#define RPG_CLIENT_CHATCONTACTPAM_ONSUGGESTIONSRECEIVED_OFFSET UNITYSDK_OFFSET(0xDC7A260)
#define RPG_CLIENT_CHATCONTACTPAM_ONSENDMESSAGESUCCESS_OFFSET UNITYSDK_OFFSET(0xDC7A5C0)
#define RPG_CLIENT_CHATCONTACTPAM_SETFEEDBACK_OFFSET UNITYSDK_OFFSET(0xDC7A610)
#define RPG_CLIENT_CHATCONTACTPAM_GETRESPONSEID_OFFSET UNITYSDK_OFFSET(0xDC7A880)
#define RPG_CLIENT_CHATCONTACTPAM_TRYREQUESTHELPERGREETING_OFFSET UNITYSDK_OFFSET(0xDC79150)
#define RPG_CLIENT_CHATCONTACTPAM_TRYREQUESTQUESTIONERGREETING_OFFSET UNITYSDK_OFFSET(0xDC79290)
#define RPG_CLIENT_CHATCONTACTPAM_REQUESTGENERATESUGGESTIONS_OFFSET UNITYSDK_OFFSET(0xDC79E40)
#define RPG_CLIENT_CHATCONTACTPAM_UPDATERESPONSEID_OFFSET UNITYSDK_OFFSET(0xDC79780)
#define RPG_CLIENT_CHATCONTACTPAM_RESETALL_OFFSET UNITYSDK_OFFSET(0xDC777B0)
#define RPG_CLIENT_CHATCONTACTPAM_ISRESPONSEUPTODATE_OFFSET UNITYSDK_OFFSET(0xDC77FF0)
#define RPG_CLIENT_CHATCONTACTPAM_CLEARRESPONSEID_OFFSET UNITYSDK_OFFSET(0xDC7A8C0)
#define RPG_CLIENT_CHATCONTACTPAM_RECORDCOMPLETEDRESPONSEID_OFFSET UNITYSDK_OFFSET(0xDC7A570)
#define RPG_CLIENT_CHATCONTACTPAM_RECORDLASTCOMPLETEDMESSAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDC79090)
#define RPG_CLIENT_CHATCONTACTPAM_RESETLASTCOMPLETEDMESSAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDC78F90)
#define RPG_CLIENT_CHATCONTACTPAM_HASPREVIOUSSENDBLOCK_OFFSET UNITYSDK_OFFSET(0xDC7A520)
#define RPG_CLIENT_CHATCONTACTPAM_CLEARPREVIOUSSENDBLOCK_OFFSET UNITYSDK_OFFSET(0xDC78070)
#define RPG_CLIENT_CHATCONTACTPAM_APPENDTYPINGMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC79860)
#define RPG_CLIENT_CHATCONTACTPAM_APPENDSUGGESTIONSTOLASTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7A3A0)
#define RPG_CLIENT_CHATCONTACTPAM_APPENDFEEDBACKBLOCKTOLASTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7A0D0)
#define RPG_CLIENT_CHATCONTACTPAM_APPENDFAILEDMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC79F10)
#define RPG_CLIENT_CHATCONTACTPAM_REMOVETYPINGMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC799A0)
#define RPG_CLIENT_CHATCONTACTPAM_LASTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7A7B0)
#define RPG_CLIENT_CHATCONTACTPAM_REMOVEINCOMPLETEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDC77F70)
#define RPG_CLIENT_CHATCONTACTPAM_RECALLPAMMESSAGES_OFFSET UNITYSDK_OFFSET(0xDC79510)
#define RPG_CLIENT_CHATCONTACTPAM_RESETPAMTOUCHIFNEEDED_OFFSET UNITYSDK_OFFSET(0xDC787B0)
#define RPG_CLIENT_CHATCONTACTPAM_SENDPREVIOUSMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC79640)
#define RPG_CLIENT_CHATCONTACTPAM_DOSENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC78840)
#define RPG_CLIENT_CHATCONTACTPAM_RECORDSENDMESSAGEDATA_OFFSET UNITYSDK_OFFSET(0xDC78D40)
#define RPG_CLIENT_CHATCONTACTPAM_TRYRESPONSEFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0xDC79C30)
#define RPG_CLIENT_CHATCONTACTPAM_UPDATECHATQUESTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDC78760)
#define RPG_CLIENT_CHATCONTACTPAM_GETAIPAMQUICKFUNCTIONTYPE_OFFSET UNITYSDK_OFFSET(0xDC7AC90)
#define RPG_CLIENT_CHATCONTACTPAM_GET_ISWAITINGFORRESPONSE_OFFSET UNITYSDK_OFFSET(0xDC7ACE0)
#define RPG_CLIENT_CHATCONTACTPAM_GET_ISLLMENABLED_OFFSET UNITYSDK_OFFSET(0xDC7AC00)
#define RPG_CLIENT_CHATCONTACTPAM_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xDC7AD30)
#define RPG_CLIENT_CHATCONTACTPAM_GET_CANVIEWHISTORY_OFFSET UNITYSDK_OFFSET(0xDC7AE10)

namespace RPG::Client {
namespace offsets {
struct ChatContactPam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65837u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentResponseID = 0x28u;
    static constexpr ::std::size_t kField_m_ServerProxy = 0x30u;
    static constexpr ::std::size_t kField_m_PamChat = 0x38u;
    static constexpr ::std::size_t kField_m_FunctionCallService = 0x40u;
    static constexpr ::std::size_t kField_m_CompletedResponseID = 0x48u;
    static constexpr ::std::size_t kField_m_PamChatGreetingService = 0x50u;
    static constexpr ::std::size_t kField_m_PreviousSendBlock = 0x58u;
    static constexpr ::std::size_t kField_m_SyncedHistoryPage = 0x60u;
    static constexpr ::std::size_t kField_m_PamMode = 0x64u;
    static constexpr ::std::size_t kField_m_LastCompletedMessageIndex = 0x68u;
    static constexpr ::std::size_t kField_m_ChatState = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC77450u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC77570u;
    static constexpr ::std::uintptr_t kRva_LLMRoleIDToMode = 0xDC775F0u;
    static constexpr ::std::uintptr_t kRva_GetLLMChatRoleType = 0xDC77640u;
    static constexpr ::std::uintptr_t kRva_SetServerProxy = 0xDC77690u;
    static constexpr ::std::uintptr_t kRva_GetServerProxy = 0xDC776E0u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xDC77720u;
    static constexpr ::std::uintptr_t kRva_MarkHistoryInitialized = 0xDC77900u;
    static constexpr ::std::uintptr_t kRva_RestoreLatestResponse = 0xDC77940u;
    static constexpr ::std::uintptr_t kRva_ResetChatState = 0xDC778B0u;
    static constexpr ::std::uintptr_t kRva_OnResponseFailed = 0xDC783E0u;
    static constexpr ::std::uintptr_t kRva_CreateNewChat = 0xDC78440u;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0xDC785F0u;
    static constexpr int kSlot_SendMessage_ = 6;
    static constexpr ::std::uintptr_t kRva_SendFunctionMessage = 0xDC78DE0u;
    static constexpr ::std::uintptr_t kRva_SendTouchMessage = 0xDC78E80u;
    static constexpr ::std::uintptr_t kRva_m_OnClearMessages = 0xDC78F30u;
    static constexpr int kSlot_m_OnClearMessages = 5;
    static constexpr ::std::uintptr_t kRva_m_OnSyncHistory = 0xDC78FE0u;
    static constexpr int kSlot_m_OnSyncHistory = 4;
    static constexpr ::std::uintptr_t kRva_SendSuggestionMessage = 0xDC790F0u;
    static constexpr ::std::uintptr_t kRva_RequestGreeting = 0xDC78580u;
    static constexpr ::std::uintptr_t kRva_RequestHistory = 0xDC793B0u;
    static constexpr int kSlot_RequestHistory = 7;
    static constexpr ::std::uintptr_t kRva_RequestRegenerate = 0xDC79480u;
    static constexpr ::std::uintptr_t kRva_RequestFeedback = 0xDC796A0u;
    static constexpr ::std::uintptr_t kRva_OnLLMChatEvent = 0xDC780C0u;
    static constexpr ::std::uintptr_t kRva_OnSuggestionsReceived = 0xDC7A260u;
    static constexpr ::std::uintptr_t kRva_OnSendMessageSuccess = 0xDC7A5C0u;
    static constexpr ::std::uintptr_t kRva_SetFeedback = 0xDC7A610u;
    static constexpr ::std::uintptr_t kRva_GetResponseID = 0xDC7A880u;
    static constexpr ::std::uintptr_t kRva_m_TryRequestHelperGreeting = 0xDC79150u;
    static constexpr ::std::uintptr_t kRva_m_TryRequestQuestionerGreeting = 0xDC79290u;
    static constexpr ::std::uintptr_t kRva_m_RequestGenerateSuggestions = 0xDC79E40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateResponseID = 0xDC79780u;
    static constexpr ::std::uintptr_t kRva_m_ResetAll = 0xDC777B0u;
    static constexpr ::std::uintptr_t kRva_m_IsResponseUpToDate = 0xDC77FF0u;
    static constexpr ::std::uintptr_t kRva_m_ClearResponseID = 0xDC7A8C0u;
    static constexpr ::std::uintptr_t kRva_m_RecordCompletedResponseID = 0xDC7A570u;
    static constexpr ::std::uintptr_t kRva_m_RecordLastCompletedMessageIndex = 0xDC79090u;
    static constexpr ::std::uintptr_t kRva_m_ResetLastCompletedMessageIndex = 0xDC78F90u;
    static constexpr ::std::uintptr_t kRva_m_HasPreviousSendBlock = 0xDC7A520u;
    static constexpr ::std::uintptr_t kRva_m_ClearPreviousSendBlock = 0xDC78070u;
    static constexpr ::std::uintptr_t kRva_m_AppendTypingMessage = 0xDC79860u;
    static constexpr ::std::uintptr_t kRva_m_AppendSuggestionsToLastMessage = 0xDC7A3A0u;
    static constexpr ::std::uintptr_t kRva_m_AppendFeedbackBlockToLastMessage = 0xDC7A0D0u;
    static constexpr ::std::uintptr_t kRva_m_AppendFailedMessage = 0xDC79F10u;
    static constexpr ::std::uintptr_t kRva_m_RemoveTypingMessage = 0xDC799A0u;
    static constexpr ::std::uintptr_t kRva_m_LastMessage = 0xDC7A7B0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveIncompleteMessages = 0xDC77F70u;
    static constexpr ::std::uintptr_t kRva_m_RecallPamMessages = 0xDC79510u;
    static constexpr ::std::uintptr_t kRva_m_ResetPamTouchIfNeeded = 0xDC787B0u;
    static constexpr ::std::uintptr_t kRva_m_SendPreviousMessage = 0xDC79640u;
    static constexpr ::std::uintptr_t kRva_m_DoSendMessage = 0xDC78840u;
    static constexpr ::std::uintptr_t kRva_m_RecordSendMessageData = 0xDC78D40u;
    static constexpr ::std::uintptr_t kRva_m_TryResponseFunctionCall = 0xDC79C30u;
    static constexpr ::std::uintptr_t kRva_m_UpdateChatQuestProgress = 0xDC78760u;
    static constexpr ::std::uintptr_t kRva_GetAiPamQuickFunctionType = 0xDC7AC90u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingForResponse = 0xDC7ACE0u;
    static constexpr ::std::uintptr_t kRva_get_IsLLMEnabled = 0xDC7AC00u;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xDC7AD30u;
    static constexpr ::std::uintptr_t kRva_get_CanViewHistory = 0xDC7AE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatContactPam_TypeDefinitionIndex = 65837u;
#pragma pack(push, 1)
class ChatContactPam : public ::RPG::Client::ChatContactData {
public:
    using Mode = ::RPG::Client::ChatContactPam__Mode;
    using SendBlockData = ::RPG::Client::ChatContactPam__SendBlockData;
    using ChatState = ::RPG::Client::ChatContactPam__ChatState;
    ::System::String* m_CurrentResponseID; // 0x28
    ::AOHCPPHPOLK* m_ServerProxy; // 0x30
    ::RPG::Client::PamChatData* m_PamChat; // 0x38
    ::ECPFGHMMBBK* m_FunctionCallService; // 0x40
    ::System::String* m_CompletedResponseID; // 0x48
    ::HILNADIJDAJ* m_PamChatGreetingService; // 0x50
    ::RPG::Client::ChatContactPam__SendBlockData* m_PreviousSendBlock; // 0x58
    ::System::Int32 m_SyncedHistoryPage; // 0x60
    ::RPG::Client::ChatContactPam__Mode m_PamMode; // 0x64
    ::System::Int32 m_LastCompletedMessageIndex; // 0x68
    ::RPG::Client::ChatContactPam__ChatState m_ChatState; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChatContactPam__Mode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC77450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChatContactPam__Mode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatContactPam__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChatContactPam* (*)(::RPG::Client::PamChatData*, ::RPG::Client::ChatContactPam__Mode, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC77570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChatContactPam* Create(::RPG::Client::PamChatData* a1, ::RPG::Client::ChatContactPam__Mode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactPam* (*)(::RPG::Client::PamChatData*, ::RPG::Client::ChatContactPam__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LLMRoleIDToMode = ::RPG::Client::ChatContactPam__Mode (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LLMRoleIDToMode { static constexpr ::std::uintptr_t rva = 0xDC775F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMRoleIDToMode"; using Fn = Fn_LLMRoleIDToMode; };
    static ::RPG::Client::ChatContactPam__Mode LLMRoleIDToMode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_LLMROLEIDTOMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactPam__Mode (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_LLMROLEIDTOMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLLMChatRoleType = ::FKNKNLGMACL (*)(void*, const ::MethodInfo*);
    struct Hook_GetLLMChatRoleType { static constexpr ::std::uintptr_t rva = 0xDC77640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLLMChatRoleType"; using Fn = Fn_GetLLMChatRoleType; };
    ::FKNKNLGMACL GetLLMChatRoleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_GETLLMCHATROLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKNKNLGMACL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_GETLLMCHATROLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetServerProxy = ::System::Void (*)(void*, ::AOHCPPHPOLK*, const ::MethodInfo*);
    struct Hook_SetServerProxy { static constexpr ::std::uintptr_t rva = 0xDC77690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServerProxy"; using Fn = Fn_SetServerProxy; };
    ::System::Void SetServerProxy(::AOHCPPHPOLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_SETSERVERPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOHCPPHPOLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_SETSERVERPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetServerProxy = ::AOHCPPHPOLK* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerProxy { static constexpr ::std::uintptr_t rva = 0xDC776E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerProxy"; using Fn = Fn_GetServerProxy; };
    ::AOHCPPHPOLK* GetServerProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_GETSERVERPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOHCPPHPOLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_GETSERVERPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xDC77720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHistoryInitialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHistoryInitialized { static constexpr ::std::uintptr_t rva = 0xDC77900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHistoryInitialized"; using Fn = Fn_MarkHistoryInitialized; };
    ::System::Void MarkHistoryInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_MARKHISTORYINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_MARKHISTORYINITIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestoreLatestResponse = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RestoreLatestResponse { static constexpr ::std::uintptr_t rva = 0xDC77940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreLatestResponse"; using Fn = Fn_RestoreLatestResponse; };
    ::System::Void RestoreLatestResponse(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_RESTORELATESTRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_RESTORELATESTRESPONSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetChatState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetChatState { static constexpr ::std::uintptr_t rva = 0xDC778B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetChatState"; using Fn = Fn_ResetChatState; };
    ::System::Void ResetChatState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_RESETCHATSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_RESETCHATSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnResponseFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnResponseFailed { static constexpr ::std::uintptr_t rva = 0xDC783E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnResponseFailed"; using Fn = Fn_OnResponseFailed; };
    ::System::Void OnResponseFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_ONRESPONSEFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_ONRESPONSEFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateNewChat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateNewChat { static constexpr ::std::uintptr_t rva = 0xDC78440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewChat"; using Fn = Fn_CreateNewChat; };
    ::System::Void CreateNewChat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_CREATENEWCHAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_CREATENEWCHAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendMessage_ = ::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0xDC785F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    ::System::Void SendMessage_(::RPG::Client::MessageContentBlock__BlockType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SendMessage_(::RPG::Client::MessageContentBlock__BlockType a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_SendFunctionMessage = ::System::Void (*)(void*, ::RPG::Client::PamChatQuickFunctionType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendFunctionMessage { static constexpr ::std::uintptr_t rva = 0xDC78DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFunctionMessage"; using Fn = Fn_SendFunctionMessage; };
    ::System::Void SendFunctionMessage(::RPG::Client::PamChatQuickFunctionType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_SENDFUNCTIONMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PamChatQuickFunctionType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_SENDFUNCTIONMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendTouchMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendTouchMessage { static constexpr ::std::uintptr_t rva = 0xDC78E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTouchMessage"; using Fn = Fn_SendTouchMessage; };
    ::System::Void SendTouchMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_SENDTOUCHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_SENDTOUCHMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClearMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClearMessages { static constexpr ::std::uintptr_t rva = 0xDC78F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnClearMessages"; using Fn = Fn_m_OnClearMessages; };
    ::System::Void m_OnClearMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_ONCLEARMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_ONCLEARMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnClearMessages() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnSyncHistory = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnSyncHistory { static constexpr ::std::uintptr_t rva = 0xDC78FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnSyncHistory"; using Fn = Fn_m_OnSyncHistory; };
    ::System::Void m_OnSyncHistory(::Il2CppList<::RPG::Client::ChatMessageData*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_ONSYNCHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_ONSYNCHISTORY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSyncHistory(::Il2CppList<::RPG::Client::ChatMessageData*>* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_SendSuggestionMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendSuggestionMessage { static constexpr ::std::uintptr_t rva = 0xDC790F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSuggestionMessage"; using Fn = Fn_SendSuggestionMessage; };
    ::System::Void SendSuggestionMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_SENDSUGGESTIONMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_SENDSUGGESTIONMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestGreeting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestGreeting { static constexpr ::std::uintptr_t rva = 0xDC78580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGreeting"; using Fn = Fn_RequestGreeting; };
    ::System::Void RequestGreeting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_REQUESTGREETING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_REQUESTGREETING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestHistory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestHistory { static constexpr ::std::uintptr_t rva = 0xDC793B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RequestHistory"; using Fn = Fn_RequestHistory; };
    ::System::Void RequestHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_REQUESTHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_REQUESTHISTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestHistory() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RequestRegenerate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestRegenerate { static constexpr ::std::uintptr_t rva = 0xDC79480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRegenerate"; using Fn = Fn_RequestRegenerate; };
    ::System::Void RequestRegenerate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_REQUESTREGENERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_REQUESTREGENERATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestFeedback = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RequestFeedback { static constexpr ::std::uintptr_t rva = 0xDC796A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestFeedback"; using Fn = Fn_RequestFeedback; };
    ::System::Void RequestFeedback(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_REQUESTFEEDBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_REQUESTFEEDBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLLMChatEvent = ::System::Void (*)(void*, ::FAIFDBLLGKK*, const ::MethodInfo*);
    struct Hook_OnLLMChatEvent { static constexpr ::std::uintptr_t rva = 0xDC780C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLLMChatEvent"; using Fn = Fn_OnLLMChatEvent; };
    ::System::Void OnLLMChatEvent(::FAIFDBLLGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_ONLLMCHATEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAIFDBLLGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_ONLLMCHATEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSuggestionsReceived = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_OnSuggestionsReceived { static constexpr ::std::uintptr_t rva = 0xDC7A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSuggestionsReceived"; using Fn = Fn_OnSuggestionsReceived; };
    ::System::Void OnSuggestionsReceived(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_ONSUGGESTIONSRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_ONSUGGESTIONSRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSendMessageSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSendMessageSuccess { static constexpr ::std::uintptr_t rva = 0xDC7A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSendMessageSuccess"; using Fn = Fn_OnSendMessageSuccess; };
    ::System::Void OnSendMessageSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_ONSENDMESSAGESUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_ONSENDMESSAGESUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFeedback = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFeedback { static constexpr ::std::uintptr_t rva = 0xDC7A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFeedback"; using Fn = Fn_SetFeedback; };
    ::System::Void SetFeedback(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_SETFEEDBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_SETFEEDBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetResponseID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponseID { static constexpr ::std::uintptr_t rva = 0xDC7A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponseID"; using Fn = Fn_GetResponseID; };
    ::System::String* GetResponseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_GETRESPONSEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_GETRESPONSEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRequestHelperGreeting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRequestHelperGreeting { static constexpr ::std::uintptr_t rva = 0xDC79150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRequestHelperGreeting"; using Fn = Fn_m_TryRequestHelperGreeting; };
    ::System::Void m_TryRequestHelperGreeting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_TRYREQUESTHELPERGREETING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_TRYREQUESTHELPERGREETING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRequestQuestionerGreeting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRequestQuestionerGreeting { static constexpr ::std::uintptr_t rva = 0xDC79290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRequestQuestionerGreeting"; using Fn = Fn_m_TryRequestQuestionerGreeting; };
    ::System::Void m_TryRequestQuestionerGreeting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_TRYREQUESTQUESTIONERGREETING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_TRYREQUESTQUESTIONERGREETING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestGenerateSuggestions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestGenerateSuggestions { static constexpr ::std::uintptr_t rva = 0xDC79E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestGenerateSuggestions"; using Fn = Fn_m_RequestGenerateSuggestions; };
    ::System::Void m_RequestGenerateSuggestions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_REQUESTGENERATESUGGESTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_REQUESTGENERATESUGGESTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateResponseID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_UpdateResponseID { static constexpr ::std::uintptr_t rva = 0xDC79780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateResponseID"; using Fn = Fn_m_UpdateResponseID; };
    ::System::Void m_UpdateResponseID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_UPDATERESPONSEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_UPDATERESPONSEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAll { static constexpr ::std::uintptr_t rva = 0xDC777B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAll"; using Fn = Fn_m_ResetAll; };
    ::System::Void m_ResetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_RESETALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_RESETALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsResponseUpToDate = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_IsResponseUpToDate { static constexpr ::std::uintptr_t rva = 0xDC77FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsResponseUpToDate"; using Fn = Fn_m_IsResponseUpToDate; };
    ::System::Boolean m_IsResponseUpToDate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_ISRESPONSEUPTODATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_ISRESPONSEUPTODATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearResponseID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearResponseID { static constexpr ::std::uintptr_t rva = 0xDC7A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearResponseID"; using Fn = Fn_m_ClearResponseID; };
    ::System::Void m_ClearResponseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_CLEARRESPONSEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_CLEARRESPONSEID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordCompletedResponseID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordCompletedResponseID { static constexpr ::std::uintptr_t rva = 0xDC7A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordCompletedResponseID"; using Fn = Fn_m_RecordCompletedResponseID; };
    ::System::Void m_RecordCompletedResponseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_RECORDCOMPLETEDRESPONSEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_RECORDCOMPLETEDRESPONSEID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordLastCompletedMessageIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordLastCompletedMessageIndex { static constexpr ::std::uintptr_t rva = 0xDC79090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordLastCompletedMessageIndex"; using Fn = Fn_m_RecordLastCompletedMessageIndex; };
    ::System::Void m_RecordLastCompletedMessageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_RECORDLASTCOMPLETEDMESSAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_RECORDLASTCOMPLETEDMESSAGEINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetLastCompletedMessageIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetLastCompletedMessageIndex { static constexpr ::std::uintptr_t rva = 0xDC78F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetLastCompletedMessageIndex"; using Fn = Fn_m_ResetLastCompletedMessageIndex; };
    ::System::Void m_ResetLastCompletedMessageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_RESETLASTCOMPLETEDMESSAGEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_RESETLASTCOMPLETEDMESSAGEINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasPreviousSendBlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasPreviousSendBlock { static constexpr ::std::uintptr_t rva = 0xDC7A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasPreviousSendBlock"; using Fn = Fn_m_HasPreviousSendBlock; };
    ::System::Boolean m_HasPreviousSendBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_HASPREVIOUSSENDBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_HASPREVIOUSSENDBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearPreviousSendBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearPreviousSendBlock { static constexpr ::std::uintptr_t rva = 0xDC78070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearPreviousSendBlock"; using Fn = Fn_m_ClearPreviousSendBlock; };
    ::System::Void m_ClearPreviousSendBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_CLEARPREVIOUSSENDBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_CLEARPREVIOUSSENDBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AppendTypingMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AppendTypingMessage { static constexpr ::std::uintptr_t rva = 0xDC79860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendTypingMessage"; using Fn = Fn_m_AppendTypingMessage; };
    ::System::Void m_AppendTypingMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_APPENDTYPINGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_APPENDTYPINGMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AppendSuggestionsToLastMessage = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_AppendSuggestionsToLastMessage { static constexpr ::std::uintptr_t rva = 0xDC7A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendSuggestionsToLastMessage"; using Fn = Fn_m_AppendSuggestionsToLastMessage; };
    ::System::Void m_AppendSuggestionsToLastMessage(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_APPENDSUGGESTIONSTOLASTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_APPENDSUGGESTIONSTOLASTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AppendFeedbackBlockToLastMessage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AppendFeedbackBlockToLastMessage { static constexpr ::std::uintptr_t rva = 0xDC7A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendFeedbackBlockToLastMessage"; using Fn = Fn_m_AppendFeedbackBlockToLastMessage; };
    ::System::Void m_AppendFeedbackBlockToLastMessage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_APPENDFEEDBACKBLOCKTOLASTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_APPENDFEEDBACKBLOCKTOLASTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AppendFailedMessage = ::System::Void (*)(void*, ::GOECDMPJMCM, const ::MethodInfo*);
    struct Hook_m_AppendFailedMessage { static constexpr ::std::uintptr_t rva = 0xDC79F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendFailedMessage"; using Fn = Fn_m_AppendFailedMessage; };
    ::System::Void m_AppendFailedMessage(::GOECDMPJMCM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_APPENDFAILEDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOECDMPJMCM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_APPENDFAILEDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveTypingMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveTypingMessage { static constexpr ::std::uintptr_t rva = 0xDC799A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveTypingMessage"; using Fn = Fn_m_RemoveTypingMessage; };
    ::System::Void m_RemoveTypingMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_REMOVETYPINGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_REMOVETYPINGMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LastMessage = ::RPG::Client::ChatMessageData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LastMessage { static constexpr ::std::uintptr_t rva = 0xDC7A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LastMessage"; using Fn = Fn_m_LastMessage; };
    ::RPG::Client::ChatMessageData* m_LastMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_LASTMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_LASTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveIncompleteMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveIncompleteMessages { static constexpr ::std::uintptr_t rva = 0xDC77F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveIncompleteMessages"; using Fn = Fn_m_RemoveIncompleteMessages; };
    ::System::Void m_RemoveIncompleteMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_REMOVEINCOMPLETEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_REMOVEINCOMPLETEMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecallPamMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecallPamMessages { static constexpr ::std::uintptr_t rva = 0xDC79510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecallPamMessages"; using Fn = Fn_m_RecallPamMessages; };
    ::System::Void m_RecallPamMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_RECALLPAMMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_RECALLPAMMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetPamTouchIfNeeded = ::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, const ::MethodInfo*);
    struct Hook_m_ResetPamTouchIfNeeded { static constexpr ::std::uintptr_t rva = 0xDC787B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetPamTouchIfNeeded"; using Fn = Fn_m_ResetPamTouchIfNeeded; };
    ::System::Void m_ResetPamTouchIfNeeded(::RPG::Client::MessageContentBlock__BlockType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_RESETPAMTOUCHIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_RESETPAMTOUCHIFNEEDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendPreviousMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendPreviousMessage { static constexpr ::std::uintptr_t rva = 0xDC79640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendPreviousMessage"; using Fn = Fn_m_SendPreviousMessage; };
    ::System::Void m_SendPreviousMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_SENDPREVIOUSMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_SENDPREVIOUSMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoSendMessage = ::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoSendMessage { static constexpr ::std::uintptr_t rva = 0xDC78840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSendMessage"; using Fn = Fn_m_DoSendMessage; };
    ::System::Void m_DoSendMessage(::RPG::Client::MessageContentBlock__BlockType a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_DOSENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_DOSENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RecordSendMessageData = ::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RecordSendMessageData { static constexpr ::std::uintptr_t rva = 0xDC78D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordSendMessageData"; using Fn = Fn_m_RecordSendMessageData; };
    ::System::Void m_RecordSendMessageData(::RPG::Client::MessageContentBlock__BlockType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_RECORDSENDMESSAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_RECORDSENDMESSAGEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryResponseFunctionCall = ::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_m_TryResponseFunctionCall { static constexpr ::std::uintptr_t rva = 0xDC79C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResponseFunctionCall"; using Fn = Fn_m_TryResponseFunctionCall; };
    ::System::Void m_TryResponseFunctionCall(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_TRYRESPONSEFUNCTIONCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_TRYRESPONSEFUNCTIONCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateChatQuestProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateChatQuestProgress { static constexpr ::std::uintptr_t rva = 0xDC78760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateChatQuestProgress"; using Fn = Fn_m_UpdateChatQuestProgress; };
    ::System::Void m_UpdateChatQuestProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_UPDATECHATQUESTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_UPDATECHATQUESTPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAiPamQuickFunctionType = ::DKOPGDPKJHB (*)(::RPG::Client::PamChatQuickFunctionType, const ::MethodInfo*);
    struct Hook_GetAiPamQuickFunctionType { static constexpr ::std::uintptr_t rva = 0xDC7AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAiPamQuickFunctionType"; using Fn = Fn_GetAiPamQuickFunctionType; };
    static ::DKOPGDPKJHB GetAiPamQuickFunctionType(::RPG::Client::PamChatQuickFunctionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_GETAIPAMQUICKFUNCTIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DKOPGDPKJHB (*)(::RPG::Client::PamChatQuickFunctionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_GETAIPAMQUICKFUNCTIONTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsWaitingForResponse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingForResponse { static constexpr ::std::uintptr_t rva = 0xDC7ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingForResponse"; using Fn = Fn_get_IsWaitingForResponse; };
    ::System::Boolean get_IsWaitingForResponse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_GET_ISWAITINGFORRESPONSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_GET_ISWAITINGFORRESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLLMEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLLMEnabled { static constexpr ::std::uintptr_t rva = 0xDC7AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLLMEnabled"; using Fn = Fn_get_IsLLMEnabled; };
    ::System::Boolean get_IsLLMEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_GET_ISLLMENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_GET_ISLLMENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xDC7AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanViewHistory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanViewHistory { static constexpr ::std::uintptr_t rva = 0xDC7AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanViewHistory"; using Fn = Fn_get_CanViewHistory; };
    ::System::Boolean get_CanViewHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTPAM_GET_CANVIEWHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTPAM_GET_CANVIEWHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatContactPam) == 0x70, "ChatContactPam size mismatch");
static_assert(offsetof(ChatContactPam, m_CurrentResponseID) == 0x28, "ChatContactPam.m_CurrentResponseID offset mismatch");
static_assert(offsetof(ChatContactPam, m_ServerProxy) == 0x30, "ChatContactPam.m_ServerProxy offset mismatch");
static_assert(offsetof(ChatContactPam, m_PamChat) == 0x38, "ChatContactPam.m_PamChat offset mismatch");
static_assert(offsetof(ChatContactPam, m_FunctionCallService) == 0x40, "ChatContactPam.m_FunctionCallService offset mismatch");
static_assert(offsetof(ChatContactPam, m_CompletedResponseID) == 0x48, "ChatContactPam.m_CompletedResponseID offset mismatch");
static_assert(offsetof(ChatContactPam, m_PamChatGreetingService) == 0x50, "ChatContactPam.m_PamChatGreetingService offset mismatch");
static_assert(offsetof(ChatContactPam, m_PreviousSendBlock) == 0x58, "ChatContactPam.m_PreviousSendBlock offset mismatch");
static_assert(offsetof(ChatContactPam, m_SyncedHistoryPage) == 0x60, "ChatContactPam.m_SyncedHistoryPage offset mismatch");
static_assert(offsetof(ChatContactPam, m_PamMode) == 0x64, "ChatContactPam.m_PamMode offset mismatch");
static_assert(offsetof(ChatContactPam, m_LastCompletedMessageIndex) == 0x68, "ChatContactPam.m_LastCompletedMessageIndex offset mismatch");
static_assert(offsetof(ChatContactPam, m_ChatState) == 0x6C, "ChatContactPam.m_ChatState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
