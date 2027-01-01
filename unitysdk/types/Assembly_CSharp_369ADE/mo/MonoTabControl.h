#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnimatorButtonCheckMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RectTransform__Axis.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOTABCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC71AD0)
#define RPG_CLIENT_MONOTABCONTROL_ADDLAYOUTBUTTON_OFFSET UNITYSDK_OFFSET(0xEC70390)
#define RPG_CLIENT_MONOTABCONTROL_CLEARLAYOUTBUTTON_OFFSET UNITYSDK_OFFSET(0xEC70770)
#define RPG_CLIENT_MONOTABCONTROL_UPDATELAYOUT_OFFSET UNITYSDK_OFFSET(0xEC707E0)
#define RPG_CLIENT_MONOTABCONTROL_CREATETABBUTTON_OFFSET UNITYSDK_OFFSET(0xEC70DB0)
#define RPG_CLIENT_MONOTABCONTROL_CLEARTABBUTTON_OFFSET UNITYSDK_OFFSET(0xEC70FD0)
#define RPG_CLIENT_MONOTABCONTROL_ADDHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xEC705C0)
#define RPG_CLIENT_MONOTABCONTROL_ADDVERTICAL_OFFSET UNITYSDK_OFFSET(0xEC70410)
#define RPG_CLIENT_MONOTABCONTROL_UPDATEHORIZONTALLAYOUT_OFFSET UNITYSDK_OFFSET(0xEC70B00)
#define RPG_CLIENT_MONOTABCONTROL_UPDATEVERTICALLAYOUT_OFFSET UNITYSDK_OFFSET(0xEC70840)
#define RPG_CLIENT_MONOTABCONTROL_SAFEGETLAYOUTPARAM_OFFSET UNITYSDK_OFFSET(0xEC71110)
#define RPG_CLIENT_MONOTABCONTROL_GET_MSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xEC711C0)
#define RPG_CLIENT_MONOTABCONTROL_SET_MSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xEC71200)
#define RPG_CLIENT_MONOTABCONTROL_SETSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xEC71250)
#define RPG_CLIENT_MONOTABCONTROL_ONITEMINDEXSELECT_OFFSET UNITYSDK_OFFSET(0xEC712A0)
#define RPG_CLIENT_MONOTABCONTROL_SCROLLTOINDEX_OFFSET UNITYSDK_OFFSET(0xEC71390)
#define RPG_CLIENT_MONOTABCONTROL_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC71470)
#define RPG_CLIENT_MONOTABCONTROL_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC714B0)
#define RPG_CLIENT_MONOTABCONTROL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC71500)
#define RPG_CLIENT_MONOTABCONTROL_REFRESHSCROLLBORDERTIPS_OFFSET UNITYSDK_OFFSET(0xEC71550)
#define RPG_CLIENT_MONOTABCONTROL_GET_CURRENTSELECTITEM_OFFSET UNITYSDK_OFFSET(0xEC719D0)
#define RPG_CLIENT_MONOTABCONTROL_SET_CURRENTSELECTITEM_OFFSET UNITYSDK_OFFSET(0xEC719E0)
#define RPG_CLIENT_MONOTABCONTROL_GET_RECTTRANSFORMREF_OFFSET UNITYSDK_OFFSET(0xEC70F50)
#define RPG_CLIENT_MONOTABCONTROL_GET_ANIMATORBTNMODE_OFFSET UNITYSDK_OFFSET(0xEC719F0)
#define RPG_CLIENT_MONOTABCONTROL_ISANIMATORCHECKMODE_OFFSET UNITYSDK_OFFSET(0xEC71A30)
#define RPG_CLIENT_MONOTABCONTROL_ISANIMATORCHECKMODEENABLECLICK_OFFSET UNITYSDK_OFFSET(0xEC71A80)

