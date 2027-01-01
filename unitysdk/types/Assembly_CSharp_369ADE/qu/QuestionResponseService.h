#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E8850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_ONFINISHQUESTIONRSP_OFFSET UNITYSDK_OFFSET(0xD6E88E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6E8A50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_RESPONSEONTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD6E8B10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_REQUESTRESPONSEONTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD6E8D10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_STARTRESPONSE_OFFSET UNITYSDK_OFFSET(0xD6E8E50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_ONRESPONSECOMPLETE_OFFSET UNITYSDK_OFFSET(0xD6E91A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_TRIGGERSPINE_OFFSET UNITYSDK_OFFSET(0xD6E92C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_TRIGGERGIFT_OFFSET UNITYSDK_OFFSET(0xD6E9330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_SETSPECIALCHATIDS_OFFSET UNITYSDK_OFFSET(0xD6E94D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_REQUESTRESPONSE_OFFSET UNITYSDK_OFFSET(0xD6E8F20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDRESPONSECOMMAND_OFFSET UNITYSDK_OFFSET(0xD6E99A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDSHOWSPEQUIPINVENTORY_OFFSET UNITYSDK_OFFSET(0xD6E9A40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDSHOWRECOMMENDTEAM_OFFSET UNITYSDK_OFFSET(0xD6E9B00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDSHOWMESSAGEPAGE_OFFSET UNITYSDK_OFFSET(0xD6E9CB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_DEBUGDIRECTRESPONSE_OFFSET UNITYSDK_OFFSET(0xD6E9DC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_REQUESTRESPONSE_B_14_0_OFFSET UNITYSDK_OFFSET(0xD6E9E10)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct QuestionResponseService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78927u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RspGotPromise = 0x10u;
    static constexpr ::std::size_t kField_m_QuestionId = 0x18u;
    static constexpr ::std::size_t kField_m_QuestionUid = 0x1Cu;
    static constexpr ::std::size_t kField_m_OptionId = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E8850u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishQuestionRsp = 0xD6E88E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD6E8A50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ResponseOnTimeout = 0xD6E8B10u;
    static constexpr ::std::uintptr_t kRva_m_RequestResponseOnTimeOut = 0xD6E8D10u;
    static constexpr ::std::uintptr_t kRva_StartResponse = 0xD6E8E50u;
    static constexpr ::std::uintptr_t kRva_m_OnResponseComplete = 0xD6E91A0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerSpine = 0xD6E92C0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGift = 0xD6E9330u;
    static constexpr ::std::uintptr_t kRva_m_SetSpecialChatIds = 0xD6E94D0u;
    static constexpr ::std::uintptr_t kRva_m_RequestResponse = 0xD6E8F20u;
    static constexpr ::std::uintptr_t kRva_m_BuildResponseCommand = 0xD6E99A0u;
    static constexpr ::std::uintptr_t kRva_m_BuildShowSpEquipInventory = 0xD6E9A40u;
    static constexpr ::std::uintptr_t kRva_m_BuildShowRecommendTeam = 0xD6E9B00u;
    static constexpr ::std::uintptr_t kRva_m_BuildShowMessagePage = 0xD6E9CB0u;
    static constexpr ::std::uintptr_t kRva_DebugDirectResponse = 0xD6E9DC0u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestResponse_b_u_14_0 = 0xD6E9E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuestionResponseService_TypeDefinitionIndex = 78927u;
