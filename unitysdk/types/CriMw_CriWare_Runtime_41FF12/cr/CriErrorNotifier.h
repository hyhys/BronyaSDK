#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIERRORNOTIFIER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E4E030)
#define CRIWARE_CRIERRORNOTIFIER_ADD_ONCALLBACKTHREADUNSAFE_OFFSET UNITYSDK_OFFSET(0x17E4D370)
#define CRIWARE_CRIERRORNOTIFIER_REMOVE_ONCALLBACKTHREADUNSAFE_OFFSET UNITYSDK_OFFSET(0x17E4D410)
#define CRIWARE_CRIERRORNOTIFIER_ADD_ONCALLBACKTHREADUNSAFE_OFFSET_2 UNITYSDK_OFFSET(0x17E4D4B0)
#define CRIWARE_CRIERRORNOTIFIER_REMOVE_ONCALLBACKTHREADUNSAFE_OFFSET_2 UNITYSDK_OFFSET(0x17E4D8C0)
#define CRIWARE_CRIERRORNOTIFIER_ISREGISTERED_OFFSET UNITYSDK_OFFSET(0x17E4DB30)
#define CRIWARE_CRIERRORNOTIFIER_CALLEVENT_OFFSET UNITYSDK_OFFSET(0x17E4DD00)
#define CRIWARE_CRIERRORNOTIFIER_SETCALLBACKNATIVE_OFFSET UNITYSDK_OFFSET(0x17E4DDA0)
#define CRIWARE_CRIERRORNOTIFIER_SETCALLBACKNATIVE_OFFSET_2 UNITYSDK_OFFSET(0x17E4D830)
#define CRIWARE_CRIERRORNOTIFIER_GETMANAGEDPLUGINFUNC_OFFSET UNITYSDK_OFFSET(0x17E4DF30)
#define CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0x17E4D230)

