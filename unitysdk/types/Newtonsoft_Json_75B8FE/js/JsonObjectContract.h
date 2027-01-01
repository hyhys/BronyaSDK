#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContainerContract.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/me/MemberSerialization.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3981E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_MEMBERSERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E3A9AB0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_MEMBERSERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E3A9AC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_ITEMREQUIRED_OFFSET UNITYSDK_OFFSET(0x1E3A9AD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_ITEMREQUIRED_OFFSET UNITYSDK_OFFSET(0x1E3A9AE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3A9AF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3A9B00)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_CREATORPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E398F90)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_OVERRIDECONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E398E40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_PARAMETRIZEDCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E399400)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_OVERRIDECREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A9B10)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_PARAMETERIZEDCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A9B20)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_EXTENSIONDATASETTER_OFFSET UNITYSDK_OFFSET(0x1E3A9B30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_EXTENSIONDATASETTER_OFFSET UNITYSDK_OFFSET(0x1E3A9B40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_EXTENSIONDATAGETTER_OFFSET UNITYSDK_OFFSET(0x1E3A9B50)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_EXTENSIONDATAGETTER_OFFSET UNITYSDK_OFFSET(0x1E3A9B60)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_EXTENSIONDATAVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E39A5F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_HASREQUIREDORDEFAULTVALUEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3A9B70)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GETUNINITIALIZEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E3A9FC0)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonObjectContract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9869u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__extensionDataValueType = 0xB0u;
    static constexpr ::std::size_t kField_m_ExtensionDataSetter_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField__parameterizedCreator = 0xC0u;
    static constexpr ::std::size_t kField_m_ExtensionDataGetter_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField__overrideCreator = 0xD0u;
    static constexpr ::std::size_t kField__creatorParameters = 0xD8u;
    static constexpr ::std::size_t kField__parametrizedConstructor = 0xE0u;
    static constexpr ::std::size_t kField__overrideConstructor = 0xE8u;
    static constexpr ::std::size_t kField_m_Properties_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_MemberSerialization_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_ItemRequired_k_u_BackingField = 0xFCu;
    static constexpr ::std::size_t kField__hasRequiredOrDefaultValueProperties = 0x104u;
    static constexpr ::std::size_t kField_ExtensionDataIsJToken = 0x106u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3981E0u;
    static constexpr ::std::uintptr_t kRva_get_MemberSerialization = 0x1E3A9AB0u;
    static constexpr ::std::uintptr_t kRva_set_MemberSerialization = 0x1E3A9AC0u;
    static constexpr ::std::uintptr_t kRva_get_ItemRequired = 0x1E3A9AD0u;
    static constexpr ::std::uintptr_t kRva_set_ItemRequired = 0x1E3A9AE0u;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x1E3A9AF0u;
    static constexpr ::std::uintptr_t kRva_set_Properties = 0x1E3A9B00u;
    static constexpr ::std::uintptr_t kRva_get_CreatorParameters = 0x1E398F90u;
    static constexpr ::std::uintptr_t kRva_set_OverrideConstructor = 0x1E398E40u;
    static constexpr ::std::uintptr_t kRva_set_ParametrizedConstructor = 0x1E399400u;
    static constexpr ::std::uintptr_t kRva_get_OverrideCreator = 0x1E3A9B10u;
    static constexpr ::std::uintptr_t kRva_get_ParameterizedCreator = 0x1E3A9B20u;
    static constexpr ::std::uintptr_t kRva_get_ExtensionDataSetter = 0x1E3A9B30u;
    static constexpr ::std::uintptr_t kRva_set_ExtensionDataSetter = 0x1E3A9B40u;
    static constexpr ::std::uintptr_t kRva_get_ExtensionDataGetter = 0x1E3A9B50u;
    static constexpr ::std::uintptr_t kRva_set_ExtensionDataGetter = 0x1E3A9B60u;
    static constexpr ::std::uintptr_t kRva_set_ExtensionDataValueType = 0x1E39A5F0u;
    static constexpr ::std::uintptr_t kRva_get_HasRequiredOrDefaultValueProperties = 0x1E3A9B70u;
    static constexpr ::std::uintptr_t kRva_GetUninitializedObject = 0x1E3A9FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonObjectContract_TypeDefinitionIndex = 9869u;
