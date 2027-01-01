#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE78C9B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_PREFABSTATE_OFFSET UNITYSDK_OFFSET(0xE786E00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE786E60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_CLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xE78CAF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_SET_CLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xE78CB00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_CLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xE78CB10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_SET_CLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xE78CB20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_ISSUETEXT_OFFSET UNITYSDK_OFFSET(0xE78C910)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWID_OFFSET UNITYSDK_OFFSET(0xE789830)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_PICPATH_OFFSET UNITYSDK_OFFSET(0xE786F10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWTITLE_OFFSET UNITYSDK_OFFSET(0xE786F60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWINTRO_OFFSET UNITYSDK_OFFSET(0xE786FD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWCONTENTIDLIST_OFFSET UNITYSDK_OFFSET(0xE788C00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_COMMENTIDLIST_OFFSET UNITYSDK_OFFSET(0xE788BB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_HEADCOUNT_OFFSET UNITYSDK_OFFSET(0xE788D20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_ISUPVOTE_OFFSET UNITYSDK_OFFSET(0xE788D70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_ISDECOSHOW_OFFSET UNITYSDK_OFFSET(0xE7876E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_OPENDETAIL_OFFSET UNITYSDK_OFFSET(0xE78CB90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE78CC30)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsInterviewViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85151u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WindowService = 0x20u;
    static constexpr ::std::size_t kField_m_CloseCommand_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ClickCommand_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IssueService = 0x38u;
    static constexpr ::std::size_t kField_m_InterviewData = 0x40u;
    static constexpr ::std::size_t kField_m_IssueID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE78C9B0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabState = 0xE786E00u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xE786E60u;
    static constexpr ::std::uintptr_t kRva_get_ClickCommand = 0xE78CAF0u;
    static constexpr ::std::uintptr_t kRva_set_ClickCommand = 0xE78CB00u;
    static constexpr ::std::uintptr_t kRva_get_CloseCommand = 0xE78CB10u;
    static constexpr ::std::uintptr_t kRva_set_CloseCommand = 0xE78CB20u;
    static constexpr ::std::uintptr_t kRva_get_IssueText = 0xE78C910u;
    static constexpr ::std::uintptr_t kRva_get_InterviewID = 0xE789830u;
    static constexpr ::std::uintptr_t kRva_get_PicPath = 0xE786F10u;
    static constexpr ::std::uintptr_t kRva_get_InterviewTitle = 0xE786F60u;
    static constexpr ::std::uintptr_t kRva_get_InterviewIntro = 0xE786FD0u;
    static constexpr ::std::uintptr_t kRva_get_InterviewContentIDList = 0xE788C00u;
    static constexpr ::std::uintptr_t kRva_get_CommentIDList = 0xE788BB0u;
    static constexpr ::std::uintptr_t kRva_get_HeadCount = 0xE788D20u;
    static constexpr ::std::uintptr_t kRva_get_IsUpvote = 0xE788D70u;
    static constexpr ::std::uintptr_t kRva_IsDecoShow = 0xE7876E0u;
    static constexpr ::std::uintptr_t kRva_m_OpenDetail = 0xE78CB90u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE78CC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsInterviewViewModel_TypeDefinitionIndex = 85151u;
