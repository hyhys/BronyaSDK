#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7898A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE789A10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE78A2B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONTICK_OFFSET UNITYSDK_OFFSET(0xE78ABA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONCONTENTSCROLL_OFFSET UNITYSDK_OFFSET(0xE78AD40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_GETTABITEMINDEXBYCONTENTITEMINDEX_OFFSET UNITYSDK_OFFSET(0xE78B040)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_GETCENTERITEMINDEX_OFFSET UNITYSDK_OFFSET(0xE78AFA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ISCENTERCONTENTITEM_OFFSET UNITYSDK_OFFSET(0xE78B0A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE78B230)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_SUBSCRIBEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE78A1F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONLIMAONEWSINTERVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0xE78B420)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONLIMAONEWSCLOSEINTERVIEWDETAIL_OFFSET UNITYSDK_OFFSET(0xE78B5A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONLIMAONEWSINTERVIEWUPVOTE_OFFSET UNITYSDK_OFFSET(0xE78B720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONTABITEMCHANGE_OFFSET UNITYSDK_OFFSET(0xE78BA10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONCONTENTITEMCHANGE_OFFSET UNITYSDK_OFFSET(0xE78BB60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_SETCONTENTBGHEIGHT_OFFSET UNITYSDK_OFFSET(0xE78AC00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE78AAF0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsInterviewDetailWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85063u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x68u;
    static constexpr ::std::size_t kField_m_NodeLoopListContent = 0x70u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x78u;
    static constexpr ::std::size_t kField_m_LoopListTab = 0x80u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x88u;
    static constexpr ::std::size_t kField_m_ItemHeights = 0x90u;
    static constexpr ::std::size_t kField_m_NavigationZone = 0x98u;
    static constexpr ::std::size_t kField_m_NodeContentBg = 0xA0u;
    static constexpr ::std::size_t kField_m_NodeViewport = 0xA8u;
    static constexpr ::std::size_t kField_m_LoopListContent = 0xB0u;
    static constexpr ::std::size_t kField_m_ScrollRectContent = 0xB8u;
    static constexpr ::std::size_t kField_m_CommentPosition = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7898A0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE789A10u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE78A2B0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xE78ABA0u;
    static constexpr int kSlot_m_OnTick = 12;
    static constexpr ::std::uintptr_t kRva_m_OnContentScroll = 0xE78AD40u;
    static constexpr ::std::uintptr_t kRva_m_GetTabItemIndexByContentItemIndex = 0xE78B040u;
    static constexpr ::std::uintptr_t kRva_m_GetCenterItemIndex = 0xE78AFA0u;
    static constexpr ::std::uintptr_t kRva_m_IsCenterContentItem = 0xE78B0A0u;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xE78B230u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessage = 0xE78A1F0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsInterviewMessage = 0xE78B420u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsCloseInterviewDetail = 0xE78B5A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsInterviewUpvote = 0xE78B720u;
    static constexpr ::std::uintptr_t kRva_OnTabItemChange = 0xE78BA10u;
    static constexpr ::std::uintptr_t kRva_OnContentItemChange = 0xE78BB60u;
    static constexpr ::std::uintptr_t kRva_m_SetContentBgHeight = 0xE78AC00u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE78AAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsInterviewDetailWindow_TypeDefinitionIndex = 85063u;
