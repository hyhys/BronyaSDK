#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A4010)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF8A36D0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF8A36E0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_TARGETRECT_OFFSET UNITYSDK_OFFSET(0xF8A36F0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_SETENSUREVISIBLE_OFFSET UNITYSDK_OFFSET(0xF8A3770)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_RESETBINDINGSTATE_OFFSET UNITYSDK_OFFSET(0xF8A3AF0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF8A3BA0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF8A3DD0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_DDPPBFNLFCK_OFFSET UNITYSDK_OFFSET(0xF8A3D40)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDESELECT_OFFSET UNITYSDK_OFFSET(0xF8A3E40)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF8A3EE0)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8A3F60)
#define RPG_CLIENT_UISCROLLINTOVIEWTARGET_FMIFALPANIA_OFFSET UNITYSDK_OFFSET(0xF8A3910)

namespace RPG::Client {
namespace offsets {
struct UIScrollIntoViewTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75936u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target = 0x18u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x20u;
    static constexpr ::std::size_t kField_AJLJFKLIPPK = 0x28u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8A4010u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xF8A36D0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xF8A36E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetRect = 0xF8A36F0u;
    static constexpr ::std::uintptr_t kRva_SetEnsureVisible = 0xF8A3770u;
    static constexpr ::std::uintptr_t kRva_ResetBindingState = 0xF8A3AF0u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF8A3BA0u;
    static constexpr int kSlot_OnSelect = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xF8A3DD0u;
    static constexpr int kSlot_OnPointerClick = 6;
    static constexpr ::std::uintptr_t kRva_DDPPBFNLFCK = 0xF8A3D40u;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0xF8A3E40u;
    static constexpr int kSlot_OnDeselect = 5;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF8A3EE0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF8A3F60u;
    static constexpr ::std::uintptr_t kRva_FMIFALPANIA = 0xF8A3910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIScrollIntoViewTarget_TypeDefinitionIndex = 75936u;
#pragma pack(push, 1)
class UIScrollIntoViewTarget : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_Target; // 0x18
    ::RPG::Client::UISelectionScrollController* CPIIOIPAAKK; // 0x20
    ::System::Boolean AJLJFKLIPPK; // 0x28
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8A4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xF8A36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xF8A36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetRect = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRect { static constexpr ::std::uintptr_t rva = 0xF8A36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRect"; using Fn = Fn_get_TargetRect; };
    ::UnityEngine::RectTransform* get_TargetRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_TARGETRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_GET_TARGETRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnsureVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnsureVisible { static constexpr ::std::uintptr_t rva = 0xF8A3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnsureVisible"; using Fn = Fn_SetEnsureVisible; };
    ::System::Void SetEnsureVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_SETENSUREVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_SETENSUREVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetBindingState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetBindingState { static constexpr ::std::uintptr_t rva = 0xF8A3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetBindingState"; using Fn = Fn_ResetBindingState; };
    ::System::Void ResetBindingState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_RESETBINDINGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_RESETBINDINGSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF8A3BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xF8A3DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DDPPBFNLFCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDPPBFNLFCK { static constexpr ::std::uintptr_t rva = 0xF8A3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDPPBFNLFCK"; using Fn = Fn_DDPPBFNLFCK; };
    ::System::Void DDPPBFNLFCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_DDPPBFNLFCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_DDPPBFNLFCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0xF8A3E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF8A3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF8A3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMIFALPANIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMIFALPANIA { static constexpr ::std::uintptr_t rva = 0xF8A3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIFALPANIA"; using Fn = Fn_FMIFALPANIA; };
    ::System::Void FMIFALPANIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISCROLLINTOVIEWTARGET_FMIFALPANIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISCROLLINTOVIEWTARGET_FMIFALPANIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIScrollIntoViewTarget) == 0x30, "UIScrollIntoViewTarget size mismatch");
static_assert(offsetof(UIScrollIntoViewTarget, m_Target) == 0x18, "UIScrollIntoViewTarget.m_Target offset mismatch");
static_assert(offsetof(UIScrollIntoViewTarget, CPIIOIPAAKK) == 0x20, "UIScrollIntoViewTarget.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(UIScrollIntoViewTarget, AJLJFKLIPPK) == 0x28, "UIScrollIntoViewTarget.AJLJFKLIPPK offset mismatch");
static_assert(offsetof(UIScrollIntoViewTarget, m_IsSelected_k_u_BackingField) == 0x29, "UIScrollIntoViewTarget.m_IsSelected_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