#pragma pack(push, 1)
class LimaoNewsInterviewViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* m_WindowService; // 0x20
    ::Sofa::Core::SimpleCommand* m_CloseCommand_k_u_BackingField; // 0x28
    ::Sofa::Core::SimpleCommand* m_ClickCommand_k_u_BackingField; // 0x30
    ::RPG::Client::LimaoNews::LimaoNewsIssueService* m_IssueService; // 0x38
    ::NGDPKCEBAPD* m_InterviewData; // 0x40
    ::System::UInt32 m_IssueID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NGDPKCEBAPD*, ::System::UInt32, ::RPG::Client::LimaoNews::LimaoNewsIssueService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE78C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NGDPKCEBAPD* a1, ::System::UInt32 a2, ::RPG::Client::LimaoNews::LimaoNewsIssueService* a3, ::RPG::Client::LimaoNews::LimaoNewsWindowService* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGDPKCEBAPD*, ::System::UInt32, ::RPG::Client::LimaoNews::LimaoNewsIssueService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_PrefabState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabState { static constexpr ::std::uintptr_t rva = 0xE786E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabState"; using Fn = Fn_get_PrefabState; };
    ::System::String* get_PrefabState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_PREFABSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_PREFABSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE786E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClickCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickCommand { static constexpr ::std::uintptr_t rva = 0xE78CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickCommand"; using Fn = Fn_get_ClickCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_CLICKCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_CLICKCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickCommand { static constexpr ::std::uintptr_t rva = 0xE78CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickCommand"; using Fn = Fn_set_ClickCommand; };
    ::System::Void set_ClickCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_SET_CLICKCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_SET_CLICKCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CloseCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseCommand { static constexpr ::std::uintptr_t rva = 0xE78CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseCommand"; using Fn = Fn_get_CloseCommand; };
    ::Sofa::Core::SimpleCommand* get_CloseCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_CLOSECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_CLOSECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_CloseCommand { static constexpr ::std::uintptr_t rva = 0xE78CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseCommand"; using Fn = Fn_set_CloseCommand; };
    ::System::Void set_CloseCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_SET_CLOSECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_SET_CLOSECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IssueText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IssueText { static constexpr ::std::uintptr_t rva = 0xE78C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IssueText"; using Fn = Fn_get_IssueText; };
    ::System::String* get_IssueText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_ISSUETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_ISSUETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InterviewID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterviewID { static constexpr ::std::uintptr_t rva = 0xE789830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterviewID"; using Fn = Fn_get_InterviewID; };
    ::System::UInt32 get_InterviewID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PicPath { static constexpr ::std::uintptr_t rva = 0xE786F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PicPath"; using Fn = Fn_get_PicPath; };
    ::System::String* get_PicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_PICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_PICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InterviewTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterviewTitle { static constexpr ::std::uintptr_t rva = 0xE786F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterviewTitle"; using Fn = Fn_get_InterviewTitle; };
    ::RPG::Client::TextID get_InterviewTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InterviewIntro = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterviewIntro { static constexpr ::std::uintptr_t rva = 0xE786FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterviewIntro"; using Fn = Fn_get_InterviewIntro; };
    ::RPG::Client::TextID get_InterviewIntro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWINTRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWINTRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InterviewContentIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterviewContentIDList { static constexpr ::std::uintptr_t rva = 0xE788C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterviewContentIDList"; using Fn = Fn_get_InterviewContentIDList; };
    ::Il2CppArray<::System::UInt32>* get_InterviewContentIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWCONTENTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_INTERVIEWCONTENTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommentIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentIDList { static constexpr ::std::uintptr_t rva = 0xE788BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentIDList"; using Fn = Fn_get_CommentIDList; };
    ::Il2CppArray<::System::UInt32>* get_CommentIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_COMMENTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_COMMENTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadCount { static constexpr ::std::uintptr_t rva = 0xE788D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadCount"; using Fn = Fn_get_HeadCount; };
    ::System::UInt32 get_HeadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_HEADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_HEADCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpvote = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpvote { static constexpr ::std::uintptr_t rva = 0xE788D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpvote"; using Fn = Fn_get_IsUpvote; };
    ::System::Boolean get_IsUpvote(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_ISUPVOTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_GET_ISUPVOTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDecoShow = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsDecoShow { static constexpr ::std::uintptr_t rva = 0xE7876E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDecoShow"; using Fn = Fn_IsDecoShow; };
    ::System::Boolean IsDecoShow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_ISDECOSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_ISDECOSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenDetail { static constexpr ::std::uintptr_t rva = 0xE78CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenDetail"; using Fn = Fn_m_OpenDetail; };
    ::System::Void m_OpenDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_OPENDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_OPENDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE78CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsInterviewViewModel) == 0x50, "LimaoNewsInterviewViewModel size mismatch");
static_assert(offsetof(LimaoNewsInterviewViewModel, m_WindowService) == 0x20, "LimaoNewsInterviewViewModel.m_WindowService offset mismatch");
static_assert(offsetof(LimaoNewsInterviewViewModel, m_CloseCommand_k_u_BackingField) == 0x28, "LimaoNewsInterviewViewModel.m_CloseCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsInterviewViewModel, m_ClickCommand_k_u_BackingField) == 0x30, "LimaoNewsInterviewViewModel.m_ClickCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsInterviewViewModel, m_IssueService) == 0x38, "LimaoNewsInterviewViewModel.m_IssueService offset mismatch");
static_assert(offsetof(LimaoNewsInterviewViewModel, m_InterviewData) == 0x40, "LimaoNewsInterviewViewModel.m_InterviewData offset mismatch");
static_assert(offsetof(LimaoNewsInterviewViewModel, m_IssueID) == 0x48, "LimaoNewsInterviewViewModel.m_IssueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
