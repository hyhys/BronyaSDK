#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UINavigationExtension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD2EC70)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_MJPGFIMKKLC_OFFSET UNITYSDK_OFFSET(0xFD2C940)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_GPICPENHNJB_OFFSET UNITYSDK_OFFSET(0xFD2C9F0)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD2CCD0)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD2CFF0)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_GETFIRSTSELECTABLE_OFFSET UNITYSDK_OFFSET(0xFD2D170)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_AAPGCIGIDMB_OFFSET UNITYSDK_OFFSET(0xFD2D3F0)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_CHCENHIIIHA_OFFSET UNITYSDK_OFFSET(0xFD2D540)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_POSTONCHILDSELECTED_OFFSET UNITYSDK_OFFSET(0xFD2DEC0)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_LMOIFLMGPDO_OFFSET UNITYSDK_OFFSET(0xFD2E8E0)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_FPCNNFAMDIA_OFFSET UNITYSDK_OFFSET(0xFD2DAA0)
#define RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_JFEGFCFFLFJ_OFFSET UNITYSDK_OFFSET(0xFD2E020)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationChatExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53892u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFDJDHLLNFA = 0x20u;
    static constexpr ::std::size_t kField_AFMADGMODAL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD2EC70u;
    static constexpr ::std::uintptr_t kRva_MJPGFIMKKLC = 0xFD2C940u;
    static constexpr ::std::uintptr_t kRva_GPICPENHNJB = 0xFD2C9F0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD2CCD0u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD2CFF0u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_GetFirstSelectable = 0xFD2D170u;
    static constexpr int kSlot_GetFirstSelectable = 7;
    static constexpr ::std::uintptr_t kRva_AAPGCIGIDMB = 0xFD2D3F0u;
    static constexpr ::std::uintptr_t kRva_CHCENHIIIHA = 0xFD2D540u;
    static constexpr ::std::uintptr_t kRva_PostOnChildSelected = 0xFD2DEC0u;
    static constexpr int kSlot_PostOnChildSelected = 5;
    static constexpr ::std::uintptr_t kRva_LMOIFLMGPDO = 0xFD2E8E0u;
    static constexpr ::std::uintptr_t kRva_FPCNNFAMDIA = 0xFD2DAA0u;
    static constexpr ::std::uintptr_t kRva_JFEGFCFFLFJ = 0xFD2E020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationChatExtension_TypeDefinitionIndex = 53892u;
#pragma pack(push, 1)
class UINavigationChatExtension : public ::RPG::UINavigation::UINavigationExtension {
public:
    using ViewPortVisibility = ::RPG::UINavigation::UINavigationChatExtension__ViewPortVisibility;
    ::SuperScrollView::LoopListView2* HFDJDHLLNFA; // 0x20
    ::UnityEngine::RectTransform* AFMADGMODAL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD2EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJPGFIMKKLC = ::SuperScrollView::LoopListView2* (*)(void*, const ::MethodInfo*);
    struct Hook_MJPGFIMKKLC { static constexpr ::std::uintptr_t rva = 0xFD2C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPGFIMKKLC"; using Fn = Fn_MJPGFIMKKLC; };
    ::SuperScrollView::LoopListView2* MJPGFIMKKLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_MJPGFIMKKLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListView2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_MJPGFIMKKLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPICPENHNJB = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GPICPENHNJB { static constexpr ::std::uintptr_t rva = 0xFD2C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPICPENHNJB"; using Fn = Fn_GPICPENHNJB; };
    ::UnityEngine::RectTransform* GPICPENHNJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_GPICPENHNJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_GPICPENHNJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD2CCD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD2CFF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetFirstSelectable = ::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*);
    struct Hook_GetFirstSelectable { static constexpr ::std::uintptr_t rva = 0xFD2D170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetFirstSelectable"; using Fn = Fn_GetFirstSelectable; };
    ::UnityEngine::GameObject* GetFirstSelectable(::FHENBGFPCCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_GETFIRSTSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::FHENBGFPCCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_GETFIRSTSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GetFirstSelectable(::FHENBGFPCCB* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AAPGCIGIDMB = ::UnityEngine::GameObject* (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_AAPGCIGIDMB { static constexpr ::std::uintptr_t rva = 0xFD2D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAPGCIGIDMB"; using Fn = Fn_AAPGCIGIDMB; };
    ::UnityEngine::GameObject* AAPGCIGIDMB(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_AAPGCIGIDMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_AAPGCIGIDMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCENHIIIHA = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, ::UnityEngine::Vector2, ::UnityEngine::GameObject**, ::System::Single*, ::UnityEngine::GameObject**, ::System::Single*, const ::MethodInfo*);
    struct Hook_CHCENHIIIHA { static constexpr ::std::uintptr_t rva = 0xFD2D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCENHIIIHA"; using Fn = Fn_CHCENHIIIHA; };
    ::System::Void CHCENHIIIHA(::RPG::UINavigation::UINavigation* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::GameObject** a3, ::System::Single* a4, ::UnityEngine::GameObject** a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_CHCENHIIIHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, ::UnityEngine::Vector2, ::UnityEngine::GameObject**, ::System::Single*, ::UnityEngine::GameObject**, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_CHCENHIIIHA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PostOnChildSelected = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_PostOnChildSelected { static constexpr ::std::uintptr_t rva = 0xFD2DEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PostOnChildSelected"; using Fn = Fn_PostOnChildSelected; };
    ::System::Void PostOnChildSelected(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_POSTONCHILDSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_POSTONCHILDSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostOnChildSelected(::RPG::UINavigation::UINavigation* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LMOIFLMGPDO = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_LMOIFLMGPDO { static constexpr ::std::uintptr_t rva = 0xFD2E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMOIFLMGPDO"; using Fn = Fn_LMOIFLMGPDO; };
    ::System::Void LMOIFLMGPDO(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_LMOIFLMGPDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_LMOIFLMGPDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPCNNFAMDIA = ::RPG::UINavigation::UINavigationChatExtension__ViewPortVisibility (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_FPCNNFAMDIA { static constexpr ::std::uintptr_t rva = 0xFD2DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPCNNFAMDIA"; using Fn = Fn_FPCNNFAMDIA; };
    ::RPG::UINavigation::UINavigationChatExtension__ViewPortVisibility FPCNNFAMDIA(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_FPCNNFAMDIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationChatExtension__ViewPortVisibility (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_FPCNNFAMDIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFEGFCFFLFJ = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_JFEGFCFFLFJ { static constexpr ::std::uintptr_t rva = 0xFD2E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFEGFCFFLFJ"; using Fn = Fn_JFEGFCFFLFJ; };
    ::System::Void JFEGFCFFLFJ(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_JFEGFCFFLFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONCHATEXTENSION_JFEGFCFFLFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationChatExtension) == 0x30, "UINavigationChatExtension size mismatch");
static_assert(offsetof(UINavigationChatExtension, HFDJDHLLNFA) == 0x20, "UINavigationChatExtension.HFDJDHLLNFA offset mismatch");
static_assert(offsetof(UINavigationChatExtension, AFMADGMODAL) == 0x28, "UINavigationChatExtension.AFMADGMODAL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
