#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonSerializerInternalBase.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3BD630)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E3BD680)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETINTERNALSERIALIZER_OFFSET UNITYSDK_OFFSET(0x1E3BE8D0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETCONTRACTSAFE_OFFSET UNITYSDK_OFFSET(0x1E3BD890)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1E3BE9F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x1E3BE030)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_RESOLVEISREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3C2960)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3BD8E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E3C29F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CHECKFORCIRCULARREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3C2AE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3BDA70)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E3C2FD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_TRYCONVERTTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E3C3130)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZESTRING_OFFSET UNITYSDK_OFFSET(0x1E3C14D0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E3C33C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E3C3780)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E3BFC40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CALCULATEPROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0x1E3C3D10)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEOBJECTSTART_OFFSET UNITYSDK_OFFSET(0x1E3C3B40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCEIDPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E3C4BF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITETYPEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E3BED90)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET UNITYSDK_OFFSET(0x1E3C2AD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1E3C29E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET_3 UNITYSDK_OFFSET(0x1E3C50A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZECONVERTABLE_OFFSET UNITYSDK_OFFSET(0x1E3BF280)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZELIST_OFFSET UNITYSDK_OFFSET(0x1E3C0730)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_OFFSET UNITYSDK_OFFSET(0x1E3C12C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_OFFSET_2 UNITYSDK_OFFSET(0x1E3C5470)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITESTARTARRAY_OFFSET UNITYSDK_OFFSET(0x1E3C50B0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEISERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x1E3C2260)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITETYPE_OFFSET UNITYSDK_OFFSET(0x1E3BEC60)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1E3C15C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E3C4020)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HANDLEERROR_OFFSET UNITYSDK_OFFSET(0x1E3BE720)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDSERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E3C4450)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ISSPECIFIED_OFFSET UNITYSDK_OFFSET(0x1E3C4820)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonSerializerInternalWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9877u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__serializeStack = 0x38u;
    static constexpr ::std::size_t kField__rootType = 0x40u;
    static constexpr ::std::size_t kField__rootLevel = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3BD630u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E3BD680u;
    static constexpr ::std::uintptr_t kRva_GetInternalSerializer = 0x1E3BE8D0u;
    static constexpr ::std::uintptr_t kRva_GetContractSafe = 0x1E3BD890u;
    static constexpr ::std::uintptr_t kRva_SerializePrimitive = 0x1E3BE9F0u;
    static constexpr ::std::uintptr_t kRva_SerializeValue = 0x1E3BE030u;
    static constexpr ::std::uintptr_t kRva_ResolveIsReference = 0x1E3C2960u;
    static constexpr ::std::uintptr_t kRva_ShouldWriteReference = 0x1E3BD8E0u;
    static constexpr ::std::uintptr_t kRva_ShouldWriteProperty = 0x1E3C29F0u;
    static constexpr ::std::uintptr_t kRva_CheckForCircularReference = 0x1E3C2AE0u;
    static constexpr ::std::uintptr_t kRva_WriteReference = 0x1E3BDA70u;
    static constexpr ::std::uintptr_t kRva_GetReference = 0x1E3C2FD0u;
    static constexpr ::std::uintptr_t kRva_TryConvertToString = 0x1E3C3130u;
    static constexpr ::std::uintptr_t kRva_SerializeString = 0x1E3C14D0u;
    static constexpr ::std::uintptr_t kRva_OnSerializing = 0x1E3C33C0u;
    static constexpr ::std::uintptr_t kRva_OnSerialized = 0x1E3C3780u;
    static constexpr ::std::uintptr_t kRva_SerializeObject = 0x1E3BFC40u;
    static constexpr ::std::uintptr_t kRva_CalculatePropertyValues = 0x1E3C3D10u;
    static constexpr ::std::uintptr_t kRva_WriteObjectStart = 0x1E3C3B40u;
    static constexpr ::std::uintptr_t kRva_WriteReferenceIdProperty = 0x1E3C4BF0u;
    static constexpr ::std::uintptr_t kRva_WriteTypeProperty = 0x1E3BED90u;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0x1E3C2AD0u;
    static constexpr ::std::uintptr_t kRva_HasFlag_2 = 0x1E3C29E0u;
    static constexpr ::std::uintptr_t kRva_HasFlag_3 = 0x1E3C50A0u;
    static constexpr ::std::uintptr_t kRva_SerializeConvertable = 0x1E3BF280u;
    static constexpr ::std::uintptr_t kRva_SerializeList = 0x1E3C0730u;
    static constexpr ::std::uintptr_t kRva_SerializeMultidimensionalArray = 0x1E3C12C0u;
    static constexpr ::std::uintptr_t kRva_SerializeMultidimensionalArray_2 = 0x1E3C5470u;
    static constexpr ::std::uintptr_t kRva_WriteStartArray = 0x1E3C50B0u;
    static constexpr ::std::uintptr_t kRva_SerializeISerializable = 0x1E3C2260u;
    static constexpr ::std::uintptr_t kRva_ShouldWriteType = 0x1E3BEC60u;
    static constexpr ::std::uintptr_t kRva_SerializeDictionary = 0x1E3C15C0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyName = 0x1E3C4020u;
    static constexpr ::std::uintptr_t kRva_HandleError = 0x1E3BE720u;
    static constexpr ::std::uintptr_t kRva_ShouldSerialize = 0x1E3C4450u;
    static constexpr ::std::uintptr_t kRva_IsSpecified = 0x1E3C4820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializerInternalWriter_TypeDefinitionIndex = 9877u;
