#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/RangeInt.h"

#define UNITYENGINE_TOUCHSCREENKEYBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0x215DE050)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x215DDEF0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_DESTROY_OFFSET UNITYSDK_OFFSET(0x215DDF00)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_FINALIZE_OFFSET UNITYSDK_OFFSET(0x215DDF80)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_TOUCHSCREENKEYBOARD_INTERNALCONSTRUCTORHELPER_OFFSET UNITYSDK_OFFSET(0x215DE120)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x215DE130)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_DISABLEINPLACEEDITING_OFFSET UNITYSDK_OFFSET(0x215DE190)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ISINPLACEEDITINGALLOWED_OFFSET UNITYSDK_OFFSET(0x215DE1A0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ISREQUIREDTOFORCEOPEN_OFFSET UNITYSDK_OFFSET(0x215DE1B0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_ISREQUIREDTOFORCEOPEN_OFFSET UNITYSDK_OFFSET(0x215DE1C0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_OPEN_OFFSET UNITYSDK_OFFSET(0x215DE1D0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_OPEN_OFFSET_2 UNITYSDK_OFFSET(0x215DE2D0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x215DE3C0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x215DE3D0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_SET_HIDEINPUT_OFFSET UNITYSDK_OFFSET(0x215DE3E0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x215DE3F0)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x215DE400)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x215DE410)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_SET_CHARACTERLIMIT_OFFSET UNITYSDK_OFFSET(0x215DE420)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_CANGETSELECTION_OFFSET UNITYSDK_OFFSET(0x215DE430)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_CANSETSELECTION_OFFSET UNITYSDK_OFFSET(0x215DE440)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GET_SELECTION_OFFSET UNITYSDK_OFFSET(0x215DE450)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_SET_SELECTION_OFFSET UNITYSDK_OFFSET(0x215DE490)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_GETSELECTION_OFFSET UNITYSDK_OFFSET(0x215DE480)
#define UNITYENGINE_TOUCHSCREENKEYBOARD_SETSELECTION_OFFSET UNITYSDK_OFFSET(0x215DE540)

