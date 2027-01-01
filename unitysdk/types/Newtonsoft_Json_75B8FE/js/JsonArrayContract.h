#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContainerContract.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E39F290)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_COLLECTIONITEMTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A5B80)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_COLLECTIONITEMTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A5B90)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_ISMULTIDIMENSIONALARRAY_OFFSET UNITYSDK_OFFSET(0x1E3A5BA0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_ISMULTIDIMENSIONALARRAY_OFFSET UNITYSDK_OFFSET(0x1E3A5BB0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_ISARRAY_OFFSET UNITYSDK_OFFSET(0x1E3A5BC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_ISARRAY_OFFSET UNITYSDK_OFFSET(0x1E3A5BD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_SHOULDCREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x1E3A5BE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_SHOULDCREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x1E3A5BF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_CANDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E3A5C00)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_CANDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E3A5C10)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_PARAMETERIZEDCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A5C20)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_OVERRIDECREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A5CC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_OVERRIDECREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A04E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_HASPARAMETERIZEDCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A5CD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_HASPARAMETERIZEDCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A5CE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_HASPARAMETERIZEDCREATORINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3A5CF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x1E3A62C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_CREATETEMPORARYCOLLECTION_OFFSET UNITYSDK_OFFSET(0x1E3A6870)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonArrayContract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9856u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__genericWrapperCreator = 0xB0u;
    static constexpr ::std::size_t kField__overrideCreator = 0xB8u;
    static constexpr ::std::size_t kField__genericCollectionDefinitionType = 0xC0u;
    static constexpr ::std::size_t kField__genericTemporaryCollectionCreator = 0xC8u;
    static constexpr ::std::size_t kField__parameterizedCreator = 0xD0u;
    static constexpr ::std::size_t kField__genericWrapperType = 0xD8u;
    static constexpr ::std::size_t kField__parameterizedConstructor = 0xE0u;
    static constexpr ::std::size_t kField_m_CollectionItemType_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_ShouldCreateWrapper_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_CanDeserialize_k_u_BackingField = 0xF1u;
    static constexpr ::std::size_t kField_m_HasParameterizedCreator_k_u_BackingField = 0xF2u;
    static constexpr ::std::size_t kField_m_IsArray_k_u_BackingField = 0xF3u;
    static constexpr ::std::size_t kField_m_IsMultidimensionalArray_k_u_BackingField = 0xF4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E39F290u;
    static constexpr ::std::uintptr_t kRva_get_CollectionItemType = 0x1E3A5B80u;
    static constexpr ::std::uintptr_t kRva_set_CollectionItemType = 0x1E3A5B90u;
    static constexpr ::std::uintptr_t kRva_get_IsMultidimensionalArray = 0x1E3A5BA0u;
    static constexpr ::std::uintptr_t kRva_set_IsMultidimensionalArray = 0x1E3A5BB0u;
    static constexpr ::std::uintptr_t kRva_get_IsArray = 0x1E3A5BC0u;
    static constexpr ::std::uintptr_t kRva_set_IsArray = 0x1E3A5BD0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldCreateWrapper = 0x1E3A5BE0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldCreateWrapper = 0x1E3A5BF0u;
    static constexpr ::std::uintptr_t kRva_get_CanDeserialize = 0x1E3A5C00u;
    static constexpr ::std::uintptr_t kRva_set_CanDeserialize = 0x1E3A5C10u;
    static constexpr ::std::uintptr_t kRva_get_ParameterizedCreator = 0x1E3A5C20u;
    static constexpr ::std::uintptr_t kRva_get_OverrideCreator = 0x1E3A5CC0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideCreator = 0x1E3A04E0u;
    static constexpr ::std::uintptr_t kRva_get_HasParameterizedCreator = 0x1E3A5CD0u;
    static constexpr ::std::uintptr_t kRva_set_HasParameterizedCreator = 0x1E3A5CE0u;
    static constexpr ::std::uintptr_t kRva_get_HasParameterizedCreatorInternal = 0x1E3A5CF0u;
    static constexpr ::std::uintptr_t kRva_CreateWrapper = 0x1E3A62C0u;
    static constexpr ::std::uintptr_t kRva_CreateTemporaryCollection = 0x1E3A6870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonArrayContract_TypeDefinitionIndex = 9856u;
