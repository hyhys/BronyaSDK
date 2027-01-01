#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_SECURITY_CLAIMS_CLAIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3165C0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E3165F0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E316990)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_ONDESERIALIZEDMETHOD_OFFSET UNITYSDK_OFFSET(0x1E316DC0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E316850)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_GET_SUBJECT_OFFSET UNITYSDK_OFFSET(0x1E316DE0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_SET_SUBJECT_OFFSET UNITYSDK_OFFSET(0x1E316DF0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E316E00)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E316E10)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_CLONE_OFFSET UNITYSDK_OFFSET(0x1E316E20)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E316E80)

namespace System::Security::Claims {
namespace offsets {
struct Claim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 991u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_valueType = 0x10u;
    static constexpr ::std::size_t kField_m_value = 0x18u;
    static constexpr ::std::size_t kField_m_originalIssuer = 0x20u;
    static constexpr ::std::size_t kField_m_subject = 0x28u;
    static constexpr ::std::size_t kField_m_issuer = 0x30u;
    static constexpr ::std::size_t kField_m_userSerializationData = 0x38u;
    static constexpr ::std::size_t kField_m_properties = 0x40u;
    static constexpr ::std::size_t kField_m_type = 0x48u;
    static constexpr ::std::size_t kField_m_propertyLock = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3165C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E3165F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E316990u;
    static constexpr ::std::uintptr_t kRva_OnDeserializedMethod = 0x1E316DC0u;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x1E316850u;
    static constexpr ::std::uintptr_t kRva_get_Subject = 0x1E316DE0u;
    static constexpr ::std::uintptr_t kRva_set_Subject = 0x1E316DF0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1E316E00u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E316E10u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E316E20u;
    static constexpr int kSlot_Clone = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E316E80u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Claim_TypeDefinitionIndex = 991u;
#pragma pack(push, 1)
class Claim : public ::Il2CppObject {
public:
    ::System::String* m_valueType; // 0x10
    ::System::String* m_value; // 0x18
    ::System::String* m_originalIssuer; // 0x20
    ::System::Security::Claims::ClaimsIdentity* m_subject; // 0x28
    ::System::String* m_issuer; // 0x30
    ::Il2CppArray<::System::Byte>* m_userSerializationData; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_properties; // 0x40
    ::System::String* m_type; // 0x48
    ::Il2CppObject* m_propertyLock; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3165C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Security::Claims::ClaimsIdentity* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Security::Claims::ClaimsIdentity*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E3165F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Security::Claims::ClaimsIdentity* a6, ::System::String* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Security::Claims::ClaimsIdentity*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Security::Claims::Claim*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E316990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Security::Claims::Claim* a1, ::System::Security::Claims::ClaimsIdentity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Claims::Claim*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDeserializedMethod = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializedMethod { static constexpr ::std::uintptr_t rva = 0x1E316DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializedMethod"; using Fn = Fn_OnDeserializedMethod; };
    ::System::Void OnDeserializedMethod(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_ONDESERIALIZEDMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_ONDESERIALIZEDMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Properties = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x1E316850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::Il2CppObject* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Subject = ::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Subject { static constexpr ::std::uintptr_t rva = 0x1E316DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Subject"; using Fn = Fn_get_Subject; };
    ::System::Security::Claims::ClaimsIdentity* get_Subject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_GET_SUBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_GET_SUBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Subject = ::System::Void (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*);
    struct Hook_set_Subject { static constexpr ::std::uintptr_t rva = 0x1E316DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Subject"; using Fn = Fn_set_Subject; };
    ::System::Void set_Subject(::System::Security::Claims::ClaimsIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_SET_SUBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_SET_SUBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1E316E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::String* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E316E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::System::Security::Claims::Claim* (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E316E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Security::Claims::Claim* Clone(::System::Security::Claims::ClaimsIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Claims::Claim* (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_CLONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Security::Claims::Claim* CallVirtual_Clone(::System::Security::Claims::ClaimsIdentity* a1) {
        return ::unitysdk::invoke_virtual<::System::Security::Claims::Claim*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E316E80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Claim) == 0x58, "Claim size mismatch");
static_assert(offsetof(Claim, m_valueType) == 0x10, "Claim.m_valueType offset mismatch");
static_assert(offsetof(Claim, m_value) == 0x18, "Claim.m_value offset mismatch");
static_assert(offsetof(Claim, m_originalIssuer) == 0x20, "Claim.m_originalIssuer offset mismatch");
static_assert(offsetof(Claim, m_subject) == 0x28, "Claim.m_subject offset mismatch");
static_assert(offsetof(Claim, m_issuer) == 0x30, "Claim.m_issuer offset mismatch");
static_assert(offsetof(Claim, m_userSerializationData) == 0x38, "Claim.m_userSerializationData offset mismatch");
static_assert(offsetof(Claim, m_properties) == 0x40, "Claim.m_properties offset mismatch");
static_assert(offsetof(Claim, m_type) == 0x48, "Claim.m_type offset mismatch");
static_assert(offsetof(Claim, m_propertyLock) == 0x50, "Claim.m_propertyLock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Claims