namespace RPG::Client {
namespace offsets {
struct MonoTabControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75900u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScrollRect = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentSelectItem_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Axis = 0x24u;
    static constexpr ::std::size_t kField_m_LayoutParams = 0x28u;
    static constexpr ::std::size_t kField_m_TabButtonPrefabs = 0x30u;
    static constexpr ::std::size_t kField_animatorBtnConfigMode = 0x38u;
    static constexpr ::std::size_t kField__rtRef = 0x40u;
    static constexpr ::std::size_t kField_m_LayoutItem = 0x48u;
    static constexpr ::std::size_t kField_m_TabButtonList = 0x50u;
    static constexpr ::std::size_t kField_m_VERTICAL_PIVOT = 0x58u;
    static constexpr ::std::size_t kField_m_HORIZONTAL_PIVOT = 0x60u;
    static constexpr ::std::size_t kField_m_VERTICAL_MIN = 0x68u;
    static constexpr ::std::size_t kField_m_HORIZONTAL_MIN = 0x70u;
    static constexpr ::std::size_t kField_m_VERTICAL_MAX = 0x78u;
    static constexpr ::std::size_t kField_m_HORIZONTAL_MAX = 0x80u;
    static constexpr ::std::size_t kField_m_BorderScrollRect = 0x88u;
    static constexpr ::std::size_t kField_m_TopOrLeftTransform = 0x90u;
    static constexpr ::std::size_t kField_m_BottomOrRightTransform = 0x98u;
    static constexpr ::std::size_t kField_tempPoints = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC71AD0u;
    static constexpr ::std::uintptr_t kRva_AddLayoutButton = 0xEC70390u;
    static constexpr ::std::uintptr_t kRva_ClearLayoutButton = 0xEC70770u;
    static constexpr ::std::uintptr_t kRva_UpdateLayout = 0xEC707E0u;
    static constexpr ::std::uintptr_t kRva_CreateTabButton = 0xEC70DB0u;
    static constexpr ::std::uintptr_t kRva_ClearTabButton = 0xEC70FD0u;
    static constexpr ::std::uintptr_t kRva_m_AddHorizontal = 0xEC705C0u;
    static constexpr ::std::uintptr_t kRva_m_AddVertical = 0xEC70410u;
    static constexpr ::std::uintptr_t kRva_m_UpdateHorizontalLayout = 0xEC70B00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVerticalLayout = 0xEC70840u;
    static constexpr ::std::uintptr_t kRva_m_SafeGetLayoutParam = 0xEC71110u;
    static constexpr ::std::uintptr_t kRva_get_mScrollRect = 0xEC711C0u;
    static constexpr ::std::uintptr_t kRva_set_mScrollRect = 0xEC71200u;
    static constexpr ::std::uintptr_t kRva_SetScrollRect = 0xEC71250u;
    static constexpr ::std::uintptr_t kRva_OnItemIndexSelect = 0xEC712A0u;
    static constexpr ::std::uintptr_t kRva_ScrollToIndex = 0xEC71390u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEC71470u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEC714B0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC71500u;
    static constexpr ::std::uintptr_t kRva_m_RefreshScrollBorderTips = 0xEC71550u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSelectItem = 0xEC719D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSelectItem = 0xEC719E0u;
    static constexpr ::std::uintptr_t kRva_get_u_RectTransformRef = 0xEC70F50u;
    static constexpr ::std::uintptr_t kRva_get_AnimatorBtnMode = 0xEC719F0u;
    static constexpr ::std::uintptr_t kRva_IsAnimatorCheckMode = 0xEC71A30u;
    static constexpr ::std::uintptr_t kRva_IsAnimatorCheckModeEnableClick = 0xEC71A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTabControl_TypeDefinitionIndex = 75900u;
#pragma pack(push, 1)
class MonoTabControl : public ::UnityEngine::MonoBehaviour {
public:
    using LayoutItem = ::RPG::Client::MonoTabControl__LayoutItem;
    using LayoutParam = ::RPG::Client::MonoTabControl__LayoutParam;
    ::UnityEngine::UI::ScrollRect* m_ScrollRect; // 0x18
    ::System::UInt32 m_CurrentSelectItem_k_u_BackingField; // 0x20
    ::UnityEngine::RectTransform__Axis m_Axis; // 0x24
    ::Il2CppList<::RPG::Client::MonoTabControl__LayoutParam*>* m_LayoutParams; // 0x28
    ::Il2CppList<::UnityEngine::GameObject*>* m_TabButtonPrefabs; // 0x30
    ::RPG::Client::AnimatorButtonCheckMode animatorBtnConfigMode; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::RectTransform* _rtRef; // 0x40
    ::Il2CppList<::RPG::Client::MonoTabControl__LayoutItem*>* m_LayoutItem; // 0x48
    ::Il2CppList<::UnityEngine::GameObject*>* m_TabButtonList; // 0x50
    ::UnityEngine::Vector2 m_VERTICAL_PIVOT; // 0x58
    ::UnityEngine::Vector2 m_HORIZONTAL_PIVOT; // 0x60
    ::UnityEngine::Vector2 m_VERTICAL_MIN; // 0x68
    ::UnityEngine::Vector2 m_HORIZONTAL_MIN; // 0x70
    ::UnityEngine::Vector2 m_VERTICAL_MAX; // 0x78
    ::UnityEngine::Vector2 m_HORIZONTAL_MAX; // 0x80
    ::UnityEngine::UI::ScrollRect* m_BorderScrollRect; // 0x88
    ::UnityEngine::Transform* m_TopOrLeftTransform; // 0x90
    ::UnityEngine::Transform* m_BottomOrRightTransform; // 0x98
    ::Il2CppArray<::UnityEngine::Vector3>* tempPoints; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC71AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddLayoutButton = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddLayoutButton { static constexpr ::std::uintptr_t rva = 0xEC70390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLayoutButton"; using Fn = Fn_AddLayoutButton; };
    ::System::Void AddLayoutButton(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_ADDLAYOUTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_ADDLAYOUTBUTTON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearLayoutButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLayoutButton { static constexpr ::std::uintptr_t rva = 0xEC70770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLayoutButton"; using Fn = Fn_ClearLayoutButton; };
    ::System::Void ClearLayoutButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_CLEARLAYOUTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_CLEARLAYOUTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLayout { static constexpr ::std::uintptr_t rva = 0xEC707E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLayout"; using Fn = Fn_UpdateLayout; };
    ::System::Void UpdateLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_UPDATELAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_UPDATELAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTabButton = ::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateTabButton { static constexpr ::std::uintptr_t rva = 0xEC70DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTabButton"; using Fn = Fn_CreateTabButton; };
    ::UnityEngine::Transform* CreateTabButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_CREATETABBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_CREATETABBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearTabButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTabButton { static constexpr ::std::uintptr_t rva = 0xEC70FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTabButton"; using Fn = Fn_ClearTabButton; };
    ::System::Void ClearTabButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_CLEARTABBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_CLEARTABBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddHorizontal = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AddHorizontal { static constexpr ::std::uintptr_t rva = 0xEC705C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddHorizontal"; using Fn = Fn_m_AddHorizontal; };
    ::System::Void m_AddHorizontal(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_ADDHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_ADDHORIZONTAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddVertical = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AddVertical { static constexpr ::std::uintptr_t rva = 0xEC70410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddVertical"; using Fn = Fn_m_AddVertical; };
    ::System::Void m_AddVertical(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_ADDVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_ADDVERTICAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateHorizontalLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateHorizontalLayout { static constexpr ::std::uintptr_t rva = 0xEC70B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateHorizontalLayout"; using Fn = Fn_m_UpdateHorizontalLayout; };
    ::System::Void m_UpdateHorizontalLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_UPDATEHORIZONTALLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_UPDATEHORIZONTALLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateVerticalLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateVerticalLayout { static constexpr ::std::uintptr_t rva = 0xEC70840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVerticalLayout"; using Fn = Fn_m_UpdateVerticalLayout; };
    ::System::Void m_UpdateVerticalLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_UPDATEVERTICALLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_UPDATEVERTICALLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeGetLayoutParam = ::RPG::Client::MonoTabControl__LayoutParam* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SafeGetLayoutParam { static constexpr ::std::uintptr_t rva = 0xEC71110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeGetLayoutParam"; using Fn = Fn_m_SafeGetLayoutParam; };
    ::RPG::Client::MonoTabControl__LayoutParam* m_SafeGetLayoutParam(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_SAFEGETLAYOUTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTabControl__LayoutParam* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_SAFEGETLAYOUTPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mScrollRect = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mScrollRect { static constexpr ::std::uintptr_t rva = 0xEC711C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mScrollRect"; using Fn = Fn_get_mScrollRect; };
    ::UnityEngine::UI::ScrollRect* get_mScrollRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_GET_MSCROLLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_GET_MSCROLLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mScrollRect = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_set_mScrollRect { static constexpr ::std::uintptr_t rva = 0xEC71200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mScrollRect"; using Fn = Fn_set_mScrollRect; };
    ::System::Void set_mScrollRect(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_SET_MSCROLLRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_SET_MSCROLLRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScrollRect = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_SetScrollRect { static constexpr ::std::uintptr_t rva = 0xEC71250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScrollRect"; using Fn = Fn_SetScrollRect; };
    ::System::Void SetScrollRect(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_SETSCROLLRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_SETSCROLLRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemIndexSelect = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnItemIndexSelect { static constexpr ::std::uintptr_t rva = 0xEC712A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemIndexSelect"; using Fn = Fn_OnItemIndexSelect; };
    ::System::Void OnItemIndexSelect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_ONITEMINDEXSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_ONITEMINDEXSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScrollToIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ScrollToIndex { static constexpr ::std::uintptr_t rva = 0xEC71390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScrollToIndex"; using Fn = Fn_ScrollToIndex; };
    ::System::Void ScrollToIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_SCROLLTOINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_SCROLLTOINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEC71470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEC714B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC71500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshScrollBorderTips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshScrollBorderTips { static constexpr ::std::uintptr_t rva = 0xEC71550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshScrollBorderTips"; using Fn = Fn_m_RefreshScrollBorderTips; };
    ::System::Void m_RefreshScrollBorderTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_REFRESHSCROLLBORDERTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_REFRESHSCROLLBORDERTIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSelectItem = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSelectItem { static constexpr ::std::uintptr_t rva = 0xEC719D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSelectItem"; using Fn = Fn_get_CurrentSelectItem; };
    ::System::UInt32 get_CurrentSelectItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_GET_CURRENTSELECTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_GET_CURRENTSELECTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSelectItem = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentSelectItem { static constexpr ::std::uintptr_t rva = 0xEC719E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSelectItem"; using Fn = Fn_set_CurrentSelectItem; };
    ::System::Void set_CurrentSelectItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_SET_CURRENTSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_SET_CURRENTSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_RectTransformRef = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RectTransformRef { static constexpr ::std::uintptr_t rva = 0xEC70F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RectTransformRef"; using Fn = Fn_get_u_RectTransformRef; };
    ::UnityEngine::RectTransform* get_u_RectTransformRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_GET_RECTTRANSFORMREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_GET_RECTTRANSFORMREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimatorBtnMode = ::RPG::Client::AnimatorButtonCheckMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorBtnMode { static constexpr ::std::uintptr_t rva = 0xEC719F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorBtnMode"; using Fn = Fn_get_AnimatorBtnMode; };
    ::RPG::Client::AnimatorButtonCheckMode get_AnimatorBtnMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_GET_ANIMATORBTNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButtonCheckMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_GET_ANIMATORBTNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnimatorCheckMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnimatorCheckMode { static constexpr ::std::uintptr_t rva = 0xEC71A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnimatorCheckMode"; using Fn = Fn_IsAnimatorCheckMode; };
    ::System::Boolean IsAnimatorCheckMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_ISANIMATORCHECKMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_ISANIMATORCHECKMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnimatorCheckModeEnableClick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnimatorCheckModeEnableClick { static constexpr ::std::uintptr_t rva = 0xEC71A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnimatorCheckModeEnableClick"; using Fn = Fn_IsAnimatorCheckModeEnableClick; };
    ::System::Boolean IsAnimatorCheckModeEnableClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTABCONTROL_ISANIMATORCHECKMODEENABLECLICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTABCONTROL_ISANIMATORCHECKMODEENABLECLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTabControl) == 0xA8, "MonoTabControl size mismatch");
static_assert(offsetof(MonoTabControl, m_ScrollRect) == 0x18, "MonoTabControl.m_ScrollRect offset mismatch");
static_assert(offsetof(MonoTabControl, m_CurrentSelectItem_k_u_BackingField) == 0x20, "MonoTabControl.m_CurrentSelectItem_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTabControl, m_Axis) == 0x24, "MonoTabControl.m_Axis offset mismatch");
static_assert(offsetof(MonoTabControl, m_LayoutParams) == 0x28, "MonoTabControl.m_LayoutParams offset mismatch");
static_assert(offsetof(MonoTabControl, m_TabButtonPrefabs) == 0x30, "MonoTabControl.m_TabButtonPrefabs offset mismatch");
static_assert(offsetof(MonoTabControl, animatorBtnConfigMode) == 0x38, "MonoTabControl.animatorBtnConfigMode offset mismatch");
static_assert(offsetof(MonoTabControl, _rtRef) == 0x40, "MonoTabControl._rtRef offset mismatch");
static_assert(offsetof(MonoTabControl, m_LayoutItem) == 0x48, "MonoTabControl.m_LayoutItem offset mismatch");
static_assert(offsetof(MonoTabControl, m_TabButtonList) == 0x50, "MonoTabControl.m_TabButtonList offset mismatch");
static_assert(offsetof(MonoTabControl, m_VERTICAL_PIVOT) == 0x58, "MonoTabControl.m_VERTICAL_PIVOT offset mismatch");
static_assert(offsetof(MonoTabControl, m_HORIZONTAL_PIVOT) == 0x60, "MonoTabControl.m_HORIZONTAL_PIVOT offset mismatch");
static_assert(offsetof(MonoTabControl, m_VERTICAL_MIN) == 0x68, "MonoTabControl.m_VERTICAL_MIN offset mismatch");
static_assert(offsetof(MonoTabControl, m_HORIZONTAL_MIN) == 0x70, "MonoTabControl.m_HORIZONTAL_MIN offset mismatch");
static_assert(offsetof(MonoTabControl, m_VERTICAL_MAX) == 0x78, "MonoTabControl.m_VERTICAL_MAX offset mismatch");
static_assert(offsetof(MonoTabControl, m_HORIZONTAL_MAX) == 0x80, "MonoTabControl.m_HORIZONTAL_MAX offset mismatch");
static_assert(offsetof(MonoTabControl, m_BorderScrollRect) == 0x88, "MonoTabControl.m_BorderScrollRect offset mismatch");
static_assert(offsetof(MonoTabControl, m_TopOrLeftTransform) == 0x90, "MonoTabControl.m_TopOrLeftTransform offset mismatch");
static_assert(offsetof(MonoTabControl, m_BottomOrRightTransform) == 0x98, "MonoTabControl.m_BottomOrRightTransform offset mismatch");
static_assert(offsetof(MonoTabControl, tempPoints) == 0xA0, "MonoTabControl.tempPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
