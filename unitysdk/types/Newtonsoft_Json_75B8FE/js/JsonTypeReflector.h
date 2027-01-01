#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3C76C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETDATACONTRACTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E397770)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETDATAMEMBERATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E3A2D20)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETOBJECTMEMBERSERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E397500)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETJSONCONVERTER_OFFSET UNITYSDK_OFFSET(0x1E39BE00)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_CREATEJSONCONVERTERINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E3A30D0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETJSONCONVERTERCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3C7210)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETTYPECONVERTER_OFFSET UNITYSDK_OFFSET(0x1E3C7390)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETASSOCIATEDMETADATATYPE_OFFSET UNITYSDK_OFFSET(0x1E3C73C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETASSOCIATEMETADATATYPEFROMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E3C7420)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GET_FULLYTRUSTED_OFFSET UNITYSDK_OFFSET(0x1E398FE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GET_REFLECTIONDELEGATEFACTORY_OFFSET UNITYSDK_OFFSET(0x1E39A4A0)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonTypeReflector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9880u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JsonConverterCreatorCache = 0x2F760u;
    static constexpr ::std::uint32_t kStatic__metadataTypeAttributeReflectionObject = 0x2F768u;
    static constexpr ::std::uint32_t kStatic_AssociatedMetadataTypesCache = 0x2F770u;
    static constexpr ::std::uint32_t kStatic__fullyTrusted = 0x9540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3C76C0u;
    static constexpr ::std::uintptr_t kRva_GetDataContractAttribute = 0x1E397770u;
    static constexpr ::std::uintptr_t kRva_GetDataMemberAttribute = 0x1E3A2D20u;
    static constexpr ::std::uintptr_t kRva_GetObjectMemberSerialization = 0x1E397500u;
    static constexpr ::std::uintptr_t kRva_GetJsonConverter = 0x1E39BE00u;
    static constexpr ::std::uintptr_t kRva_CreateJsonConverterInstance = 0x1E3A30D0u;
    static constexpr ::std::uintptr_t kRva_GetJsonConverterCreator = 0x1E3C7210u;
    static constexpr ::std::uintptr_t kRva_GetTypeConverter = 0x1E3C7390u;
    static constexpr ::std::uintptr_t kRva_GetAssociatedMetadataType = 0x1E3C73C0u;
    static constexpr ::std::uintptr_t kRva_GetAssociateMetadataTypeFromAttribute = 0x1E3C7420u;
    static constexpr ::std::uintptr_t kRva_get_FullyTrusted = 0x1E398FE0u;
    static constexpr ::std::uintptr_t kRva_get_ReflectionDelegateFactory = 0x1E39A4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonTypeReflector_TypeDefinitionIndex = 9880u;
