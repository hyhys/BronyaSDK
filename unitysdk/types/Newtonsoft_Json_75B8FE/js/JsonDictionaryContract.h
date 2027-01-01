#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContainerContract.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E39E230)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_DICTIONARYKEYRESOLVER_OFFSET UNITYSDK_OFFSET(0x1E3A8830)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_DICTIONARYKEYRESOLVER_OFFSET UNITYSDK_OFFSET(0x1E3A8840)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_DICTIONARYKEYTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A8850)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_DICTIONARYKEYTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A8860)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_DICTIONARYVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E3A8870)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_DICTIONARYVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E3A8880)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_KEYCONTRACT_OFFSET UNITYSDK_OFFSET(0x1E3A8890)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_KEYCONTRACT_OFFSET UNITYSDK_OFFSET(0x1E3A88A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_SHOULDCREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x1E3A88B0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_SHOULDCREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x1E3A88C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_PARAMETERIZEDCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A88D0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_OVERRIDECREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A8970)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_OVERRIDECREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A8980)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_HASPARAMETERIZEDCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A8990)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_HASPARAMETERIZEDCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A89A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_HASPARAMETERIZEDCREATORINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3A89B0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x1E3A8FB0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_CREATETEMPORARYDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1E3A9360)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonDictionaryContract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9865u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__parameterizedConstructor = 0xB0u;
    static constexpr ::std::size_t kField__genericWrapperType = 0xB8u;
    static constexpr ::std::size_t kField__parameterizedCreator = 0xC0u;
    static constexpr ::std::size_t kField_m_DictionaryKeyType_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField__genericTemporaryDictionaryCreator = 0xD0u;
    static constexpr ::std::size_t kField_m_DictionaryValueType_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_DictionaryKeyResolver_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField__genericWrapperCreator = 0xE8u;
    static constexpr ::std::size_t kField__overrideCreator = 0xF0u;
    static constexpr ::std::size_t kField_m_KeyContract_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField__genericCollectionDefinitionType = 0x100u;
    static constexpr ::std::size_t kField_m_ShouldCreateWrapper_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_HasParameterizedCreator_k_u_BackingField = 0x109u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E39E230u;
    static constexpr ::std::uintptr_t kRva_get_DictionaryKeyResolver = 0x1E3A8830u;
    static constexpr ::std::uintptr_t kRva_set_DictionaryKeyResolver = 0x1E3A8840u;
    static constexpr ::std::uintptr_t kRva_get_DictionaryKeyType = 0x1E3A8850u;
    static constexpr ::std::uintptr_t kRva_set_DictionaryKeyType = 0x1E3A8860u;
    static constexpr ::std::uintptr_t kRva_get_DictionaryValueType = 0x1E3A8870u;
    static constexpr ::std::uintptr_t kRva_set_DictionaryValueType = 0x1E3A8880u;
    static constexpr ::std::uintptr_t kRva_get_KeyContract = 0x1E3A8890u;
    static constexpr ::std::uintptr_t kRva_set_KeyContract = 0x1E3A88A0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldCreateWrapper = 0x1E3A88B0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldCreateWrapper = 0x1E3A88C0u;
    static constexpr ::std::uintptr_t kRva_get_ParameterizedCreator = 0x1E3A88D0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideCreator = 0x1E3A8970u;
    static constexpr ::std::uintptr_t kRva_set_OverrideCreator = 0x1E3A8980u;
    static constexpr ::std::uintptr_t kRva_get_HasParameterizedCreator = 0x1E3A8990u;
    static constexpr ::std::uintptr_t kRva_set_HasParameterizedCreator = 0x1E3A89A0u;
    static constexpr ::std::uintptr_t kRva_get_HasParameterizedCreatorInternal = 0x1E3A89B0u;
    static constexpr ::std::uintptr_t kRva_CreateWrapper = 0x1E3A8FB0u;
    static constexpr ::std::uintptr_t kRva_CreateTemporaryDictionary = 0x1E3A9360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonDictionaryContract_TypeDefinitionIndex = 9865u;
