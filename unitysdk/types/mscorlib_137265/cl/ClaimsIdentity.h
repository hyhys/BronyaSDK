#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E316F00)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E316F30)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E316F60)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E316F80)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E318000)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1E318250)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0x1E318D30)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_ACTOR_OFFSET UNITYSDK_OFFSET(0x1E318D40)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SET_ACTOR_OFFSET UNITYSDK_OFFSET(0x1E318D50)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_OFFSET UNITYSDK_OFFSET(0x1E318DF0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E318E70)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_NAMECLAIMTYPE_OFFSET UNITYSDK_OFFSET(0x1E318F10)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x1E318F20)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ADDCLAIM_OFFSET UNITYSDK_OFFSET(0x1E3191B0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SAFEADDCLAIMS_OFFSET UNITYSDK_OFFSET(0x1E317890)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SAFEADDCLAIM_OFFSET UNITYSDK_OFFSET(0x1E317E90)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_FINDFIRST_OFFSET UNITYSDK_OFFSET(0x1E319350)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ONSERIALIZINGMETHOD_OFFSET UNITYSDK_OFFSET(0x1E319910)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ONDESERIALIZEDMETHOD_OFFSET UNITYSDK_OFFSET(0x1E319BE0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ONDESERIALIZINGMETHOD_OFFSET UNITYSDK_OFFSET(0x1E319FB0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E31A050)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_DESERIALIZECLAIMS_OFFSET UNITYSDK_OFFSET(0x1E319CA0)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SERIALIZECLAIMS_OFFSET UNITYSDK_OFFSET(0x1E319960)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ISCIRCULAR_OFFSET UNITYSDK_OFFSET(0x1E317850)
#define SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E318350)

