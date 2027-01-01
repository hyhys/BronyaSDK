#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContractType.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/re/ReadType.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A6CF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_UNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A6FB0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_UNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A6FC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_CREATEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A6FD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_CREATEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E3A5EE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ISREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3A6FE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_ISREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3A6FF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_CONVERTER_OFFSET UNITYSDK_OFFSET(0x1E3A7000)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_CONVERTER_OFFSET UNITYSDK_OFFSET(0x1E3A7010)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_INTERNALCONVERTER_OFFSET UNITYSDK_OFFSET(0x1E3A7020)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_INTERNALCONVERTER_OFFSET UNITYSDK_OFFSET(0x1E3A7030)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONDESERIALIZEDCALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E39CFC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONDESERIALIZINGCALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E39CF80)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONSERIALIZEDCALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E39CF40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONSERIALIZINGCALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E39CF00)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONERRORCALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E39D000)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_DEFAULTCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A7040)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_DEFAULTCREATOR_OFFSET UNITYSDK_OFFSET(0x1E3A7050)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_DEFAULTCREATORNONPUBLIC_OFFSET UNITYSDK_OFFSET(0x1E3A7060)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_DEFAULTCREATORNONPUBLIC_OFFSET UNITYSDK_OFFSET(0x1E3A7070)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E3A7140)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONSERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E3A75F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E3A7A70)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E3A7EF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONERROR_OFFSET UNITYSDK_OFFSET(0x1E3A8000)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_CREATESERIALIZATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E39D820)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_CREATESERIALIZATIONERRORCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E39D8B0)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonContract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9862u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__onDeserializingCallbacks = 0x10u;
    static constexpr ::std::size_t kField_m_DefaultCreator_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Converter_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__onSerializingCallbacks = 0x28u;
    static constexpr ::std::size_t kField__onDeserializedCallbacks = 0x30u;
    static constexpr ::std::size_t kField_m_InternalConverter_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__onErrorCallbacks = 0x40u;
    static constexpr ::std::size_t kField__onSerializedCallbacks = 0x48u;
    static constexpr ::std::size_t kField_NonNullableUnderlyingType = 0x50u;
    static constexpr ::std::size_t kField_m_UnderlyingType_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField__createdType = 0x60u;
    static constexpr ::std::size_t kField_IsEnum = 0x68u;
    static constexpr ::std::size_t kField_IsReadOnlyOrFixedSize = 0x69u;
    static constexpr ::std::size_t kField_IsNullable = 0x6Au;
    static constexpr ::std::size_t kField_IsSealed = 0x6Bu;
    static constexpr ::std::size_t kField_ContractType = 0x6Cu;
    static constexpr ::std::size_t kField_m_IsReference_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_DefaultCreatorNonPublic_k_u_BackingField = 0x72u;
    static constexpr ::std::size_t kField_IsInstantiable = 0x73u;
    static constexpr ::std::size_t kField_IsConvertable = 0x74u;
    static constexpr ::std::size_t kField_InternalReadType = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A6CF0u;
    static constexpr ::std::uintptr_t kRva_get_UnderlyingType = 0x1E3A6FB0u;
    static constexpr ::std::uintptr_t kRva_set_UnderlyingType = 0x1E3A6FC0u;
    static constexpr ::std::uintptr_t kRva_get_CreatedType = 0x1E3A6FD0u;
    static constexpr ::std::uintptr_t kRva_set_CreatedType = 0x1E3A5EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsReference = 0x1E3A6FE0u;
    static constexpr ::std::uintptr_t kRva_set_IsReference = 0x1E3A6FF0u;
    static constexpr ::std::uintptr_t kRva_get_Converter = 0x1E3A7000u;
    static constexpr ::std::uintptr_t kRva_set_Converter = 0x1E3A7010u;
    static constexpr ::std::uintptr_t kRva_get_InternalConverter = 0x1E3A7020u;
    static constexpr ::std::uintptr_t kRva_set_InternalConverter = 0x1E3A7030u;
    static constexpr ::std::uintptr_t kRva_get_OnDeserializedCallbacks = 0x1E39CFC0u;
    static constexpr ::std::uintptr_t kRva_get_OnDeserializingCallbacks = 0x1E39CF80u;
    static constexpr ::std::uintptr_t kRva_get_OnSerializedCallbacks = 0x1E39CF40u;
    static constexpr ::std::uintptr_t kRva_get_OnSerializingCallbacks = 0x1E39CF00u;
    static constexpr ::std::uintptr_t kRva_get_OnErrorCallbacks = 0x1E39D000u;
    static constexpr ::std::uintptr_t kRva_get_DefaultCreator = 0x1E3A7040u;
    static constexpr ::std::uintptr_t kRva_set_DefaultCreator = 0x1E3A7050u;
    static constexpr ::std::uintptr_t kRva_get_DefaultCreatorNonPublic = 0x1E3A7060u;
    static constexpr ::std::uintptr_t kRva_set_DefaultCreatorNonPublic = 0x1E3A7070u;
    static constexpr ::std::uintptr_t kRva_InvokeOnSerializing = 0x1E3A7140u;
    static constexpr ::std::uintptr_t kRva_InvokeOnSerialized = 0x1E3A75F0u;
    static constexpr ::std::uintptr_t kRva_InvokeOnDeserializing = 0x1E3A7A70u;
    static constexpr ::std::uintptr_t kRva_InvokeOnDeserialized = 0x1E3A7EF0u;
    static constexpr ::std::uintptr_t kRva_InvokeOnError = 0x1E3A8000u;
    static constexpr ::std::uintptr_t kRva_CreateSerializationCallback = 0x1E39D820u;
    static constexpr ::std::uintptr_t kRva_CreateSerializationErrorCallback = 0x1E39D8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonContract_TypeDefinitionIndex = 9862u;
