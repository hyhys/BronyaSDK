#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define SUPERSCROLLVIEW_GRIDPOSMGR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE89290)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GET_MAXCOLUMNCOUNT_OFFSET UNITYSDK_OFFSET(0xFE88620)
#define SUPERSCROLLVIEW_GRIDPOSMGR_SET_MAXCOLUMNCOUNT_OFFSET UNITYSDK_OFFSET(0xFE88630)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GET_ISINIT_OFFSET UNITYSDK_OFFSET(0xFE88640)
#define SUPERSCROLLVIEW_GRIDPOSMGR_SET_ISINIT_OFFSET UNITYSDK_OFFSET(0xFE88650)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xFE88660)
#define SUPERSCROLLVIEW_GRIDPOSMGR_INIT_OFFSET UNITYSDK_OFFSET(0xFE88670)
#define SUPERSCROLLVIEW_GRIDPOSMGR_SETITEMINDEXLIST_OFFSET UNITYSDK_OFFSET(0xFE88710)
#define SUPERSCROLLVIEW_GRIDPOSMGR_ADDROW_OFFSET UNITYSDK_OFFSET(0xFE88BC0)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GETROWCOUNT_OFFSET UNITYSDK_OFFSET(0xFE88E60)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GETROWPREFABINDEXS_OFFSET UNITYSDK_OFFSET(0xFE88EB0)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GETROWSTARTINDEX_OFFSET UNITYSDK_OFFSET(0xFE88F40)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GETROWITEMPOS_OFFSET UNITYSDK_OFFSET(0xFE88FD0)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GETROWCOLUMNCOUNT_OFFSET UNITYSDK_OFFSET(0xFE89060)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GETROWWIDTHANDHEIGHT_OFFSET UNITYSDK_OFFSET(0xFE89100)
#define SUPERSCROLLVIEW_GRIDPOSMGR_GETROWINDEXBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFE891A0)
#define SUPERSCROLLVIEW_GRIDPOSMGR_CLEARROWS_OFFSET UNITYSDK_OFFSET(0xFE88B20)

