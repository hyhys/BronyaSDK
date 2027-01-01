#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_CTOR_OFFSET UNITYSDK_OFFSET(0xE42E800)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_INIT_OFFSET UNITYSDK_OFFSET(0xE42DB20)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETCURRENTVIEWITEM_OFFSET UNITYSDK_OFFSET(0xE42DC30)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_MOVETOITEMINDEX_OFFSET UNITYSDK_OFFSET(0xE42E020)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETCURMOVETOITEMINDEX_OFFSET UNITYSDK_OFFSET(0xE42E0E0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xE42E190)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_STOPMOVEPROTECTTIME_OFFSET UNITYSDK_OFFSET(0xE42E1E0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISMOVING_OFFSET UNITYSDK_OFFSET(0xE42E230)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISSCROLLRECTSCROLLING_OFFSET UNITYSDK_OFFSET(0xE42E400)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISLISTVIEWSNAPPING_OFFSET UNITYSDK_OFFSET(0xE42E320)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISVELOCITYOVERDEADZONE_OFFSET UNITYSDK_OFFSET(0xE42E390)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISMOVETOWARDSOUTOFBORDER_OFFSET UNITYSDK_OFFSET(0xE42E480)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_DISPATCH_OFFSET UNITYSDK_OFFSET(0xE42E520)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE42E590)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_INITSTATE_OFFSET UNITYSDK_OFFSET(0xE42DB90)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETNEARESTCURITEMINDEX_OFFSET UNITYSDK_OFFSET(0xE42DC90)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_STATEMACHINE_OFFSET UNITYSDK_OFFSET(0xE42E740)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_STATEMACHINE_OFFSET UNITYSDK_OFFSET(0xE42E750)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_IDLESTATE_OFFSET UNITYSDK_OFFSET(0xE42E760)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_IDLESTATE_OFFSET UNITYSDK_OFFSET(0xE42E770)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_MOVESTATE_OFFSET UNITYSDK_OFFSET(0xE42E780)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_MOVESTATE_OFFSET UNITYSDK_OFFSET(0xE42E790)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_SNAPSTATE_OFFSET UNITYSDK_OFFSET(0xE42E7A0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_SNAPSTATE_OFFSET UNITYSDK_OFFSET(0xE42E7B0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_LISTVIEW_OFFSET UNITYSDK_OFFSET(0xE42E7C0)