#pragma pack(push, 1)
class JsonTypeReflector : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass18_0 = ::Newtonsoft::Json::Serialization::JsonTypeReflector__u_u_c_u_DisplayClass18_0;
    using u_u_c = ::Newtonsoft::Json::Serialization::JsonTypeReflector__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JsonConverterCreatorCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonTypeReflector_TypeDefinitionIndex, 0x2F760u));
    }
    [[nodiscard]] static ::Newtonsoft::Json::Utilities::ReflectionObject** StaticGet__metadataTypeAttributeReflectionObject() noexcept {
        return reinterpret_cast<::Newtonsoft::Json::Utilities::ReflectionObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonTypeReflector_TypeDefinitionIndex, 0x2F768u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_AssociatedMetadataTypesCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonTypeReflector_TypeDefinitionIndex, 0x2F770u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__fullyTrusted() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JsonTypeReflector_TypeDefinitionIndex, 0x9540u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3C76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDataContractAttribute = ::System::Runtime::Serialization::DataContractAttribute* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetDataContractAttribute { static constexpr ::std::uintptr_t rva = 0x1E397770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataContractAttribute"; using Fn = Fn_GetDataContractAttribute; };
    static ::System::Runtime::Serialization::DataContractAttribute* GetDataContractAttribute(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETDATACONTRACTATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::DataContractAttribute* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETDATACONTRACTATTRIBUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDataMemberAttribute = ::System::Runtime::Serialization::DataMemberAttribute* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_GetDataMemberAttribute { static constexpr ::std::uintptr_t rva = 0x1E3A2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataMemberAttribute"; using Fn = Fn_GetDataMemberAttribute; };
    static ::System::Runtime::Serialization::DataMemberAttribute* GetDataMemberAttribute(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETDATAMEMBERATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::DataMemberAttribute* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETDATAMEMBERATTRIBUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetObjectMemberSerialization = ::Newtonsoft::Json::MemberSerialization (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetObjectMemberSerialization { static constexpr ::std::uintptr_t rva = 0x1E397500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectMemberSerialization"; using Fn = Fn_GetObjectMemberSerialization; };
    static ::Newtonsoft::Json::MemberSerialization GetObjectMemberSerialization(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETOBJECTMEMBERSERIALIZATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::MemberSerialization (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETOBJECTMEMBERSERIALIZATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetJsonConverter = ::Newtonsoft::Json::JsonConverter* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetJsonConverter { static constexpr ::std::uintptr_t rva = 0x1E39BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJsonConverter"; using Fn = Fn_GetJsonConverter; };
    static ::Newtonsoft::Json::JsonConverter* GetJsonConverter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETJSONCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverter* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETJSONCONVERTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateJsonConverterInstance = ::Newtonsoft::Json::JsonConverter* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateJsonConverterInstance { static constexpr ::std::uintptr_t rva = 0x1E3A30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJsonConverterInstance"; using Fn = Fn_CreateJsonConverterInstance; };
    static ::Newtonsoft::Json::JsonConverter* CreateJsonConverterInstance(::System::Type* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_CREATEJSONCONVERTERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverter* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_CREATEJSONCONVERTERINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetJsonConverterCreator = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetJsonConverterCreator { static constexpr ::std::uintptr_t rva = 0x1E3C7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJsonConverterCreator"; using Fn = Fn_GetJsonConverterCreator; };
    static ::Il2CppObject* GetJsonConverterCreator(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETJSONCONVERTERCREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETJSONCONVERTERCREATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeConverter = ::System::ComponentModel::TypeConverter* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeConverter { static constexpr ::std::uintptr_t rva = 0x1E3C7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeConverter"; using Fn = Fn_GetTypeConverter; };
    static ::System::ComponentModel::TypeConverter* GetTypeConverter(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETTYPECONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETTYPECONVERTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssociatedMetadataType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetAssociatedMetadataType { static constexpr ::std::uintptr_t rva = 0x1E3C73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssociatedMetadataType"; using Fn = Fn_GetAssociatedMetadataType; };
    static ::System::Type* GetAssociatedMetadataType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETASSOCIATEDMETADATATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETASSOCIATEDMETADATATYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssociateMetadataTypeFromAttribute = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetAssociateMetadataTypeFromAttribute { static constexpr ::std::uintptr_t rva = 0x1E3C7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssociateMetadataTypeFromAttribute"; using Fn = Fn_GetAssociateMetadataTypeFromAttribute; };
    static ::System::Type* GetAssociateMetadataTypeFromAttribute(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETASSOCIATEMETADATATYPEFROMATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GETASSOCIATEMETADATATYPEFROMATTRIBUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_FullyTrusted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_FullyTrusted { static constexpr ::std::uintptr_t rva = 0x1E398FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullyTrusted"; using Fn = Fn_get_FullyTrusted; };
    static ::System::Boolean get_FullyTrusted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GET_FULLYTRUSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GET_FULLYTRUSTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ReflectionDelegateFactory = ::Newtonsoft::Json::Utilities::ReflectionDelegateFactory* (*)(const ::MethodInfo*);
    struct Hook_get_ReflectionDelegateFactory { static constexpr ::std::uintptr_t rva = 0x1E39A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReflectionDelegateFactory"; using Fn = Fn_get_ReflectionDelegateFactory; };
    static ::Newtonsoft::Json::Utilities::ReflectionDelegateFactory* get_ReflectionDelegateFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GET_REFLECTIONDELEGATEFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::ReflectionDelegateFactory* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONTYPEREFLECTOR_GET_REFLECTIONDELEGATEFACTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonTypeReflector) == 0x10, "JsonTypeReflector size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
