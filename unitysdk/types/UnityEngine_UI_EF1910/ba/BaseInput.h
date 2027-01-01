#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x21675BF0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_COMPOSITIONSTRING_OFFSET UNITYSDK_OFFSET(0x21675600)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_IMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x21675610)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_SET_IMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x21675620)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_COMPOSITIONCURSORPOS_OFFSET UNITYSDK_OFFSET(0x21675630)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_SET_COMPOSITIONCURSORPOS_OFFSET UNITYSDK_OFFSET(0x21675660)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_MOUSEPRESENT_OFFSET UNITYSDK_OFFSET(0x21675680)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETMOUSEBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x21675690)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETMOUSEBUTTONUP_OFFSET UNITYSDK_OFFSET(0x216756A0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x216756B0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x216756C0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_MOUSESCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x216756D0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_TOUCHSUPPORTED_OFFSET UNITYSDK_OFFSET(0x21675700)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x21675710)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETTOUCH_OFFSET UNITYSDK_OFFSET(0x216758F0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETAXISRAW_OFFSET UNITYSDK_OFFSET(0x21675BD0)
#define UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x21675BE0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct BaseInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21675BF0u;
    static constexpr ::std::uintptr_t kRva_get_compositionString = 0x21675600u;
    static constexpr int kSlot_get_compositionString = 18;
    static constexpr ::std::uintptr_t kRva_get_imeCompositionMode = 0x21675610u;
    static constexpr int kSlot_get_imeCompositionMode = 19;
    static constexpr ::std::uintptr_t kRva_set_imeCompositionMode = 0x21675620u;
    static constexpr int kSlot_set_imeCompositionMode = 20;
    static constexpr ::std::uintptr_t kRva_get_compositionCursorPos = 0x21675630u;
    static constexpr int kSlot_get_compositionCursorPos = 21;
    static constexpr ::std::uintptr_t kRva_set_compositionCursorPos = 0x21675660u;
    static constexpr int kSlot_set_compositionCursorPos = 22;
    static constexpr ::std::uintptr_t kRva_get_mousePresent = 0x21675680u;
    static constexpr int kSlot_get_mousePresent = 23;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonDown = 0x21675690u;
    static constexpr int kSlot_GetMouseButtonDown = 24;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonUp = 0x216756A0u;
    static constexpr int kSlot_GetMouseButtonUp = 25;
    static constexpr ::std::uintptr_t kRva_GetMouseButton = 0x216756B0u;
    static constexpr int kSlot_GetMouseButton = 26;
    static constexpr ::std::uintptr_t kRva_get_mousePosition = 0x216756C0u;
    static constexpr int kSlot_get_mousePosition = 27;
    static constexpr ::std::uintptr_t kRva_get_mouseScrollDelta = 0x216756D0u;
    static constexpr int kSlot_get_mouseScrollDelta = 28;
    static constexpr ::std::uintptr_t kRva_get_touchSupported = 0x21675700u;
    static constexpr int kSlot_get_touchSupported = 29;
    static constexpr ::std::uintptr_t kRva_get_touchCount = 0x21675710u;
    static constexpr int kSlot_get_touchCount = 30;
    static constexpr ::std::uintptr_t kRva_GetTouch = 0x216758F0u;
    static constexpr int kSlot_GetTouch = 31;
    static constexpr ::std::uintptr_t kRva_GetAxisRaw = 0x21675BD0u;
    static constexpr int kSlot_GetAxisRaw = 32;
    static constexpr ::std::uintptr_t kRva_GetButtonDown = 0x21675BE0u;
    static constexpr int kSlot_GetButtonDown = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseInput_TypeDefinitionIndex = 6962u;
