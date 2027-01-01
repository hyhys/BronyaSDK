#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7B2F70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7B3060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7B4370)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE7B5F60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_SUBSCRIBEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7B42B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSPOSTMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7B6150)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSSUBMITPOST_OFFSET UNITYSDK_OFFSET(0xE7B61F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSREPLAYPOST_OFFSET UNITYSDK_OFFSET(0xE7B6670)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSPOSTDETAILOPERATION_OFFSET UNITYSDK_OFFSET(0xE7B6960)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSCLOSEPOSTDETAIL_OFFSET UNITYSDK_OFFSET(0xE7B6AA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSREFRESHUPVOTE_OFFSET UNITYSDK_OFFSET(0xE7B6C20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDPOSTBASICVIEW_OFFSET UNITYSDK_OFFSET(0xE7B45E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDRIGHTVIEW_OFFSET UNITYSDK_OFFSET(0xE7B4E00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDBOTTOMVIEW_OFFSET UNITYSDK_OFFSET(0xE7B5040)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDBTNSVIEW_OFFSET UNITYSDK_OFFSET(0xE7B51B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_CLEARREDDOT_OFFSET UNITYSDK_OFFSET(0xE7B5F00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONNEWCOMMENTITEM_OFFSET UNITYSDK_OFFSET(0xE7B7730)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_MOVETOCOMMENT_OFFSET UNITYSDK_OFFSET(0xE7B68C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7B4530)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostDetailWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85095u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InteractionControl = 0x68u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x70u;
    static constexpr ::std::size_t kField_m_NodeComic = 0x78u;
    static constexpr ::std::size_t kField_m_CommentListControl = 0x80u;
    static constexpr ::std::size_t kField_m_PostTitle = 0x88u;
    static constexpr ::std::size_t kField_m_UserImage = 0x90u;
    static constexpr ::std::size_t kField_m_NodeBannedMask = 0x98u;
    static constexpr ::std::size_t kField_m_BtnGo = 0xA0u;
    static constexpr ::std::size_t kField_m_BtnLink = 0xA8u;
    static constexpr ::std::size_t kField_m_NodeComicLoadRoot = 0xB0u;
    static constexpr ::std::size_t kField_m_BtnGoText = 0xB8u;
    static constexpr ::std::size_t kField_m_CommentListView = 0xC0u;
    static constexpr ::std::size_t kField_m_RightScrollRect = 0xC8u;
    static constexpr ::std::size_t kField_m_BtnImage = 0xD0u;
    static constexpr ::std::size_t kField_m_UserOfficialTag = 0xD8u;
    static constexpr ::std::size_t kField_m_NodeComicMask = 0xE0u;
    static constexpr ::std::size_t kField_m_PostDesc = 0xE8u;
    static constexpr ::std::size_t kField_m_Messenger = 0xF0u;
    static constexpr ::std::size_t kField_m_NodeDescContent = 0xF8u;
    static constexpr ::std::size_t kField_m_NodeImage = 0x100u;
    static constexpr ::std::size_t kField_m_UserName = 0x108u;
    static constexpr ::std::size_t kField_m_NodeVideoMask = 0x110u;
    static constexpr ::std::size_t kField_m_NodeBottom = 0x118u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x120u;
    static constexpr ::std::size_t kField_m_PostImage = 0x128u;
    static constexpr ::std::size_t kField_m_StateTagControl = 0x130u;
    static constexpr ::std::size_t kField_m_LocationControl = 0x138u;
    static constexpr ::std::size_t kField_m_SurveyTypeControl = 0x140u;
    static constexpr ::std::size_t kField_m_NodeDivider = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7B2F70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7B3060u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7B4370u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE7B5F60u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessage = 0xE7B42B0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsPostMessage = 0xE7B6150u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsSubmitPost = 0xE7B61F0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsReplayPost = 0xE7B6670u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsPostDetailOperation = 0xE7B6960u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsClosePostDetail = 0xE7B6AA0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsRefreshUpvote = 0xE7B6C20u;
    static constexpr ::std::uintptr_t kRva_m_BindPostBasicView = 0xE7B45E0u;
    static constexpr ::std::uintptr_t kRva_m_BindRightView = 0xE7B4E00u;
    static constexpr ::std::uintptr_t kRva_m_BindBottomView = 0xE7B5040u;
    static constexpr ::std::uintptr_t kRva_m_BindBtnsView = 0xE7B51B0u;
    static constexpr ::std::uintptr_t kRva_m_ClearRedDot = 0xE7B5F00u;
    static constexpr ::std::uintptr_t kRva_m_OnNewCommentItem = 0xE7B7730u;
    static constexpr ::std::uintptr_t kRva_m_MoveToComment = 0xE7B68C0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE7B4530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostDetailWindow_TypeDefinitionIndex = 85095u;
