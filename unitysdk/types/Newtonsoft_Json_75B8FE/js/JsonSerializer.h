#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/co/ConstructorHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/de/DefaultValueHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/me/MetadataPropertyHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/mi/MissingMemberHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/nu/NullValueHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/ob/ObjectCreationHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/pr/PreserveReferencesHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/re/ReferenceLoopHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/ty/TypeNameHandling.h"
#include "unitysdk/types/mscorlib_137265/fo/FormatterAssemblyStyle.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define NEWTONSOFT_JSON_JSONSERIALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E364030)
#define NEWTONSOFT_JSON_JSONSERIALIZER_ADD_ERROR_OFFSET UNITYSDK_OFFSET(0x1E363860)
#define NEWTONSOFT_JSON_JSONSERIALIZER_REMOVE_ERROR_OFFSET UNITYSDK_OFFSET(0x1E3638E0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_REFERENCERESOLVER_OFFSET UNITYSDK_OFFSET(0x1E363960)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_BINDER_OFFSET UNITYSDK_OFFSET(0x1E3639D0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GET_TRACEWRITER_OFFSET UNITYSDK_OFFSET(0x1E363A40)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_TRACEWRITER_OFFSET UNITYSDK_OFFSET(0x1E363A50)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_EQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x1E363A60)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_TYPENAMEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363A70)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_TYPENAMEASSEMBLYFORMAT_OFFSET UNITYSDK_OFFSET(0x1E363AE0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_PRESERVEREFERENCESHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363B50)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_REFERENCELOOPHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363BC0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_MISSINGMEMBERHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363C30)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_NULLVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363CA0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_DEFAULTVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363D10)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GET_OBJECTCREATIONHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363D80)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_OBJECTCREATIONHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363D90)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_CONSTRUCTORHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363E00)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GET_METADATAPROPERTYHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363E70)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_METADATAPROPERTYHANDLING_OFFSET UNITYSDK_OFFSET(0x1E363E80)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GET_CONVERTERS_OFFSET UNITYSDK_OFFSET(0x1E363EF0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GET_CONTRACTRESOLVER_OFFSET UNITYSDK_OFFSET(0x1E363F30)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_CONTRACTRESOLVER_OFFSET UNITYSDK_OFFSET(0x1E363F40)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E363FA0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E363FB0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GET_FORMATTING_OFFSET UNITYSDK_OFFSET(0x1E363FC0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_FORMATTING_OFFSET UNITYSDK_OFFSET(0x1E363FE0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GET_CHECKADDITIONALCONTENT_OFFSET UNITYSDK_OFFSET(0x1E364000)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SET_CHECKADDITIONALCONTENT_OFFSET UNITYSDK_OFFSET(0x1E364020)
#define NEWTONSOFT_JSON_JSONSERIALIZER_ISCHECKADDITIONALCONTENTSET_OFFSET UNITYSDK_OFFSET(0x1E35D5D0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_CREATE_OFFSET UNITYSDK_OFFSET(0x1E364120)
#define NEWTONSOFT_JSON_JSONSERIALIZER_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x1E364150)
#define NEWTONSOFT_JSON_JSONSERIALIZER_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0x1E365100)
#define NEWTONSOFT_JSON_JSONSERIALIZER_CREATEDEFAULT_OFFSET_2 UNITYSDK_OFFSET(0x1E35CB80)
#define NEWTONSOFT_JSON_JSONSERIALIZER_APPLYSERIALIZERSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E364190)
#define NEWTONSOFT_JSON_JSONSERIALIZER_POPULATE_OFFSET UNITYSDK_OFFSET(0x1E365320)
#define NEWTONSOFT_JSON_JSONSERIALIZER_POPULATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3653B0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_DESERIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E340D70)
#define NEWTONSOFT_JSON_JSONSERIALIZER_DESERIALIZEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3660D0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SETUPREADER_OFFSET UNITYSDK_OFFSET(0x1E3658E0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_RESETREADER_OFFSET UNITYSDK_OFFSET(0x1E365E40)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E343660)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SERIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x1E344AB0)
#define NEWTONSOFT_JSON_JSONSERIALIZER_SERIALIZEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E366650)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GETREFERENCERESOLVER_OFFSET UNITYSDK_OFFSET(0x1E367330)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GETMATCHINGCONVERTER_OFFSET UNITYSDK_OFFSET(0x1E367380)
#define NEWTONSOFT_JSON_JSONSERIALIZER_GETMATCHINGCONVERTER_OFFSET_2 UNITYSDK_OFFSET(0x1E367390)
#define NEWTONSOFT_JSON_JSONSERIALIZER_ONERROR_OFFSET UNITYSDK_OFFSET(0x1E367660)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonSerializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9757u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__referenceResolver = 0x10u;
    static constexpr ::std::size_t kField__binder = 0x18u;
    static constexpr ::std::size_t kField__equalityComparer = 0x20u;
    static constexpr ::std::size_t kField__culture = 0x28u;
    static constexpr ::std::size_t kField__converters = 0x30u;
    static constexpr ::std::size_t kField_Error = 0x38u;
    static constexpr ::std::size_t kField__context = 0x40u;
    static constexpr ::std::size_t kField__contractResolver = 0x50u;
    static constexpr ::std::size_t kField__dateFormatString = 0x58u;
    static constexpr ::std::size_t kField__traceWriter = 0x60u;
    static constexpr ::std::size_t kField__stringEscapeHandling = 0x68u;
    static constexpr ::std::size_t kField__referenceLoopHandling = 0x70u;
    static constexpr ::std::size_t kField__floatFormatHandling = 0x74u;
    static constexpr ::std::size_t kField__constructorHandling = 0x7Cu;
    static constexpr ::std::size_t kField__missingMemberHandling = 0x80u;
    static constexpr ::std::size_t kField__floatParseHandling = 0x84u;
    static constexpr ::std::size_t kField__dateFormatHandling = 0x8Cu;
    static constexpr ::std::size_t kField__typeNameAssemblyFormat = 0x94u;
    static constexpr ::std::size_t kField__metadataPropertyHandling = 0x98u;
    static constexpr ::std::size_t kField__defaultValueHandling = 0x9Cu;
    static constexpr ::std::size_t kField__checkAdditionalContent = 0xA0u;
    static constexpr ::std::size_t kField__dateFormatStringSet = 0xA2u;
    static constexpr ::std::size_t kField__maxDepthSet = 0xA3u;
    static constexpr ::std::size_t kField__objectCreationHandling = 0xA4u;
    static constexpr ::std::size_t kField__dateTimeZoneHandling = 0xA8u;
    static constexpr ::std::size_t kField__formatting = 0xB0u;
    static constexpr ::std::size_t kField__dateParseHandling = 0xB8u;
    static constexpr ::std::size_t kField__nullValueHandling = 0xC0u;
    static constexpr ::std::size_t kField__preserveReferencesHandling = 0xC4u;
    static constexpr ::std::size_t kField__maxDepth = 0xC8u;
    static constexpr ::std::size_t kField__typeNameHandling = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E364030u;
    static constexpr ::std::uintptr_t kRva_add_Error = 0x1E363860u;
    static constexpr int kSlot_add_Error = 4;
    static constexpr ::std::uintptr_t kRva_remove_Error = 0x1E3638E0u;
    static constexpr int kSlot_remove_Error = 5;
    static constexpr ::std::uintptr_t kRva_set_ReferenceResolver = 0x1E363960u;
    static constexpr int kSlot_set_ReferenceResolver = 6;
    static constexpr ::std::uintptr_t kRva_set_Binder = 0x1E3639D0u;
    static constexpr int kSlot_set_Binder = 7;
    static constexpr ::std::uintptr_t kRva_get_TraceWriter = 0x1E363A40u;
    static constexpr int kSlot_get_TraceWriter = 8;
    static constexpr ::std::uintptr_t kRva_set_TraceWriter = 0x1E363A50u;
    static constexpr int kSlot_set_TraceWriter = 9;
    static constexpr ::std::uintptr_t kRva_set_EqualityComparer = 0x1E363A60u;
    static constexpr int kSlot_set_EqualityComparer = 10;
    static constexpr ::std::uintptr_t kRva_set_TypeNameHandling = 0x1E363A70u;
    static constexpr int kSlot_set_TypeNameHandling = 11;
    static constexpr ::std::uintptr_t kRva_set_TypeNameAssemblyFormat = 0x1E363AE0u;
    static constexpr int kSlot_set_TypeNameAssemblyFormat = 12;
    static constexpr ::std::uintptr_t kRva_set_PreserveReferencesHandling = 0x1E363B50u;
    static constexpr int kSlot_set_PreserveReferencesHandling = 13;
    static constexpr ::std::uintptr_t kRva_set_ReferenceLoopHandling = 0x1E363BC0u;
    static constexpr int kSlot_set_ReferenceLoopHandling = 14;
    static constexpr ::std::uintptr_t kRva_set_MissingMemberHandling = 0x1E363C30u;
    static constexpr int kSlot_set_MissingMemberHandling = 15;
    static constexpr ::std::uintptr_t kRva_set_NullValueHandling = 0x1E363CA0u;
    static constexpr int kSlot_set_NullValueHandling = 16;
    static constexpr ::std::uintptr_t kRva_set_DefaultValueHandling = 0x1E363D10u;
    static constexpr int kSlot_set_DefaultValueHandling = 17;
    static constexpr ::std::uintptr_t kRva_get_ObjectCreationHandling = 0x1E363D80u;
    static constexpr int kSlot_get_ObjectCreationHandling = 18;
    static constexpr ::std::uintptr_t kRva_set_ObjectCreationHandling = 0x1E363D90u;
    static constexpr int kSlot_set_ObjectCreationHandling = 19;
    static constexpr ::std::uintptr_t kRva_set_ConstructorHandling = 0x1E363E00u;
    static constexpr int kSlot_set_ConstructorHandling = 20;
    static constexpr ::std::uintptr_t kRva_get_MetadataPropertyHandling = 0x1E363E70u;
    static constexpr int kSlot_get_MetadataPropertyHandling = 21;
    static constexpr ::std::uintptr_t kRva_set_MetadataPropertyHandling = 0x1E363E80u;
    static constexpr int kSlot_set_MetadataPropertyHandling = 22;
    static constexpr ::std::uintptr_t kRva_get_Converters = 0x1E363EF0u;
    static constexpr int kSlot_get_Converters = 23;
    static constexpr ::std::uintptr_t kRva_get_ContractResolver = 0x1E363F30u;
    static constexpr int kSlot_get_ContractResolver = 24;
    static constexpr ::std::uintptr_t kRva_set_ContractResolver = 0x1E363F40u;
    static constexpr int kSlot_set_ContractResolver = 25;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1E363FA0u;
    static constexpr int kSlot_get_Context = 26;
    static constexpr ::std::uintptr_t kRva_set_Context = 0x1E363FB0u;
    static constexpr int kSlot_set_Context = 27;
    static constexpr ::std::uintptr_t kRva_get_Formatting = 0x1E363FC0u;
    static constexpr int kSlot_get_Formatting = 28;
    static constexpr ::std::uintptr_t kRva_set_Formatting = 0x1E363FE0u;
    static constexpr int kSlot_set_Formatting = 29;
    static constexpr ::std::uintptr_t kRva_get_CheckAdditionalContent = 0x1E364000u;
    static constexpr int kSlot_get_CheckAdditionalContent = 30;
    static constexpr ::std::uintptr_t kRva_set_CheckAdditionalContent = 0x1E364020u;
    static constexpr int kSlot_set_CheckAdditionalContent = 31;
    static constexpr ::std::uintptr_t kRva_IsCheckAdditionalContentSet = 0x1E35D5D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E364120u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x1E364150u;
    static constexpr ::std::uintptr_t kRva_CreateDefault = 0x1E365100u;
    static constexpr ::std::uintptr_t kRva_CreateDefault_2 = 0x1E35CB80u;
    static constexpr ::std::uintptr_t kRva_ApplySerializerSettings = 0x1E364190u;
    static constexpr ::std::uintptr_t kRva_Populate = 0x1E365320u;
    static constexpr ::std::uintptr_t kRva_PopulateInternal = 0x1E3653B0u;
    static constexpr int kSlot_PopulateInternal = 32;
    static constexpr ::std::uintptr_t kRva_Deserialize_2 = 0x1E340D70u;
    static constexpr ::std::uintptr_t kRva_DeserializeInternal = 0x1E3660D0u;
    static constexpr int kSlot_DeserializeInternal = 33;
    static constexpr ::std::uintptr_t kRva_SetupReader = 0x1E3658E0u;
    static constexpr ::std::uintptr_t kRva_ResetReader = 0x1E365E40u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E343660u;
    static constexpr ::std::uintptr_t kRva_Serialize_2 = 0x1E344AB0u;
    static constexpr ::std::uintptr_t kRva_SerializeInternal = 0x1E366650u;
    static constexpr int kSlot_SerializeInternal = 34;
    static constexpr ::std::uintptr_t kRva_GetReferenceResolver = 0x1E367330u;
    static constexpr ::std::uintptr_t kRva_GetMatchingConverter = 0x1E367380u;
    static constexpr ::std::uintptr_t kRva_GetMatchingConverter_2 = 0x1E367390u;
    static constexpr ::std::uintptr_t kRva_OnError = 0x1E367660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializer_TypeDefinitionIndex = 9757u;