namespace RPG::Client {
namespace offsets {
struct GridFightDivisionListViewExtra_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67123u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ListView = 0x18u;
    static constexpr ::std::size_t kField_m_ViewPort = 0x20u;
    static constexpr ::std::size_t kField_m_AnchorPosRatio = 0x28u;
    static constexpr ::std::size_t kField_m_ListMoveVelocityDeadZone = 0x2Cu;
    static constexpr ::std::size_t kField_m_StopMoveProtectTime = 0x30u;
    static constexpr ::std::size_t kField_m_CurMoveToItemIndex = 0x34u;
    static constexpr ::std::size_t kField_m_StateMachine_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IdleState_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MoveState_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_SnapState_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CachedScrollRectVelocity = 0x60u;
    static constexpr ::std::size_t kField_OnStartMove = 0x68u;
    static constexpr ::std::size_t kField_OnEndMove = 0x70u;
    static constexpr ::std::size_t kField_OnCurItemChanged = 0x78u;
    static constexpr ::std::size_t kField_ItemIndexRangeL = 0x80u;
    static constexpr ::std::size_t kField_ItemIndexRangeR = 0x84u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x88u;
    static constexpr ::std::size_t kField_m_Inited = 0x90u;
    static constexpr ::std::size_t kField_m_ScrollRect = 0x98u;
    static constexpr ::std::size_t kField_m_WorldCornersHelper = 0xA0u;
    static constexpr ::std::size_t kField_m_IsMoving = 0xA8u;
    static constexpr ::std::size_t kField_m_CurItemIndex = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42E800u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE42DB20u;
    static constexpr ::std::uintptr_t kRva_GetCurrentViewItem = 0xE42DC30u;
    static constexpr ::std::uintptr_t kRva_MoveToItemIndex = 0xE42E020u;
    static constexpr ::std::uintptr_t kRva_GetCurMoveToItemIndex = 0xE42E0E0u;
    static constexpr ::std::uintptr_t kRva_GetScrollRect = 0xE42E190u;
    static constexpr ::std::uintptr_t kRva_get_StopMoveProtectTime = 0xE42E1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsMoving = 0xE42E230u;
    static constexpr ::std::uintptr_t kRva_get_IsScrollRectScrolling = 0xE42E400u;
    static constexpr ::std::uintptr_t kRva_get_IsListViewSnapping = 0xE42E320u;
    static constexpr ::std::uintptr_t kRva_get_IsVelocityOverDeadZone = 0xE42E390u;
    static constexpr ::std::uintptr_t kRva_get_IsMoveTowardsOutOfBorder = 0xE42E480u;
    static constexpr ::std::uintptr_t kRva_Dispatch = 0xE42E520u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE42E590u;
    static constexpr ::std::uintptr_t kRva_m_InitState = 0xE42DB90u;
    static constexpr ::std::uintptr_t kRva_m_GetNearestCurItemIndex = 0xE42DC90u;
    static constexpr ::std::uintptr_t kRva_get_StateMachine = 0xE42E740u;
    static constexpr ::std::uintptr_t kRva_set_StateMachine = 0xE42E750u;
    static constexpr ::std::uintptr_t kRva_get_IdleState = 0xE42E760u;
    static constexpr ::std::uintptr_t kRva_set_IdleState = 0xE42E770u;
    static constexpr ::std::uintptr_t kRva_get_MoveState = 0xE42E780u;
    static constexpr ::std::uintptr_t kRva_set_MoveState = 0xE42E790u;
    static constexpr ::std::uintptr_t kRva_get_SnapState = 0xE42E7A0u;
    static constexpr ::std::uintptr_t kRva_set_SnapState = 0xE42E7B0u;
    static constexpr ::std::uintptr_t kRva_get_ListView = 0xE42E7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDivisionListViewExtra_TypeDefinitionIndex = 67123u;
#pragma pack(push, 1)
class GridFightDivisionListViewExtra : public ::UnityEngine::MonoBehaviour {
public:
    ::SuperScrollView::LoopListView2* m_ListView; // 0x18
    ::UnityEngine::RectTransform* m_ViewPort; // 0x20
    ::System::Single m_AnchorPosRatio; // 0x28
    ::System::Single m_ListMoveVelocityDeadZone; // 0x2C
    ::System::Single m_StopMoveProtectTime; // 0x30
    ::std::uint8_t m_CurMoveToItemIndex[0x8]; // 0x34 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppObject* m_StateMachine_k_u_BackingField; // 0x40
    ::NOMGIFNFIJD* m_IdleState_k_u_BackingField; // 0x48
    ::FMIFLKGJJBI* m_MoveState_k_u_BackingField; // 0x50
    ::HPIDNHKGMKH* m_SnapState_k_u_BackingField; // 0x58
    ::UnityEngine::Vector2 m_CachedScrollRectVelocity; // 0x60
    ::Il2CppObject* OnStartMove; // 0x68
    ::Il2CppObject* OnEndMove; // 0x70
    ::Il2CppObject* OnCurItemChanged; // 0x78
    ::System::Int32 ItemIndexRangeL; // 0x80
    ::System::Int32 ItemIndexRangeR; // 0x84
    ::XLua::LuaTable* m_LuaTable; // 0x88
    ::System::Boolean m_Inited; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::UnityEngine::UI::ScrollRect* m_ScrollRect; // 0x98
    ::Il2CppArray<::UnityEngine::Vector3>* m_WorldCornersHelper; // 0xA0
    ::System::Boolean m_IsMoving; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Int32 m_CurItemIndex; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE42DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentViewItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentViewItem { static constexpr ::std::uintptr_t rva = 0xE42DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentViewItem"; using Fn = Fn_GetCurrentViewItem; };
    ::SuperScrollView::LoopListViewItem2* GetCurrentViewItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETCURRENTVIEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETCURRENTVIEWITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveToItemIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MoveToItemIndex { static constexpr ::std::uintptr_t rva = 0xE42E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToItemIndex"; using Fn = Fn_MoveToItemIndex; };
    ::System::Void MoveToItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_MOVETOITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_MOVETOITEMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurMoveToItemIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurMoveToItemIndex { static constexpr ::std::uintptr_t rva = 0xE42E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurMoveToItemIndex"; using Fn = Fn_GetCurMoveToItemIndex; };
    ::System::Int32 GetCurMoveToItemIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETCURMOVETOITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETCURMOVETOITEMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScrollRect = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScrollRect { static constexpr ::std::uintptr_t rva = 0xE42E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScrollRect"; using Fn = Fn_GetScrollRect; };
    ::UnityEngine::UI::ScrollRect* GetScrollRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETSCROLLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETSCROLLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StopMoveProtectTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StopMoveProtectTime { static constexpr ::std::uintptr_t rva = 0xE42E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StopMoveProtectTime"; using Fn = Fn_get_StopMoveProtectTime; };
    ::System::Single get_StopMoveProtectTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_STOPMOVEPROTECTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_STOPMOVEPROTECTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMoving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMoving { static constexpr ::std::uintptr_t rva = 0xE42E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMoving"; using Fn = Fn_get_IsMoving; };
    ::System::Boolean get_IsMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISMOVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISMOVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsScrollRectScrolling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsScrollRectScrolling { static constexpr ::std::uintptr_t rva = 0xE42E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsScrollRectScrolling"; using Fn = Fn_get_IsScrollRectScrolling; };
    ::System::Boolean get_IsScrollRectScrolling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISSCROLLRECTSCROLLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISSCROLLRECTSCROLLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsListViewSnapping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsListViewSnapping { static constexpr ::std::uintptr_t rva = 0xE42E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsListViewSnapping"; using Fn = Fn_get_IsListViewSnapping; };
    ::System::Boolean get_IsListViewSnapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISLISTVIEWSNAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISLISTVIEWSNAPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVelocityOverDeadZone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVelocityOverDeadZone { static constexpr ::std::uintptr_t rva = 0xE42E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVelocityOverDeadZone"; using Fn = Fn_get_IsVelocityOverDeadZone; };
    ::System::Boolean get_IsVelocityOverDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISVELOCITYOVERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISVELOCITYOVERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMoveTowardsOutOfBorder = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMoveTowardsOutOfBorder { static constexpr ::std::uintptr_t rva = 0xE42E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMoveTowardsOutOfBorder"; using Fn = Fn_get_IsMoveTowardsOutOfBorder; };
    ::System::Boolean get_IsMoveTowardsOutOfBorder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISMOVETOWARDSOUTOFBORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_ISMOVETOWARDSOUTOFBORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispatch = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Dispatch { static constexpr ::std::uintptr_t rva = 0xE42E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispatch"; using Fn = Fn_Dispatch; };
    ::System::Void Dispatch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_DISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_DISPATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE42E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitState { static constexpr ::std::uintptr_t rva = 0xE42DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitState"; using Fn = Fn_m_InitState; };
    ::System::Void m_InitState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_INITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_INITSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNearestCurItemIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNearestCurItemIndex { static constexpr ::std::uintptr_t rva = 0xE42DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNearestCurItemIndex"; using Fn = Fn_m_GetNearestCurItemIndex; };
    ::System::Int32 m_GetNearestCurItemIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETNEARESTCURITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GETNEARESTCURITEMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateMachine = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateMachine { static constexpr ::std::uintptr_t rva = 0xE42E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateMachine"; using Fn = Fn_get_StateMachine; };
    ::Il2CppObject* get_StateMachine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_STATEMACHINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_STATEMACHINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateMachine = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StateMachine { static constexpr ::std::uintptr_t rva = 0xE42E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateMachine"; using Fn = Fn_set_StateMachine; };
    ::System::Void set_StateMachine(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_STATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_STATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IdleState = ::NOMGIFNFIJD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdleState { static constexpr ::std::uintptr_t rva = 0xE42E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdleState"; using Fn = Fn_get_IdleState; };
    ::NOMGIFNFIJD* get_IdleState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_IDLESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOMGIFNFIJD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_IDLESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IdleState = ::System::Void (*)(void*, ::NOMGIFNFIJD*, const ::MethodInfo*);
    struct Hook_set_IdleState { static constexpr ::std::uintptr_t rva = 0xE42E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IdleState"; using Fn = Fn_set_IdleState; };
    ::System::Void set_IdleState(::NOMGIFNFIJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_IDLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOMGIFNFIJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_IDLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveState = ::FMIFLKGJJBI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveState { static constexpr ::std::uintptr_t rva = 0xE42E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveState"; using Fn = Fn_get_MoveState; };
    ::FMIFLKGJJBI* get_MoveState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_MOVESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMIFLKGJJBI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_MOVESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveState = ::System::Void (*)(void*, ::FMIFLKGJJBI*, const ::MethodInfo*);
    struct Hook_set_MoveState { static constexpr ::std::uintptr_t rva = 0xE42E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveState"; using Fn = Fn_set_MoveState; };
    ::System::Void set_MoveState(::FMIFLKGJJBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_MOVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMIFLKGJJBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_MOVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnapState = ::HPIDNHKGMKH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapState { static constexpr ::std::uintptr_t rva = 0xE42E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapState"; using Fn = Fn_get_SnapState; };
    ::HPIDNHKGMKH* get_SnapState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_SNAPSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPIDNHKGMKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_SNAPSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapState = ::System::Void (*)(void*, ::HPIDNHKGMKH*, const ::MethodInfo*);
    struct Hook_set_SnapState { static constexpr ::std::uintptr_t rva = 0xE42E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapState"; using Fn = Fn_set_SnapState; };
    ::System::Void set_SnapState(::HPIDNHKGMKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_SNAPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPIDNHKGMKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_SET_SNAPSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ListView = ::SuperScrollView::LoopListView2* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListView { static constexpr ::std::uintptr_t rva = 0xE42E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListView"; using Fn = Fn_get_ListView; };
    ::SuperScrollView::LoopListView2* get_ListView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_LISTVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListView2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLISTVIEWEXTRA_GET_LISTVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDivisionListViewExtra) == 0xB0, "GridFightDivisionListViewExtra size mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_ListView) == 0x18, "GridFightDivisionListViewExtra.m_ListView offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_ViewPort) == 0x20, "GridFightDivisionListViewExtra.m_ViewPort offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_AnchorPosRatio) == 0x28, "GridFightDivisionListViewExtra.m_AnchorPosRatio offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_ListMoveVelocityDeadZone) == 0x2C, "GridFightDivisionListViewExtra.m_ListMoveVelocityDeadZone offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_StopMoveProtectTime) == 0x30, "GridFightDivisionListViewExtra.m_StopMoveProtectTime offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_CurMoveToItemIndex) == 0x34, "GridFightDivisionListViewExtra.m_CurMoveToItemIndex offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_StateMachine_k_u_BackingField) == 0x40, "GridFightDivisionListViewExtra.m_StateMachine_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_IdleState_k_u_BackingField) == 0x48, "GridFightDivisionListViewExtra.m_IdleState_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_MoveState_k_u_BackingField) == 0x50, "GridFightDivisionListViewExtra.m_MoveState_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_SnapState_k_u_BackingField) == 0x58, "GridFightDivisionListViewExtra.m_SnapState_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_CachedScrollRectVelocity) == 0x60, "GridFightDivisionListViewExtra.m_CachedScrollRectVelocity offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, OnStartMove) == 0x68, "GridFightDivisionListViewExtra.OnStartMove offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, OnEndMove) == 0x70, "GridFightDivisionListViewExtra.OnEndMove offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, OnCurItemChanged) == 0x78, "GridFightDivisionListViewExtra.OnCurItemChanged offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, ItemIndexRangeL) == 0x80, "GridFightDivisionListViewExtra.ItemIndexRangeL offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, ItemIndexRangeR) == 0x84, "GridFightDivisionListViewExtra.ItemIndexRangeR offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_LuaTable) == 0x88, "GridFightDivisionListViewExtra.m_LuaTable offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_Inited) == 0x90, "GridFightDivisionListViewExtra.m_Inited offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_ScrollRect) == 0x98, "GridFightDivisionListViewExtra.m_ScrollRect offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_WorldCornersHelper) == 0xA0, "GridFightDivisionListViewExtra.m_WorldCornersHelper offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_IsMoving) == 0xA8, "GridFightDivisionListViewExtra.m_IsMoving offset mismatch");
static_assert(offsetof(GridFightDivisionListViewExtra, m_CurItemIndex) == 0xAC, "GridFightDivisionListViewExtra.m_CurItemIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
