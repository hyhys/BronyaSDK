#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UICLONABLEDRAG_CTOR_OFFSET UNITYSDK_OFFSET(0xF7EC4D0)
#define RPG_CLIENT_UICLONABLEDRAG_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF7EBBC0)
#define RPG_CLIENT_UICLONABLEDRAG_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF7EBD70)
#define RPG_CLIENT_UICLONABLEDRAG_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xF7EC300)
#define RPG_CLIENT_UICLONABLEDRAG_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF7EC460)

namespace RPG::Client {
namespace offsets {
struct UIClonableDrag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76046u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BeginDragCallback = 0x18u;
    static constexpr ::std::size_t kField_EndDragCallback = 0x20u;
    static constexpr ::std::size_t kField_ClickCallback = 0x28u;
    static constexpr ::std::size_t kField_DragParm = 0x30u;
    static constexpr ::std::size_t kField_Root = 0x38u;
    static constexpr ::std::size_t kField_AutoDestryOnDragEnd = 0x40u;
    static constexpr ::std::size_t kField_AjustRectCenter = 0x41u;
    static constexpr ::std::size_t kField_DragHideOrigin = 0x42u;
    static constexpr ::std::size_t kField_Mute = 0x43u;
    static constexpr ::std::size_t kField_CloneScaleFactor = 0x44u;
    static constexpr ::std::size_t kField_JAHEFPCEEAH = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7EC4D0u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF7EBBC0u;
    static constexpr int kSlot_OnDrag = 4;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xF7EBD70u;
    static constexpr int kSlot_OnBeginDrag = 5;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xF7EC300u;
    static constexpr int kSlot_OnEndDrag = 6;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xF7EC460u;
    static constexpr int kSlot_OnPointerClick = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIClonableDrag_TypeDefinitionIndex = 76046u;
#pragma pack(push, 1)
class UIClonableDrag : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* BeginDragCallback; // 0x18
    ::Il2CppObject* EndDragCallback; // 0x20
    ::System::Action* ClickCallback; // 0x28
    ::Il2CppObject* DragParm; // 0x30
    ::UnityEngine::Transform* Root; // 0x38
    ::System::Boolean AutoDestryOnDragEnd; // 0x40
    ::System::Boolean AjustRectCenter; // 0x41
    ::System::Boolean DragHideOrigin; // 0x42
    ::System::Boolean Mute; // 0x43
    ::System::Single CloneScaleFactor; // 0x44
    ::UnityEngine::GameObject* JAHEFPCEEAH; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7EC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICLONABLEDRAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICLONABLEDRAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF7EBBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICLONABLEDRAG_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICLONABLEDRAG_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xF7EBD70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICLONABLEDRAG_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICLONABLEDRAG_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xF7EC300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICLONABLEDRAG_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICLONABLEDRAG_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xF7EC460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICLONABLEDRAG_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICLONABLEDRAG_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIClonableDrag) == 0x50, "UIClonableDrag size mismatch");
static_assert(offsetof(UIClonableDrag, BeginDragCallback) == 0x18, "UIClonableDrag.BeginDragCallback offset mismatch");
static_assert(offsetof(UIClonableDrag, EndDragCallback) == 0x20, "UIClonableDrag.EndDragCallback offset mismatch");
static_assert(offsetof(UIClonableDrag, ClickCallback) == 0x28, "UIClonableDrag.ClickCallback offset mismatch");
static_assert(offsetof(UIClonableDrag, DragParm) == 0x30, "UIClonableDrag.DragParm offset mismatch");
static_assert(offsetof(UIClonableDrag, Root) == 0x38, "UIClonableDrag.Root offset mismatch");
static_assert(offsetof(UIClonableDrag, AutoDestryOnDragEnd) == 0x40, "UIClonableDrag.AutoDestryOnDragEnd offset mismatch");
static_assert(offsetof(UIClonableDrag, AjustRectCenter) == 0x41, "UIClonableDrag.AjustRectCenter offset mismatch");
static_assert(offsetof(UIClonableDrag, DragHideOrigin) == 0x42, "UIClonableDrag.DragHideOrigin offset mismatch");
static_assert(offsetof(UIClonableDrag, Mute) == 0x43, "UIClonableDrag.Mute offset mismatch");
static_assert(offsetof(UIClonableDrag, CloneScaleFactor) == 0x44, "UIClonableDrag.CloneScaleFactor offset mismatch");
static_assert(offsetof(UIClonableDrag, JAHEFPCEEAH) == 0x48, "UIClonableDrag.JAHEFPCEEAH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
