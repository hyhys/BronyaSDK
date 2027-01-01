#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/cl/ClaimsIdentity.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B33A0)
#define SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0B35B0)
#define SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0B35E0)
#define SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x1E0B3610)
#define SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_GET_CLAIMS_OFFSET UNITYSDK_OFFSET(0x1E0B3670)
#define SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E0B36D0)
#define SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0x1E0B36E0)
#define SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_ONDESERIALIZEDMETHOD_OFFSET UNITYSDK_OFFSET(0x1E0B36F0)
#define SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_ADDNAMECLAIM_OFFSET UNITYSDK_OFFSET(0x1E0B3500)

namespace System::Security::Principal {
namespace offsets {
struct GenericIdentity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 983u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_type = 0x78u;
    static constexpr ::std::size_t kField_m_name = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B33A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0B35B0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0B35E0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E0B3610u;
    static constexpr int kSlot_Clone = 9;
    static constexpr ::std::uintptr_t kRva_get_Claims = 0x1E0B3670u;
    static constexpr int kSlot_get_Claims = 7;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E0B36D0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_AuthenticationType = 0x1E0B36E0u;
    static constexpr int kSlot_get_AuthenticationType = 6;
    static constexpr ::std::uintptr_t kRva_OnDeserializedMethod = 0x1E0B36F0u;
    static constexpr ::std::uintptr_t kRva_AddNameClaim = 0x1E0B3500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericIdentity_TypeDefinitionIndex = 983u;
#pragma pack(push, 1)
class GenericIdentity : public ::System::Security::Claims::ClaimsIdentity {
public:
    ::System::String* m_type; // 0x78
    ::System::String* m_name; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0B35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Security::Principal::GenericIdentity*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0B35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Security::Principal::GenericIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Principal::GenericIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E0B3610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Security::Claims::ClaimsIdentity* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Claims::ClaimsIdentity* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::System::Security::Claims::ClaimsIdentity*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Claims = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Claims { static constexpr ::std::uintptr_t rva = 0x1E0B3670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Claims"; using Fn = Fn_get_Claims; };
    ::Il2CppObject* get_Claims(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_GET_CLAIMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_GET_CLAIMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Claims() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E0B36D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_AuthenticationType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticationType { static constexpr ::std::uintptr_t rva = 0x1E0B36E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AuthenticationType"; using Fn = Fn_get_AuthenticationType; };
    ::System::String* get_AuthenticationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_GET_AUTHENTICATIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_GET_AUTHENTICATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AuthenticationType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDeserializedMethod = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializedMethod { static constexpr ::std::uintptr_t rva = 0x1E0B36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializedMethod"; using Fn = Fn_OnDeserializedMethod; };
    ::System::Void OnDeserializedMethod(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_ONDESERIALIZEDMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_ONDESERIALIZEDMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNameClaim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddNameClaim { static constexpr ::std::uintptr_t rva = 0x1E0B3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNameClaim"; using Fn = Fn_AddNameClaim; };
    ::System::Void AddNameClaim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_ADDNAMECLAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICIDENTITY_ADDNAMECLAIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenericIdentity) == 0x88, "GenericIdentity size mismatch");
static_assert(offsetof(GenericIdentity, m_type) == 0x78, "GenericIdentity.m_type offset mismatch");
static_assert(offsetof(GenericIdentity, m_name) == 0x80, "GenericIdentity.m_name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Principal