#pragma pack(push, 1)
class JsonContract : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass73_0 = ::Newtonsoft::Json::Serialization::JsonContract__u_u_c_u_DisplayClass73_0;
    using u_u_c_u_DisplayClass74_0 = ::Newtonsoft::Json::Serialization::JsonContract__u_u_c_u_DisplayClass74_0;
    ::Il2CppObject* _onDeserializingCallbacks; // 0x10
    ::Il2CppObject* m_DefaultCreator_k_u_BackingField; // 0x18
    ::Newtonsoft::Json::JsonConverter* m_Converter_k_u_BackingField; // 0x20
    ::Il2CppObject* _onSerializingCallbacks; // 0x28
    ::Il2CppList<::Newtonsoft::Json::Serialization::SerializationCallback*>* _onDeserializedCallbacks; // 0x30
    ::Newtonsoft::Json::JsonConverter* m_InternalConverter_k_u_BackingField; // 0x38
    ::Il2CppObject* _onErrorCallbacks; // 0x40
    ::Il2CppObject* _onSerializedCallbacks; // 0x48
    ::System::Type* NonNullableUnderlyingType; // 0x50
    ::System::Type* m_UnderlyingType_k_u_BackingField; // 0x58
    ::System::Type* _createdType; // 0x60
    ::System::Boolean IsEnum; // 0x68
    ::System::Boolean IsReadOnlyOrFixedSize; // 0x69
    ::System::Boolean IsNullable; // 0x6A
    ::System::Boolean IsSealed; // 0x6B
    ::Newtonsoft::Json::Serialization::JsonContractType ContractType; // 0x6C
    ::std::uint8_t m_IsReference_k_u_BackingField[0x2]; // 0x70 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_DefaultCreatorNonPublic_k_u_BackingField; // 0x72
    ::System::Boolean IsInstantiable; // 0x73
    ::System::Boolean IsConvertable; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::Newtonsoft::Json::ReadType InternalReadType; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnderlyingType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnderlyingType { static constexpr ::std::uintptr_t rva = 0x1E3A6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnderlyingType"; using Fn = Fn_get_UnderlyingType; };
    ::System::Type* get_UnderlyingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_UNDERLYINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_UNDERLYINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnderlyingType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_UnderlyingType { static constexpr ::std::uintptr_t rva = 0x1E3A6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnderlyingType"; using Fn = Fn_set_UnderlyingType; };
    ::System::Void set_UnderlyingType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_UNDERLYINGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_UNDERLYINGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreatedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreatedType { static constexpr ::std::uintptr_t rva = 0x1E3A6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreatedType"; using Fn = Fn_get_CreatedType; };
    ::System::Type* get_CreatedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_CREATEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_CREATEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreatedType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_CreatedType { static constexpr ::std::uintptr_t rva = 0x1E3A5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreatedType"; using Fn = Fn_set_CreatedType; };
    ::System::Void set_CreatedType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_CREATEDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_CREATEDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReference = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReference { static constexpr ::std::uintptr_t rva = 0x1E3A6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReference"; using Fn = Fn_get_IsReference; };
    ::Il2CppObject* get_IsReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ISREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ISREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReference = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsReference { static constexpr ::std::uintptr_t rva = 0x1E3A6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReference"; using Fn = Fn_set_IsReference; };
    ::System::Void set_IsReference(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_ISREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_ISREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Converter = ::Newtonsoft::Json::JsonConverter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Converter { static constexpr ::std::uintptr_t rva = 0x1E3A7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Converter"; using Fn = Fn_get_Converter; };
    ::Newtonsoft::Json::JsonConverter* get_Converter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_CONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_CONVERTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Converter = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonConverter*, const ::MethodInfo*);
    struct Hook_set_Converter { static constexpr ::std::uintptr_t rva = 0x1E3A7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Converter"; using Fn = Fn_set_Converter; };
    ::System::Void set_Converter(::Newtonsoft::Json::JsonConverter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_CONVERTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_CONVERTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InternalConverter = ::Newtonsoft::Json::JsonConverter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalConverter { static constexpr ::std::uintptr_t rva = 0x1E3A7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalConverter"; using Fn = Fn_get_InternalConverter; };
    ::Newtonsoft::Json::JsonConverter* get_InternalConverter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_INTERNALCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_INTERNALCONVERTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InternalConverter = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonConverter*, const ::MethodInfo*);
    struct Hook_set_InternalConverter { static constexpr ::std::uintptr_t rva = 0x1E3A7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InternalConverter"; using Fn = Fn_set_InternalConverter; };
    ::System::Void set_InternalConverter(::Newtonsoft::Json::JsonConverter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_INTERNALCONVERTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonConverter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_INTERNALCONVERTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnDeserializedCallbacks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnDeserializedCallbacks { static constexpr ::std::uintptr_t rva = 0x1E39CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnDeserializedCallbacks"; using Fn = Fn_get_OnDeserializedCallbacks; };
    ::Il2CppObject* get_OnDeserializedCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONDESERIALIZEDCALLBACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONDESERIALIZEDCALLBACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnDeserializingCallbacks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnDeserializingCallbacks { static constexpr ::std::uintptr_t rva = 0x1E39CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnDeserializingCallbacks"; using Fn = Fn_get_OnDeserializingCallbacks; };
    ::Il2CppObject* get_OnDeserializingCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONDESERIALIZINGCALLBACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONDESERIALIZINGCALLBACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnSerializedCallbacks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSerializedCallbacks { static constexpr ::std::uintptr_t rva = 0x1E39CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSerializedCallbacks"; using Fn = Fn_get_OnSerializedCallbacks; };
    ::Il2CppObject* get_OnSerializedCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONSERIALIZEDCALLBACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONSERIALIZEDCALLBACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnSerializingCallbacks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSerializingCallbacks { static constexpr ::std::uintptr_t rva = 0x1E39CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSerializingCallbacks"; using Fn = Fn_get_OnSerializingCallbacks; };
    ::Il2CppObject* get_OnSerializingCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONSERIALIZINGCALLBACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONSERIALIZINGCALLBACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnErrorCallbacks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnErrorCallbacks { static constexpr ::std::uintptr_t rva = 0x1E39D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnErrorCallbacks"; using Fn = Fn_get_OnErrorCallbacks; };
    ::Il2CppObject* get_OnErrorCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONERRORCALLBACKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_ONERRORCALLBACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultCreator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultCreator { static constexpr ::std::uintptr_t rva = 0x1E3A7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultCreator"; using Fn = Fn_get_DefaultCreator; };
    ::Il2CppObject* get_DefaultCreator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_DEFAULTCREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_DEFAULTCREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultCreator = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DefaultCreator { static constexpr ::std::uintptr_t rva = 0x1E3A7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultCreator"; using Fn = Fn_set_DefaultCreator; };
    ::System::Void set_DefaultCreator(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_DEFAULTCREATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_DEFAULTCREATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultCreatorNonPublic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultCreatorNonPublic { static constexpr ::std::uintptr_t rva = 0x1E3A7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultCreatorNonPublic"; using Fn = Fn_get_DefaultCreatorNonPublic; };
    ::System::Boolean get_DefaultCreatorNonPublic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_DEFAULTCREATORNONPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_GET_DEFAULTCREATORNONPUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultCreatorNonPublic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DefaultCreatorNonPublic { static constexpr ::std::uintptr_t rva = 0x1E3A7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultCreatorNonPublic"; using Fn = Fn_set_DefaultCreatorNonPublic; };
    ::System::Void set_DefaultCreatorNonPublic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_DEFAULTCREATORNONPUBLIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_SET_DEFAULTCREATORNONPUBLIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeOnSerializing = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_InvokeOnSerializing { static constexpr ::std::uintptr_t rva = 0x1E3A7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnSerializing"; using Fn = Fn_InvokeOnSerializing; };
    ::System::Void InvokeOnSerializing(::Il2CppObject* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONSERIALIZING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeOnSerialized = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_InvokeOnSerialized { static constexpr ::std::uintptr_t rva = 0x1E3A75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnSerialized"; using Fn = Fn_InvokeOnSerialized; };
    ::System::Void InvokeOnSerialized(::Il2CppObject* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONSERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONSERIALIZED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeOnDeserializing = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_InvokeOnDeserializing { static constexpr ::std::uintptr_t rva = 0x1E3A7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnDeserializing"; using Fn = Fn_InvokeOnDeserializing; };
    ::System::Void InvokeOnDeserializing(::Il2CppObject* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONDESERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONDESERIALIZING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeOnDeserialized = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_InvokeOnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E3A7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnDeserialized"; using Fn = Fn_InvokeOnDeserialized; };
    ::System::Void InvokeOnDeserialized(::Il2CppObject* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeOnError = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, ::Newtonsoft::Json::Serialization::ErrorContext*, const ::MethodInfo*);
    struct Hook_InvokeOnError { static constexpr ::std::uintptr_t rva = 0x1E3A8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnError"; using Fn = Fn_InvokeOnError; };
    ::System::Void InvokeOnError(::Il2CppObject* a1, ::System::Runtime::Serialization::StreamingContext a2, ::Newtonsoft::Json::Serialization::ErrorContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::StreamingContext, ::Newtonsoft::Json::Serialization::ErrorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_INVOKEONERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateSerializationCallback = ::Newtonsoft::Json::Serialization::SerializationCallback* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateSerializationCallback { static constexpr ::std::uintptr_t rva = 0x1E39D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSerializationCallback"; using Fn = Fn_CreateSerializationCallback; };
    static ::Newtonsoft::Json::Serialization::SerializationCallback* CreateSerializationCallback(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_CREATESERIALIZATIONCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::SerializationCallback* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_CREATESERIALIZATIONCALLBACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSerializationErrorCallback = ::Newtonsoft::Json::Serialization::SerializationErrorCallback* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_CreateSerializationErrorCallback { static constexpr ::std::uintptr_t rva = 0x1E39D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSerializationErrorCallback"; using Fn = Fn_CreateSerializationErrorCallback; };
    static ::Newtonsoft::Json::Serialization::SerializationErrorCallback* CreateSerializationErrorCallback(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_CREATESERIALIZATIONERRORCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::SerializationErrorCallback* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONCONTRACT_CREATESERIALIZATIONERRORCALLBACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonContract) == 0x80, "JsonContract size mismatch");
static_assert(offsetof(JsonContract, _onDeserializingCallbacks) == 0x10, "JsonContract._onDeserializingCallbacks offset mismatch");
static_assert(offsetof(JsonContract, m_DefaultCreator_k_u_BackingField) == 0x18, "JsonContract.m_DefaultCreator_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContract, m_Converter_k_u_BackingField) == 0x20, "JsonContract.m_Converter_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContract, _onSerializingCallbacks) == 0x28, "JsonContract._onSerializingCallbacks offset mismatch");
static_assert(offsetof(JsonContract, _onDeserializedCallbacks) == 0x30, "JsonContract._onDeserializedCallbacks offset mismatch");
static_assert(offsetof(JsonContract, m_InternalConverter_k_u_BackingField) == 0x38, "JsonContract.m_InternalConverter_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContract, _onErrorCallbacks) == 0x40, "JsonContract._onErrorCallbacks offset mismatch");
static_assert(offsetof(JsonContract, _onSerializedCallbacks) == 0x48, "JsonContract._onSerializedCallbacks offset mismatch");
static_assert(offsetof(JsonContract, NonNullableUnderlyingType) == 0x50, "JsonContract.NonNullableUnderlyingType offset mismatch");
static_assert(offsetof(JsonContract, m_UnderlyingType_k_u_BackingField) == 0x58, "JsonContract.m_UnderlyingType_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContract, _createdType) == 0x60, "JsonContract._createdType offset mismatch");
static_assert(offsetof(JsonContract, IsEnum) == 0x68, "JsonContract.IsEnum offset mismatch");
static_assert(offsetof(JsonContract, IsReadOnlyOrFixedSize) == 0x69, "JsonContract.IsReadOnlyOrFixedSize offset mismatch");
static_assert(offsetof(JsonContract, IsNullable) == 0x6A, "JsonContract.IsNullable offset mismatch");
static_assert(offsetof(JsonContract, IsSealed) == 0x6B, "JsonContract.IsSealed offset mismatch");
static_assert(offsetof(JsonContract, ContractType) == 0x6C, "JsonContract.ContractType offset mismatch");
static_assert(offsetof(JsonContract, m_IsReference_k_u_BackingField) == 0x70, "JsonContract.m_IsReference_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContract, m_DefaultCreatorNonPublic_k_u_BackingField) == 0x72, "JsonContract.m_DefaultCreatorNonPublic_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContract, IsInstantiable) == 0x73, "JsonContract.IsInstantiable offset mismatch");
static_assert(offsetof(JsonContract, IsConvertable) == 0x74, "JsonContract.IsConvertable offset mismatch");
static_assert(offsetof(JsonContract, InternalReadType) == 0x78, "JsonContract.InternalReadType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
