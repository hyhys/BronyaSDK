#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB4CE00)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1DB4CD80)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISINTKEY_OFFSET UNITYSDK_OFFSET(0x1DB4CD90)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISSTRINGKEY_OFFSET UNITYSDK_OFFSET(0x1DB3AE50)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISCLASS_OFFSET UNITYSDK_OFFSET(0x1DB4CDA0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISSTRUCT_OFFSET UNITYSDK_OFFSET(0x1DB44550)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_SHOULDUSEFORMATTERRESOLVER_OFFSET UNITYSDK_OFFSET(0x1DB4CDB0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_SET_SHOULDUSEFORMATTERRESOLVER_OFFSET UNITYSDK_OFFSET(0x1DB4CDC0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_BESTMATCHCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1DB4CDD0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_CONSTRUCTORPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DB4CDE0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_MEMBERS_OFFSET UNITYSDK_OFFSET(0x1DB4CDF0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_CREATEORNULL_OFFSET UNITYSDK_OFFSET(0x1DB360F0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_ISOPTIMIZETARGETTYPE_OFFSET UNITYSDK_OFFSET(0x1DB402E0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GETALLFIELDS_OFFSET UNITYSDK_OFFSET(0x1DB4DEF0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GETALLPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1DB4DE90)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_ISCLASSRECORD_OFFSET UNITYSDK_OFFSET(0x1DB4D3F0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_TRYGETNEXTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1DB4DF60)

