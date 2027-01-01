#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RectTransform__Axis.h"

#define SRF_UI_DRAGHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F26970)
#define SRF_UI_DRAGHANDLE_GET_MULT_OFFSET UNITYSDK_OFFSET(0x20F260E0)
#define SRF_UI_DRAGHANDLE_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x20F26100)
#define SRF_UI_DRAGHANDLE_ONDRAG_OFFSET UNITYSDK_OFFSET(0x20F263B0)
#define SRF_UI_DRAGHANDLE_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x20F26750)
#define SRF_UI_DRAGHANDLE_START_OFFSET UNITYSDK_OFFSET(0x20F26920)
#define SRF_UI_DRAGHANDLE_VERIFY_OFFSET UNITYSDK_OFFSET(0x20F26130)
#define SRF_UI_DRAGHANDLE_GETCURRENTVALUE_OFFSET UNITYSDK_OFFSET(0x20F26230)
#define SRF_UI_DRAGHANDLE_SETCURRENTVALUE_OFFSET UNITYSDK_OFFSET(0x20F26590)
#define SRF_UI_DRAGHANDLE_COMMITCURRENTVALUE_OFFSET UNITYSDK_OFFSET(0x20F267B0)
#define SRF_UI_DRAGHANDLE_GETMINSIZE_OFFSET UNITYSDK_OFFSET(0x20F26490)
#define SRF_UI_DRAGHANDLE_GETMAXSIZE_OFFSET UNITYSDK_OFFSET(0x20F26570)

namespace SRF::UI {
namespace offsets {
struct DragHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37065u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__canvasScaler = 0x18u;
    static constexpr ::std::size_t kField__delta = 0x20u;
    static constexpr ::std::size_t kField__startValue = 0x24u;
    static constexpr ::std::size_t kField_Axis = 0x28u;
    static constexpr ::std::size_t kField_Invert = 0x2Cu;
    static constexpr ::std::size_t kField_MaxSize = 0x30u;
    static constexpr ::std::size_t kField_TargetLayoutElement = 0x38u;
    static constexpr ::std::size_t kField_TargetRectTransform = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F26970u;
    static constexpr ::std::uintptr_t kRva_get_Mult = 0x20F260E0u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0x20F26100u;
    static constexpr int kSlot_OnBeginDrag = 4;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0x20F263B0u;
    static constexpr int kSlot_OnDrag = 6;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0x20F26750u;
    static constexpr int kSlot_OnEndDrag = 5;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F26920u;
    static constexpr ::std::uintptr_t kRva_Verify = 0x20F26130u;
    static constexpr ::std::uintptr_t kRva_GetCurrentValue = 0x20F26230u;
    static constexpr ::std::uintptr_t kRva_SetCurrentValue = 0x20F26590u;
    static constexpr ::std::uintptr_t kRva_CommitCurrentValue = 0x20F267B0u;
    static constexpr ::std::uintptr_t kRva_GetMinSize = 0x20F26490u;
    static constexpr ::std::uintptr_t kRva_GetMaxSize = 0x20F26570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DragHandle_TypeDefinitionIndex = 37065u;
#pragma pack(push, 1)
class DragHandle : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::CanvasScaler* _canvasScaler; // 0x18
    ::System::Single _delta; // 0x20
    ::System::Single _startValue; // 0x24
    ::UnityEngine::RectTransform__Axis Axis; // 0x28
    ::System::Boolean Invert; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single MaxSize; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::UI::LayoutElement* TargetLayoutElement; // 0x38
    ::UnityEngine::RectTransform* TargetRectTransform; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F26970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mult = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mult { static constexpr ::std::uintptr_t rva = 0x20F260E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mult"; using Fn = Fn_get_Mult; };
    ::System::Single get_Mult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_GET_MULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_GET_MULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0x20F26100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0x20F263B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0x20F26750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F26920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Verify = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Verify { static constexpr ::std::uintptr_t rva = 0x20F26130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Verify"; using Fn = Fn_Verify; };
    ::System::Boolean Verify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_VERIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_VERIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentValue { static constexpr ::std::uintptr_t rva = 0x20F26230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentValue"; using Fn = Fn_GetCurrentValue; };
    ::System::Single GetCurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_GETCURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_GETCURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrentValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCurrentValue { static constexpr ::std::uintptr_t rva = 0x20F26590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentValue"; using Fn = Fn_SetCurrentValue; };
    ::System::Void SetCurrentValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_SETCURRENTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_SETCURRENTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommitCurrentValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommitCurrentValue { static constexpr ::std::uintptr_t rva = 0x20F267B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitCurrentValue"; using Fn = Fn_CommitCurrentValue; };
    ::System::Void CommitCurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_COMMITCURRENTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_COMMITCURRENTVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMinSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMinSize { static constexpr ::std::uintptr_t rva = 0x20F26490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinSize"; using Fn = Fn_GetMinSize; };
    ::System::Single GetMinSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_GETMINSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_GETMINSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxSize { static constexpr ::std::uintptr_t rva = 0x20F26570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxSize"; using Fn = Fn_GetMaxSize; };
    ::System::Single GetMaxSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_DRAGHANDLE_GETMAXSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_DRAGHANDLE_GETMAXSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DragHandle) == 0x48, "DragHandle size mismatch");
static_assert(offsetof(DragHandle, _canvasScaler) == 0x18, "DragHandle._canvasScaler offset mismatch");
static_assert(offsetof(DragHandle, _delta) == 0x20, "DragHandle._delta offset mismatch");
static_assert(offsetof(DragHandle, _startValue) == 0x24, "DragHandle._startValue offset mismatch");
static_assert(offsetof(DragHandle, Axis) == 0x28, "DragHandle.Axis offset mismatch");
static_assert(offsetof(DragHandle, Invert) == 0x2C, "DragHandle.Invert offset mismatch");
static_assert(offsetof(DragHandle, MaxSize) == 0x30, "DragHandle.MaxSize offset mismatch");
static_assert(offsetof(DragHandle, TargetLayoutElement) == 0x38, "DragHandle.TargetLayoutElement offset mismatch");
static_assert(offsetof(DragHandle, TargetRectTransform) == 0x40, "DragHandle.TargetRectTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