#pragma pack(push, 1)
class LimaoNewsPostDetailWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsPostDetailWindow__u_u_c;
    ::RPG::Client::LimaoNews::LimaoNewsInteractionControl* m_InteractionControl; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnEmptyClose; // 0x70
    ::UnityEngine::Transform* m_NodeComic; // 0x78
    ::RPG::Client::LimaoNews::LimaoNewsCommentListControl* m_CommentListControl; // 0x80
    ::UnityEngine::UI::Text* m_PostTitle; // 0x88
    ::UnityEngine::UI::Image* m_UserImage; // 0x90
    ::UnityEngine::Transform* m_NodeBannedMask; // 0x98
    ::RPG::Client::AnimatorButton* m_BtnGo; // 0xA0
    ::RPG::Client::AnimatorButton* m_BtnLink; // 0xA8
    ::UnityEngine::Transform* m_NodeComicLoadRoot; // 0xB0
    ::UnityEngine::UI::Text* m_BtnGoText; // 0xB8
    ::RPG::Client::StaticListView* m_CommentListView; // 0xC0
    ::UnityEngine::UI::ScrollRect* m_RightScrollRect; // 0xC8
    ::RPG::Client::AnimatorButton* m_BtnImage; // 0xD0
    ::UnityEngine::Transform* m_UserOfficialTag; // 0xD8
    ::UnityEngine::Transform* m_NodeComicMask; // 0xE0
    ::UnityEngine::UI::Text* m_PostDesc; // 0xE8
    ::OBJANKHLNGO* m_Messenger; // 0xF0
    ::UnityEngine::RectTransform* m_NodeDescContent; // 0xF8
    ::UnityEngine::Transform* m_NodeImage; // 0x100
    ::UnityEngine::UI::Text* m_UserName; // 0x108
    ::UnityEngine::Transform* m_NodeVideoMask; // 0x110
    ::UnityEngine::Transform* m_NodeBottom; // 0x118
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x120
    ::UnityEngine::UI::Image* m_PostImage; // 0x128
    ::RPG::Client::LimaoNews::LimaoNewsStateTagControl* m_StateTagControl; // 0x130
    ::RPG::Client::LimaoNews::LimaoNewsLocationControl* m_LocationControl; // 0x138
    ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeControl* m_SurveyTypeControl; // 0x140
    ::UnityEngine::Transform* m_NodeDivider; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostDetailViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7B2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsPostDetailViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostDetailViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7B3060u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7B4370u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE7B5F60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SubscribeMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessage { static constexpr ::std::uintptr_t rva = 0xE7B42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessage"; using Fn = Fn_m_SubscribeMessage; };
    ::System::Void m_SubscribeMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_SUBSCRIBEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_SUBSCRIBEMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsPostMessage = ::System::Void (*)(void*, ::MGPHMNHKHIE*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsPostMessage { static constexpr ::std::uintptr_t rva = 0xE7B6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsPostMessage"; using Fn = Fn_m_OnLimaoNewsPostMessage; };
    ::System::Void m_OnLimaoNewsPostMessage(::MGPHMNHKHIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSPOSTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGPHMNHKHIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSPOSTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsSubmitPost = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsSubmitPost { static constexpr ::std::uintptr_t rva = 0xE7B61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsSubmitPost"; using Fn = Fn_m_OnLimaoNewsSubmitPost; };
    ::System::Void m_OnLimaoNewsSubmitPost(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSSUBMITPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSSUBMITPOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsReplayPost = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsReplayPost { static constexpr ::std::uintptr_t rva = 0xE7B6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsReplayPost"; using Fn = Fn_m_OnLimaoNewsReplayPost; };
    ::System::Void m_OnLimaoNewsReplayPost(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSREPLAYPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSREPLAYPOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsPostDetailOperation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsPostDetailOperation { static constexpr ::std::uintptr_t rva = 0xE7B6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsPostDetailOperation"; using Fn = Fn_m_OnLimaoNewsPostDetailOperation; };
    ::System::Void m_OnLimaoNewsPostDetailOperation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSPOSTDETAILOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSPOSTDETAILOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsClosePostDetail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsClosePostDetail { static constexpr ::std::uintptr_t rva = 0xE7B6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsClosePostDetail"; using Fn = Fn_m_OnLimaoNewsClosePostDetail; };
    ::System::Void m_OnLimaoNewsClosePostDetail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSCLOSEPOSTDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSCLOSEPOSTDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsRefreshUpvote = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsRefreshUpvote { static constexpr ::std::uintptr_t rva = 0xE7B6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsRefreshUpvote"; using Fn = Fn_m_OnLimaoNewsRefreshUpvote; };
    ::System::Void m_OnLimaoNewsRefreshUpvote(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSREFRESHUPVOTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONLIMAONEWSREFRESHUPVOTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPostBasicView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindPostBasicView { static constexpr ::std::uintptr_t rva = 0xE7B45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPostBasicView"; using Fn = Fn_m_BindPostBasicView; };
    ::System::Void m_BindPostBasicView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDPOSTBASICVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDPOSTBASICVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindRightView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_BindRightView { static constexpr ::std::uintptr_t rva = 0xE7B4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRightView"; using Fn = Fn_m_BindRightView; };
    ::System::Void m_BindRightView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDRIGHTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDRIGHTVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindBottomView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindBottomView { static constexpr ::std::uintptr_t rva = 0xE7B5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindBottomView"; using Fn = Fn_m_BindBottomView; };
    ::System::Void m_BindBottomView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDBOTTOMVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDBOTTOMVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindBtnsView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindBtnsView { static constexpr ::std::uintptr_t rva = 0xE7B51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindBtnsView"; using Fn = Fn_m_BindBtnsView; };
    ::System::Void m_BindBtnsView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDBTNSVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_BINDBTNSVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearRedDot { static constexpr ::std::uintptr_t rva = 0xE7B5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearRedDot"; using Fn = Fn_m_ClearRedDot; };
    ::System::Void m_ClearRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_CLEARREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_CLEARREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNewCommentItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnNewCommentItem { static constexpr ::std::uintptr_t rva = 0xE7B7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNewCommentItem"; using Fn = Fn_m_OnNewCommentItem; };
    ::RPG::Client::StaticListViewItem* m_OnNewCommentItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONNEWCOMMENTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_ONNEWCOMMENTITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_MoveToComment = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_MoveToComment { static constexpr ::std::uintptr_t rva = 0xE7B68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveToComment"; using Fn = Fn_m_MoveToComment; };
    ::System::Void m_MoveToComment(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_MOVETOCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_MOVETOCOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsPostDetailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE7B4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsPostDetailViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostDetailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTDETAILWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostDetailWindow) == 0x150, "LimaoNewsPostDetailWindow size mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_InteractionControl) == 0x68, "LimaoNewsPostDetailWindow.m_InteractionControl offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_BtnEmptyClose) == 0x70, "LimaoNewsPostDetailWindow.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_NodeComic) == 0x78, "LimaoNewsPostDetailWindow.m_NodeComic offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_CommentListControl) == 0x80, "LimaoNewsPostDetailWindow.m_CommentListControl offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_PostTitle) == 0x88, "LimaoNewsPostDetailWindow.m_PostTitle offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_UserImage) == 0x90, "LimaoNewsPostDetailWindow.m_UserImage offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_NodeBannedMask) == 0x98, "LimaoNewsPostDetailWindow.m_NodeBannedMask offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_BtnGo) == 0xA0, "LimaoNewsPostDetailWindow.m_BtnGo offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_BtnLink) == 0xA8, "LimaoNewsPostDetailWindow.m_BtnLink offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_NodeComicLoadRoot) == 0xB0, "LimaoNewsPostDetailWindow.m_NodeComicLoadRoot offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_BtnGoText) == 0xB8, "LimaoNewsPostDetailWindow.m_BtnGoText offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_CommentListView) == 0xC0, "LimaoNewsPostDetailWindow.m_CommentListView offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_RightScrollRect) == 0xC8, "LimaoNewsPostDetailWindow.m_RightScrollRect offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_BtnImage) == 0xD0, "LimaoNewsPostDetailWindow.m_BtnImage offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_UserOfficialTag) == 0xD8, "LimaoNewsPostDetailWindow.m_UserOfficialTag offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_NodeComicMask) == 0xE0, "LimaoNewsPostDetailWindow.m_NodeComicMask offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_PostDesc) == 0xE8, "LimaoNewsPostDetailWindow.m_PostDesc offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_Messenger) == 0xF0, "LimaoNewsPostDetailWindow.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_NodeDescContent) == 0xF8, "LimaoNewsPostDetailWindow.m_NodeDescContent offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_NodeImage) == 0x100, "LimaoNewsPostDetailWindow.m_NodeImage offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_UserName) == 0x108, "LimaoNewsPostDetailWindow.m_UserName offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_NodeVideoMask) == 0x110, "LimaoNewsPostDetailWindow.m_NodeVideoMask offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_NodeBottom) == 0x118, "LimaoNewsPostDetailWindow.m_NodeBottom offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_BtnClose) == 0x120, "LimaoNewsPostDetailWindow.m_BtnClose offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_PostImage) == 0x128, "LimaoNewsPostDetailWindow.m_PostImage offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_StateTagControl) == 0x130, "LimaoNewsPostDetailWindow.m_StateTagControl offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_LocationControl) == 0x138, "LimaoNewsPostDetailWindow.m_LocationControl offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_SurveyTypeControl) == 0x140, "LimaoNewsPostDetailWindow.m_SurveyTypeControl offset mismatch");
static_assert(offsetof(LimaoNewsPostDetailWindow, m_NodeDivider) == 0x148, "LimaoNewsPostDetailWindow.m_NodeDivider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