#pragma pack(push, 1)
class BaseInput : public ::UnityEngine::EventSystems::UIBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21675BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_compositionString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_compositionString { static constexpr ::std::uintptr_t rva = 0x21675600u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_compositionString"; using Fn = Fn_get_compositionString; };
    ::System::String* get_compositionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_COMPOSITIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_COMPOSITIONSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_compositionString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_imeCompositionMode = ::UnityEngine::IMECompositionMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_imeCompositionMode { static constexpr ::std::uintptr_t rva = 0x21675610u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_imeCompositionMode"; using Fn = Fn_get_imeCompositionMode; };
    ::UnityEngine::IMECompositionMode get_imeCompositionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_IMECOMPOSITIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::IMECompositionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_IMECOMPOSITIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::IMECompositionMode CallVirtual_get_imeCompositionMode() {
        return ::unitysdk::invoke_virtual<::UnityEngine::IMECompositionMode>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_imeCompositionMode = ::System::Void (*)(void*, ::UnityEngine::IMECompositionMode, const ::MethodInfo*);
    struct Hook_set_imeCompositionMode { static constexpr ::std::uintptr_t rva = 0x21675620u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_imeCompositionMode"; using Fn = Fn_set_imeCompositionMode; };
    ::System::Void set_imeCompositionMode(::UnityEngine::IMECompositionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_SET_IMECOMPOSITIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::IMECompositionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_SET_IMECOMPOSITIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_imeCompositionMode(::UnityEngine::IMECompositionMode a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_compositionCursorPos = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_compositionCursorPos { static constexpr ::std::uintptr_t rva = 0x21675630u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_compositionCursorPos"; using Fn = Fn_get_compositionCursorPos; };
    ::UnityEngine::Vector2 get_compositionCursorPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_COMPOSITIONCURSORPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_COMPOSITIONCURSORPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_compositionCursorPos() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_compositionCursorPos = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_compositionCursorPos { static constexpr ::std::uintptr_t rva = 0x21675660u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_compositionCursorPos"; using Fn = Fn_set_compositionCursorPos; };
    ::System::Void set_compositionCursorPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_SET_COMPOSITIONCURSORPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_SET_COMPOSITIONCURSORPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_compositionCursorPos(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_mousePresent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_mousePresent { static constexpr ::std::uintptr_t rva = 0x21675680u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_mousePresent"; using Fn = Fn_get_mousePresent; };
    ::System::Boolean get_mousePresent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_MOUSEPRESENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_MOUSEPRESENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_mousePresent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_GetMouseButtonDown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonDown { static constexpr ::std::uintptr_t rva = 0x21675690u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetMouseButtonDown"; using Fn = Fn_GetMouseButtonDown; };
    ::System::Boolean GetMouseButtonDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETMOUSEBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETMOUSEBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMouseButtonDown(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_GetMouseButtonUp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonUp { static constexpr ::std::uintptr_t rva = 0x216756A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetMouseButtonUp"; using Fn = Fn_GetMouseButtonUp; };
    ::System::Boolean GetMouseButtonUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETMOUSEBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETMOUSEBUTTONUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMouseButtonUp(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetMouseButton = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButton { static constexpr ::std::uintptr_t rva = 0x216756B0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetMouseButton"; using Fn = Fn_GetMouseButton; };
    ::System::Boolean GetMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETMOUSEBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMouseButton(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_mousePosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mousePosition { static constexpr ::std::uintptr_t rva = 0x216756C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_mousePosition"; using Fn = Fn_get_mousePosition; };
    ::UnityEngine::Vector2 get_mousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_mousePosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_mouseScrollDelta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mouseScrollDelta { static constexpr ::std::uintptr_t rva = 0x216756D0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_mouseScrollDelta"; using Fn = Fn_get_mouseScrollDelta; };
    ::UnityEngine::Vector2 get_mouseScrollDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_MOUSESCROLLDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_MOUSESCROLLDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_mouseScrollDelta() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_touchSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_touchSupported { static constexpr ::std::uintptr_t rva = 0x21675700u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_touchSupported"; using Fn = Fn_get_touchSupported; };
    ::System::Boolean get_touchSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_TOUCHSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_TOUCHSUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_touchSupported() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_touchCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_touchCount { static constexpr ::std::uintptr_t rva = 0x21675710u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_touchCount"; using Fn = Fn_get_touchCount; };
    ::System::Int32 get_touchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GET_TOUCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_touchCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_GetTouch = ::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouch { static constexpr ::std::uintptr_t rva = 0x216758F0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetTouch"; using Fn = Fn_GetTouch; };
    ::UnityEngine::Touch GetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETTOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETTOUCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Touch CallVirtual_GetTouch(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Touch>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GetAxisRaw = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAxisRaw { static constexpr ::std::uintptr_t rva = 0x21675BD0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetAxisRaw"; using Fn = Fn_GetAxisRaw; };
    ::System::Single GetAxisRaw(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETAXISRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETAXISRAW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetAxisRaw(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_GetButtonDown = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButtonDown { static constexpr ::std::uintptr_t rva = 0x21675BE0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetButtonDown"; using Fn = Fn_GetButtonDown; };
    ::System::Boolean GetButtonDown(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_BASEINPUT_GETBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetButtonDown(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseInput) == 0x18, "BaseInput size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
