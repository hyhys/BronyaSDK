#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE791720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE791780)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_REFRESHSUBMITEDISSUE_OFFSET UNITYSDK_OFFSET(0xE791810)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_REFRESHINTERVIEWUPVOTE_OFFSET UNITYSDK_OFFSET(0xE792210)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISINTERVIEWUPVOTE_OFFSET UNITYSDK_OFFSET(0xE78CB30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ADDSUBMITTEDISSUEID_OFFSET UNITYSDK_OFFSET(0xE792290)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISISSUESUBMITTED_OFFSET UNITYSDK_OFFSET(0xE78CA90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISISSUECANSUBMIT_OFFSET UNITYSDK_OFFSET(0xE7922F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISISSUECANSHOW_OFFSET UNITYSDK_OFFSET(0xE7923D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_GETALLSHOWISSUEDATA_OFFSET UNITYSDK_OFFSET(0xE792460)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_GETTOPISSUEDATA_OFFSET UNITYSDK_OFFSET(0xE792750)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_GETALLCANSUBMITISSUEDATA_OFFSET UNITYSDK_OFFSET(0xE7928F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_REFRESHCANSUBMITISSUEIDS_OFFSET UNITYSDK_OFFSET(0xE792B00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_HASCANSUBMITISSUE_OFFSET UNITYSDK_OFFSET(0xE792D70)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85007u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpvoteInterviewIDs = 0x10u;
    static constexpr ::std::size_t kField_m_SubmittedIssueIDs = 0x18u;
    static constexpr ::std::size_t kField_m_LimaoNewsConditionService = 0x20u;
    static constexpr ::std::size_t kField_m_CanSubmitIssueIDs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE791720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE791780u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RefreshSubmitedIssue = 0xE791810u;
    static constexpr ::std::uintptr_t kRva_RefreshInterviewUpvote = 0xE792210u;
    static constexpr ::std::uintptr_t kRva_IsInterviewUpvote = 0xE78CB30u;
    static constexpr ::std::uintptr_t kRva_AddSubmittedIssueID = 0xE792290u;
    static constexpr ::std::uintptr_t kRva_IsIssueSubmitted = 0xE78CA90u;
    static constexpr ::std::uintptr_t kRva_IsIssueCanSubmit = 0xE7922F0u;
    static constexpr ::std::uintptr_t kRva_IsIssueCanShow = 0xE7923D0u;
    static constexpr ::std::uintptr_t kRva_GetAllShowIssueData = 0xE792460u;
    static constexpr ::std::uintptr_t kRva_GetTopIssueData = 0xE792750u;
    static constexpr ::std::uintptr_t kRva_GetAllCanSubmitIssueData = 0xE7928F0u;
    static constexpr ::std::uintptr_t kRva_RefreshCanSubmitIssueIDs = 0xE792B00u;
    static constexpr ::std::uintptr_t kRva_HasCanSubmitIssue = 0xE792D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueService_TypeDefinitionIndex = 85007u;