#pragma pack(push, 1)
class JsonDictionaryContract : public ::Newtonsoft::Json::Serialization::JsonContainerContract {
public:
    ::System::Reflection::ConstructorInfo* _parameterizedConstructor; // 0xB0
    ::System::Type* _genericWrapperType; // 0xB8
    ::Il2CppObject* _parameterizedCreator; // 0xC0
    ::System::Type* m_DictionaryKeyType_k_u_BackingField; // 0xC8
    ::Il2CppObject* _genericTemporaryDictionaryCreator; // 0xD0
    ::System::Type* m_DictionaryValueType_k_u_BackingField; // 0xD8
    ::Il2CppObject* m_DictionaryKeyResolver_k_u_BackingField; // 0xE0
    ::Il2CppObject* _genericWrapperCreator; // 0xE8
    ::Il2CppObject* _overrideCreator; // 0xF0
    ::Newtonsoft::Json::Serialization::JsonContract* m_KeyContract_k_u_BackingField; // 0xF8
    ::System::Type* _genericCollectionDefinitionType; // 0x100
    ::System::Boolean m_ShouldCreateWrapper_k_u_BackingField; // 0x108
    ::System::Boolean m_HasParameterizedCreator_k_u_BackingField; // 0x109
    ::std::uint8_t _tail_pad_0x10A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E39E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DictionaryKeyResolver = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DictionaryKeyResolver { static constexpr ::std::uintptr_t rva = 0x1E3A8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DictionaryKeyResolver"; using Fn = Fn_get_DictionaryKeyResolver; };
    ::Il2CppObject* get_DictionaryKeyResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_DICTIONARYKEYRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_DICTIONARYKEYRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DictionaryKeyResolver = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DictionaryKeyResolver { static constexpr ::std::uintptr_t rva = 0x1E3A8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DictionaryKeyResolver"; using Fn = Fn_set_DictionaryKeyResolver; };
    ::System::Void set_DictionaryKeyResolver(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_DICTIONARYKEYRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_DICTIONARYKEYRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DictionaryKeyType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DictionaryKeyType { static constexpr ::std::uintptr_t rva = 0x1E3A8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DictionaryKeyType"; using Fn = Fn_get_DictionaryKeyType; };
    ::System::Type* get_DictionaryKeyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_DICTIONARYKEYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_DICTIONARYKEYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DictionaryKeyType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_DictionaryKeyType { static constexpr ::std::uintptr_t rva = 0x1E3A8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DictionaryKeyType"; using Fn = Fn_set_DictionaryKeyType; };
    ::System::Void set_DictionaryKeyType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_DICTIONARYKEYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_DICTIONARYKEYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DictionaryValueType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DictionaryValueType { static constexpr ::std::uintptr_t rva = 0x1E3A8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DictionaryValueType"; using Fn = Fn_get_DictionaryValueType; };
    ::System::Type* get_DictionaryValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_DICTIONARYVALUETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_DICTIONARYVALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DictionaryValueType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_DictionaryValueType { static constexpr ::std::uintptr_t rva = 0x1E3A8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DictionaryValueType"; using Fn = Fn_set_DictionaryValueType; };
    ::System::Void set_DictionaryValueType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_DICTIONARYVALUETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_DICTIONARYVALUETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeyContract = ::Newtonsoft::Json::Serialization::JsonContract* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyContract { static constexpr ::std::uintptr_t rva = 0x1E3A8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyContract"; using Fn = Fn_get_KeyContract; };
    ::Newtonsoft::Json::Serialization::JsonContract* get_KeyContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_KEYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonContract* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_KEYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeyContract = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonContract*, const ::MethodInfo*);
    struct Hook_set_KeyContract { static constexpr ::std::uintptr_t rva = 0x1E3A88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeyContract"; using Fn = Fn_set_KeyContract; };
    ::System::Void set_KeyContract(::Newtonsoft::Json::Serialization::JsonContract* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_KEYCONTRACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonContract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_KEYCONTRACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldCreateWrapper = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldCreateWrapper { static constexpr ::std::uintptr_t rva = 0x1E3A88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldCreateWrapper"; using Fn = Fn_get_ShouldCreateWrapper; };
    ::System::Boolean get_ShouldCreateWrapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_SHOULDCREATEWRAPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_SHOULDCREATEWRAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldCreateWrapper = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldCreateWrapper { static constexpr ::std::uintptr_t rva = 0x1E3A88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldCreateWrapper"; using Fn = Fn_set_ShouldCreateWrapper; };
    ::System::Void set_ShouldCreateWrapper(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_SHOULDCREATEWRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_SHOULDCREATEWRAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParameterizedCreator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterizedCreator { static constexpr ::std::uintptr_t rva = 0x1E3A88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParameterizedCreator"; using Fn = Fn_get_ParameterizedCreator; };
    ::Il2CppObject* get_ParameterizedCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_PARAMETERIZEDCREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_PARAMETERIZEDCREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideCreator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideCreator { static constexpr ::std::uintptr_t rva = 0x1E3A8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideCreator"; using Fn = Fn_get_OverrideCreator; };
    ::Il2CppObject* get_OverrideCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_OVERRIDECREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_OVERRIDECREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideCreator = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OverrideCreator { static constexpr ::std::uintptr_t rva = 0x1E3A8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideCreator"; using Fn = Fn_set_OverrideCreator; };
    ::System::Void set_OverrideCreator(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_OVERRIDECREATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_OVERRIDECREATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasParameterizedCreator = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasParameterizedCreator { static constexpr ::std::uintptr_t rva = 0x1E3A8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasParameterizedCreator"; using Fn = Fn_get_HasParameterizedCreator; };
    ::System::Boolean get_HasParameterizedCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_HASPARAMETERIZEDCREATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_HASPARAMETERIZEDCREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasParameterizedCreator = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasParameterizedCreator { static constexpr ::std::uintptr_t rva = 0x1E3A89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasParameterizedCreator"; using Fn = Fn_set_HasParameterizedCreator; };
    ::System::Void set_HasParameterizedCreator(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_HASPARAMETERIZEDCREATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_SET_HASPARAMETERIZEDCREATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasParameterizedCreatorInternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasParameterizedCreatorInternal { static constexpr ::std::uintptr_t rva = 0x1E3A89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasParameterizedCreatorInternal"; using Fn = Fn_get_HasParameterizedCreatorInternal; };
    ::System::Boolean get_HasParameterizedCreatorInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_HASPARAMETERIZEDCREATORINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_GET_HASPARAMETERIZEDCREATORINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateWrapper = ::Newtonsoft::Json::Utilities::IWrappedDictionary* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateWrapper { static constexpr ::std::uintptr_t rva = 0x1E3A8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWrapper"; using Fn = Fn_CreateWrapper; };
    ::Newtonsoft::Json::Utilities::IWrappedDictionary* CreateWrapper(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_CREATEWRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::IWrappedDictionary* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_CREATEWRAPPER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTemporaryDictionary = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTemporaryDictionary { static constexpr ::std::uintptr_t rva = 0x1E3A9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTemporaryDictionary"; using Fn = Fn_CreateTemporaryDictionary; };
    ::System::Collections::IDictionary* CreateTemporaryDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_CREATETEMPORARYDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONDICTIONARYCONTRACT_CREATETEMPORARYDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonDictionaryContract) == 0x110, "JsonDictionaryContract size mismatch");
static_assert(offsetof(JsonDictionaryContract, _parameterizedConstructor) == 0xB0, "JsonDictionaryContract._parameterizedConstructor offset mismatch");
static_assert(offsetof(JsonDictionaryContract, _genericWrapperType) == 0xB8, "JsonDictionaryContract._genericWrapperType offset mismatch");
static_assert(offsetof(JsonDictionaryContract, _parameterizedCreator) == 0xC0, "JsonDictionaryContract._parameterizedCreator offset mismatch");
static_assert(offsetof(JsonDictionaryContract, m_DictionaryKeyType_k_u_BackingField) == 0xC8, "JsonDictionaryContract.m_DictionaryKeyType_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonDictionaryContract, _genericTemporaryDictionaryCreator) == 0xD0, "JsonDictionaryContract._genericTemporaryDictionaryCreator offset mismatch");
static_assert(offsetof(JsonDictionaryContract, m_DictionaryValueType_k_u_BackingField) == 0xD8, "JsonDictionaryContract.m_DictionaryValueType_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonDictionaryContract, m_DictionaryKeyResolver_k_u_BackingField) == 0xE0, "JsonDictionaryContract.m_DictionaryKeyResolver_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonDictionaryContract, _genericWrapperCreator) == 0xE8, "JsonDictionaryContract._genericWrapperCreator offset mismatch");
static_assert(offsetof(JsonDictionaryContract, _overrideCreator) == 0xF0, "JsonDictionaryContract._overrideCreator offset mismatch");
static_assert(offsetof(JsonDictionaryContract, m_KeyContract_k_u_BackingField) == 0xF8, "JsonDictionaryContract.m_KeyContract_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonDictionaryContract, _genericCollectionDefinitionType) == 0x100, "JsonDictionaryContract._genericCollectionDefinitionType offset mismatch");
static_assert(offsetof(JsonDictionaryContract, m_ShouldCreateWrapper_k_u_BackingField) == 0x108, "JsonDictionaryContract.m_ShouldCreateWrapper_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonDictionaryContract, m_HasParameterizedCreator_k_u_BackingField) == 0x109, "JsonDictionaryContract.m_HasParameterizedCreator_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
