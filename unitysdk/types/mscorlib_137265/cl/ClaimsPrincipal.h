#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31B530)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E31B590)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E31CD60)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_SELECTPRIMARYIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E31AFD0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_GET_CLAIMSPRINCIPALSELECTOR_OFFSET UNITYSDK_OFFSET(0x1E31B4D0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_ONSERIALIZINGMETHOD_OFFSET UNITYSDK_OFFSET(0x1E31B7F0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_ONDESERIALIZEDMETHOD_OFFSET UNITYSDK_OFFSET(0x1E31C5E0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E31B630)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_DESERIALIZEIDENTITIES_OFFSET UNITYSDK_OFFSET(0x1E31C620)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_SERIALIZEIDENTITIES_OFFSET UNITYSDK_OFFSET(0x1E31B830)

namespace System::Security::Claims {
namespace offsets {
struct ClaimsPrincipal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 994u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_serializedClaimsIdentities = 0x10u;
    static constexpr ::std::size_t kField_m_version = 0x18u;
    static constexpr ::std::size_t kField_m_userSerializationData = 0x20u;
    static constexpr ::std::size_t kField_m_identities = 0x28u;
    static constexpr ::std::uint32_t kStatic_s_principalSelector = 0x20F20u;
    static constexpr ::std::uint32_t kStatic_s_identitySelector = 0x20F28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31B530u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E31B590u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E31CD60u;
    static constexpr ::std::uintptr_t kRva_SelectPrimaryIdentity = 0x1E31AFD0u;
    static constexpr ::std::uintptr_t kRva_get_ClaimsPrincipalSelector = 0x1E31B4D0u;
    static constexpr ::std::uintptr_t kRva_OnSerializingMethod = 0x1E31B7F0u;
    static constexpr ::std::uintptr_t kRva_OnDeserializedMethod = 0x1E31C5E0u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1E31B630u;
    static constexpr ::std::uintptr_t kRva_DeserializeIdentities = 0x1E31C620u;
    static constexpr ::std::uintptr_t kRva_SerializeIdentities = 0x1E31B830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClaimsPrincipal_TypeDefinitionIndex = 994u;
#pragma pack(push, 1)
class ClaimsPrincipal : public ::Il2CppObject {
public:
    ::System::String* m_serializedClaimsIdentities; // 0x10
    ::System::String* m_version; // 0x18
    ::Il2CppArray<::System::Byte>* m_userSerializationData; // 0x20
    ::Il2CppList<::System::Security::Claims::ClaimsIdentity*>* m_identities; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_principalSelector() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ClaimsPrincipal_TypeDefinitionIndex, 0x20F20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_identitySelector() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ClaimsPrincipal_TypeDefinitionIndex, 0x20F28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E31B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E31CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SelectPrimaryIdentity = ::System::Security::Claims::ClaimsIdentity* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SelectPrimaryIdentity { static constexpr ::std::uintptr_t rva = 0x1E31AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPrimaryIdentity"; using Fn = Fn_SelectPrimaryIdentity; };
    static ::System::Security::Claims::ClaimsIdentity* SelectPrimaryIdentity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_SELECTPRIMARYIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Claims::ClaimsIdentity* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_SELECTPRIMARYIDENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ClaimsPrincipalSelector = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_ClaimsPrincipalSelector { static constexpr ::std::uintptr_t rva = 0x1E31B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClaimsPrincipalSelector"; using Fn = Fn_get_ClaimsPrincipalSelector; };
    static ::Il2CppObject* get_ClaimsPrincipalSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_GET_CLAIMSPRINCIPALSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_GET_CLAIMSPRINCIPALSELECTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnSerializingMethod = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnSerializingMethod { static constexpr ::std::uintptr_t rva = 0x1E31B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializingMethod"; using Fn = Fn_OnSerializingMethod; };
    ::System::Void OnSerializingMethod(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_ONSERIALIZINGMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_ONSERIALIZINGMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserializedMethod = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializedMethod { static constexpr ::std::uintptr_t rva = 0x1E31C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializedMethod"; using Fn = Fn_OnDeserializedMethod; };
    ::System::Void OnDeserializedMethod(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_ONDESERIALIZEDMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_ONDESERIALIZEDMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Deserialize = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1E31B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::System::Void Deserialize(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_DESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_DESERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeserializeIdentities = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeserializeIdentities { static constexpr ::std::uintptr_t rva = 0x1E31C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeIdentities"; using Fn = Fn_DeserializeIdentities; };
    ::System::Void DeserializeIdentities(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_DESERIALIZEIDENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_DESERIALIZEIDENTITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeIdentities = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_SerializeIdentities { static constexpr ::std::uintptr_t rva = 0x1E31B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeIdentities"; using Fn = Fn_SerializeIdentities; };
    ::System::String* SerializeIdentities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_SERIALIZEIDENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSPRINCIPAL_SERIALIZEIDENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClaimsPrincipal) == 0x30, "ClaimsPrincipal size mismatch");
static_assert(offsetof(ClaimsPrincipal, m_serializedClaimsIdentities) == 0x10, "ClaimsPrincipal.m_serializedClaimsIdentities offset mismatch");
static_assert(offsetof(ClaimsPrincipal, m_version) == 0x18, "ClaimsPrincipal.m_version offset mismatch");
static_assert(offsetof(ClaimsPrincipal, m_userSerializationData) == 0x20, "ClaimsPrincipal.m_userSerializationData offset mismatch");
static_assert(offsetof(ClaimsPrincipal, m_identities) == 0x28, "ClaimsPrincipal.m_identities offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Claims