#pragma pack(push, 1)
class JsonArrayContract : public ::Newtonsoft::Json::Serialization::JsonContainerContract {
public:
    ::Il2CppObject* _genericWrapperCreator; // 0xB0
    ::Il2CppObject* _overrideCreator; // 0xB8
    ::System::Type* _genericCollectionDefinitionType; // 0xC0
    ::Il2CppObject* _genericTemporaryCollectionCreator; // 0xC8
    ::Il2CppObject* _parameterizedCreator; // 0xD0
    ::System::Type* _genericWrapperType; // 0xD8
    ::System::Reflection::ConstructorInfo* _parameterizedConstructor; // 0xE0
    ::System::Type* m_CollectionItemType_k_u_BackingField; // 0xE8
    ::System::Boolean m_ShouldCreateWrapper_k_u_BackingField; // 0xF0
    ::System::Boolean m_CanDeserialize_k_u_BackingField; // 0xF1
    ::System::Boolean m_HasParameterizedCreator_k_u_BackingField; // 0xF2
    ::System::Boolean m_IsArray_k_u_BackingField; // 0xF3
    ::System::Boolean m_IsMultidimensionalArray_k_u_BackingField; // 0xF4
    ::std::uint8_t _tail_pad_0xF5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E39F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CollectionItemType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectionItemType { static constexpr ::std::uintptr_t rva = 0x1E3A5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectionItemType"; using Fn = Fn_get_CollectionItemType; };
    ::System::Type* get_CollectionItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_COLLECTIONITEMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_COLLECTIONITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CollectionItemType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_CollectionItemType { static constexpr ::std::uintptr_t rva = 0x1E3A5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CollectionItemType"; using Fn = Fn_set_CollectionItemType; };
    ::System::Void set_CollectionItemType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_COLLECTIONITEMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_COLLECTIONITEMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMultidimensionalArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMultidimensionalArray { static constexpr ::std::uintptr_t rva = 0x1E3A5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMultidimensionalArray"; using Fn = Fn_get_IsMultidimensionalArray; };
    ::System::Boolean get_IsMultidimensionalArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_ISMULTIDIMENSIONALARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_ISMULTIDIMENSIONALARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMultidimensionalArray = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMultidimensionalArray { static constexpr ::std::uintptr_t rva = 0x1E3A5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMultidimensionalArray"; using Fn = Fn_set_IsMultidimensionalArray; };
    ::System::Void set_IsMultidimensionalArray(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_ISMULTIDIMENSIONALARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_ISMULTIDIMENSIONALARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsArray { static constexpr ::std::uintptr_t rva = 0x1E3A5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsArray"; using Fn = Fn_get_IsArray; };
    ::System::Boolean get_IsArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_ISARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_ISARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsArray = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsArray { static constexpr ::std::uintptr_t rva = 0x1E3A5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsArray"; using Fn = Fn_set_IsArray; };
    ::System::Void set_IsArray(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_ISARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_ISARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldCreateWrapper = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldCreateWrapper { static constexpr ::std::uintptr_t rva = 0x1E3A5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldCreateWrapper"; using Fn = Fn_get_ShouldCreateWrapper; };
    ::System::Boolean get_ShouldCreateWrapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_SHOULDCREATEWRAPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_SHOULDCREATEWRAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldCreateWrapper = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldCreateWrapper { static constexpr ::std::uintptr_t rva = 0x1E3A5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldCreateWrapper"; using Fn = Fn_set_ShouldCreateWrapper; };
    ::System::Void set_ShouldCreateWrapper(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_SHOULDCREATEWRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_SHOULDCREATEWRAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanDeserialize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanDeserialize { static constexpr ::std::uintptr_t rva = 0x1E3A5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanDeserialize"; using Fn = Fn_get_CanDeserialize; };
    ::System::Boolean get_CanDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_CANDESERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_CANDESERIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanDeserialize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanDeserialize { static constexpr ::std::uintptr_t rva = 0x1E3A5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanDeserialize"; using Fn = Fn_set_CanDeserialize; };
    ::System::Void set_CanDeserialize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_CANDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_CANDESERIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParameterizedCreator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterizedCreator { static constexpr ::std::uintptr_t rva = 0x1E3A5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParameterizedCreator"; using Fn = Fn_get_ParameterizedCreator; };
    ::Il2CppObject* get_ParameterizedCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_PARAMETERIZEDCREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_PARAMETERIZEDCREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideCreator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideCreator { static constexpr ::std::uintptr_t rva = 0x1E3A5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideCreator"; using Fn = Fn_get_OverrideCreator; };
    ::Il2CppObject* get_OverrideCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_OVERRIDECREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_OVERRIDECREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideCreator = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OverrideCreator { static constexpr ::std::uintptr_t rva = 0x1E3A04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideCreator"; using Fn = Fn_set_OverrideCreator; };
    ::System::Void set_OverrideCreator(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_OVERRIDECREATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_OVERRIDECREATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasParameterizedCreator = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasParameterizedCreator { static constexpr ::std::uintptr_t rva = 0x1E3A5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasParameterizedCreator"; using Fn = Fn_get_HasParameterizedCreator; };
    ::System::Boolean get_HasParameterizedCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_HASPARAMETERIZEDCREATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_HASPARAMETERIZEDCREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasParameterizedCreator = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasParameterizedCreator { static constexpr ::std::uintptr_t rva = 0x1E3A5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasParameterizedCreator"; using Fn = Fn_set_HasParameterizedCreator; };
    ::System::Void set_HasParameterizedCreator(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_HASPARAMETERIZEDCREATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_SET_HASPARAMETERIZEDCREATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasParameterizedCreatorInternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasParameterizedCreatorInternal { static constexpr ::std::uintptr_t rva = 0x1E3A5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasParameterizedCreatorInternal"; using Fn = Fn_get_HasParameterizedCreatorInternal; };
    ::System::Boolean get_HasParameterizedCreatorInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_HASPARAMETERIZEDCREATORINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_GET_HASPARAMETERIZEDCREATORINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateWrapper = ::Newtonsoft::Json::Utilities::IWrappedCollection* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateWrapper { static constexpr ::std::uintptr_t rva = 0x1E3A62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWrapper"; using Fn = Fn_CreateWrapper; };
    ::Newtonsoft::Json::Utilities::IWrappedCollection* CreateWrapper(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_CREATEWRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::IWrappedCollection* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_CREATEWRAPPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTemporaryCollection = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTemporaryCollection { static constexpr ::std::uintptr_t rva = 0x1E3A6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTemporaryCollection"; using Fn = Fn_CreateTemporaryCollection; };
    ::System::Collections::IList* CreateTemporaryCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_CREATETEMPORARYCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONARRAYCONTRACT_CREATETEMPORARYCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonArrayContract) == 0xF8, "JsonArrayContract size mismatch");
static_assert(offsetof(JsonArrayContract, _genericWrapperCreator) == 0xB0, "JsonArrayContract._genericWrapperCreator offset mismatch");
static_assert(offsetof(JsonArrayContract, _overrideCreator) == 0xB8, "JsonArrayContract._overrideCreator offset mismatch");
static_assert(offsetof(JsonArrayContract, _genericCollectionDefinitionType) == 0xC0, "JsonArrayContract._genericCollectionDefinitionType offset mismatch");
static_assert(offsetof(JsonArrayContract, _genericTemporaryCollectionCreator) == 0xC8, "JsonArrayContract._genericTemporaryCollectionCreator offset mismatch");
static_assert(offsetof(JsonArrayContract, _parameterizedCreator) == 0xD0, "JsonArrayContract._parameterizedCreator offset mismatch");
static_assert(offsetof(JsonArrayContract, _genericWrapperType) == 0xD8, "JsonArrayContract._genericWrapperType offset mismatch");
static_assert(offsetof(JsonArrayContract, _parameterizedConstructor) == 0xE0, "JsonArrayContract._parameterizedConstructor offset mismatch");
static_assert(offsetof(JsonArrayContract, m_CollectionItemType_k_u_BackingField) == 0xE8, "JsonArrayContract.m_CollectionItemType_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonArrayContract, m_ShouldCreateWrapper_k_u_BackingField) == 0xF0, "JsonArrayContract.m_ShouldCreateWrapper_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonArrayContract, m_CanDeserialize_k_u_BackingField) == 0xF1, "JsonArrayContract.m_CanDeserialize_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonArrayContract, m_HasParameterizedCreator_k_u_BackingField) == 0xF2, "JsonArrayContract.m_HasParameterizedCreator_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonArrayContract, m_IsArray_k_u_BackingField) == 0xF3, "JsonArrayContract.m_IsArray_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonArrayContract, m_IsMultidimensionalArray_k_u_BackingField) == 0xF4, "JsonArrayContract.m_IsMultidimensionalArray_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
