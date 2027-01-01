#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xFE84D00)
#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_GET_OFFSET UNITYSDK_OFFSET(0xFE84950)
#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_GET_ISPRESSD_OFFSET UNITYSDK_OFFSET(0xFE84A20)
#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xFE84A30)
#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETCLICKEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xFE84AC0)
#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETDOUBLECLICKEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xFE84B10)
#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETPOINTERDOWNHANDLER_OFFSET UNITYSDK_OFFSET(0xFE84B60)
#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETPOINTERUPHANDLER_OFFSET UNITYSDK_OFFSET(0xFE84BB0)
#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xFE84C00)
#define SUPERSCROLLVIEW_CLICKEVENTLISTENER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xFE84C80)

namespace SuperScrollView {
namespace offsets {
struct ClickEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49503u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mClickedHandler = 0x18u;
    static constexpr ::std::size_t kField_mDoubleClickedHandler = 0x20u;
    static constexpr ::std::size_t kField_mOnPointerDownHandler = 0x28u;
    static constexpr ::std::size_t kField_mOnPointerUpHandler = 0x30u;
    static constexpr ::std::size_t kField_mIsPressed = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE84D00u;
    static constexpr ::std::uintptr_t kRva_Get = 0xFE84950u;
    static constexpr ::std::uintptr_t kRva_get_IsPressd = 0xFE84A20u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xFE84A30u;
    static constexpr int kSlot_OnPointerClick = 4;
    static constexpr ::std::uintptr_t kRva_SetClickEventHandler = 0xFE84AC0u;
    static constexpr ::std::uintptr_t kRva_SetDoubleClickEventHandler = 0xFE84B10u;
    static constexpr ::std::uintptr_t kRva_SetPointerDownHandler = 0xFE84B60u;
    static constexpr ::std::uintptr_t kRva_SetPointerUpHandler = 0xFE84BB0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xFE84C00u;
    static constexpr int kSlot_OnPointerDown = 5;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xFE84C80u;
    static constexpr int kSlot_OnPointerUp = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClickEventListener_TypeDefinitionIndex = 49503u;
#pragma pack(push, 1)
class ClickEventListener : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* mClickedHandler; // 0x18
    ::Il2CppObject* mDoubleClickedHandler; // 0x20
    ::Il2CppObject* mOnPointerDownHandler; // 0x28
    ::Il2CppObject* mOnPointerUpHandler; // 0x30
    ::System::Boolean mIsPressed; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE84D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::SuperScrollView::ClickEventListener* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xFE84950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::SuperScrollView::ClickEventListener* Get(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::ClickEventListener* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsPressd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPressd { static constexpr ::std::uintptr_t rva = 0xFE84A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPressd"; using Fn = Fn_get_IsPressd; };
    ::System::Boolean get_IsPressd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_GET_ISPRESSD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_GET_ISPRESSD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xFE84A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetClickEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetClickEventHandler { static constexpr ::std::uintptr_t rva = 0xFE84AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClickEventHandler"; using Fn = Fn_SetClickEventHandler; };
    ::System::Void SetClickEventHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETCLICKEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETCLICKEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDoubleClickEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetDoubleClickEventHandler { static constexpr ::std::uintptr_t rva = 0xFE84B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDoubleClickEventHandler"; using Fn = Fn_SetDoubleClickEventHandler; };
    ::System::Void SetDoubleClickEventHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETDOUBLECLICKEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETDOUBLECLICKEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPointerDownHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPointerDownHandler { static constexpr ::std::uintptr_t rva = 0xFE84B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerDownHandler"; using Fn = Fn_SetPointerDownHandler; };
    ::System::Void SetPointerDownHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETPOINTERDOWNHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETPOINTERDOWNHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPointerUpHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPointerUpHandler { static constexpr ::std::uintptr_t rva = 0xFE84BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerUpHandler"; using Fn = Fn_SetPointerUpHandler; };
    ::System::Void SetPointerUpHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETPOINTERUPHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_SETPOINTERUPHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xFE84C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xFE84C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_CLICKEVENTLISTENER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_CLICKEVENTLISTENER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClickEventListener) == 0x40, "ClickEventListener size mismatch");
static_assert(offsetof(ClickEventListener, mClickedHandler) == 0x18, "ClickEventListener.mClickedHandler offset mismatch");
static_assert(offsetof(ClickEventListener, mDoubleClickedHandler) == 0x20, "ClickEventListener.mDoubleClickedHandler offset mismatch");
static_assert(offsetof(ClickEventListener, mOnPointerDownHandler) == 0x28, "ClickEventListener.mOnPointerDownHandler offset mismatch");
static_assert(offsetof(ClickEventListener, mOnPointerUpHandler) == 0x30, "ClickEventListener.mOnPointerUpHandler offset mismatch");
static_assert(offsetof(ClickEventListener, mIsPressed) == 0x38, "ClickEventListener.mIsPressed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