#pragma pack(push, 1)
class JsonObjectContract : public ::Newtonsoft::Json::Serialization::JsonContainerContract {
public:
    ::System::Type* _extensionDataValueType; // 0xB0
    ::Newtonsoft::Json::Serialization::ExtensionDataSetter* m_ExtensionDataSetter_k_u_BackingField; // 0xB8
    ::Il2CppObject* _parameterizedCreator; // 0xC0
    ::Newtonsoft::Json::Serialization::ExtensionDataGetter* m_ExtensionDataGetter_k_u_BackingField; // 0xC8
    ::Il2CppObject* _overrideCreator; // 0xD0
    ::Newtonsoft::Json::Serialization::JsonPropertyCollection* _creatorParameters; // 0xD8
    ::System::Reflection::ConstructorInfo* _parametrizedConstructor; // 0xE0
    ::System::Reflection::ConstructorInfo* _overrideConstructor; // 0xE8
    ::Newtonsoft::Json::Serialization::JsonPropertyCollection* m_Properties_k_u_BackingField; // 0xF0
    ::Newtonsoft::Json::MemberSerialization m_MemberSerialization_k_u_BackingField; // 0xF8
    ::std::uint8_t m_ItemRequired_k_u_BackingField[0x8]; // 0xFC (opaque: System.Nullable<Newtonsoft.Json.Required>)
    ::std::uint8_t _hasRequiredOrDefaultValueProperties[0x2]; // 0x104 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean ExtensionDataIsJToken; // 0x106
    ::std::uint8_t _tail_pad_0x107[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3981E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MemberSerialization = ::Newtonsoft::Json::MemberSerialization (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberSerialization { static constexpr ::std::uintptr_t rva = 0x1E3A9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberSerialization"; using Fn = Fn_get_MemberSerialization; };
    ::Newtonsoft::Json::MemberSerialization get_MemberSerialization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_MEMBERSERIALIZATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::MemberSerialization (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_MEMBERSERIALIZATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MemberSerialization = ::System::Void (*)(void*, ::Newtonsoft::Json::MemberSerialization, const ::MethodInfo*);
    struct Hook_set_MemberSerialization { static constexpr ::std::uintptr_t rva = 0x1E3A9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MemberSerialization"; using Fn = Fn_set_MemberSerialization; };
    ::System::Void set_MemberSerialization(::Newtonsoft::Json::MemberSerialization a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_MEMBERSERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::MemberSerialization, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_MEMBERSERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemRequired = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRequired { static constexpr ::std::uintptr_t rva = 0x1E3A9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRequired"; using Fn = Fn_get_ItemRequired; };
    ::Il2CppObject* get_ItemRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_ITEMREQUIRED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_ITEMREQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemRequired = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ItemRequired { static constexpr ::std::uintptr_t rva = 0x1E3A9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemRequired"; using Fn = Fn_set_ItemRequired; };
    ::System::Void set_ItemRequired(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_ITEMREQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_ITEMREQUIRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Properties = ::Newtonsoft::Json::Serialization::JsonPropertyCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x1E3A9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::Newtonsoft::Json::Serialization::JsonPropertyCollection* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonPropertyCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Properties = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonPropertyCollection*, const ::MethodInfo*);
    struct Hook_set_Properties { static constexpr ::std::uintptr_t rva = 0x1E3A9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Properties"; using Fn = Fn_set_Properties; };
    ::System::Void set_Properties(::Newtonsoft::Json::Serialization::JsonPropertyCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_PROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonPropertyCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_PROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreatorParameters = ::Newtonsoft::Json::Serialization::JsonPropertyCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreatorParameters { static constexpr ::std::uintptr_t rva = 0x1E398F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreatorParameters"; using Fn = Fn_get_CreatorParameters; };
    ::Newtonsoft::Json::Serialization::JsonPropertyCollection* get_CreatorParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_CREATORPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonPropertyCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_CREATORPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideConstructor = ::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_set_OverrideConstructor { static constexpr ::std::uintptr_t rva = 0x1E398E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideConstructor"; using Fn = Fn_set_OverrideConstructor; };
    ::System::Void set_OverrideConstructor(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_OVERRIDECONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_OVERRIDECONSTRUCTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ParametrizedConstructor = ::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_set_ParametrizedConstructor { static constexpr ::std::uintptr_t rva = 0x1E399400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParametrizedConstructor"; using Fn = Fn_set_ParametrizedConstructor; };
    ::System::Void set_ParametrizedConstructor(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_PARAMETRIZEDCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_PARAMETRIZEDCONSTRUCTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideCreator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideCreator { static constexpr ::std::uintptr_t rva = 0x1E3A9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideCreator"; using Fn = Fn_get_OverrideCreator; };
    ::Il2CppObject* get_OverrideCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_OVERRIDECREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_OVERRIDECREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParameterizedCreator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterizedCreator { static constexpr ::std::uintptr_t rva = 0x1E3A9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParameterizedCreator"; using Fn = Fn_get_ParameterizedCreator; };
    ::Il2CppObject* get_ParameterizedCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_PARAMETERIZEDCREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_PARAMETERIZEDCREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtensionDataSetter = ::Newtonsoft::Json::Serialization::ExtensionDataSetter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtensionDataSetter { static constexpr ::std::uintptr_t rva = 0x1E3A9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtensionDataSetter"; using Fn = Fn_get_ExtensionDataSetter; };
    ::Newtonsoft::Json::Serialization::ExtensionDataSetter* get_ExtensionDataSetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_EXTENSIONDATASETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::ExtensionDataSetter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_EXTENSIONDATASETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtensionDataSetter = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ExtensionDataSetter*, const ::MethodInfo*);
    struct Hook_set_ExtensionDataSetter { static constexpr ::std::uintptr_t rva = 0x1E3A9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtensionDataSetter"; using Fn = Fn_set_ExtensionDataSetter; };
    ::System::Void set_ExtensionDataSetter(::Newtonsoft::Json::Serialization::ExtensionDataSetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_EXTENSIONDATASETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ExtensionDataSetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_EXTENSIONDATASETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtensionDataGetter = ::Newtonsoft::Json::Serialization::ExtensionDataGetter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtensionDataGetter { static constexpr ::std::uintptr_t rva = 0x1E3A9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtensionDataGetter"; using Fn = Fn_get_ExtensionDataGetter; };
    ::Newtonsoft::Json::Serialization::ExtensionDataGetter* get_ExtensionDataGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_EXTENSIONDATAGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::ExtensionDataGetter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_EXTENSIONDATAGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtensionDataGetter = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ExtensionDataGetter*, const ::MethodInfo*);
    struct Hook_set_ExtensionDataGetter { static constexpr ::std::uintptr_t rva = 0x1E3A9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtensionDataGetter"; using Fn = Fn_set_ExtensionDataGetter; };
    ::System::Void set_ExtensionDataGetter(::Newtonsoft::Json::Serialization::ExtensionDataGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_EXTENSIONDATAGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ExtensionDataGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_EXTENSIONDATAGETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ExtensionDataValueType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_ExtensionDataValueType { static constexpr ::std::uintptr_t rva = 0x1E39A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtensionDataValueType"; using Fn = Fn_set_ExtensionDataValueType; };
    ::System::Void set_ExtensionDataValueType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_EXTENSIONDATAVALUETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_SET_EXTENSIONDATAVALUETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRequiredOrDefaultValueProperties = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRequiredOrDefaultValueProperties { static constexpr ::std::uintptr_t rva = 0x1E3A9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRequiredOrDefaultValueProperties"; using Fn = Fn_get_HasRequiredOrDefaultValueProperties; };
    ::System::Boolean get_HasRequiredOrDefaultValueProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_HASREQUIREDORDEFAULTVALUEPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GET_HASREQUIREDORDEFAULTVALUEPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUninitializedObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUninitializedObject { static constexpr ::std::uintptr_t rva = 0x1E3A9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUninitializedObject"; using Fn = Fn_GetUninitializedObject; };
    ::Il2CppObject* GetUninitializedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GETUNINITIALIZEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONOBJECTCONTRACT_GETUNINITIALIZEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonObjectContract) == 0x108, "JsonObjectContract size mismatch");
static_assert(offsetof(JsonObjectContract, _extensionDataValueType) == 0xB0, "JsonObjectContract._extensionDataValueType offset mismatch");
static_assert(offsetof(JsonObjectContract, m_ExtensionDataSetter_k_u_BackingField) == 0xB8, "JsonObjectContract.m_ExtensionDataSetter_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonObjectContract, _parameterizedCreator) == 0xC0, "JsonObjectContract._parameterizedCreator offset mismatch");
static_assert(offsetof(JsonObjectContract, m_ExtensionDataGetter_k_u_BackingField) == 0xC8, "JsonObjectContract.m_ExtensionDataGetter_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonObjectContract, _overrideCreator) == 0xD0, "JsonObjectContract._overrideCreator offset mismatch");
static_assert(offsetof(JsonObjectContract, _creatorParameters) == 0xD8, "JsonObjectContract._creatorParameters offset mismatch");
static_assert(offsetof(JsonObjectContract, _parametrizedConstructor) == 0xE0, "JsonObjectContract._parametrizedConstructor offset mismatch");
static_assert(offsetof(JsonObjectContract, _overrideConstructor) == 0xE8, "JsonObjectContract._overrideConstructor offset mismatch");
static_assert(offsetof(JsonObjectContract, m_Properties_k_u_BackingField) == 0xF0, "JsonObjectContract.m_Properties_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonObjectContract, m_MemberSerialization_k_u_BackingField) == 0xF8, "JsonObjectContract.m_MemberSerialization_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonObjectContract, m_ItemRequired_k_u_BackingField) == 0xFC, "JsonObjectContract.m_ItemRequired_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonObjectContract, _hasRequiredOrDefaultValueProperties) == 0x104, "JsonObjectContract._hasRequiredOrDefaultValueProperties offset mismatch");
static_assert(offsetof(JsonObjectContract, ExtensionDataIsJToken) == 0x106, "JsonObjectContract.ExtensionDataIsJToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