#pragma pack(push, 1)
class JsonSerializerInternalWriter : public ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase {
public:
    ::Il2CppList<::Il2CppObject*>* _serializeStack; // 0x38
    ::System::Type* _rootType; // 0x40
    ::System::Int32 _rootLevel; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3BD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::JsonSerializer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonSerializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E3BD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInternalSerializer = ::Newtonsoft::Json::Serialization::JsonSerializerProxy* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInternalSerializer { static constexpr ::std::uintptr_t rva = 0x1E3BE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalSerializer"; using Fn = Fn_GetInternalSerializer; };
    ::Newtonsoft::Json::Serialization::JsonSerializerProxy* GetInternalSerializer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETINTERNALSERIALIZER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonSerializerProxy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETINTERNALSERIALIZER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContractSafe = ::Newtonsoft::Json::Serialization::JsonContract* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetContractSafe { static constexpr ::std::uintptr_t rva = 0x1E3BD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContractSafe"; using Fn = Fn_GetContractSafe; };
    ::Newtonsoft::Json::Serialization::JsonContract* GetContractSafe(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETCONTRACTSAFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonContract* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETCONTRACTSAFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SerializePrimitive = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonPrimitiveContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_SerializePrimitive { static constexpr ::std::uintptr_t rva = 0x1E3BE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializePrimitive"; using Fn = Fn_SerializePrimitive; };
    ::System::Void SerializePrimitive(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::Serialization::JsonPrimitiveContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEPRIMITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonPrimitiveContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEPRIMITIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SerializeValue = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_SerializeValue { static constexpr ::std::uintptr_t rva = 0x1E3BE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeValue"; using Fn = Fn_SerializeValue; };
    ::System::Void SerializeValue(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::Serialization::JsonContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ResolveIsReference = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_ResolveIsReference { static constexpr ::std::uintptr_t rva = 0x1E3C2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveIsReference"; using Fn = Fn_ResolveIsReference; };
    ::Il2CppObject* ResolveIsReference(::Newtonsoft::Json::Serialization::JsonContract* a1, ::Newtonsoft::Json::Serialization::JsonProperty* a2, ::Newtonsoft::Json::Serialization::JsonContainerContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_RESOLVEISREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_RESOLVEISREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShouldWriteReference = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_ShouldWriteReference { static constexpr ::std::uintptr_t rva = 0x1E3BD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldWriteReference"; using Fn = Fn_ShouldWriteReference; };
    ::System::Boolean ShouldWriteReference(::Il2CppObject* a1, ::Newtonsoft::Json::Serialization::JsonProperty* a2, ::Newtonsoft::Json::Serialization::JsonContract* a3, ::Newtonsoft::Json::Serialization::JsonContainerContract* a4, ::Newtonsoft::Json::Serialization::JsonProperty* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShouldWriteProperty = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_ShouldWriteProperty { static constexpr ::std::uintptr_t rva = 0x1E3C29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldWriteProperty"; using Fn = Fn_ShouldWriteProperty; };
    ::System::Boolean ShouldWriteProperty(::Il2CppObject* a1, ::Newtonsoft::Json::Serialization::JsonProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckForCircularReference = ::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_CheckForCircularReference { static constexpr ::std::uintptr_t rva = 0x1E3C2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForCircularReference"; using Fn = Fn_CheckForCircularReference; };
    ::System::Boolean CheckForCircularReference(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::Serialization::JsonProperty* a3, ::Newtonsoft::Json::Serialization::JsonContract* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CHECKFORCIRCULARREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CHECKFORCIRCULARREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_WriteReference = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteReference { static constexpr ::std::uintptr_t rva = 0x1E3BDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteReference"; using Fn = Fn_WriteReference; };
    ::System::Void WriteReference(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetReference = ::System::String* (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetReference { static constexpr ::std::uintptr_t rva = 0x1E3C2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReference"; using Fn = Fn_GetReference; };
    ::System::String* GetReference(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETREFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryConvertToString = ::System::Boolean (*)(::Il2CppObject*, ::System::Type*, ::System::String**, const ::MethodInfo*);
    struct Hook_TryConvertToString { static constexpr ::std::uintptr_t rva = 0x1E3C3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryConvertToString"; using Fn = Fn_TryConvertToString; };
    static ::System::Boolean TryConvertToString(::Il2CppObject* a1, ::System::Type* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_TRYCONVERTTOSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Type*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_TRYCONVERTTOSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SerializeString = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonStringContract*, const ::MethodInfo*);
    struct Hook_SerializeString { static constexpr ::std::uintptr_t rva = 0x1E3C14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeString"; using Fn = Fn_SerializeString; };
    ::System::Void SerializeString(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::Serialization::JsonStringContract* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonStringContract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZESTRING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnSerializing = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSerializing { static constexpr ::std::uintptr_t rva = 0x1E3C33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializing"; using Fn = Fn_OnSerializing; };
    ::System::Void OnSerializing(::Newtonsoft::Json::JsonWriter* a1, ::Newtonsoft::Json::Serialization::JsonContract* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnSerialized = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSerialized { static constexpr ::std::uintptr_t rva = 0x1E3C3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerialized"; using Fn = Fn_OnSerialized; };
    ::System::Void OnSerialized(::Newtonsoft::Json::JsonWriter* a1, ::Newtonsoft::Json::Serialization::JsonContract* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SerializeObject = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_SerializeObject { static constexpr ::std::uintptr_t rva = 0x1E3BFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject; };
    ::System::Void SerializeObject(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::Serialization::JsonObjectContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CalculatePropertyValues = ::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContract**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_CalculatePropertyValues { static constexpr ::std::uintptr_t rva = 0x1E3C3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePropertyValues"; using Fn = Fn_CalculatePropertyValues; };
    ::System::Boolean CalculatePropertyValues(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::Serialization::JsonContainerContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonProperty* a5, ::Newtonsoft::Json::Serialization::JsonContract** a6, ::Il2CppObject** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CALCULATEPROPERTYVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContract**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CALCULATEPROPERTYVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_WriteObjectStart = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_WriteObjectStart { static constexpr ::std::uintptr_t rva = 0x1E3C3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteObjectStart"; using Fn = Fn_WriteObjectStart; };
    ::System::Void WriteObjectStart(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::Serialization::JsonContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEOBJECTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEOBJECTSTART_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_WriteReferenceIdProperty = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteReferenceIdProperty { static constexpr ::std::uintptr_t rva = 0x1E3C4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteReferenceIdProperty"; using Fn = Fn_WriteReferenceIdProperty; };
    ::System::Void WriteReferenceIdProperty(::Newtonsoft::Json::JsonWriter* a1, ::System::Type* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCEIDPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCEIDPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteTypeProperty = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Type*, const ::MethodInfo*);
    struct Hook_WriteTypeProperty { static constexpr ::std::uintptr_t rva = 0x1E3BED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteTypeProperty"; using Fn = Fn_WriteTypeProperty; };
    ::System::Void WriteTypeProperty(::Newtonsoft::Json::JsonWriter* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITETYPEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITETYPEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasFlag = ::System::Boolean (*)(void*, ::Newtonsoft::Json::DefaultValueHandling, ::Newtonsoft::Json::DefaultValueHandling, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0x1E3C2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    ::System::Boolean HasFlag(::Newtonsoft::Json::DefaultValueHandling a1, ::Newtonsoft::Json::DefaultValueHandling a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::DefaultValueHandling, ::Newtonsoft::Json::DefaultValueHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasFlag_2 = ::System::Boolean (*)(void*, ::Newtonsoft::Json::PreserveReferencesHandling, ::Newtonsoft::Json::PreserveReferencesHandling, const ::MethodInfo*);
    struct Hook_HasFlag_2 { static constexpr ::std::uintptr_t rva = 0x1E3C29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_2; };
    ::System::Boolean HasFlag_2(::Newtonsoft::Json::PreserveReferencesHandling a1, ::Newtonsoft::Json::PreserveReferencesHandling a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::PreserveReferencesHandling, ::Newtonsoft::Json::PreserveReferencesHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasFlag_3 = ::System::Boolean (*)(void*, ::Newtonsoft::Json::TypeNameHandling, ::Newtonsoft::Json::TypeNameHandling, const ::MethodInfo*);
    struct Hook_HasFlag_3 { static constexpr ::std::uintptr_t rva = 0x1E3C50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_3; };
    ::System::Boolean HasFlag_3(::Newtonsoft::Json::TypeNameHandling a1, ::Newtonsoft::Json::TypeNameHandling a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::TypeNameHandling, ::Newtonsoft::Json::TypeNameHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SerializeConvertable = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::JsonConverter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_SerializeConvertable { static constexpr ::std::uintptr_t rva = 0x1E3BF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeConvertable"; using Fn = Fn_SerializeConvertable; };
    ::System::Void SerializeConvertable(::Newtonsoft::Json::JsonWriter* a1, ::Newtonsoft::Json::JsonConverter* a2, ::Il2CppObject* a3, ::Newtonsoft::Json::Serialization::JsonContract* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZECONVERTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::JsonConverter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZECONVERTABLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SerializeList = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Collections::IEnumerable*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_SerializeList { static constexpr ::std::uintptr_t rva = 0x1E3C0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeList"; using Fn = Fn_SerializeList; };
    ::System::Void SerializeList(::Newtonsoft::Json::JsonWriter* a1, ::System::Collections::IEnumerable* a2, ::Newtonsoft::Json::Serialization::JsonArrayContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Collections::IEnumerable*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZELIST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SerializeMultidimensionalArray = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Array*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_SerializeMultidimensionalArray { static constexpr ::std::uintptr_t rva = 0x1E3C12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeMultidimensionalArray"; using Fn = Fn_SerializeMultidimensionalArray; };
    ::System::Void SerializeMultidimensionalArray(::Newtonsoft::Json::JsonWriter* a1, ::System::Array* a2, ::Newtonsoft::Json::Serialization::JsonArrayContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Array*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SerializeMultidimensionalArray_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Array*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SerializeMultidimensionalArray_2 { static constexpr ::std::uintptr_t rva = 0x1E3C5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeMultidimensionalArray"; using Fn = Fn_SerializeMultidimensionalArray_2; };
    ::System::Void SerializeMultidimensionalArray_2(::Newtonsoft::Json::JsonWriter* a1, ::System::Array* a2, ::Newtonsoft::Json::Serialization::JsonArrayContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::System::Int32 a5, ::Il2CppArray<::System::Int32>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Array*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_WriteStartArray = ::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_WriteStartArray { static constexpr ::std::uintptr_t rva = 0x1E3C50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStartArray"; using Fn = Fn_WriteStartArray; };
    ::System::Boolean WriteStartArray(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::Serialization::JsonArrayContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITESTARTARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITESTARTARRAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SerializeISerializable = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Runtime::Serialization::ISerializable*, ::Newtonsoft::Json::Serialization::JsonISerializableContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_SerializeISerializable { static constexpr ::std::uintptr_t rva = 0x1E3C2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeISerializable"; using Fn = Fn_SerializeISerializable; };
    ::System::Void SerializeISerializable(::Newtonsoft::Json::JsonWriter* a1, ::System::Runtime::Serialization::ISerializable* a2, ::Newtonsoft::Json::Serialization::JsonISerializableContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEISERIALIZABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Runtime::Serialization::ISerializable*, ::Newtonsoft::Json::Serialization::JsonISerializableContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEISERIALIZABLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ShouldWriteType = ::System::Boolean (*)(void*, ::Newtonsoft::Json::TypeNameHandling, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_ShouldWriteType { static constexpr ::std::uintptr_t rva = 0x1E3BEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldWriteType"; using Fn = Fn_ShouldWriteType; };
    ::System::Boolean ShouldWriteType(::Newtonsoft::Json::TypeNameHandling a1, ::Newtonsoft::Json::Serialization::JsonContract* a2, ::Newtonsoft::Json::Serialization::JsonProperty* a3, ::Newtonsoft::Json::Serialization::JsonContainerContract* a4, ::Newtonsoft::Json::Serialization::JsonProperty* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::TypeNameHandling, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITETYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SerializeDictionary = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Collections::IDictionary*, ::Newtonsoft::Json::Serialization::JsonDictionaryContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*);
    struct Hook_SerializeDictionary { static constexpr ::std::uintptr_t rva = 0x1E3C15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeDictionary"; using Fn = Fn_SerializeDictionary; };
    ::System::Void SerializeDictionary(::Newtonsoft::Json::JsonWriter* a1, ::System::Collections::IDictionary* a2, ::Newtonsoft::Json::Serialization::JsonDictionaryContract* a3, ::Newtonsoft::Json::Serialization::JsonProperty* a4, ::Newtonsoft::Json::Serialization::JsonContainerContract* a5, ::Newtonsoft::Json::Serialization::JsonProperty* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Collections::IDictionary*, ::Newtonsoft::Json::Serialization::JsonDictionaryContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEDICTIONARY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetPropertyName = ::System::String* (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetPropertyName { static constexpr ::std::uintptr_t rva = 0x1E3C4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyName"; using Fn = Fn_GetPropertyName; };
    ::System::String* GetPropertyName(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::Newtonsoft::Json::Serialization::JsonContract* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETPROPERTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETPROPERTYNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HandleError = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HandleError { static constexpr ::std::uintptr_t rva = 0x1E3BE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleError"; using Fn = Fn_HandleError; };
    ::System::Void HandleError(::Newtonsoft::Json::JsonWriter* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HANDLEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HANDLEERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShouldSerialize = ::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShouldSerialize { static constexpr ::std::uintptr_t rva = 0x1E3C4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldSerialize"; using Fn = Fn_ShouldSerialize; };
    ::System::Boolean ShouldSerialize(::Newtonsoft::Json::JsonWriter* a1, ::Newtonsoft::Json::Serialization::JsonProperty* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDSERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDSERIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsSpecified = ::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsSpecified { static constexpr ::std::uintptr_t rva = 0x1E3C4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecified"; using Fn = Fn_IsSpecified; };
    ::System::Boolean IsSpecified(::Newtonsoft::Json::JsonWriter* a1, ::Newtonsoft::Json::Serialization::JsonProperty* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ISSPECIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ISSPECIFIED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializerInternalWriter) == 0x50, "JsonSerializerInternalWriter size mismatch");
static_assert(offsetof(JsonSerializerInternalWriter, _serializeStack) == 0x38, "JsonSerializerInternalWriter._serializeStack offset mismatch");
static_assert(offsetof(JsonSerializerInternalWriter, _rootType) == 0x40, "JsonSerializerInternalWriter._rootType offset mismatch");
static_assert(offsetof(JsonSerializerInternalWriter, _rootLevel) == 0x48, "JsonSerializerInternalWriter._rootLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
