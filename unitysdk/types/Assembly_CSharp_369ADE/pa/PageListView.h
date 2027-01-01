#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopListView2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PAGELISTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xEE78CB0)
#define RPG_CLIENT_PAGELISTVIEW_GET_PAGENUM_OFFSET UNITYSDK_OFFSET(0xEE77C20)
#define RPG_CLIENT_PAGELISTVIEW_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xEE77C70)
#define RPG_CLIENT_PAGELISTVIEW_SETPAGENUM_OFFSET UNITYSDK_OFFSET(0xEE77E20)
#define RPG_CLIENT_PAGELISTVIEW_MOVETOPAGE_OFFSET UNITYSDK_OFFSET(0xEE781D0)
#define RPG_CLIENT_PAGELISTVIEW_MOVETOPAGEBYITEMCHILDNAME_OFFSET UNITYSDK_OFFSET(0xEE782A0)
#define RPG_CLIENT_PAGELISTVIEW_REFRESHALLPAGES_OFFSET UNITYSDK_OFFSET(0xEE784E0)
#define RPG_CLIENT_PAGELISTVIEW_SETNEARESTCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xEE78530)
#define RPG_CLIENT_PAGELISTVIEW_ONSCROLL_OFFSET UNITYSDK_OFFSET(0xEE78580)
#define RPG_CLIENT_PAGELISTVIEW_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEE78680)
#define RPG_CLIENT_PAGELISTVIEW_ONDRAGEND_OFFSET UNITYSDK_OFFSET(0xEE78710)
#define RPG_CLIENT_PAGELISTVIEW_GETTARGETSCROLLINDEX_OFFSET UNITYSDK_OFFSET(0xEE78960)
#define RPG_CLIENT_PAGELISTVIEW_ONSNAPNEARESTCHANGED_OFFSET UNITYSDK_OFFSET(0xEE78A30)
#define RPG_CLIENT_PAGELISTVIEW_REFRESHDOTS_OFFSET UNITYSDK_OFFSET(0xEE77FC0)
#define RPG_CLIENT_PAGELISTVIEW_ADDDOTS_OFFSET UNITYSDK_OFFSET(0xEE78AB0)
#define RPG_CLIENT_PAGELISTVIEW_GET_CURRENTPAGEINDEX_OFFSET UNITYSDK_OFFSET(0xEE78C60)