#pragma pack(push, 1)
class LimaoNewsIssueService : public ::Il2CppObject {
public:
    ::Il2CppObject* m_UpvoteInterviewIDs; // 0x10
    ::Il2CppObject* m_SubmittedIssueIDs; // 0x18
    ::GIFMNJNCIEF* m_LimaoNewsConditionService; // 0x20
    ::Il2CppList<::System::UInt32>* m_CanSubmitIssueIDs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GIFMNJNCIEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE791720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GIFMNJNCIEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIFMNJNCIEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE791780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshSubmitedIssue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshSubmitedIssue { static constexpr ::std::uintptr_t rva = 0xE791810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSubmitedIssue"; using Fn = Fn_RefreshSubmitedIssue; };
    ::System::Void RefreshSubmitedIssue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_REFRESHSUBMITEDISSUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_REFRESHSUBMITEDISSUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshInterviewUpvote = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshInterviewUpvote { static constexpr ::std::uintptr_t rva = 0xE792210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshInterviewUpvote"; using Fn = Fn_RefreshInterviewUpvote; };
    ::System::Void RefreshInterviewUpvote(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_REFRESHINTERVIEWUPVOTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_REFRESHINTERVIEWUPVOTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInterviewUpvote = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInterviewUpvote { static constexpr ::std::uintptr_t rva = 0xE78CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInterviewUpvote"; using Fn = Fn_IsInterviewUpvote; };
    ::System::Boolean IsInterviewUpvote(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISINTERVIEWUPVOTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISINTERVIEWUPVOTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSubmittedIssueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddSubmittedIssueID { static constexpr ::std::uintptr_t rva = 0xE792290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubmittedIssueID"; using Fn = Fn_AddSubmittedIssueID; };
    ::System::Void AddSubmittedIssueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ADDSUBMITTEDISSUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ADDSUBMITTEDISSUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsIssueSubmitted = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsIssueSubmitted { static constexpr ::std::uintptr_t rva = 0xE78CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIssueSubmitted"; using Fn = Fn_IsIssueSubmitted; };
    ::System::Boolean IsIssueSubmitted(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISISSUESUBMITTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISISSUESUBMITTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsIssueCanSubmit = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsIssueCanSubmit { static constexpr ::std::uintptr_t rva = 0xE7922F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIssueCanSubmit"; using Fn = Fn_IsIssueCanSubmit; };
    ::System::Boolean IsIssueCanSubmit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISISSUECANSUBMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISISSUECANSUBMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsIssueCanShow = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsIssueCanShow { static constexpr ::std::uintptr_t rva = 0xE7923D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIssueCanShow"; using Fn = Fn_IsIssueCanShow; };
    ::System::Boolean IsIssueCanShow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISISSUECANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_ISISSUECANSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllShowIssueData = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllShowIssueData { static constexpr ::std::uintptr_t rva = 0xE792460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllShowIssueData"; using Fn = Fn_GetAllShowIssueData; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueData*>* GetAllShowIssueData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_GETALLSHOWISSUEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_GETALLSHOWISSUEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTopIssueData = ::RPG::Client::LimaoNews::LimaoNewsIssueData* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTopIssueData { static constexpr ::std::uintptr_t rva = 0xE792750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopIssueData"; using Fn = Fn_GetTopIssueData; };
    ::RPG::Client::LimaoNews::LimaoNewsIssueData* GetTopIssueData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_GETTOPISSUEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsIssueData* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_GETTOPISSUEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllCanSubmitIssueData = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllCanSubmitIssueData { static constexpr ::std::uintptr_t rva = 0xE7928F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCanSubmitIssueData"; using Fn = Fn_GetAllCanSubmitIssueData; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueData*>* GetAllCanSubmitIssueData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_GETALLCANSUBMITISSUEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsIssueData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_GETALLCANSUBMITISSUEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCanSubmitIssueIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCanSubmitIssueIDs { static constexpr ::std::uintptr_t rva = 0xE792B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCanSubmitIssueIDs"; using Fn = Fn_RefreshCanSubmitIssueIDs; };
    ::System::Void RefreshCanSubmitIssueIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_REFRESHCANSUBMITISSUEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_REFRESHCANSUBMITISSUEIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCanSubmitIssue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCanSubmitIssue { static constexpr ::std::uintptr_t rva = 0xE792D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCanSubmitIssue"; using Fn = Fn_HasCanSubmitIssue; };
    ::System::Boolean HasCanSubmitIssue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_HASCANSUBMITISSUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUESERVICE_HASCANSUBMITISSUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueService) == 0x30, "LimaoNewsIssueService size mismatch");
static_assert(offsetof(LimaoNewsIssueService, m_UpvoteInterviewIDs) == 0x10, "LimaoNewsIssueService.m_UpvoteInterviewIDs offset mismatch");
static_assert(offsetof(LimaoNewsIssueService, m_SubmittedIssueIDs) == 0x18, "LimaoNewsIssueService.m_SubmittedIssueIDs offset mismatch");
static_assert(offsetof(LimaoNewsIssueService, m_LimaoNewsConditionService) == 0x20, "LimaoNewsIssueService.m_LimaoNewsConditionService offset mismatch");
static_assert(offsetof(LimaoNewsIssueService, m_CanSubmitIssueIDs) == 0x28, "LimaoNewsIssueService.m_CanSubmitIssueIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