namespace MessagePack::Internal {
namespace offsets {
struct ObjectSerializationInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7355u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BestmatchConstructor_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Members_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ConstructorParameters_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ShouldUseFormatterResolver_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsIntKey_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_IsClass_k_u_BackingField = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB4CE00u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1DB4CD80u;
    static constexpr ::std::uintptr_t kRva_get_IsIntKey = 0x1DB4CD90u;
    static constexpr ::std::uintptr_t kRva_get_IsStringKey = 0x1DB3AE50u;
    static constexpr ::std::uintptr_t kRva_get_IsClass = 0x1DB4CDA0u;
    static constexpr ::std::uintptr_t kRva_get_IsStruct = 0x1DB44550u;
    static constexpr ::std::uintptr_t kRva_get_ShouldUseFormatterResolver = 0x1DB4CDB0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldUseFormatterResolver = 0x1DB4CDC0u;
    static constexpr ::std::uintptr_t kRva_get_BestmatchConstructor = 0x1DB4CDD0u;
    static constexpr ::std::uintptr_t kRva_get_ConstructorParameters = 0x1DB4CDE0u;
    static constexpr ::std::uintptr_t kRva_get_Members = 0x1DB4CDF0u;
    static constexpr ::std::uintptr_t kRva_CreateOrNull = 0x1DB360F0u;
    static constexpr ::std::uintptr_t kRva_IsOptimizeTargetType = 0x1DB402E0u;
    static constexpr ::std::uintptr_t kRva_GetAllFields = 0x1DB4DEF0u;
    static constexpr ::std::uintptr_t kRva_GetAllProperties = 0x1DB4DE90u;
    static constexpr ::std::uintptr_t kRva_IsClassRecord = 0x1DB4D3F0u;
    static constexpr ::std::uintptr_t kRva_TryGetNextConstructor = 0x1DB4DF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectSerializationInfo_TypeDefinitionIndex = 7355u;
#pragma pack(push, 1)
class ObjectSerializationInfo : public ::Il2CppObject {
public:
    using EmittableMemberAndConstructorParameter = ::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter;
    using EmittableMember = ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember;
    using OrderBaseTypesBeforeDerivedTypes = ::MessagePack::Internal::ObjectSerializationInfo__OrderBaseTypesBeforeDerivedTypes;
    using u_u_c = ::MessagePack::Internal::ObjectSerializationInfo__u_u_c;
    using u_u_c_u_DisplayClass26_0 = ::MessagePack::Internal::ObjectSerializationInfo__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::MessagePack::Internal::ObjectSerializationInfo__u_u_c_u_DisplayClass27_0;
    using m_GetAllFields_d_u_29 = ::MessagePack::Internal::ObjectSerializationInfo__m_GetAllFields_d_u_29;
    using m_GetAllProperties_d_u_30 = ::MessagePack::Internal::ObjectSerializationInfo__m_GetAllProperties_d_u_30;
    ::System::Type* m_Type_k_u_BackingField; // 0x10
    ::System::Reflection::ConstructorInfo* m_BestmatchConstructor_k_u_BackingField; // 0x18
    ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*>* m_Members_k_u_BackingField; // 0x20
    ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter*>* m_ConstructorParameters_k_u_BackingField; // 0x28
    ::System::Boolean m_ShouldUseFormatterResolver_k_u_BackingField; // 0x30
    ::System::Boolean m_IsIntKey_k_u_BackingField; // 0x31
    ::System::Boolean m_IsClass_k_u_BackingField; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter*>*, ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*>*, ::System::Boolean, ::System::Reflection::ConstructorInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB4CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter*>* a2, ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*>* a3, ::System::Boolean a4, ::System::Reflection::ConstructorInfo* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter*>*, ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*>*, ::System::Boolean, ::System::Reflection::ConstructorInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1DB4CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsIntKey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIntKey { static constexpr ::std::uintptr_t rva = 0x1DB4CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIntKey"; using Fn = Fn_get_IsIntKey; };
    ::System::Boolean get_IsIntKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISINTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISINTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStringKey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStringKey { static constexpr ::std::uintptr_t rva = 0x1DB3AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStringKey"; using Fn = Fn_get_IsStringKey; };
    ::System::Boolean get_IsStringKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISSTRINGKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISSTRINGKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClass { static constexpr ::std::uintptr_t rva = 0x1DB4CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClass"; using Fn = Fn_get_IsClass; };
    ::System::Boolean get_IsClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStruct = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStruct { static constexpr ::std::uintptr_t rva = 0x1DB44550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStruct"; using Fn = Fn_get_IsStruct; };
    ::System::Boolean get_IsStruct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISSTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_ISSTRUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldUseFormatterResolver = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldUseFormatterResolver { static constexpr ::std::uintptr_t rva = 0x1DB4CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldUseFormatterResolver"; using Fn = Fn_get_ShouldUseFormatterResolver; };
    ::System::Boolean get_ShouldUseFormatterResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_SHOULDUSEFORMATTERRESOLVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_SHOULDUSEFORMATTERRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldUseFormatterResolver = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldUseFormatterResolver { static constexpr ::std::uintptr_t rva = 0x1DB4CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldUseFormatterResolver"; using Fn = Fn_set_ShouldUseFormatterResolver; };
    ::System::Void set_ShouldUseFormatterResolver(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_SET_SHOULDUSEFORMATTERRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_SET_SHOULDUSEFORMATTERRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BestmatchConstructor = ::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestmatchConstructor { static constexpr ::std::uintptr_t rva = 0x1DB4CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestmatchConstructor"; using Fn = Fn_get_BestmatchConstructor; };
    ::System::Reflection::ConstructorInfo* get_BestmatchConstructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_BESTMATCHCONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_BESTMATCHCONSTRUCTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConstructorParameters = ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstructorParameters { static constexpr ::std::uintptr_t rva = 0x1DB4CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstructorParameters"; using Fn = Fn_get_ConstructorParameters; };
    ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter*>* get_ConstructorParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_CONSTRUCTORPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_CONSTRUCTORPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Members = ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Members { static constexpr ::std::uintptr_t rva = 0x1DB4CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Members"; using Fn = Fn_get_Members; };
    ::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*>* get_Members(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_MEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GET_MEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateOrNull = ::MessagePack::Internal::ObjectSerializationInfo* (*)(::System::Type*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateOrNull { static constexpr ::std::uintptr_t rva = 0x1DB360F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOrNull"; using Fn = Fn_CreateOrNull; };
    static ::MessagePack::Internal::ObjectSerializationInfo* CreateOrNull(::System::Type* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_CREATEORNULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Internal::ObjectSerializationInfo* (*)(::System::Type*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_CREATEORNULL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsOptimizeTargetType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsOptimizeTargetType { static constexpr ::std::uintptr_t rva = 0x1DB402E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOptimizeTargetType"; using Fn = Fn_IsOptimizeTargetType; };
    static ::System::Boolean IsOptimizeTargetType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_ISOPTIMIZETARGETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_ISOPTIMIZETARGETTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllFields = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetAllFields { static constexpr ::std::uintptr_t rva = 0x1DB4DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFields"; using Fn = Fn_GetAllFields; };
    static ::Il2CppObject* GetAllFields(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GETALLFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GETALLFIELDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllProperties = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetAllProperties { static constexpr ::std::uintptr_t rva = 0x1DB4DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllProperties"; using Fn = Fn_GetAllProperties; };
    static ::Il2CppObject* GetAllProperties(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GETALLPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_GETALLPROPERTIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsClassRecord = ::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*);
    struct Hook_IsClassRecord { static constexpr ::std::uintptr_t rva = 0x1DB4D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsClassRecord"; using Fn = Fn_IsClassRecord; };
    static ::System::Boolean IsClassRecord(::System::Reflection::TypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_ISCLASSRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_ISCLASSRECORD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetNextConstructor = ::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::ConstructorInfo**, const ::MethodInfo*);
    struct Hook_TryGetNextConstructor { static constexpr ::std::uintptr_t rva = 0x1DB4DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNextConstructor"; using Fn = Fn_TryGetNextConstructor; };
    static ::System::Boolean TryGetNextConstructor(::Il2CppObject* a1, ::System::Reflection::ConstructorInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_TRYGETNEXTCONSTRUCTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Reflection::ConstructorInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_TRYGETNEXTCONSTRUCTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectSerializationInfo) == 0x38, "ObjectSerializationInfo size mismatch");
static_assert(offsetof(ObjectSerializationInfo, m_Type_k_u_BackingField) == 0x10, "ObjectSerializationInfo.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo, m_BestmatchConstructor_k_u_BackingField) == 0x18, "ObjectSerializationInfo.m_BestmatchConstructor_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo, m_Members_k_u_BackingField) == 0x20, "ObjectSerializationInfo.m_Members_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo, m_ConstructorParameters_k_u_BackingField) == 0x28, "ObjectSerializationInfo.m_ConstructorParameters_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo, m_ShouldUseFormatterResolver_k_u_BackingField) == 0x30, "ObjectSerializationInfo.m_ShouldUseFormatterResolver_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo, m_IsIntKey_k_u_BackingField) == 0x31, "ObjectSerializationInfo.m_IsIntKey_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo, m_IsClass_k_u_BackingField) == 0x32, "ObjectSerializationInfo.m_IsClass_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
