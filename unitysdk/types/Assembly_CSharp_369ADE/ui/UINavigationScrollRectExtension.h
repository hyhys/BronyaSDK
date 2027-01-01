#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationExtension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD35050)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_GET_SCROLLRECT_OFFSET UNITYSDK_OFFSET(0xFD33EC0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_SET_SCROLLRECT_OFFSET UNITYSDK_OFFSET(0xFD33FC0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD34060)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD340E0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD34160)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD341B0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDDESELECTED_OFFSET UNITYSDK_OFFSET(0xFD348B0)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_FGGMHHBKOMB_OFFSET UNITYSDK_OFFSET(0xFD33F50)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CEIIALJAABH_OFFSET UNITYSDK_OFFSET(0xFD34910)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_MLMOKJIOFBH_OFFSET UNITYSDK_OFFSET(0xFD34450)
#define RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_PICDBDLJKBN_OFFSET UNITYSDK_OFFSET(0xFD349B0)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationScrollRectExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53896u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScrollRect = 0x20u;
    static constexpr ::std::size_t kField_m_ScrollPadding = 0x28u;
    static constexpr ::std::size_t kField_m_ScrollDuration = 0x2Cu;
    static constexpr ::std::size_t kField_m_SnapToContentEdge = 0x30u;
    static constexpr ::std::size_t kField_LNLCPBPADDJ = 0x38u;
    static constexpr ::std::size_t kField_FELKBFCHKLI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD35050u;
    static constexpr ::std::uintptr_t kRva_get_ScrollRect = 0xFD33EC0u;
    static constexpr ::std::uintptr_t kRva_set_ScrollRect = 0xFD33FC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD34060u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD340E0u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0xFD34160u;
    static constexpr ::std::uintptr_t kRva_PostOnChildSelected = 0xFD341B0u;
    static constexpr int kSlot_PostOnChildSelected = 5;
    static constexpr ::std::uintptr_t kRva_PostOnChildDeselected = 0xFD348B0u;
    static constexpr int kSlot_PostOnChildDeselected = 6;
    static constexpr ::std::uintptr_t kRva_FGGMHHBKOMB = 0xFD33F50u;
    static constexpr ::std::uintptr_t kRva_CEIIALJAABH = 0xFD34910u;
    static constexpr ::std::uintptr_t kRva_MLMOKJIOFBH = 0xFD34450u;
    static constexpr ::std::uintptr_t kRva_PICDBDLJKBN = 0xFD349B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationScrollRectExtension_TypeDefinitionIndex = 53896u;