#pragma pack(push, 1)
class QuestionResponseService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::ActivityIdleLive::QuestionResponseService__u_u_c_u_DisplayClass12_0;
    ::RPG::Client::Promises::Promise* m_RspGotPromise; // 0x10
    ::System::UInt32 m_QuestionId; // 0x18
    ::System::UInt32 m_QuestionUid; // 0x1C
    ::System::UInt32 m_OptionId; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnFinishQuestionRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishQuestionRsp { static constexpr ::std::uintptr_t rva = 0xD6E88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishQuestionRsp"; using Fn = Fn_m_OnFinishQuestionRsp; };
    ::System::Void m_OnFinishQuestionRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_ONFINISHQUESTIONRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_ONFINISHQUESTIONRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD6E8A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResponseOnTimeout = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_ResponseOnTimeout { static constexpr ::std::uintptr_t rva = 0xD6E8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResponseOnTimeout"; using Fn = Fn_ResponseOnTimeout; };
    ::RPG::Client::Promises::IPromise* ResponseOnTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_RESPONSEONTIMEOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_RESPONSEONTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestResponseOnTimeOut = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestResponseOnTimeOut { static constexpr ::std::uintptr_t rva = 0xD6E8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestResponseOnTimeOut"; using Fn = Fn_m_RequestResponseOnTimeOut; };
    ::RPG::Client::Promises::IPromise* m_RequestResponseOnTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_REQUESTRESPONSEONTIMEOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_REQUESTRESPONSEONTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartResponse = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_StartResponse { static constexpr ::std::uintptr_t rva = 0xD6E8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartResponse"; using Fn = Fn_StartResponse; };
    ::RPG::Client::Promises::IPromise* StartResponse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_STARTRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_STARTRESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnResponseComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnResponseComplete { static constexpr ::std::uintptr_t rva = 0xD6E91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnResponseComplete"; using Fn = Fn_m_OnResponseComplete; };
    ::System::Void m_OnResponseComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_ONRESPONSECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_ONRESPONSECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerSpine = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TriggerSpine { static constexpr ::std::uintptr_t rva = 0xD6E92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerSpine"; using Fn = Fn_m_TriggerSpine; };
    ::System::Void m_TriggerSpine(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_TRIGGERSPINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_TRIGGERSPINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerGift = ::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TriggerGift { static constexpr ::std::uintptr_t rva = 0xD6E9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGift"; using Fn = Fn_m_TriggerGift; };
    ::System::Void m_TriggerGift(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_TRIGGERGIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_TRIGGERGIFT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetSpecialChatIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetSpecialChatIds { static constexpr ::std::uintptr_t rva = 0xD6E94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSpecialChatIds"; using Fn = Fn_m_SetSpecialChatIds; };
    ::System::Void m_SetSpecialChatIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_SETSPECIALCHATIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_SETSPECIALCHATIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestResponse = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestResponse { static constexpr ::std::uintptr_t rva = 0xD6E8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestResponse"; using Fn = Fn_m_RequestResponse; };
    ::RPG::Client::Promises::IPromise* m_RequestResponse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_REQUESTRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_REQUESTRESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildResponseCommand = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveQuestionOptionType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildResponseCommand { static constexpr ::std::uintptr_t rva = 0xD6E99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildResponseCommand"; using Fn = Fn_m_BuildResponseCommand; };
    ::System::Void m_BuildResponseCommand(::RPG::GameCore::IdleLiveQuestionOptionType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDRESPONSECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveQuestionOptionType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDRESPONSECOMMAND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildShowSpEquipInventory = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildShowSpEquipInventory { static constexpr ::std::uintptr_t rva = 0xD6E9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildShowSpEquipInventory"; using Fn = Fn_m_BuildShowSpEquipInventory; };
    ::System::Void m_BuildShowSpEquipInventory(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDSHOWSPEQUIPINVENTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDSHOWSPEQUIPINVENTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildShowRecommendTeam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildShowRecommendTeam { static constexpr ::std::uintptr_t rva = 0xD6E9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildShowRecommendTeam"; using Fn = Fn_m_BuildShowRecommendTeam; };
    ::System::Void m_BuildShowRecommendTeam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDSHOWRECOMMENDTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDSHOWRECOMMENDTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildShowMessagePage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildShowMessagePage { static constexpr ::std::uintptr_t rva = 0xD6E9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildShowMessagePage"; using Fn = Fn_m_BuildShowMessagePage; };
    ::System::Void m_BuildShowMessagePage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDSHOWMESSAGEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_BUILDSHOWMESSAGEPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DebugDirectResponse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugDirectResponse { static constexpr ::std::uintptr_t rva = 0xD6E9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugDirectResponse"; using Fn = Fn_DebugDirectResponse; };
    ::System::Void DebugDirectResponse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_DEBUGDIRECTRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_DEBUGDIRECTRESPONSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestResponse_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RequestResponse_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xD6E9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestResponse>b__14_0"; using Fn = Fn_u_u_RequestResponse_b_u_14_0; };
    ::System::Void u_u_RequestResponse_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_REQUESTRESPONSE_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_REQUESTRESPONSE_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuestionResponseService) == 0x28, "QuestionResponseService size mismatch");
static_assert(offsetof(QuestionResponseService, m_RspGotPromise) == 0x10, "QuestionResponseService.m_RspGotPromise offset mismatch");
static_assert(offsetof(QuestionResponseService, m_QuestionId) == 0x18, "QuestionResponseService.m_QuestionId offset mismatch");
static_assert(offsetof(QuestionResponseService, m_QuestionUid) == 0x1C, "QuestionResponseService.m_QuestionUid offset mismatch");
static_assert(offsetof(QuestionResponseService, m_OptionId) == 0x20, "QuestionResponseService.m_OptionId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