namespace System::Security::Claims {
namespace offsets {
struct ClaimsIdentity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 992u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_serializedNameType = 0x10u;
    static constexpr ::std::size_t kField_m_instanceClaims = 0x18u;
    static constexpr ::std::size_t kField_m_bootstrapContext = 0x20u;
    static constexpr ::std::size_t kField_m_nameType = 0x28u;
    static constexpr ::std::size_t kField_m_serializedClaims = 0x30u;
    static constexpr ::std::size_t kField_m_serializedRoleType = 0x38u;
    static constexpr ::std::size_t kField_m_userSerializationData = 0x40u;
    static constexpr ::std::size_t kField_m_roleType = 0x48u;
    static constexpr ::std::size_t kField_m_actor = 0x50u;
    static constexpr ::std::size_t kField_m_label = 0x58u;
    static constexpr ::std::size_t kField_m_externalClaims = 0x60u;
    static constexpr ::std::size_t kField_m_authenticationType = 0x68u;
    static constexpr ::std::size_t kField_m_version = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E316F00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E316F30u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E316F60u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E316F80u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E318000u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1E318250u;
    static constexpr ::std::uintptr_t kRva_get_AuthenticationType = 0x1E318D30u;
    static constexpr int kSlot_get_AuthenticationType = 6;
    static constexpr ::std::uintptr_t kRva_get_Actor = 0x1E318D40u;
    static constexpr ::std::uintptr_t kRva_set_Actor = 0x1E318D50u;
    static constexpr ::std::uintptr_t kRva_get_Claims = 0x1E318DF0u;
    static constexpr int kSlot_get_Claims = 7;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E318E70u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_NameClaimType = 0x1E318F10u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E318F20u;
    static constexpr int kSlot_Clone = 9;
    static constexpr ::std::uintptr_t kRva_AddClaim = 0x1E3191B0u;
    static constexpr int kSlot_AddClaim = 10;
    static constexpr ::std::uintptr_t kRva_SafeAddClaims = 0x1E317890u;
    static constexpr ::std::uintptr_t kRva_SafeAddClaim = 0x1E317E90u;
    static constexpr ::std::uintptr_t kRva_FindFirst = 0x1E319350u;
    static constexpr int kSlot_FindFirst = 11;
    static constexpr ::std::uintptr_t kRva_OnSerializingMethod = 0x1E319910u;
    static constexpr ::std::uintptr_t kRva_OnDeserializedMethod = 0x1E319BE0u;
    static constexpr ::std::uintptr_t kRva_OnDeserializingMethod = 0x1E319FB0u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E31A050u;
    static constexpr int kSlot_GetObjectData = 12;
    static constexpr ::std::uintptr_t kRva_DeserializeClaims = 0x1E319CA0u;
    static constexpr ::std::uintptr_t kRva_SerializeClaims = 0x1E319960u;
    static constexpr ::std::uintptr_t kRva_IsCircular = 0x1E317850u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1E318350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClaimsIdentity_TypeDefinitionIndex = 992u;
#pragma pack(push, 1)
class ClaimsIdentity : public ::Il2CppObject {
public:
    using _get_Claims_d_u_51 = ::System::Security::Claims::ClaimsIdentity___get_Claims_d_u_51;
    ::System::String* m_serializedNameType; // 0x10
    ::Il2CppList<::System::Security::Claims::Claim*>* m_instanceClaims; // 0x18
    ::Il2CppObject* m_bootstrapContext; // 0x20
    ::System::String* m_nameType; // 0x28
    ::System::String* m_serializedClaims; // 0x30
    ::System::String* m_serializedRoleType; // 0x38
    ::Il2CppArray<::System::Byte>* m_userSerializationData; // 0x40
    ::System::String* m_roleType; // 0x48
    ::System::Security::Claims::ClaimsIdentity* m_actor; // 0x50
    ::System::String* m_label; // 0x58
    ::Il2CppObject* m_externalClaims; // 0x60
    ::System::String* m_authenticationType; // 0x68
    ::System::String* m_version; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E316F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E316F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Security::Principal::IIdentity*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E316F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Security::Principal::IIdentity* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Principal::IIdentity*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Security::Principal::IIdentity*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E316F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Security::Principal::IIdentity* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Principal::IIdentity*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E318000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Security::Claims::ClaimsIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1E318250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AuthenticationType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticationType { static constexpr ::std::uintptr_t rva = 0x1E318D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AuthenticationType"; using Fn = Fn_get_AuthenticationType; };
    ::System::String* get_AuthenticationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_AUTHENTICATIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_AUTHENTICATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AuthenticationType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Actor = ::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Actor { static constexpr ::std::uintptr_t rva = 0x1E318D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Actor"; using Fn = Fn_get_Actor; };
    ::System::Security::Claims::ClaimsIdentity* get_Actor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_ACTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_ACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Actor = ::System::Void (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*);
    struct Hook_set_Actor { static constexpr ::std::uintptr_t rva = 0x1E318D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Actor"; using Fn = Fn_set_Actor; };
    ::System::Void set_Actor(::System::Security::Claims::ClaimsIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SET_ACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SET_ACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Claims = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Claims { static constexpr ::std::uintptr_t rva = 0x1E318DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Claims"; using Fn = Fn_get_Claims; };
    ::Il2CppObject* get_Claims(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_CLAIMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Claims() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E318E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_NameClaimType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameClaimType { static constexpr ::std::uintptr_t rva = 0x1E318F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameClaimType"; using Fn = Fn_get_NameClaimType; };
    ::System::String* get_NameClaimType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_NAMECLAIMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GET_NAMECLAIMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E318F20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Security::Claims::ClaimsIdentity* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Claims::ClaimsIdentity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Claims::ClaimsIdentity* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::System::Security::Claims::ClaimsIdentity*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AddClaim = ::System::Void (*)(void*, ::System::Security::Claims::Claim*, const ::MethodInfo*);
    struct Hook_AddClaim { static constexpr ::std::uintptr_t rva = 0x1E3191B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddClaim"; using Fn = Fn_AddClaim; };
    ::System::Void AddClaim(::System::Security::Claims::Claim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ADDCLAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Claims::Claim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ADDCLAIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddClaim(::System::Security::Claims::Claim* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SafeAddClaims = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SafeAddClaims { static constexpr ::std::uintptr_t rva = 0x1E317890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddClaims"; using Fn = Fn_SafeAddClaims; };
    ::System::Void SafeAddClaims(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SAFEADDCLAIMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SAFEADDCLAIMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeAddClaim = ::System::Void (*)(void*, ::System::Security::Claims::Claim*, const ::MethodInfo*);
    struct Hook_SafeAddClaim { static constexpr ::std::uintptr_t rva = 0x1E317E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddClaim"; using Fn = Fn_SafeAddClaim; };
    ::System::Void SafeAddClaim(::System::Security::Claims::Claim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SAFEADDCLAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Claims::Claim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SAFEADDCLAIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindFirst = ::System::Security::Claims::Claim* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindFirst { static constexpr ::std::uintptr_t rva = 0x1E319350u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FindFirst"; using Fn = Fn_FindFirst; };
    ::System::Security::Claims::Claim* FindFirst(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_FINDFIRST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Claims::Claim* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_FINDFIRST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Security::Claims::Claim* CallVirtual_FindFirst(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Security::Claims::Claim*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OnSerializingMethod = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnSerializingMethod { static constexpr ::std::uintptr_t rva = 0x1E319910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializingMethod"; using Fn = Fn_OnSerializingMethod; };
    ::System::Void OnSerializingMethod(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ONSERIALIZINGMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ONSERIALIZINGMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserializedMethod = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializedMethod { static constexpr ::std::uintptr_t rva = 0x1E319BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializedMethod"; using Fn = Fn_OnDeserializedMethod; };
    ::System::Void OnDeserializedMethod(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ONDESERIALIZEDMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ONDESERIALIZEDMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserializingMethod = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializingMethod { static constexpr ::std::uintptr_t rva = 0x1E319FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializingMethod"; using Fn = Fn_OnDeserializingMethod; };
    ::System::Void OnDeserializingMethod(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ONDESERIALIZINGMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ONDESERIALIZINGMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E31A050u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_DeserializeClaims = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeserializeClaims { static constexpr ::std::uintptr_t rva = 0x1E319CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeClaims"; using Fn = Fn_DeserializeClaims; };
    ::System::Void DeserializeClaims(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_DESERIALIZECLAIMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_DESERIALIZECLAIMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializeClaims = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_SerializeClaims { static constexpr ::std::uintptr_t rva = 0x1E319960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeClaims"; using Fn = Fn_SerializeClaims; };
    ::System::String* SerializeClaims(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SERIALIZECLAIMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_SERIALIZECLAIMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCircular = ::System::Boolean (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*);
    struct Hook_IsCircular { static constexpr ::std::uintptr_t rva = 0x1E317850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCircular"; using Fn = Fn_IsCircular; };
    ::System::Boolean IsCircular(::System::Security::Claims::ClaimsIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ISCIRCULAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Security::Claims::ClaimsIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_ISCIRCULAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Deserialize = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1E318350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::System::Void Deserialize(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_DESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CLAIMS_CLAIMSIDENTITY_DESERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClaimsIdentity) == 0x78, "ClaimsIdentity size mismatch");
static_assert(offsetof(ClaimsIdentity, m_serializedNameType) == 0x10, "ClaimsIdentity.m_serializedNameType offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_instanceClaims) == 0x18, "ClaimsIdentity.m_instanceClaims offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_bootstrapContext) == 0x20, "ClaimsIdentity.m_bootstrapContext offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_nameType) == 0x28, "ClaimsIdentity.m_nameType offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_serializedClaims) == 0x30, "ClaimsIdentity.m_serializedClaims offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_serializedRoleType) == 0x38, "ClaimsIdentity.m_serializedRoleType offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_userSerializationData) == 0x40, "ClaimsIdentity.m_userSerializationData offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_roleType) == 0x48, "ClaimsIdentity.m_roleType offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_actor) == 0x50, "ClaimsIdentity.m_actor offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_label) == 0x58, "ClaimsIdentity.m_label offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_externalClaims) == 0x60, "ClaimsIdentity.m_externalClaims offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_authenticationType) == 0x68, "ClaimsIdentity.m_authenticationType offset mismatch");
static_assert(offsetof(ClaimsIdentity, m_version) == 0x70, "ClaimsIdentity.m_version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Claims