namespace CriWare {
namespace offsets {
struct CriErrorNotifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41779u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_objectLock = 0x29410u;
    static constexpr ::std::uint32_t kStatic__onCallbackThreadUnsafe = 0x29418u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E4E030u;
    static constexpr ::std::uintptr_t kRva_add_u_onCallbackThreadUnsafe = 0x17E4D370u;
    static constexpr ::std::uintptr_t kRva_remove_u_onCallbackThreadUnsafe = 0x17E4D410u;
    static constexpr ::std::uintptr_t kRva_add_OnCallbackThreadUnsafe = 0x17E4D4B0u;
    static constexpr ::std::uintptr_t kRva_remove_OnCallbackThreadUnsafe = 0x17E4D8C0u;
    static constexpr ::std::uintptr_t kRva_IsRegistered = 0x17E4DB30u;
    static constexpr ::std::uintptr_t kRva_CallEvent = 0x17E4DD00u;
    static constexpr ::std::uintptr_t kRva_SetCallbackNative = 0x17E4DDA0u;
    static constexpr ::std::uintptr_t kRva_SetCallbackNative_2 = 0x17E4D830u;
    static constexpr ::std::uintptr_t kRva_GetManagedPluginFunc = 0x17E4DF30u;
    static constexpr ::std::uintptr_t kRva_ErrorCallbackFromNative = 0x17E4D230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriErrorNotifier_TypeDefinitionIndex = 41779u;
#pragma pack(push, 1)
class CriErrorNotifier : public ::Il2CppObject {
public:
    using Callback = ::CriWare::CriErrorNotifier__Callback;
    using ErrorCallbackFunc = ::CriWare::CriErrorNotifier__ErrorCallbackFunc;
    using NativeMethod = ::CriWare::CriErrorNotifier__NativeMethod;
    using u_u_O = ::CriWare::CriErrorNotifier__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_objectLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CriErrorNotifier_TypeDefinitionIndex, 0x29410u));
    }
    [[nodiscard]] static ::CriWare::CriErrorNotifier__Callback** StaticGet__onCallbackThreadUnsafe() noexcept {
        return reinterpret_cast<::CriWare::CriErrorNotifier__Callback**>(::Il2CppClass::GetStaticFieldFromIndex(CriErrorNotifier_TypeDefinitionIndex, 0x29418u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E4E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_u_onCallbackThreadUnsafe = ::System::Void (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*);
    struct Hook_add_u_onCallbackThreadUnsafe { static constexpr ::std::uintptr_t rva = 0x17E4D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__onCallbackThreadUnsafe"; using Fn = Fn_add_u_onCallbackThreadUnsafe; };
    static ::System::Void add_u_onCallbackThreadUnsafe(::CriWare::CriErrorNotifier__Callback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_ADD_ONCALLBACKTHREADUNSAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_ADD_ONCALLBACKTHREADUNSAFE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_u_onCallbackThreadUnsafe = ::System::Void (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*);
    struct Hook_remove_u_onCallbackThreadUnsafe { static constexpr ::std::uintptr_t rva = 0x17E4D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__onCallbackThreadUnsafe"; using Fn = Fn_remove_u_onCallbackThreadUnsafe; };
    static ::System::Void remove_u_onCallbackThreadUnsafe(::CriWare::CriErrorNotifier__Callback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_REMOVE_ONCALLBACKTHREADUNSAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_REMOVE_ONCALLBACKTHREADUNSAFE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnCallbackThreadUnsafe = ::System::Void (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*);
    struct Hook_add_OnCallbackThreadUnsafe { static constexpr ::std::uintptr_t rva = 0x17E4D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnCallbackThreadUnsafe"; using Fn = Fn_add_OnCallbackThreadUnsafe; };
    static ::System::Void add_OnCallbackThreadUnsafe(::CriWare::CriErrorNotifier__Callback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_ADD_ONCALLBACKTHREADUNSAFE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_ADD_ONCALLBACKTHREADUNSAFE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnCallbackThreadUnsafe = ::System::Void (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*);
    struct Hook_remove_OnCallbackThreadUnsafe { static constexpr ::std::uintptr_t rva = 0x17E4D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnCallbackThreadUnsafe"; using Fn = Fn_remove_OnCallbackThreadUnsafe; };
    static ::System::Void remove_OnCallbackThreadUnsafe(::CriWare::CriErrorNotifier__Callback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_REMOVE_ONCALLBACKTHREADUNSAFE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_REMOVE_ONCALLBACKTHREADUNSAFE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRegistered = ::System::Boolean (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*);
    struct Hook_IsRegistered { static constexpr ::std::uintptr_t rva = 0x17E4DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRegistered"; using Fn = Fn_IsRegistered; };
    static ::System::Boolean IsRegistered(::CriWare::CriErrorNotifier__Callback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_ISREGISTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriErrorNotifier__Callback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_ISREGISTERED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CallEvent = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CallEvent { static constexpr ::std::uintptr_t rva = 0x17E4DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallEvent"; using Fn = Fn_CallEvent; };
    static ::System::Void CallEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_CALLEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_CALLEVENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCallbackNative = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetCallbackNative { static constexpr ::std::uintptr_t rva = 0x17E4DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCallbackNative"; using Fn = Fn_SetCallbackNative; };
    static ::System::Void SetCallbackNative(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_SETCALLBACKNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_SETCALLBACKNATIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCallbackNative_2 = ::System::Void (*)(::CriWare::CriErrorNotifier__ErrorCallbackFunc*, const ::MethodInfo*);
    struct Hook_SetCallbackNative_2 { static constexpr ::std::uintptr_t rva = 0x17E4D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCallbackNative"; using Fn = Fn_SetCallbackNative_2; };
    static ::System::Void SetCallbackNative_2(::CriWare::CriErrorNotifier__ErrorCallbackFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_SETCALLBACKNATIVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriErrorNotifier__ErrorCallbackFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_SETCALLBACKNATIVE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetManagedPluginFunc = ::CriWare::CriErrorNotifier__ErrorCallbackFunc* (*)(const ::MethodInfo*);
    struct Hook_GetManagedPluginFunc { static constexpr ::std::uintptr_t rva = 0x17E4DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManagedPluginFunc"; using Fn = Fn_GetManagedPluginFunc; };
    static ::CriWare::CriErrorNotifier__ErrorCallbackFunc* GetManagedPluginFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_GETMANAGEDPLUGINFUNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriErrorNotifier__ErrorCallbackFunc* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_GETMANAGEDPLUGINFUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ErrorCallbackFromNative = ::System::Void (*)(::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ErrorCallbackFromNative { static constexpr ::std::uintptr_t rva = 0x17E4D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ErrorCallbackFromNative"; using Fn = Fn_ErrorCallbackFromNative; };
    static ::System::Void ErrorCallbackFromNative(::System::IntPtr a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFROMNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFROMNATIVE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriErrorNotifier) == 0x10, "CriErrorNotifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
