#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/se/SecurityAction.h"
#include "unitysdk/types/mscorlib_137265/se/SecurityZone.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/sy/SystemException.h"

#define SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B9510)
#define SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0B4720)
#define SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0B9620)
#define SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E0B9860)
#define SYSTEM_SECURITY_SECURITYEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E0B9940)
#define SYSTEM_SECURITY_SECURITYEXCEPTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E0B9A80)

namespace System::Security {
namespace offsets {
struct SecurityException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 952u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__assembly = 0x88u;
    static constexpr ::std::size_t kField_permissionState = 0x90u;
    static constexpr ::std::size_t kField__denyset = 0x98u;
    static constexpr ::std::size_t kField__method = 0xA0u;
    static constexpr ::std::size_t kField__url = 0xA8u;
    static constexpr ::std::size_t kField__firstperm = 0xB0u;
    static constexpr ::std::size_t kField__refused = 0xB8u;
    static constexpr ::std::size_t kField_permissionType = 0xC0u;
    static constexpr ::std::size_t kField__permitset = 0xC8u;
    static constexpr ::std::size_t kField__granted = 0xD0u;
    static constexpr ::std::size_t kField__demanded = 0xD8u;
    static constexpr ::std::size_t kField__zone = 0xE0u;
    static constexpr ::std::size_t kField__action = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B9510u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0B4720u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0B9620u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E0B9860u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E0B9940u;
    static constexpr int kSlot_GetObjectData = 15;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E0B9A80u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityException_TypeDefinitionIndex = 952u;
#pragma pack(push, 1)
class SecurityException : public ::System::SystemException {
public:
    ::System::Reflection::AssemblyName* _assembly; // 0x88
    ::System::String* permissionState; // 0x90
    ::Il2CppObject* _denyset; // 0x98
    ::System::Reflection::MethodInfo_* _method; // 0xA0
    ::System::String* _url; // 0xA8
    ::System::Security::IPermission* _firstperm; // 0xB0
    ::System::String* _refused; // 0xB8
    ::System::Type* permissionType; // 0xC0
    ::Il2CppObject* _permitset; // 0xC8
    ::System::String* _granted; // 0xD0
    ::Il2CppObject* _demanded; // 0xD8
    ::System::Security::SecurityZone _zone; // 0xE0
    ::System::Security::Permissions::SecurityAction _action; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0B4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0B9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E0B9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYEXCEPTION_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E0B9940u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYEXCEPTION_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYEXCEPTION_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E0B9A80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYEXCEPTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYEXCEPTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityException) == 0xE8, "SecurityException size mismatch");
static_assert(offsetof(SecurityException, _assembly) == 0x88, "SecurityException._assembly offset mismatch");
static_assert(offsetof(SecurityException, permissionState) == 0x90, "SecurityException.permissionState offset mismatch");
static_assert(offsetof(SecurityException, _denyset) == 0x98, "SecurityException._denyset offset mismatch");
static_assert(offsetof(SecurityException, _method) == 0xA0, "SecurityException._method offset mismatch");
static_assert(offsetof(SecurityException, _url) == 0xA8, "SecurityException._url offset mismatch");
static_assert(offsetof(SecurityException, _firstperm) == 0xB0, "SecurityException._firstperm offset mismatch");
static_assert(offsetof(SecurityException, _refused) == 0xB8, "SecurityException._refused offset mismatch");
static_assert(offsetof(SecurityException, permissionType) == 0xC0, "SecurityException.permissionType offset mismatch");
static_assert(offsetof(SecurityException, _permitset) == 0xC8, "SecurityException._permitset offset mismatch");
static_assert(offsetof(SecurityException, _granted) == 0xD0, "SecurityException._granted offset mismatch");
static_assert(offsetof(SecurityException, _demanded) == 0xD8, "SecurityException._demanded offset mismatch");
static_assert(offsetof(SecurityException, _zone) == 0xE0, "SecurityException._zone offset mismatch");
static_assert(offsetof(SecurityException, _action) == 0xE4, "SecurityException._action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
