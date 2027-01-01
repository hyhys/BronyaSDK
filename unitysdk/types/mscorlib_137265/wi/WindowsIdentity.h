#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/cl/ClaimsIdentity.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/wi/WindowsAccountType.h"

#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B3D90)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0B3EC0)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0B3F00)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0B46F0)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E0B3F30)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETCURRENT_OFFSET UNITYSDK_OFFSET(0x1E0B3F40)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_IMPERSONATE_OFFSET UNITYSDK_OFFSET(0x1E0B4000)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0x1E0B40B0)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E0B40C0)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E0B4130)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E0B4480)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CLONEASBASE_OFFSET UNITYSDK_OFFSET(0x1E0B46D0)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETTOKENINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E0B46E0)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_SETTOKEN_OFFSET UNITYSDK_OFFSET(0x1E0B3E00)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETCURRENTTOKEN_OFFSET UNITYSDK_OFFSET(0x1E0B3FF0)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETTOKENNAME_OFFSET UNITYSDK_OFFSET(0x1E0B4120)

namespace System::Security::Principal {
namespace offsets {
struct WindowsIdentity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 989u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__name = 0x78u;
    static constexpr ::std::size_t kField__type = 0x80u;
    static constexpr ::std::size_t kField__info = 0x88u;
    static constexpr ::std::size_t kField__authenticated = 0x90u;
    static constexpr ::std::size_t kField__account = 0x94u;
    static constexpr ::std::size_t kField__token = 0x98u;
    static constexpr ::std::uint32_t kStatic_invalidWindows = 0x8170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B3D90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0B3EC0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0B3F00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0B46F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E0B3F30u;
    static constexpr int kSlot_Dispose = 15;
    static constexpr ::std::uintptr_t kRva_GetCurrent = 0x1E0B3F40u;
    static constexpr ::std::uintptr_t kRva_Impersonate = 0x1E0B4000u;
    static constexpr int kSlot_Impersonate = 16;
    static constexpr ::std::uintptr_t kRva_get_AuthenticationType = 0x1E0B40B0u;
    static constexpr int kSlot_get_AuthenticationType = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E0B40C0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x1E0B4130u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 13;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x1E0B4480u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 14;
    static constexpr ::std::uintptr_t kRva_CloneAsBase = 0x1E0B46D0u;
    static constexpr ::std::uintptr_t kRva_GetTokenInternal = 0x1E0B46E0u;
    static constexpr ::std::uintptr_t kRva_SetToken = 0x1E0B3E00u;
    static constexpr ::std::uintptr_t kRva_GetCurrentToken = 0x1E0B3FF0u;
    static constexpr ::std::uintptr_t kRva_GetTokenName = 0x1E0B4120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WindowsIdentity_TypeDefinitionIndex = 989u;
#pragma pack(push, 1)
class WindowsIdentity : public ::System::Security::Claims::ClaimsIdentity {
public:
    ::System::String* _name; // 0x78
    ::System::String* _type; // 0x80
    ::System::Runtime::Serialization::SerializationInfo* _info; // 0x88
    ::System::Boolean _authenticated; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Security::Principal::WindowsAccountType _account; // 0x94
    ::System::IntPtr _token; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IntPtr* StaticGet_invalidWindows() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(WindowsIdentity_TypeDefinitionIndex, 0x8170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::String*, ::System::Security::Principal::WindowsAccountType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::String* a2, ::System::Security::Principal::WindowsAccountType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::String*, ::System::Security::Principal::WindowsAccountType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0B3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Security::Claims::ClaimsIdentity*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0B3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Security::Claims::ClaimsIdentity* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Claims::ClaimsIdentity*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0B46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E0B3F30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetCurrent = ::System::Security::Principal::WindowsIdentity* (*)(const ::MethodInfo*);
    struct Hook_GetCurrent { static constexpr ::std::uintptr_t rva = 0x1E0B3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrent"; using Fn = Fn_GetCurrent; };
    static ::System::Security::Principal::WindowsIdentity* GetCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Principal::WindowsIdentity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETCURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Impersonate = ::System::Security::Principal::WindowsImpersonationContext* (*)(void*, const ::MethodInfo*);
    struct Hook_Impersonate { static constexpr ::std::uintptr_t rva = 0x1E0B4000u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Impersonate"; using Fn = Fn_Impersonate; };
    ::System::Security::Principal::WindowsImpersonationContext* Impersonate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_IMPERSONATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Principal::WindowsImpersonationContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_IMPERSONATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Principal::WindowsImpersonationContext* CallVirtual_Impersonate() {
        return ::unitysdk::invoke_virtual<::System::Security::Principal::WindowsImpersonationContext*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_AuthenticationType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticationType { static constexpr ::std::uintptr_t rva = 0x1E0B40B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AuthenticationType"; using Fn = Fn_get_AuthenticationType; };
    ::System::String* get_AuthenticationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GET_AUTHENTICATIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GET_AUTHENTICATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AuthenticationType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E0B40C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E0B4130u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E0B4480u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_CloneAsBase = ::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneAsBase { static constexpr ::std::uintptr_t rva = 0x1E0B46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneAsBase"; using Fn = Fn_CloneAsBase; };
    ::System::Security::Claims::ClaimsIdentity* CloneAsBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CLONEASBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_CLONEASBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTokenInternal = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetTokenInternal { static constexpr ::std::uintptr_t rva = 0x1E0B46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTokenInternal"; using Fn = Fn_GetTokenInternal; };
    ::System::IntPtr GetTokenInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETTOKENINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETTOKENINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetToken = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetToken { static constexpr ::std::uintptr_t rva = 0x1E0B3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToken"; using Fn = Fn_SetToken; };
    ::System::Void SetToken(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_SETTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_SETTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentToken = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_GetCurrentToken { static constexpr ::std::uintptr_t rva = 0x1E0B3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentToken"; using Fn = Fn_GetCurrentToken; };
    static ::System::IntPtr GetCurrentToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETCURRENTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETCURRENTTOKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTokenName = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetTokenName { static constexpr ::std::uintptr_t rva = 0x1E0B4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTokenName"; using Fn = Fn_GetTokenName; };
    static ::System::String* GetTokenName(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETTOKENNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIDENTITY_GETTOKENNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WindowsIdentity) == 0xA0, "WindowsIdentity size mismatch");
static_assert(offsetof(WindowsIdentity, _name) == 0x78, "WindowsIdentity._name offset mismatch");
static_assert(offsetof(WindowsIdentity, _type) == 0x80, "WindowsIdentity._type offset mismatch");
static_assert(offsetof(WindowsIdentity, _info) == 0x88, "WindowsIdentity._info offset mismatch");
static_assert(offsetof(WindowsIdentity, _authenticated) == 0x90, "WindowsIdentity._authenticated offset mismatch");
static_assert(offsetof(WindowsIdentity, _account) == 0x94, "WindowsIdentity._account offset mismatch");
static_assert(offsetof(WindowsIdentity, _token) == 0x98, "WindowsIdentity._token offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Principal