#pragma pack(push, 1)
class LimaoNewsInterviewDetailWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsInterviewDetailWindow__u_u_c;
    ::OBJANKHLNGO* m_Messenger; // 0x68
    ::UnityEngine::RectTransform* m_NodeLoopListContent; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnEmptyClose; // 0x78
    ::SuperScrollView::LoopListView2* m_LoopListTab; // 0x80
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x88
    ::Il2CppDictionary<::System::Int32, ::System::Single>* m_ItemHeights; // 0x90
    ::RPG::UINavigation::UINavigationZone* m_NavigationZone; // 0x98
    ::UnityEngine::RectTransform* m_NodeContentBg; // 0xA0
    ::UnityEngine::RectTransform* m_NodeViewport; // 0xA8
    ::SuperScrollView::LoopListView2* m_LoopListContent; // 0xB0
    ::UnityEngine::UI::ScrollRect* m_ScrollRectContent; // 0xB8
    ::System::Single m_CommentPosition; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7898A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE789A10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE78A2B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xE78ABA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnContentScroll = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_OnContentScroll { static constexpr ::std::uintptr_t rva = 0xE78AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnContentScroll"; using Fn = Fn_m_OnContentScroll; };
    ::System::Void m_OnContentScroll(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONCONTENTSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONCONTENTSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTabItemIndexByContentItemIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetTabItemIndexByContentItemIndex { static constexpr ::std::uintptr_t rva = 0xE78B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTabItemIndexByContentItemIndex"; using Fn = Fn_m_GetTabItemIndexByContentItemIndex; };
    ::System::Int32 m_GetTabItemIndexByContentItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_GETTABITEMINDEXBYCONTENTITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_GETTABITEMINDEXBYCONTENTITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCenterItemIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCenterItemIndex { static constexpr ::std::uintptr_t rva = 0xE78AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCenterItemIndex"; using Fn = Fn_m_GetCenterItemIndex; };
    ::System::Int32 m_GetCenterItemIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_GETCENTERITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_GETCENTERITEMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCenterContentItem = ::System::Boolean (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_m_IsCenterContentItem { static constexpr ::std::uintptr_t rva = 0xE78B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCenterContentItem"; using Fn = Fn_m_IsCenterContentItem; };
    ::System::Boolean m_IsCenterContentItem(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ISCENTERCONTENTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ISCENTERCONTENTITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xE78B230u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SubscribeMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessage { static constexpr ::std::uintptr_t rva = 0xE78A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessage"; using Fn = Fn_m_SubscribeMessage; };
    ::System::Void m_SubscribeMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_SUBSCRIBEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_SUBSCRIBEMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsInterviewMessage = ::System::Void (*)(void*, ::AHEFEKMLDJC*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsInterviewMessage { static constexpr ::std::uintptr_t rva = 0xE78B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsInterviewMessage"; using Fn = Fn_m_OnLimaoNewsInterviewMessage; };
    ::System::Void m_OnLimaoNewsInterviewMessage(::AHEFEKMLDJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONLIMAONEWSINTERVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHEFEKMLDJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONLIMAONEWSINTERVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsCloseInterviewDetail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsCloseInterviewDetail { static constexpr ::std::uintptr_t rva = 0xE78B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsCloseInterviewDetail"; using Fn = Fn_m_OnLimaoNewsCloseInterviewDetail; };
    ::System::Void m_OnLimaoNewsCloseInterviewDetail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONLIMAONEWSCLOSEINTERVIEWDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONLIMAONEWSCLOSEINTERVIEWDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsInterviewUpvote = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsInterviewUpvote { static constexpr ::std::uintptr_t rva = 0xE78B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimaoNewsInterviewUpvote"; using Fn = Fn_m_OnLimaoNewsInterviewUpvote; };
    ::System::Void m_OnLimaoNewsInterviewUpvote(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONLIMAONEWSINTERVIEWUPVOTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONLIMAONEWSINTERVIEWUPVOTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTabItemChange = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnTabItemChange { static constexpr ::std::uintptr_t rva = 0xE78BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTabItemChange"; using Fn = Fn_OnTabItemChange; };
    ::SuperScrollView::LoopListViewItem2* OnTabItemChange(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONTABITEMCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONTABITEMCHANGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnContentItemChange = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnContentItemChange { static constexpr ::std::uintptr_t rva = 0xE78BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnContentItemChange"; using Fn = Fn_OnContentItemChange; };
    ::SuperScrollView::LoopListViewItem2* OnContentItemChange(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONCONTENTITEMCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_ONCONTENTITEMCHANGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetContentBgHeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetContentBgHeight { static constexpr ::std::uintptr_t rva = 0xE78AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetContentBgHeight"; using Fn = Fn_m_SetContentBgHeight; };
    ::System::Void m_SetContentBgHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_SETCONTENTBGHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_SETCONTENTBGHEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE78AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsInterviewDetailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWDETAILWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsInterviewDetailWindow) == 0xC8, "LimaoNewsInterviewDetailWindow size mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_Messenger) == 0x68, "LimaoNewsInterviewDetailWindow.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_NodeLoopListContent) == 0x70, "LimaoNewsInterviewDetailWindow.m_NodeLoopListContent offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_BtnEmptyClose) == 0x78, "LimaoNewsInterviewDetailWindow.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_LoopListTab) == 0x80, "LimaoNewsInterviewDetailWindow.m_LoopListTab offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_BtnClose) == 0x88, "LimaoNewsInterviewDetailWindow.m_BtnClose offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_ItemHeights) == 0x90, "LimaoNewsInterviewDetailWindow.m_ItemHeights offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_NavigationZone) == 0x98, "LimaoNewsInterviewDetailWindow.m_NavigationZone offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_NodeContentBg) == 0xA0, "LimaoNewsInterviewDetailWindow.m_NodeContentBg offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_NodeViewport) == 0xA8, "LimaoNewsInterviewDetailWindow.m_NodeViewport offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_LoopListContent) == 0xB0, "LimaoNewsInterviewDetailWindow.m_LoopListContent offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_ScrollRectContent) == 0xB8, "LimaoNewsInterviewDetailWindow.m_ScrollRectContent offset mismatch");
static_assert(offsetof(LimaoNewsInterviewDetailWindow, m_CommentPosition) == 0xC0, "LimaoNewsInterviewDetailWindow.m_CommentPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
