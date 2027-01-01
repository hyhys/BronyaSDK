#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_COLLIDERBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3C440)
#define RPG_CLIENT_COLLIDERBUTTON_GET_OFFSET UNITYSDK_OFFSET(0xDE3BFC0)
#define RPG_CLIENT_COLLIDERBUTTON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xDE3C050)
#define RPG_CLIENT_COLLIDERBUTTON_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xDE3C0C0)
#define RPG_CLIENT_COLLIDERBUTTON_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xDE3C120)
#define RPG_CLIENT_COLLIDERBUTTON_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xDE3C180)
#define RPG_CLIENT_COLLIDERBUTTON_ONDRAG_OFFSET UNITYSDK_OFFSET(0xDE3C1E0)
#define RPG_CLIENT_COLLIDERBUTTON_ADDCLICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xDE3C270)
#define RPG_CLIENT_COLLIDERBUTTON_ADDUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xDE3C2D0)
#define RPG_CLIENT_COLLIDERBUTTON_ADDDOWNCALLBACK_OFFSET UNITYSDK_OFFSET(0xDE3C330)
#define RPG_CLIENT_COLLIDERBUTTON_ADDDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xDE3C390)

namespace RPG::Client {
namespace offsets {
struct ColliderButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75807u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnClickEvent = 0x18u;
    static constexpr ::std::size_t kField_UpEvent = 0x20u;
    static constexpr ::std::size_t kField_DownEvent = 0x28u;
    static constexpr ::std::size_t kField_DragEvent = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3C440u;
    static constexpr ::std::uintptr_t kRva_Get = 0xDE3BFC0u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xDE3C050u;
    static constexpr int kSlot_OnPointerClick = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xDE3C0C0u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xDE3C120u;
    static constexpr int kSlot_OnPointerDown = 6;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0xDE3C180u;
    static constexpr int kSlot_OnSubmit = 8;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xDE3C1E0u;
    static constexpr int kSlot_OnDrag = 7;
    static constexpr ::std::uintptr_t kRva_AddClickCallback = 0xDE3C270u;
    static constexpr ::std::uintptr_t kRva_AddUpCallback = 0xDE3C2D0u;
    static constexpr ::std::uintptr_t kRva_AddDownCallback = 0xDE3C330u;
    static constexpr ::std::uintptr_t kRva_AddDragCallback = 0xDE3C390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColliderButton_TypeDefinitionIndex = 75807u;
#pragma pack(push, 1)
class ColliderButton : public ::UnityEngine::MonoBehaviour {
public:
    using VoidEvent = ::RPG::Client::ColliderButton__VoidEvent;
    using PointerEvent = ::RPG::Client::ColliderButton__PointerEvent;
    ::RPG::Client::ColliderButton__VoidEvent* OnClickEvent; // 0x18
    ::RPG::Client::ColliderButton__VoidEvent* UpEvent; // 0x20
    ::RPG::Client::ColliderButton__VoidEvent* DownEvent; // 0x28
    ::RPG::Client::ColliderButton__PointerEvent* DragEvent; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::ColliderButton* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xDE3BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::ColliderButton* Get(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ColliderButton* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xDE3C050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xDE3C0C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xDE3C120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0xDE3C180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xDE3C1E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AddClickCallback = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddClickCallback { static constexpr ::std::uintptr_t rva = 0xDE3C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClickCallback"; using Fn = Fn_AddClickCallback; };
    ::System::Void AddClickCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_ADDCLICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_ADDCLICKCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUpCallback = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddUpCallback { static constexpr ::std::uintptr_t rva = 0xDE3C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUpCallback"; using Fn = Fn_AddUpCallback; };
    ::System::Void AddUpCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_ADDUPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_ADDUPCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDownCallback = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddDownCallback { static constexpr ::std::uintptr_t rva = 0xDE3C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDownCallback"; using Fn = Fn_AddDownCallback; };
    ::System::Void AddDownCallback(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_ADDDOWNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_ADDDOWNCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDragCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddDragCallback { static constexpr ::std::uintptr_t rva = 0xDE3C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDragCallback"; using Fn = Fn_AddDragCallback; };
    ::System::Void AddDragCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERBUTTON_ADDDRAGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERBUTTON_ADDDRAGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColliderButton) == 0x38, "ColliderButton size mismatch");
static_assert(offsetof(ColliderButton, OnClickEvent) == 0x18, "ColliderButton.OnClickEvent offset mismatch");
static_assert(offsetof(ColliderButton, UpEvent) == 0x20, "ColliderButton.UpEvent offset mismatch");
static_assert(offsetof(ColliderButton, DownEvent) == 0x28, "ColliderButton.DownEvent offset mismatch");
static_assert(offsetof(ColliderButton, DragEvent) == 0x30, "ColliderButton.DragEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
