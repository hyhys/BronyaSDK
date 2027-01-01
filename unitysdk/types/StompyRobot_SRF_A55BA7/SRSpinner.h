#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable.h"

#define SRF_UI_SRSPINNER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2CAA0)
#define SRF_UI_SRSPINNER_GET_ONSPININCREMENT_OFFSET UNITYSDK_OFFSET(0x20F2C8C0)
#define SRF_UI_SRSPINNER_SET_ONSPININCREMENT_OFFSET UNITYSDK_OFFSET(0x20F2C8D0)
#define SRF_UI_SRSPINNER_GET_ONSPINDECREMENT_OFFSET UNITYSDK_OFFSET(0x20F2C8E0)
#define SRF_UI_SRSPINNER_SET_ONSPINDECREMENT_OFFSET UNITYSDK_OFFSET(0x20F2C8F0)
#define SRF_UI_SRSPINNER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x20F2C900)
#define SRF_UI_SRSPINNER_ONDRAG_OFFSET UNITYSDK_OFFSET(0x20F2C910)
#define SRF_UI_SRSPINNER_ONINCREMENT_OFFSET UNITYSDK_OFFSET(0x20F2CA20)
#define SRF_UI_SRSPINNER_ONDECREMENT_OFFSET UNITYSDK_OFFSET(0x20F2CA60)

namespace SRF::UI {
namespace offsets {
struct SRSpinner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37079u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__dragDelta = 0x108u;
    static constexpr ::std::size_t kField__onSpinDecrement = 0x110u;
    static constexpr ::std::size_t kField__onSpinIncrement = 0x118u;
    static constexpr ::std::size_t kField_DragThreshold = 0x120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2CAA0u;
    static constexpr ::std::uintptr_t kRva_get_OnSpinIncrement = 0x20F2C8C0u;
    static constexpr ::std::uintptr_t kRva_set_OnSpinIncrement = 0x20F2C8D0u;
    static constexpr ::std::uintptr_t kRva_get_OnSpinDecrement = 0x20F2C8E0u;
    static constexpr ::std::uintptr_t kRva_set_OnSpinDecrement = 0x20F2C8F0u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0x20F2C900u;
    static constexpr int kSlot_OnBeginDrag = 42;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0x20F2C910u;
    static constexpr int kSlot_OnDrag = 41;
    static constexpr ::std::uintptr_t kRva_OnIncrement = 0x20F2CA20u;
    static constexpr ::std::uintptr_t kRva_OnDecrement = 0x20F2CA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRSpinner_TypeDefinitionIndex = 37079u;
#pragma pack(push, 1)
class SRSpinner : public ::UnityEngine::UI::Selectable {
public:
    using SpinEvent = ::SRF::UI::SRSpinner__SpinEvent;
    ::System::Single _dragDelta; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::SRF::UI::SRSpinner__SpinEvent* _onSpinDecrement; // 0x110
    ::SRF::UI::SRSpinner__SpinEvent* _onSpinIncrement; // 0x118
    ::System::Single DragThreshold; // 0x120
    ::std::uint8_t _tail_pad_0x124[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnSpinIncrement = ::SRF::UI::SRSpinner__SpinEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSpinIncrement { static constexpr ::std::uintptr_t rva = 0x20F2C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSpinIncrement"; using Fn = Fn_get_OnSpinIncrement; };
    ::SRF::UI::SRSpinner__SpinEvent* get_OnSpinIncrement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_GET_ONSPININCREMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::UI::SRSpinner__SpinEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_GET_ONSPININCREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnSpinIncrement = ::System::Void (*)(void*, ::SRF::UI::SRSpinner__SpinEvent*, const ::MethodInfo*);
    struct Hook_set_OnSpinIncrement { static constexpr ::std::uintptr_t rva = 0x20F2C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnSpinIncrement"; using Fn = Fn_set_OnSpinIncrement; };
    ::System::Void set_OnSpinIncrement(::SRF::UI::SRSpinner__SpinEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_SET_ONSPININCREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::UI::SRSpinner__SpinEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_SET_ONSPININCREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnSpinDecrement = ::SRF::UI::SRSpinner__SpinEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSpinDecrement { static constexpr ::std::uintptr_t rva = 0x20F2C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSpinDecrement"; using Fn = Fn_get_OnSpinDecrement; };
    ::SRF::UI::SRSpinner__SpinEvent* get_OnSpinDecrement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_GET_ONSPINDECREMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::UI::SRSpinner__SpinEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_GET_ONSPINDECREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnSpinDecrement = ::System::Void (*)(void*, ::SRF::UI::SRSpinner__SpinEvent*, const ::MethodInfo*);
    struct Hook_set_OnSpinDecrement { static constexpr ::std::uintptr_t rva = 0x20F2C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnSpinDecrement"; using Fn = Fn_set_OnSpinDecrement; };
    ::System::Void set_OnSpinDecrement(::SRF::UI::SRSpinner__SpinEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_SET_ONSPINDECREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::UI::SRSpinner__SpinEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_SET_ONSPINDECREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0x20F2C900u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0x20F2C910u; static constexpr int slot = 41; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_OnIncrement = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnIncrement { static constexpr ::std::uintptr_t rva = 0x20F2CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnIncrement"; using Fn = Fn_OnIncrement; };
    ::System::Void OnIncrement(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_ONINCREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_ONINCREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDecrement = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnDecrement { static constexpr ::std::uintptr_t rva = 0x20F2CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDecrement"; using Fn = Fn_OnDecrement; };
    ::System::Void OnDecrement(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_ONDECREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_ONDECREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRSpinner) == 0x128, "SRSpinner size mismatch");
static_assert(offsetof(SRSpinner, _dragDelta) == 0x108, "SRSpinner._dragDelta offset mismatch");
static_assert(offsetof(SRSpinner, _onSpinDecrement) == 0x110, "SRSpinner._onSpinDecrement offset mismatch");
static_assert(offsetof(SRSpinner, _onSpinIncrement) == 0x118, "SRSpinner._onSpinIncrement offset mismatch");
static_assert(offsetof(SRSpinner, DragThreshold) == 0x120, "SRSpinner.DragThreshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