namespace UnityEngine {
namespace offsets {
struct TouchScreenKeyboard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4397u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uint32_t kStatic__disableInPlaceEditing_k_u_BackingField = 0x4BF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DE050u;
    static constexpr ::std::uintptr_t kRva_Internal_Destroy = 0x215DDEF0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x215DDF00u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x215DDF80u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_TouchScreenKeyboard_InternalConstructorHelper = 0x215DE120u;
    static constexpr ::std::uintptr_t kRva_get_isSupported = 0x215DE130u;
    static constexpr ::std::uintptr_t kRva_get_disableInPlaceEditing = 0x215DE190u;
    static constexpr ::std::uintptr_t kRva_get_isInPlaceEditingAllowed = 0x215DE1A0u;
    static constexpr ::std::uintptr_t kRva_get_isRequiredToForceOpen = 0x215DE1B0u;
    static constexpr ::std::uintptr_t kRva_IsRequiredToForceOpen = 0x215DE1C0u;
    static constexpr ::std::uintptr_t kRva_Open = 0x215DE1D0u;
    static constexpr ::std::uintptr_t kRva_Open_2 = 0x215DE2D0u;
    static constexpr ::std::uintptr_t kRva_get_text = 0x215DE3C0u;
    static constexpr ::std::uintptr_t kRva_set_text = 0x215DE3D0u;
    static constexpr ::std::uintptr_t kRva_set_hideInput = 0x215DE3E0u;
    static constexpr ::std::uintptr_t kRva_get_active = 0x215DE3F0u;
    static constexpr ::std::uintptr_t kRva_set_active = 0x215DE400u;
    static constexpr ::std::uintptr_t kRva_get_status = 0x215DE410u;
    static constexpr ::std::uintptr_t kRva_set_characterLimit = 0x215DE420u;
    static constexpr ::std::uintptr_t kRva_get_canGetSelection = 0x215DE430u;
    static constexpr ::std::uintptr_t kRva_get_canSetSelection = 0x215DE440u;
    static constexpr ::std::uintptr_t kRva_get_selection = 0x215DE450u;
    static constexpr ::std::uintptr_t kRva_set_selection = 0x215DE490u;
    static constexpr ::std::uintptr_t kRva_GetSelection = 0x215DE480u;
    static constexpr ::std::uintptr_t kRva_SetSelection = 0x215DE540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchScreenKeyboard_TypeDefinitionIndex = 4397u;
#pragma pack(push, 1)
class TouchScreenKeyboard : public ::Il2CppObject {
public:
    using Status = ::UnityEngine::TouchScreenKeyboard__Status;
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet__disableInPlaceEditing_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TouchScreenKeyboard_TypeDefinitionIndex, 0x4BF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::TouchScreenKeyboardType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::UnityEngine::TouchScreenKeyboardType a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::String* a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::TouchScreenKeyboardType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Internal_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Destroy { static constexpr ::std::uintptr_t rva = 0x215DDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Destroy"; using Fn = Fn_Internal_Destroy; };
    static ::System::Void Internal_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_INTERNAL_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_INTERNAL_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x215DDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x215DDF80u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_TouchScreenKeyboard_InternalConstructorHelper = ::System::IntPtr (*)(::UnityEngine::TouchScreenKeyboard_InternalConstructorHelperArguments*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TouchScreenKeyboard_InternalConstructorHelper { static constexpr ::std::uintptr_t rva = 0x215DE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TouchScreenKeyboard_InternalConstructorHelper"; using Fn = Fn_TouchScreenKeyboard_InternalConstructorHelper; };
    static ::System::IntPtr TouchScreenKeyboard_InternalConstructorHelper(::UnityEngine::TouchScreenKeyboard_InternalConstructorHelperArguments* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_TOUCHSCREENKEYBOARD_INTERNALCONSTRUCTORHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::TouchScreenKeyboard_InternalConstructorHelperArguments*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_TOUCHSCREENKEYBOARD_INTERNALCONSTRUCTORHELPER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_isSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isSupported { static constexpr ::std::uintptr_t rva = 0x215DE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isSupported"; using Fn = Fn_get_isSupported; };
    static ::System::Boolean get_isSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ISSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ISSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_disableInPlaceEditing = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_disableInPlaceEditing { static constexpr ::std::uintptr_t rva = 0x215DE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disableInPlaceEditing"; using Fn = Fn_get_disableInPlaceEditing; };
    static ::System::Boolean get_disableInPlaceEditing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_DISABLEINPLACEEDITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_DISABLEINPLACEEDITING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_isInPlaceEditingAllowed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isInPlaceEditingAllowed { static constexpr ::std::uintptr_t rva = 0x215DE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInPlaceEditingAllowed"; using Fn = Fn_get_isInPlaceEditingAllowed; };
    static ::System::Boolean get_isInPlaceEditingAllowed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ISINPLACEEDITINGALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ISINPLACEEDITINGALLOWED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_isRequiredToForceOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isRequiredToForceOpen { static constexpr ::std::uintptr_t rva = 0x215DE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isRequiredToForceOpen"; using Fn = Fn_get_isRequiredToForceOpen; };
    static ::System::Boolean get_isRequiredToForceOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ISREQUIREDTOFORCEOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ISREQUIREDTOFORCEOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRequiredToForceOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsRequiredToForceOpen { static constexpr ::std::uintptr_t rva = 0x215DE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRequiredToForceOpen"; using Fn = Fn_IsRequiredToForceOpen; };
    static ::System::Boolean IsRequiredToForceOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_ISREQUIREDTOFORCEOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_ISREQUIREDTOFORCEOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Open = ::UnityEngine::TouchScreenKeyboard* (*)(::System::String*, ::UnityEngine::TouchScreenKeyboardType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Open { static constexpr ::std::uintptr_t rva = 0x215DE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open; };
    static ::UnityEngine::TouchScreenKeyboard* Open(::System::String* a1, ::UnityEngine::TouchScreenKeyboardType a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::String* a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_OPEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TouchScreenKeyboard* (*)(::System::String*, ::UnityEngine::TouchScreenKeyboardType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_OPEN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Open_2 = ::UnityEngine::TouchScreenKeyboard* (*)(::System::String*, ::UnityEngine::TouchScreenKeyboardType, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Open_2 { static constexpr ::std::uintptr_t rva = 0x215DE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open_2; };
    static ::UnityEngine::TouchScreenKeyboard* Open_2(::System::String* a1, ::UnityEngine::TouchScreenKeyboardType a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_OPEN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TouchScreenKeyboard* (*)(::System::String*, ::UnityEngine::TouchScreenKeyboardType, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_OPEN_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x215DE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x215DE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_hideInput = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hideInput { static constexpr ::std::uintptr_t rva = 0x215DE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hideInput"; using Fn = Fn_set_hideInput; };
    static ::System::Void set_hideInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_SET_HIDEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_SET_HIDEINPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_active { static constexpr ::std::uintptr_t rva = 0x215DE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_active"; using Fn = Fn_get_active; };
    ::System::Boolean get_active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_active = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_active { static constexpr ::std::uintptr_t rva = 0x215DE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_active"; using Fn = Fn_set_active; };
    ::System::Void set_active(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_SET_ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_SET_ACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_status = ::UnityEngine::TouchScreenKeyboard__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_status { static constexpr ::std::uintptr_t rva = 0x215DE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_status"; using Fn = Fn_get_status; };
    ::UnityEngine::TouchScreenKeyboard__Status get_status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TouchScreenKeyboard__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_characterLimit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_characterLimit { static constexpr ::std::uintptr_t rva = 0x215DE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_characterLimit"; using Fn = Fn_set_characterLimit; };
    ::System::Void set_characterLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_SET_CHARACTERLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_SET_CHARACTERLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_canGetSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_canGetSelection { static constexpr ::std::uintptr_t rva = 0x215DE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canGetSelection"; using Fn = Fn_get_canGetSelection; };
    ::System::Boolean get_canGetSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_CANGETSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_CANGETSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_canSetSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_canSetSelection { static constexpr ::std::uintptr_t rva = 0x215DE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canSetSelection"; using Fn = Fn_get_canSetSelection; };
    ::System::Boolean get_canSetSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_CANSETSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_CANSETSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_selection = ::UnityEngine::RangeInt (*)(void*, const ::MethodInfo*);
    struct Hook_get_selection { static constexpr ::std::uintptr_t rva = 0x215DE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_selection"; using Fn = Fn_get_selection; };
    ::UnityEngine::RangeInt get_selection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GET_SELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RangeInt (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GET_SELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_selection = ::System::Void (*)(void*, ::UnityEngine::RangeInt, const ::MethodInfo*);
    struct Hook_set_selection { static constexpr ::std::uintptr_t rva = 0x215DE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_selection"; using Fn = Fn_set_selection; };
    ::System::Void set_selection(::UnityEngine::RangeInt a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_SET_SELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RangeInt, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_SET_SELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSelection = ::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetSelection { static constexpr ::std::uintptr_t rva = 0x215DE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelection"; using Fn = Fn_GetSelection; };
    static ::System::Void GetSelection(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_GETSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_GETSELECTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetSelection = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSelection { static constexpr ::std::uintptr_t rva = 0x215DE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelection"; using Fn = Fn_SetSelection; };
    static ::System::Void SetSelection(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TOUCHSCREENKEYBOARD_SETSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TOUCHSCREENKEYBOARD_SETSELECTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchScreenKeyboard) == 0x18, "TouchScreenKeyboard size mismatch");
static_assert(offsetof(TouchScreenKeyboard, m_Ptr) == 0x10, "TouchScreenKeyboard.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