namespace SuperScrollView {
namespace offsets {
struct GridPosMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49512u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabConfDatas = 0x10u;
    static constexpr ::std::size_t kField_m_GridRows = 0x18u;
    static constexpr ::std::size_t kField_m_ContentWidth = 0x20u;
    static constexpr ::std::size_t kField_m_IsInit_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField__itemSpacing = 0x28u;
    static constexpr ::std::size_t kField_m_MaxColumnCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Padding = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE89290u;
    static constexpr ::std::uintptr_t kRva_get_MaxColumnCount = 0xFE88620u;
    static constexpr ::std::uintptr_t kRva_set_MaxColumnCount = 0xFE88630u;
    static constexpr ::std::uintptr_t kRva_get_IsInit = 0xFE88640u;
    static constexpr ::std::uintptr_t kRva_set_IsInit = 0xFE88650u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0xFE88660u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFE88670u;
    static constexpr ::std::uintptr_t kRva_SetItemIndexList = 0xFE88710u;
    static constexpr ::std::uintptr_t kRva_m_AddRow = 0xFE88BC0u;
    static constexpr ::std::uintptr_t kRva_GetRowCount = 0xFE88E60u;
    static constexpr ::std::uintptr_t kRva_GetRowPrefabIndexs = 0xFE88EB0u;
    static constexpr ::std::uintptr_t kRva_GetRowStartIndex = 0xFE88F40u;
    static constexpr ::std::uintptr_t kRva_GetRowItemPos = 0xFE88FD0u;
    static constexpr ::std::uintptr_t kRva_GetRowColumnCount = 0xFE89060u;
    static constexpr ::std::uintptr_t kRva_GetRowWidthAndHeight = 0xFE89100u;
    static constexpr ::std::uintptr_t kRva_GetRowIndexByItemIndex = 0xFE891A0u;
    static constexpr ::std::uintptr_t kRva_ClearRows = 0xFE88B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridPosMgr_TypeDefinitionIndex = 49512u;
#pragma pack(push, 1)
class GridPosMgr : public ::Il2CppObject {
public:
    ::Il2CppList<::SuperScrollView::FlexibleGridConfData*>* m_PrefabConfDatas; // 0x10
    ::Il2CppList<::LPKIKHMONOF*>* m_GridRows; // 0x18
    ::System::Single m_ContentWidth; // 0x20
    ::System::Boolean m_IsInit_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single _itemSpacing; // 0x28
    ::System::Int32 m_MaxColumnCount_k_u_BackingField; // 0x2C
    ::UnityEngine::Vector4 m_Padding; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE89290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxColumnCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxColumnCount { static constexpr ::std::uintptr_t rva = 0xFE88620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxColumnCount"; using Fn = Fn_get_MaxColumnCount; };
    ::System::Int32 get_MaxColumnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GET_MAXCOLUMNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GET_MAXCOLUMNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxColumnCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxColumnCount { static constexpr ::std::uintptr_t rva = 0xFE88630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxColumnCount"; using Fn = Fn_set_MaxColumnCount; };
    ::System::Void set_MaxColumnCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_SET_MAXCOLUMNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_SET_MAXCOLUMNCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInit { static constexpr ::std::uintptr_t rva = 0xFE88640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInit"; using Fn = Fn_get_IsInit; };
    ::System::Boolean get_IsInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GET_ISINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GET_ISINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInit { static constexpr ::std::uintptr_t rva = 0xFE88650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInit"; using Fn = Fn_set_IsInit; };
    ::System::Void set_IsInit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_SET_ISINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_SET_ISINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0xFE88660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Single get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppList<::SuperScrollView::FlexibleGridConfData*>*, ::System::Single, ::System::Single, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFE88670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppList<::SuperScrollView::FlexibleGridConfData*>* a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector4 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::SuperScrollView::FlexibleGridConfData*>*, ::System::Single, ::System::Single, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetItemIndexList = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetItemIndexList { static constexpr ::std::uintptr_t rva = 0xFE88710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemIndexList"; using Fn = Fn_SetItemIndexList; };
    ::System::Void SetItemIndexList(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_SETITEMINDEXLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_SETITEMINDEXLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddRow = ::System::Void (*)(void*, ::LPKIKHMONOF*, const ::MethodInfo*);
    struct Hook_m_AddRow { static constexpr ::std::uintptr_t rva = 0xFE88BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRow"; using Fn = Fn_m_AddRow; };
    ::System::Void m_AddRow(::LPKIKHMONOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_ADDROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPKIKHMONOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_ADDROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRowCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRowCount { static constexpr ::std::uintptr_t rva = 0xFE88E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowCount"; using Fn = Fn_GetRowCount; };
    ::System::Int32 GetRowCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GETROWCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GETROWCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRowPrefabIndexs = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRowPrefabIndexs { static constexpr ::std::uintptr_t rva = 0xFE88EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowPrefabIndexs"; using Fn = Fn_GetRowPrefabIndexs; };
    ::Il2CppList<::System::Int32>* GetRowPrefabIndexs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GETROWPREFABINDEXS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GETROWPREFABINDEXS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRowStartIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRowStartIndex { static constexpr ::std::uintptr_t rva = 0xFE88F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowStartIndex"; using Fn = Fn_GetRowStartIndex; };
    ::System::Int32 GetRowStartIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GETROWSTARTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GETROWSTARTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRowItemPos = ::Il2CppList<::UnityEngine::Vector2>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRowItemPos { static constexpr ::std::uintptr_t rva = 0xFE88FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowItemPos"; using Fn = Fn_GetRowItemPos; };
    ::Il2CppList<::UnityEngine::Vector2>* GetRowItemPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GETROWITEMPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector2>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GETROWITEMPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRowColumnCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRowColumnCount { static constexpr ::std::uintptr_t rva = 0xFE89060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowColumnCount"; using Fn = Fn_GetRowColumnCount; };
    ::System::Int32 GetRowColumnCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GETROWCOLUMNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GETROWCOLUMNCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRowWidthAndHeight = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRowWidthAndHeight { static constexpr ::std::uintptr_t rva = 0xFE89100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowWidthAndHeight"; using Fn = Fn_GetRowWidthAndHeight; };
    ::UnityEngine::Vector2 GetRowWidthAndHeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GETROWWIDTHANDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GETROWWIDTHANDHEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRowIndexByItemIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRowIndexByItemIndex { static constexpr ::std::uintptr_t rva = 0xFE891A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowIndexByItemIndex"; using Fn = Fn_GetRowIndexByItemIndex; };
    ::System::Int32 GetRowIndexByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_GETROWINDEXBYITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_GETROWINDEXBYITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearRows = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRows { static constexpr ::std::uintptr_t rva = 0xFE88B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRows"; using Fn = Fn_ClearRows; };
    ::System::Void ClearRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDPOSMGR_CLEARROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDPOSMGR_CLEARROWS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridPosMgr) == 0x40, "GridPosMgr size mismatch");
static_assert(offsetof(GridPosMgr, m_PrefabConfDatas) == 0x10, "GridPosMgr.m_PrefabConfDatas offset mismatch");
static_assert(offsetof(GridPosMgr, m_GridRows) == 0x18, "GridPosMgr.m_GridRows offset mismatch");
static_assert(offsetof(GridPosMgr, m_ContentWidth) == 0x20, "GridPosMgr.m_ContentWidth offset mismatch");
static_assert(offsetof(GridPosMgr, m_IsInit_k_u_BackingField) == 0x24, "GridPosMgr.m_IsInit_k_u_BackingField offset mismatch");
static_assert(offsetof(GridPosMgr, _itemSpacing) == 0x28, "GridPosMgr._itemSpacing offset mismatch");
static_assert(offsetof(GridPosMgr, m_MaxColumnCount_k_u_BackingField) == 0x2C, "GridPosMgr.m_MaxColumnCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridPosMgr, m_Padding) == 0x30, "GridPosMgr.m_Padding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