namespace RPG::Client {
namespace offsets {
struct PageListView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75916u;
    static constexpr ::std::size_t kSize = 0x340u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedDeadzone = 0x300u;
    static constexpr ::std::size_t kField_AutoDisableScroll = 0x304u;
    static constexpr ::std::size_t kField_DotsGroup = 0x308u;
    static constexpr ::std::size_t kField_DotPrefab = 0x310u;
    static constexpr ::std::size_t kField_AutoHideDots = 0x318u;
    static constexpr ::std::size_t kField_m_Dots = 0x320u;
    static constexpr ::std::size_t kField_m_PageNum = 0x328u;
    static constexpr ::std::size_t kField_m_OnChangeCurrentPage = 0x330u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x338u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE78CB0u;
    static constexpr ::std::uintptr_t kRva_get_PageNum = 0xEE77C20u;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xEE77C70u;
    static constexpr ::std::uintptr_t kRva_SetPageNum = 0xEE77E20u;
    static constexpr ::std::uintptr_t kRva_MoveToPage = 0xEE781D0u;
    static constexpr ::std::uintptr_t kRva_MoveToPageByItemChildName = 0xEE782A0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllPages = 0xEE784E0u;
    static constexpr ::std::uintptr_t kRva_SetNearestChangedCallback = 0xEE78530u;
    static constexpr ::std::uintptr_t kRva_OnScroll = 0xEE78580u;
    static constexpr int kSlot_OnScroll = 14;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEE78680u;
    static constexpr int kSlot_Despawned = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDragEnd = 0xEE78710u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetScrollIndex = 0xEE78960u;
    static constexpr ::std::uintptr_t kRva_m_OnSnapNearestChanged = 0xEE78A30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDots = 0xEE77FC0u;
    static constexpr ::std::uintptr_t kRva_m_AddDots = 0xEE78AB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPageIndex = 0xEE78C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PageListView_TypeDefinitionIndex = 75916u;
#pragma pack(push, 1)
class PageListView : public ::SuperScrollView::LoopListView2 {
public:
    ::System::Single SpeedDeadzone; // 0x300
    ::System::Boolean AutoDisableScroll; // 0x304
    ::std::uint8_t _pad_0x305[0x3];
    ::UnityEngine::GameObject* DotsGroup; // 0x308
    ::RPG::Client::PageListDotItem* DotPrefab; // 0x310
    ::System::Boolean AutoHideDots; // 0x318
    ::std::uint8_t _pad_0x319[0x7];
    ::Il2CppList<::RPG::Client::PageListDotItem*>* m_Dots; // 0x320
    ::System::Int32 m_PageNum; // 0x328
    ::std::uint8_t _pad_0x32C[0x4];
    ::Il2CppObject* m_OnChangeCurrentPage; // 0x330
    ::XLua::LuaTable* m_LuaTable; // 0x338
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE78CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PageNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PageNum { static constexpr ::std::uintptr_t rva = 0xEE77C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PageNum"; using Fn = Fn_get_PageNum; };
    ::System::Int32 get_PageNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_GET_PAGENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_GET_PAGENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xEE77C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::System::Int32 a1, ::Il2CppObject* a2, ::SuperScrollView::LoopListViewInitParam* a3, ::XLua::LuaTable* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_SAFEINIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetPageNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPageNum { static constexpr ::std::uintptr_t rva = 0xEE77E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPageNum"; using Fn = Fn_SetPageNum; };
    ::System::Void SetPageNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_SETPAGENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_SETPAGENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveToPage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MoveToPage { static constexpr ::std::uintptr_t rva = 0xEE781D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToPage"; using Fn = Fn_MoveToPage; };
    ::System::Void MoveToPage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_MOVETOPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_MOVETOPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveToPageByItemChildName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MoveToPageByItemChildName { static constexpr ::std::uintptr_t rva = 0xEE782A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToPageByItemChildName"; using Fn = Fn_MoveToPageByItemChildName; };
    ::System::Void MoveToPageByItemChildName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_MOVETOPAGEBYITEMCHILDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_MOVETOPAGEBYITEMCHILDNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllPages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllPages { static constexpr ::std::uintptr_t rva = 0xEE784E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllPages"; using Fn = Fn_RefreshAllPages; };
    ::System::Void RefreshAllPages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_REFRESHALLPAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_REFRESHALLPAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNearestChangedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetNearestChangedCallback { static constexpr ::std::uintptr_t rva = 0xEE78530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNearestChangedCallback"; using Fn = Fn_SetNearestChangedCallback; };
    ::System::Void SetNearestChangedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_SETNEARESTCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_SETNEARESTCHANGEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnScroll = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnScroll { static constexpr ::std::uintptr_t rva = 0xEE78580u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnScroll"; using Fn = Fn_OnScroll; };
    ::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnScroll(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEE78680u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnDragEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDragEnd { static constexpr ::std::uintptr_t rva = 0xEE78710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDragEnd"; using Fn = Fn_m_OnDragEnd; };
    ::System::Void m_OnDragEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_ONDRAGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_ONDRAGEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTargetScrollIndex = ::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GetTargetScrollIndex { static constexpr ::std::uintptr_t rva = 0xEE78960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetScrollIndex"; using Fn = Fn_m_GetTargetScrollIndex; };
    ::System::Int32 m_GetTargetScrollIndex(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_GETTARGETSCROLLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_GETTARGETSCROLLINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnSnapNearestChanged = ::System::Void (*)(void*, ::SuperScrollView::LoopListView2*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_m_OnSnapNearestChanged { static constexpr ::std::uintptr_t rva = 0xEE78A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSnapNearestChanged"; using Fn = Fn_m_OnSnapNearestChanged; };
    ::System::Void m_OnSnapNearestChanged(::SuperScrollView::LoopListView2* a1, ::SuperScrollView::LoopListViewItem2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_ONSNAPNEARESTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListView2*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_ONSNAPNEARESTCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshDots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDots { static constexpr ::std::uintptr_t rva = 0xEE77FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDots"; using Fn = Fn_m_RefreshDots; };
    ::System::Void m_RefreshDots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_REFRESHDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_REFRESHDOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddDots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddDots { static constexpr ::std::uintptr_t rva = 0xEE78AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddDots"; using Fn = Fn_m_AddDots; };
    ::System::Void m_AddDots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_ADDDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_ADDDOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPageIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPageIndex { static constexpr ::std::uintptr_t rva = 0xEE78C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPageIndex"; using Fn = Fn_get_CurrentPageIndex; };
    ::System::Int32 get_CurrentPageIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTVIEW_GET_CURRENTPAGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTVIEW_GET_CURRENTPAGEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PageListView) == 0x340, "PageListView size mismatch");
static_assert(offsetof(PageListView, SpeedDeadzone) == 0x300, "PageListView.SpeedDeadzone offset mismatch");
static_assert(offsetof(PageListView, AutoDisableScroll) == 0x304, "PageListView.AutoDisableScroll offset mismatch");
static_assert(offsetof(PageListView, DotsGroup) == 0x308, "PageListView.DotsGroup offset mismatch");
static_assert(offsetof(PageListView, DotPrefab) == 0x310, "PageListView.DotPrefab offset mismatch");
static_assert(offsetof(PageListView, AutoHideDots) == 0x318, "PageListView.AutoHideDots offset mismatch");
static_assert(offsetof(PageListView, m_Dots) == 0x320, "PageListView.m_Dots offset mismatch");
static_assert(offsetof(PageListView, m_PageNum) == 0x328, "PageListView.m_PageNum offset mismatch");
static_assert(offsetof(PageListView, m_OnChangeCurrentPage) == 0x330, "PageListView.m_OnChangeCurrentPage offset mismatch");
static_assert(offsetof(PageListView, m_LuaTable) == 0x338, "PageListView.m_LuaTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