#pragma pack(push, 1)
class JsonSerializer : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Serialization::IReferenceResolver* _referenceResolver; // 0x10
    ::System::Runtime::Serialization::SerializationBinder* _binder; // 0x18
    ::System::Collections::IEqualityComparer* _equalityComparer; // 0x20
    ::System::Globalization::CultureInfo* _culture; // 0x28
    ::Newtonsoft::Json::JsonConverterCollection* _converters; // 0x30
    ::Il2CppObject* Error; // 0x38
    ::System::Runtime::Serialization::StreamingContext _context; // 0x40
    ::Newtonsoft::Json::Serialization::IContractResolver* _contractResolver; // 0x50
    ::System::String* _dateFormatString; // 0x58
    ::Newtonsoft::Json::Serialization::ITraceWriter* _traceWriter; // 0x60
    ::std::uint8_t _stringEscapeHandling[0x8]; // 0x68 (opaque: System.Nullable<Newtonsoft.Json.StringEscapeHandling>)
    ::Newtonsoft::Json::ReferenceLoopHandling _referenceLoopHandling; // 0x70
    ::std::uint8_t _floatFormatHandling[0x8]; // 0x74 (opaque: System.Nullable<Newtonsoft.Json.FloatFormatHandling>)
    ::Newtonsoft::Json::ConstructorHandling _constructorHandling; // 0x7C
    ::Newtonsoft::Json::MissingMemberHandling _missingMemberHandling; // 0x80
    ::std::uint8_t _floatParseHandling[0x8]; // 0x84 (opaque: System.Nullable<Newtonsoft.Json.FloatParseHandling>)
    ::std::uint8_t _dateFormatHandling[0x8]; // 0x8C (opaque: System.Nullable<Newtonsoft.Json.DateFormatHandling>)
    ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle _typeNameAssemblyFormat; // 0x94
    ::Newtonsoft::Json::MetadataPropertyHandling _metadataPropertyHandling; // 0x98
    ::Newtonsoft::Json::DefaultValueHandling _defaultValueHandling; // 0x9C
    ::std::uint8_t _checkAdditionalContent[0x2]; // 0xA0 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean _dateFormatStringSet; // 0xA2
    ::System::Boolean _maxDepthSet; // 0xA3
    ::Newtonsoft::Json::ObjectCreationHandling _objectCreationHandling; // 0xA4
    ::std::uint8_t _dateTimeZoneHandling[0x8]; // 0xA8 (opaque: System.Nullable<Newtonsoft.Json.DateTimeZoneHandling>)
    ::std::uint8_t _formatting[0x8]; // 0xB0 (opaque: System.Nullable<Newtonsoft.Json.Formatting>)
    ::std::uint8_t _dateParseHandling[0x8]; // 0xB8 (opaque: System.Nullable<Newtonsoft.Json.DateParseHandling>)
    ::Newtonsoft::Json::NullValueHandling _nullValueHandling; // 0xC0
    ::Newtonsoft::Json::PreserveReferencesHandling _preserveReferencesHandling; // 0xC4
    ::std::uint8_t _maxDepth[0x8]; // 0xC8 (opaque: System.Nullable<System.Int32>)
    ::Newtonsoft::Json::TypeNameHandling _typeNameHandling; // 0xD0
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E364030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Error = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_Error { static constexpr ::std::uintptr_t rva = 0x1E363860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "add_Error"; using Fn = Fn_add_Error; };
    ::System::Void add_Error(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_ADD_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_ADD_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_Error(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_remove_Error = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_Error { static constexpr ::std::uintptr_t rva = 0x1E3638E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "remove_Error"; using Fn = Fn_remove_Error; };
    ::System::Void remove_Error(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_REMOVE_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_REMOVE_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_Error(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_set_ReferenceResolver = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::IReferenceResolver*, const ::MethodInfo*);
    struct Hook_set_ReferenceResolver { static constexpr ::std::uintptr_t rva = 0x1E363960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_ReferenceResolver"; using Fn = Fn_set_ReferenceResolver; };
    ::System::Void set_ReferenceResolver(::Newtonsoft::Json::Serialization::IReferenceResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_REFERENCERESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::IReferenceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_REFERENCERESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReferenceResolver(::Newtonsoft::Json::Serialization::IReferenceResolver* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_Binder = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook_set_Binder { static constexpr ::std::uintptr_t rva = 0x1E3639D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Binder"; using Fn = Fn_set_Binder; };
    ::System::Void set_Binder(::System::Runtime::Serialization::SerializationBinder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_BINDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_BINDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Binder(::System::Runtime::Serialization::SerializationBinder* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_TraceWriter = ::Newtonsoft::Json::Serialization::ITraceWriter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceWriter { static constexpr ::std::uintptr_t rva = 0x1E363A40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TraceWriter"; using Fn = Fn_get_TraceWriter; };
    ::Newtonsoft::Json::Serialization::ITraceWriter* get_TraceWriter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GET_TRACEWRITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::ITraceWriter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GET_TRACEWRITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Serialization::ITraceWriter* CallVirtual_get_TraceWriter() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Serialization::ITraceWriter*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_TraceWriter = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ITraceWriter*, const ::MethodInfo*);
    struct Hook_set_TraceWriter { static constexpr ::std::uintptr_t rva = 0x1E363A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_TraceWriter"; using Fn = Fn_set_TraceWriter; };
    ::System::Void set_TraceWriter(::Newtonsoft::Json::Serialization::ITraceWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_TRACEWRITER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ITraceWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_TRACEWRITER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TraceWriter(::Newtonsoft::Json::Serialization::ITraceWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_set_EqualityComparer = ::System::Void (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*);
    struct Hook_set_EqualityComparer { static constexpr ::std::uintptr_t rva = 0x1E363A60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_EqualityComparer"; using Fn = Fn_set_EqualityComparer; };
    ::System::Void set_EqualityComparer(::System::Collections::IEqualityComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_EQUALITYCOMPARER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_EQUALITYCOMPARER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EqualityComparer(::System::Collections::IEqualityComparer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_set_TypeNameHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::TypeNameHandling, const ::MethodInfo*);
    struct Hook_set_TypeNameHandling { static constexpr ::std::uintptr_t rva = 0x1E363A70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_TypeNameHandling"; using Fn = Fn_set_TypeNameHandling; };
    ::System::Void set_TypeNameHandling(::Newtonsoft::Json::TypeNameHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_TYPENAMEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::TypeNameHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_TYPENAMEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TypeNameHandling(::Newtonsoft::Json::TypeNameHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_set_TypeNameAssemblyFormat = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle, const ::MethodInfo*);
    struct Hook_set_TypeNameAssemblyFormat { static constexpr ::std::uintptr_t rva = 0x1E363AE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_TypeNameAssemblyFormat"; using Fn = Fn_set_TypeNameAssemblyFormat; };
    ::System::Void set_TypeNameAssemblyFormat(::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_TYPENAMEASSEMBLYFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_TYPENAMEASSEMBLYFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TypeNameAssemblyFormat(::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_set_PreserveReferencesHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::PreserveReferencesHandling, const ::MethodInfo*);
    struct Hook_set_PreserveReferencesHandling { static constexpr ::std::uintptr_t rva = 0x1E363B50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_PreserveReferencesHandling"; using Fn = Fn_set_PreserveReferencesHandling; };
    ::System::Void set_PreserveReferencesHandling(::Newtonsoft::Json::PreserveReferencesHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_PRESERVEREFERENCESHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::PreserveReferencesHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_PRESERVEREFERENCESHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PreserveReferencesHandling(::Newtonsoft::Json::PreserveReferencesHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_set_ReferenceLoopHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::ReferenceLoopHandling, const ::MethodInfo*);
    struct Hook_set_ReferenceLoopHandling { static constexpr ::std::uintptr_t rva = 0x1E363BC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_ReferenceLoopHandling"; using Fn = Fn_set_ReferenceLoopHandling; };
    ::System::Void set_ReferenceLoopHandling(::Newtonsoft::Json::ReferenceLoopHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_REFERENCELOOPHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::ReferenceLoopHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_REFERENCELOOPHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReferenceLoopHandling(::Newtonsoft::Json::ReferenceLoopHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_set_MissingMemberHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::MissingMemberHandling, const ::MethodInfo*);
    struct Hook_set_MissingMemberHandling { static constexpr ::std::uintptr_t rva = 0x1E363C30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_MissingMemberHandling"; using Fn = Fn_set_MissingMemberHandling; };
    ::System::Void set_MissingMemberHandling(::Newtonsoft::Json::MissingMemberHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_MISSINGMEMBERHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::MissingMemberHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_MISSINGMEMBERHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MissingMemberHandling(::Newtonsoft::Json::MissingMemberHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_set_NullValueHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::NullValueHandling, const ::MethodInfo*);
    struct Hook_set_NullValueHandling { static constexpr ::std::uintptr_t rva = 0x1E363CA0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_NullValueHandling"; using Fn = Fn_set_NullValueHandling; };
    ::System::Void set_NullValueHandling(::Newtonsoft::Json::NullValueHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_NULLVALUEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::NullValueHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_NULLVALUEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_NullValueHandling(::Newtonsoft::Json::NullValueHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_set_DefaultValueHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::DefaultValueHandling, const ::MethodInfo*);
    struct Hook_set_DefaultValueHandling { static constexpr ::std::uintptr_t rva = 0x1E363D10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_DefaultValueHandling"; using Fn = Fn_set_DefaultValueHandling; };
    ::System::Void set_DefaultValueHandling(::Newtonsoft::Json::DefaultValueHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_DEFAULTVALUEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::DefaultValueHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_DEFAULTVALUEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_DefaultValueHandling(::Newtonsoft::Json::DefaultValueHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_ObjectCreationHandling = ::Newtonsoft::Json::ObjectCreationHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectCreationHandling { static constexpr ::std::uintptr_t rva = 0x1E363D80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ObjectCreationHandling"; using Fn = Fn_get_ObjectCreationHandling; };
    ::Newtonsoft::Json::ObjectCreationHandling get_ObjectCreationHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GET_OBJECTCREATIONHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::ObjectCreationHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GET_OBJECTCREATIONHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::ObjectCreationHandling CallVirtual_get_ObjectCreationHandling() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::ObjectCreationHandling>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_ObjectCreationHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::ObjectCreationHandling, const ::MethodInfo*);
    struct Hook_set_ObjectCreationHandling { static constexpr ::std::uintptr_t rva = 0x1E363D90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_ObjectCreationHandling"; using Fn = Fn_set_ObjectCreationHandling; };
    ::System::Void set_ObjectCreationHandling(::Newtonsoft::Json::ObjectCreationHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_OBJECTCREATIONHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::ObjectCreationHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_OBJECTCREATIONHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ObjectCreationHandling(::Newtonsoft::Json::ObjectCreationHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_set_ConstructorHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::ConstructorHandling, const ::MethodInfo*);
    struct Hook_set_ConstructorHandling { static constexpr ::std::uintptr_t rva = 0x1E363E00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_ConstructorHandling"; using Fn = Fn_set_ConstructorHandling; };
    ::System::Void set_ConstructorHandling(::Newtonsoft::Json::ConstructorHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_CONSTRUCTORHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::ConstructorHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_CONSTRUCTORHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ConstructorHandling(::Newtonsoft::Json::ConstructorHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_MetadataPropertyHandling = ::Newtonsoft::Json::MetadataPropertyHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_MetadataPropertyHandling { static constexpr ::std::uintptr_t rva = 0x1E363E70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_MetadataPropertyHandling"; using Fn = Fn_get_MetadataPropertyHandling; };
    ::Newtonsoft::Json::MetadataPropertyHandling get_MetadataPropertyHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GET_METADATAPROPERTYHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::MetadataPropertyHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GET_METADATAPROPERTYHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::MetadataPropertyHandling CallVirtual_get_MetadataPropertyHandling() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::MetadataPropertyHandling>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_MetadataPropertyHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::MetadataPropertyHandling, const ::MethodInfo*);
    struct Hook_set_MetadataPropertyHandling { static constexpr ::std::uintptr_t rva = 0x1E363E80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_MetadataPropertyHandling"; using Fn = Fn_set_MetadataPropertyHandling; };
    ::System::Void set_MetadataPropertyHandling(::Newtonsoft::Json::MetadataPropertyHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_METADATAPROPERTYHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::MetadataPropertyHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_METADATAPROPERTYHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MetadataPropertyHandling(::Newtonsoft::Json::MetadataPropertyHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_Converters = ::Newtonsoft::Json::JsonConverterCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Converters { static constexpr ::std::uintptr_t rva = 0x1E363EF0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Converters"; using Fn = Fn_get_Converters; };
    ::Newtonsoft::Json::JsonConverterCollection* get_Converters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GET_CONVERTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverterCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GET_CONVERTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::JsonConverterCollection* CallVirtual_get_Converters() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::JsonConverterCollection*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_ContractResolver = ::Newtonsoft::Json::Serialization::IContractResolver* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContractResolver { static constexpr ::std::uintptr_t rva = 0x1E363F30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_ContractResolver"; using Fn = Fn_get_ContractResolver; };
    ::Newtonsoft::Json::Serialization::IContractResolver* get_ContractResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GET_CONTRACTRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::IContractResolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GET_CONTRACTRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Serialization::IContractResolver* CallVirtual_get_ContractResolver() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Serialization::IContractResolver*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_ContractResolver = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::IContractResolver*, const ::MethodInfo*);
    struct Hook_set_ContractResolver { static constexpr ::std::uintptr_t rva = 0x1E363F40u; static constexpr int slot = 25; static constexpr ::std::string_view name = "set_ContractResolver"; using Fn = Fn_set_ContractResolver; };
    ::System::Void set_ContractResolver(::Newtonsoft::Json::Serialization::IContractResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_CONTRACTRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::IContractResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_CONTRACTRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ContractResolver(::Newtonsoft::Json::Serialization::IContractResolver* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_get_Context = ::System::Runtime::Serialization::StreamingContext (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1E363FA0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::System::Runtime::Serialization::StreamingContext get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GET_CONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::StreamingContext (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Serialization::StreamingContext CallVirtual_get_Context() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Serialization::StreamingContext>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0x1E363FB0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Context(::System::Runtime::Serialization::StreamingContext a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_Formatting = ::Newtonsoft::Json::Formatting (*)(void*, const ::MethodInfo*);
    struct Hook_get_Formatting { static constexpr ::std::uintptr_t rva = 0x1E363FC0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_Formatting"; using Fn = Fn_get_Formatting; };
    ::Newtonsoft::Json::Formatting get_Formatting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GET_FORMATTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Formatting (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GET_FORMATTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Formatting CallVirtual_get_Formatting() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Formatting>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_set_Formatting = ::System::Void (*)(void*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*);
    struct Hook_set_Formatting { static constexpr ::std::uintptr_t rva = 0x1E363FE0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "set_Formatting"; using Fn = Fn_set_Formatting; };
    ::System::Void set_Formatting(::Newtonsoft::Json::Formatting a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_FORMATTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_FORMATTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Formatting(::Newtonsoft::Json::Formatting a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_get_CheckAdditionalContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckAdditionalContent { static constexpr ::std::uintptr_t rva = 0x1E364000u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_CheckAdditionalContent"; using Fn = Fn_get_CheckAdditionalContent; };
    ::System::Boolean get_CheckAdditionalContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GET_CHECKADDITIONALCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GET_CHECKADDITIONALCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CheckAdditionalContent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_set_CheckAdditionalContent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CheckAdditionalContent { static constexpr ::std::uintptr_t rva = 0x1E364020u; static constexpr int slot = 31; static constexpr ::std::string_view name = "set_CheckAdditionalContent"; using Fn = Fn_set_CheckAdditionalContent; };
    ::System::Void set_CheckAdditionalContent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SET_CHECKADDITIONALCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SET_CHECKADDITIONALCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CheckAdditionalContent(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_IsCheckAdditionalContentSet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCheckAdditionalContentSet { static constexpr ::std::uintptr_t rva = 0x1E35D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCheckAdditionalContentSet"; using Fn = Fn_IsCheckAdditionalContentSet; };
    ::System::Boolean IsCheckAdditionalContentSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_ISCHECKADDITIONALCONTENTSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_ISCHECKADDITIONALCONTENTSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::Newtonsoft::Json::JsonSerializer* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E364120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Newtonsoft::Json::JsonSerializer* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonSerializer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create_2 = ::Newtonsoft::Json::JsonSerializer* (*)(::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x1E364150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::Newtonsoft::Json::JsonSerializer* Create_2(::Newtonsoft::Json::JsonSerializerSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonSerializer* (*)(::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDefault = ::Newtonsoft::Json::JsonSerializer* (*)(const ::MethodInfo*);
    struct Hook_CreateDefault { static constexpr ::std::uintptr_t rva = 0x1E365100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefault"; using Fn = Fn_CreateDefault; };
    static ::Newtonsoft::Json::JsonSerializer* CreateDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_CREATEDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonSerializer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_CREATEDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateDefault_2 = ::Newtonsoft::Json::JsonSerializer* (*)(::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*);
    struct Hook_CreateDefault_2 { static constexpr ::std::uintptr_t rva = 0x1E35CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefault"; using Fn = Fn_CreateDefault_2; };
    static ::Newtonsoft::Json::JsonSerializer* CreateDefault_2(::Newtonsoft::Json::JsonSerializerSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_CREATEDEFAULT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonSerializer* (*)(::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_CREATEDEFAULT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ApplySerializerSettings = ::System::Void (*)(::Newtonsoft::Json::JsonSerializer*, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*);
    struct Hook_ApplySerializerSettings { static constexpr ::std::uintptr_t rva = 0x1E364190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySerializerSettings"; using Fn = Fn_ApplySerializerSettings; };
    static ::System::Void ApplySerializerSettings(::Newtonsoft::Json::JsonSerializer* a1, ::Newtonsoft::Json::JsonSerializerSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_APPLYSERIALIZERSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Newtonsoft::Json::JsonSerializer*, ::Newtonsoft::Json::JsonSerializerSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_APPLYSERIALIZERSETTINGS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Populate = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Populate { static constexpr ::std::uintptr_t rva = 0x1E365320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Populate"; using Fn = Fn_Populate; };
    ::System::Void Populate(::Newtonsoft::Json::JsonReader* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_POPULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_POPULATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PopulateInternal = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PopulateInternal { static constexpr ::std::uintptr_t rva = 0x1E3653B0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "PopulateInternal"; using Fn = Fn_PopulateInternal; };
    ::System::Void PopulateInternal(::Newtonsoft::Json::JsonReader* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_POPULATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_POPULATEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PopulateInternal(::Newtonsoft::Json::JsonReader* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_Deserialize_2 = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Deserialize_2 { static constexpr ::std::uintptr_t rva = 0x1E340D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize_2; };
    ::Il2CppObject* Deserialize_2(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_DESERIALIZE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_DESERIALIZE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeserializeInternal = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, const ::MethodInfo*);
    struct Hook_DeserializeInternal { static constexpr ::std::uintptr_t rva = 0x1E3660D0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "DeserializeInternal"; using Fn = Fn_DeserializeInternal; };
    ::Il2CppObject* DeserializeInternal(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_DESERIALIZEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_DESERIALIZEINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DeserializeInternal(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_SetupReader = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Globalization::CultureInfo**, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::System::String**, const ::MethodInfo*);
    struct Hook_SetupReader { static constexpr ::std::uintptr_t rva = 0x1E3658E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupReader"; using Fn = Fn_SetupReader; };
    ::System::Void SetupReader(::Newtonsoft::Json::JsonReader* a1, ::System::Globalization::CultureInfo** a2, ::Il2CppObject** a3, ::Il2CppObject** a4, ::Il2CppObject** a5, ::Il2CppObject** a6, ::System::String** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SETUPREADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Globalization::CultureInfo**, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SETUPREADER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ResetReader = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResetReader { static constexpr ::std::uintptr_t rva = 0x1E365E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetReader"; using Fn = Fn_ResetReader; };
    ::System::Void ResetReader(::Newtonsoft::Json::JsonReader* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_RESETREADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_RESETREADER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E343660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Serialize_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Serialize_2 { static constexpr ::std::uintptr_t rva = 0x1E344AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize_2; };
    ::System::Void Serialize_2(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SERIALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SERIALIZE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SerializeInternal = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_SerializeInternal { static constexpr ::std::uintptr_t rva = 0x1E366650u; static constexpr int slot = 34; static constexpr ::std::string_view name = "SerializeInternal"; using Fn = Fn_SerializeInternal; };
    ::System::Void SerializeInternal(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_SERIALIZEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_SERIALIZEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SerializeInternal(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::System::Type* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_GetReferenceResolver = ::Newtonsoft::Json::Serialization::IReferenceResolver* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReferenceResolver { static constexpr ::std::uintptr_t rva = 0x1E367330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReferenceResolver"; using Fn = Fn_GetReferenceResolver; };
    ::Newtonsoft::Json::Serialization::IReferenceResolver* GetReferenceResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GETREFERENCERESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::IReferenceResolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GETREFERENCERESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMatchingConverter = ::Newtonsoft::Json::JsonConverter* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetMatchingConverter { static constexpr ::std::uintptr_t rva = 0x1E367380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatchingConverter"; using Fn = Fn_GetMatchingConverter; };
    ::Newtonsoft::Json::JsonConverter* GetMatchingConverter(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GETMATCHINGCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverter* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GETMATCHINGCONVERTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatchingConverter_2 = ::Newtonsoft::Json::JsonConverter* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetMatchingConverter_2 { static constexpr ::std::uintptr_t rva = 0x1E367390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatchingConverter"; using Fn = Fn_GetMatchingConverter_2; };
    static ::Newtonsoft::Json::JsonConverter* GetMatchingConverter_2(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_GETMATCHINGCONVERTER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverter* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_GETMATCHINGCONVERTER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnError = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ErrorEventArgs*, const ::MethodInfo*);
    struct Hook_OnError { static constexpr ::std::uintptr_t rva = 0x1E367660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnError"; using Fn = Fn_OnError; };
    ::System::Void OnError(::Newtonsoft::Json::Serialization::ErrorEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZER_ONERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ErrorEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZER_ONERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializer) == 0xD8, "JsonSerializer size mismatch");
static_assert(offsetof(JsonSerializer, _referenceResolver) == 0x10, "JsonSerializer._referenceResolver offset mismatch");
static_assert(offsetof(JsonSerializer, _binder) == 0x18, "JsonSerializer._binder offset mismatch");
static_assert(offsetof(JsonSerializer, _equalityComparer) == 0x20, "JsonSerializer._equalityComparer offset mismatch");
static_assert(offsetof(JsonSerializer, _culture) == 0x28, "JsonSerializer._culture offset mismatch");
static_assert(offsetof(JsonSerializer, _converters) == 0x30, "JsonSerializer._converters offset mismatch");
static_assert(offsetof(JsonSerializer, Error) == 0x38, "JsonSerializer.Error offset mismatch");
static_assert(offsetof(JsonSerializer, _context) == 0x40, "JsonSerializer._context offset mismatch");
static_assert(offsetof(JsonSerializer, _contractResolver) == 0x50, "JsonSerializer._contractResolver offset mismatch");
static_assert(offsetof(JsonSerializer, _dateFormatString) == 0x58, "JsonSerializer._dateFormatString offset mismatch");
static_assert(offsetof(JsonSerializer, _traceWriter) == 0x60, "JsonSerializer._traceWriter offset mismatch");
static_assert(offsetof(JsonSerializer, _stringEscapeHandling) == 0x68, "JsonSerializer._stringEscapeHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _referenceLoopHandling) == 0x70, "JsonSerializer._referenceLoopHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _floatFormatHandling) == 0x74, "JsonSerializer._floatFormatHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _constructorHandling) == 0x7C, "JsonSerializer._constructorHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _missingMemberHandling) == 0x80, "JsonSerializer._missingMemberHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _floatParseHandling) == 0x84, "JsonSerializer._floatParseHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _dateFormatHandling) == 0x8C, "JsonSerializer._dateFormatHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _typeNameAssemblyFormat) == 0x94, "JsonSerializer._typeNameAssemblyFormat offset mismatch");
static_assert(offsetof(JsonSerializer, _metadataPropertyHandling) == 0x98, "JsonSerializer._metadataPropertyHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _defaultValueHandling) == 0x9C, "JsonSerializer._defaultValueHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _checkAdditionalContent) == 0xA0, "JsonSerializer._checkAdditionalContent offset mismatch");
static_assert(offsetof(JsonSerializer, _dateFormatStringSet) == 0xA2, "JsonSerializer._dateFormatStringSet offset mismatch");
static_assert(offsetof(JsonSerializer, _maxDepthSet) == 0xA3, "JsonSerializer._maxDepthSet offset mismatch");
static_assert(offsetof(JsonSerializer, _objectCreationHandling) == 0xA4, "JsonSerializer._objectCreationHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _dateTimeZoneHandling) == 0xA8, "JsonSerializer._dateTimeZoneHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _formatting) == 0xB0, "JsonSerializer._formatting offset mismatch");
static_assert(offsetof(JsonSerializer, _dateParseHandling) == 0xB8, "JsonSerializer._dateParseHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _nullValueHandling) == 0xC0, "JsonSerializer._nullValueHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _preserveReferencesHandling) == 0xC4, "JsonSerializer._preserveReferencesHandling offset mismatch");
static_assert(offsetof(JsonSerializer, _maxDepth) == 0xC8, "JsonSerializer._maxDepth offset mismatch");
static_assert(offsetof(JsonSerializer, _typeNameHandling) == 0xD0, "JsonSerializer._typeNameHandling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