#pragma pack(push, 1)
class UINavigationScrollRectExtension : public ::RPG::UINavigation::UINavigationExtension {
public:
    ::UnityEngine::UI::ScrollRect* m_ScrollRect; // 0x20
    ::System::Single m_ScrollPadding; // 0x28
    ::System::Single m_ScrollDuration; // 0x2C
    ::System::Boolean m_SnapToContentEdge; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::UI::ScrollRect* LNLCPBPADDJ; // 0x38
    ::BFJPOPNHFKF* FELKBFCHKLI; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD35050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScrollRect = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScrollRect { static constexpr ::std::uintptr_t rva = 0xFD33EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScrollRect"; using Fn = Fn_get_ScrollRect; };
    ::UnityEngine::UI::ScrollRect* get_ScrollRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_GET_SCROLLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_GET_SCROLLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScrollRect = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_set_ScrollRect { static constexpr ::std::uintptr_t rva = 0xFD33FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScrollRect"; using Fn = Fn_set_ScrollRect; };
    ::System::Void set_ScrollRect(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_SET_SCROLLRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_SET_SCROLLRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD34060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD340E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0xFD34160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostOnChildSelected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_PostOnChildSelected { static constexpr ::std::uintptr_t rva = 0xFD341B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PostOnChildSelected"; using Fn = Fn_PostOnChildSelected; };
    ::System::Void PostOnChildSelected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnChildSelected(::RPG::UINavigation::UINavigation* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PostOnChildDeselected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_PostOnChildDeselected { static constexpr ::std::uintptr_t rva = 0xFD348B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PostOnChildDeselected"; using Fn = Fn_PostOnChildDeselected; };
    ::System::Void PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDDESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_POSTONCHILDDESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnChildDeselected(::RPG::UINavigation::UINavigation* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FGGMHHBKOMB = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_FGGMHHBKOMB { static constexpr ::std::uintptr_t rva = 0xFD33F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGMHHBKOMB"; using Fn = Fn_FGGMHHBKOMB; };
    ::UnityEngine::UI::ScrollRect* FGGMHHBKOMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_FGGMHHBKOMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_FGGMHHBKOMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEIIALJAABH = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_CEIIALJAABH { static constexpr ::std::uintptr_t rva = 0xFD34910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEIIALJAABH"; using Fn = Fn_CEIIALJAABH; };
    ::UnityEngine::UI::ScrollRect* CEIIALJAABH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CEIIALJAABH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_CEIIALJAABH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMOKJIOFBH = ::RPG::UINavigation::UINavigationScrollEdgeFlags (*)(void*, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_MLMOKJIOFBH { static constexpr ::std::uintptr_t rva = 0xFD34450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMOKJIOFBH"; using Fn = Fn_MLMOKJIOFBH; };
    ::RPG::UINavigation::UINavigationScrollEdgeFlags MLMOKJIOFBH(::UnityEngine::UI::ScrollRect* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_MLMOKJIOFBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationScrollEdgeFlags (*)(void*, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_MLMOKJIOFBH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PICDBDLJKBN = ::System::Void (*)(::RPG::UINavigation::UINavigationArea*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::Rect, ::RPG::UINavigation::UINavigationZone*, ::System::Int32, ::RPG::UINavigation::UINavigationScrollEdgeFlags*, const ::MethodInfo*);
    struct Hook_PICDBDLJKBN { static constexpr ::std::uintptr_t rva = 0xFD349B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICDBDLJKBN"; using Fn = Fn_PICDBDLJKBN; };
    static ::System::Void PICDBDLJKBN(::RPG::UINavigation::UINavigationArea* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::UnityEngine::RectTransform* a4, ::UnityEngine::Rect a5, ::RPG::UINavigation::UINavigationZone* a6, ::System::Int32 a7, ::RPG::UINavigation::UINavigationScrollEdgeFlags* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_PICDBDLJKBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::UINavigation::UINavigationArea*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::Rect, ::RPG::UINavigation::UINavigationZone*, ::System::Int32, ::RPG::UINavigation::UINavigationScrollEdgeFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONSCROLLRECTEXTENSION_PICDBDLJKBN_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationScrollRectExtension) == 0x48, "UINavigationScrollRectExtension size mismatch");
static_assert(offsetof(UINavigationScrollRectExtension, m_ScrollRect) == 0x20, "UINavigationScrollRectExtension.m_ScrollRect offset mismatch");
static_assert(offsetof(UINavigationScrollRectExtension, m_ScrollPadding) == 0x28, "UINavigationScrollRectExtension.m_ScrollPadding offset mismatch");
static_assert(offsetof(UINavigationScrollRectExtension, m_ScrollDuration) == 0x2C, "UINavigationScrollRectExtension.m_ScrollDuration offset mismatch");
static_assert(offsetof(UINavigationScrollRectExtension, m_SnapToContentEdge) == 0x30, "UINavigationScrollRectExtension.m_SnapToContentEdge offset mismatch");
static_assert(offsetof(UINavigationScrollRectExtension, LNLCPBPADDJ) == 0x38, "UINavigationScrollRectExtension.LNLCPBPADDJ offset mismatch");
static_assert(offsetof(UINavigationScrollRectExtension, FELKBFCHKLI) == 0x40, "UINavigationScrollRectExtension.FELKBFCHKLI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
