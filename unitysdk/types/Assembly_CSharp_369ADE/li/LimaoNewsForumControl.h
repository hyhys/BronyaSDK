#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE783EB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE782E90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE782FC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYMOVETOPOST_OFFSET UNITYSDK_OFFSET(0xE7831A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYOPENPOSTDETAIL_OFFSET UNITYSDK_OFFSET(0xE783650)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYMOVETO_OFFSET UNITYSDK_OFFSET(0xE7832B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYMOVETONEWPOST_OFFSET UNITYSDK_OFFSET(0xE783480)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_REFRESHREDDOTNODE_OFFSET UNITYSDK_OFFSET(0xE783870)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_ONITEMCHANGE_OFFSET UNITYSDK_OFFSET(0xE7838C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYPLAYPOSTROWANIMATION_OFFSET UNITYSDK_OFFSET(0xE783A50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE783E50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7830F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYPLAYPOSTROWANIMATION_B_8_0_OFFSET UNITYSDK_OFFSET(0xE783EF0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsForumControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85072u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NeedUpdateSizeItemIndex = 0x40u;
    static constexpr ::std::size_t kField_m_LoopListView = 0x48u;
    static constexpr ::std::size_t kField_m_BtnFilter = 0x50u;
    static constexpr ::std::size_t kField_m_NodeFilterTip = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE783EB0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE782E90u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE782FC0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_TryMoveToPost = 0xE7831A0u;
    static constexpr ::std::uintptr_t kRva_m_TryOpenPostDetail = 0xE783650u;
    static constexpr ::std::uintptr_t kRva_TryMoveTo = 0xE7832B0u;
    static constexpr ::std::uintptr_t kRva_TryMoveToNewPost = 0xE783480u;
    static constexpr ::std::uintptr_t kRva_RefreshRedDotNode = 0xE783870u;
    static constexpr ::std::uintptr_t kRva_OnItemChange = 0xE7838C0u;
    static constexpr ::std::uintptr_t kRva_m_TryPlayPostRowAnimation = 0xE783A50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE783E50u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE7830F0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryPlayPostRowAnimation_b_u_8_0 = 0xE783EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsForumControl_TypeDefinitionIndex = 85072u;
#pragma pack(push, 1)
class LimaoNewsForumControl : public ::Sofa::BaseSofaControl {
public:
    ::System::Int32 m_NeedUpdateSizeItemIndex; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::SuperScrollView::LoopListView2* m_LoopListView; // 0x48
    ::RPG::Client::AnimatorButton* m_BtnFilter; // 0x50
    ::UnityEngine::Transform* m_NodeFilterTip; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE783EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE782E90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE782FC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_TryMoveToPost = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryMoveToPost { static constexpr ::std::uintptr_t rva = 0xE7831A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryMoveToPost"; using Fn = Fn_m_TryMoveToPost; };
    ::System::Void m_TryMoveToPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYMOVETOPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYMOVETOPOST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryOpenPostDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryOpenPostDetail { static constexpr ::std::uintptr_t rva = 0xE783650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryOpenPostDetail"; using Fn = Fn_m_TryOpenPostDetail; };
    ::System::Void m_TryOpenPostDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYOPENPOSTDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYOPENPOSTDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryMoveTo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryMoveTo { static constexpr ::std::uintptr_t rva = 0xE7832B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryMoveTo"; using Fn = Fn_TryMoveTo; };
    ::System::Void TryMoveTo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYMOVETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYMOVETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryMoveToNewPost = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryMoveToNewPost { static constexpr ::std::uintptr_t rva = 0xE783480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryMoveToNewPost"; using Fn = Fn_TryMoveToNewPost; };
    ::System::Void TryMoveToNewPost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYMOVETONEWPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYMOVETONEWPOST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshRedDotNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRedDotNode { static constexpr ::std::uintptr_t rva = 0xE783870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRedDotNode"; using Fn = Fn_RefreshRedDotNode; };
    ::System::Void RefreshRedDotNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_REFRESHREDDOTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_REFRESHREDDOTNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnItemChange = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnItemChange { static constexpr ::std::uintptr_t rva = 0xE7838C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemChange"; using Fn = Fn_OnItemChange; };
    ::SuperScrollView::LoopListViewItem2* OnItemChange(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_ONITEMCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_ONITEMCHANGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryPlayPostRowAnimation = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostInfoRowControl*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TryPlayPostRowAnimation { static constexpr ::std::uintptr_t rva = 0xE783A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPlayPostRowAnimation"; using Fn = Fn_m_TryPlayPostRowAnimation; };
    ::System::Void m_TryPlayPostRowAnimation(::RPG::Client::LimaoNews::LimaoNewsPostInfoRowControl* a1, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYPLAYPOSTROWANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPostInfoRowControl*, ::RPG::Client::LimaoNews::LimaoNewsPostViewModel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYPLAYPOSTROWANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE783E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsForumViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE7830F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsForumViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsForumViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryPlayPostRowAnimation_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryPlayPostRowAnimation_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE783EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryPlayPostRowAnimation>b__8_0"; using Fn = Fn_u_u_TryPlayPostRowAnimation_b_u_8_0; };
    ::System::Void u_u_TryPlayPostRowAnimation_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYPLAYPOSTROWANIMATION_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSFORUMCONTROL_TRYPLAYPOSTROWANIMATION_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsForumControl) == 0x60, "LimaoNewsForumControl size mismatch");
static_assert(offsetof(LimaoNewsForumControl, m_NeedUpdateSizeItemIndex) == 0x40, "LimaoNewsForumControl.m_NeedUpdateSizeItemIndex offset mismatch");
static_assert(offsetof(LimaoNewsForumControl, m_LoopListView) == 0x48, "LimaoNewsForumControl.m_LoopListView offset mismatch");
static_assert(offsetof(LimaoNewsForumControl, m_BtnFilter) == 0x50, "LimaoNewsForumControl.m_BtnFilter offset mismatch");
static_assert(offsetof(LimaoNewsForumControl, m_NodeFilterTip) == 0x58, "LimaoNewsForumControl.m_NodeFilterTip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
