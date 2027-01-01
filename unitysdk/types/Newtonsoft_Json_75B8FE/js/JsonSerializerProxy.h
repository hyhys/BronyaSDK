#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonSerializer.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3B0210)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E3BE960)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_ADD_ERROR_OFFSET UNITYSDK_OFFSET(0x1E3C5E90)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_REMOVE_ERROR_OFFSET UNITYSDK_OFFSET(0x1E3C5F30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_REFERENCERESOLVER_OFFSET UNITYSDK_OFFSET(0x1E3C5FD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_TRACEWRITER_OFFSET UNITYSDK_OFFSET(0x1E3C6070)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_TRACEWRITER_OFFSET UNITYSDK_OFFSET(0x1E3C6100)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_EQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x1E3C61A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CONVERTERS_OFFSET UNITYSDK_OFFSET(0x1E3C6240)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_DEFAULTVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C62D0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CONTRACTRESOLVER_OFFSET UNITYSDK_OFFSET(0x1E3C6370)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CONTRACTRESOLVER_OFFSET UNITYSDK_OFFSET(0x1E3C6400)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_MISSINGMEMBERHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C64A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_NULLVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C6540)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_OBJECTCREATIONHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C65E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_OBJECTCREATIONHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C6670)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_REFERENCELOOPHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C6710)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_PRESERVEREFERENCESHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C67B0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_TYPENAMEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C6850)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_METADATAPROPERTYHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C68F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_METADATAPROPERTYHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C6980)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_TYPENAMEASSEMBLYFORMAT_OFFSET UNITYSDK_OFFSET(0x1E3C6A20)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CONSTRUCTORHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3C6AC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_BINDER_OFFSET UNITYSDK_OFFSET(0x1E3C6B60)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E3C6C00)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E3C6CA0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_FORMATTING_OFFSET UNITYSDK_OFFSET(0x1E3C6D40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_FORMATTING_OFFSET UNITYSDK_OFFSET(0x1E3C6DD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CHECKADDITIONALCONTENT_OFFSET UNITYSDK_OFFSET(0x1E3C6E70)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CHECKADDITIONALCONTENT_OFFSET UNITYSDK_OFFSET(0x1E3C6F00)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GETINTERNALSERIALIZER_OFFSET UNITYSDK_OFFSET(0x1E3A4410)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_DESERIALIZEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3C6FA0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_POPULATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3C7070)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SERIALIZEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3C7140)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonSerializerProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9878u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__serializer = 0xD8u;
    static constexpr ::std::size_t kField__serializerReader = 0xE0u;
    static constexpr ::std::size_t kField__serializerWriter = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3B0210u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E3BE960u;
    static constexpr ::std::uintptr_t kRva_add_Error = 0x1E3C5E90u;
    static constexpr int kSlot_add_Error = 4;
    static constexpr ::std::uintptr_t kRva_remove_Error = 0x1E3C5F30u;
    static constexpr int kSlot_remove_Error = 5;
    static constexpr ::std::uintptr_t kRva_set_ReferenceResolver = 0x1E3C5FD0u;
    static constexpr int kSlot_set_ReferenceResolver = 6;
    static constexpr ::std::uintptr_t kRva_get_TraceWriter = 0x1E3C6070u;
    static constexpr int kSlot_get_TraceWriter = 8;
    static constexpr ::std::uintptr_t kRva_set_TraceWriter = 0x1E3C6100u;
    static constexpr int kSlot_set_TraceWriter = 9;
    static constexpr ::std::uintptr_t kRva_set_EqualityComparer = 0x1E3C61A0u;
    static constexpr int kSlot_set_EqualityComparer = 10;
    static constexpr ::std::uintptr_t kRva_get_Converters = 0x1E3C6240u;
    static constexpr int kSlot_get_Converters = 23;
    static constexpr ::std::uintptr_t kRva_set_DefaultValueHandling = 0x1E3C62D0u;
    static constexpr int kSlot_set_DefaultValueHandling = 17;
    static constexpr ::std::uintptr_t kRva_get_ContractResolver = 0x1E3C6370u;
    static constexpr int kSlot_get_ContractResolver = 24;
    static constexpr ::std::uintptr_t kRva_set_ContractResolver = 0x1E3C6400u;
    static constexpr int kSlot_set_ContractResolver = 25;
    static constexpr ::std::uintptr_t kRva_set_MissingMemberHandling = 0x1E3C64A0u;
    static constexpr int kSlot_set_MissingMemberHandling = 15;
    static constexpr ::std::uintptr_t kRva_set_NullValueHandling = 0x1E3C6540u;
    static constexpr int kSlot_set_NullValueHandling = 16;
    static constexpr ::std::uintptr_t kRva_get_ObjectCreationHandling = 0x1E3C65E0u;
    static constexpr int kSlot_get_ObjectCreationHandling = 18;
    static constexpr ::std::uintptr_t kRva_set_ObjectCreationHandling = 0x1E3C6670u;
    static constexpr int kSlot_set_ObjectCreationHandling = 19;
    static constexpr ::std::uintptr_t kRva_set_ReferenceLoopHandling = 0x1E3C6710u;
    static constexpr int kSlot_set_ReferenceLoopHandling = 14;
    static constexpr ::std::uintptr_t kRva_set_PreserveReferencesHandling = 0x1E3C67B0u;
    static constexpr int kSlot_set_PreserveReferencesHandling = 13;
    static constexpr ::std::uintptr_t kRva_set_TypeNameHandling = 0x1E3C6850u;
    static constexpr int kSlot_set_TypeNameHandling = 11;
    static constexpr ::std::uintptr_t kRva_get_MetadataPropertyHandling = 0x1E3C68F0u;
    static constexpr int kSlot_get_MetadataPropertyHandling = 21;
    static constexpr ::std::uintptr_t kRva_set_MetadataPropertyHandling = 0x1E3C6980u;
    static constexpr int kSlot_set_MetadataPropertyHandling = 22;
    static constexpr ::std::uintptr_t kRva_set_TypeNameAssemblyFormat = 0x1E3C6A20u;
    static constexpr int kSlot_set_TypeNameAssemblyFormat = 12;
    static constexpr ::std::uintptr_t kRva_set_ConstructorHandling = 0x1E3C6AC0u;
    static constexpr int kSlot_set_ConstructorHandling = 20;
    static constexpr ::std::uintptr_t kRva_set_Binder = 0x1E3C6B60u;
    static constexpr int kSlot_set_Binder = 7;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1E3C6C00u;
    static constexpr int kSlot_get_Context = 26;
    static constexpr ::std::uintptr_t kRva_set_Context = 0x1E3C6CA0u;
    static constexpr int kSlot_set_Context = 27;
    static constexpr ::std::uintptr_t kRva_get_Formatting = 0x1E3C6D40u;
    static constexpr int kSlot_get_Formatting = 28;
    static constexpr ::std::uintptr_t kRva_set_Formatting = 0x1E3C6DD0u;
    static constexpr int kSlot_set_Formatting = 29;
    static constexpr ::std::uintptr_t kRva_get_CheckAdditionalContent = 0x1E3C6E70u;
    static constexpr int kSlot_get_CheckAdditionalContent = 30;
    static constexpr ::std::uintptr_t kRva_set_CheckAdditionalContent = 0x1E3C6F00u;
    static constexpr int kSlot_set_CheckAdditionalContent = 31;
    static constexpr ::std::uintptr_t kRva_GetInternalSerializer = 0x1E3A4410u;
    static constexpr ::std::uintptr_t kRva_DeserializeInternal = 0x1E3C6FA0u;
    static constexpr int kSlot_DeserializeInternal = 33;
    static constexpr ::std::uintptr_t kRva_PopulateInternal = 0x1E3C7070u;
    static constexpr int kSlot_PopulateInternal = 32;
    static constexpr ::std::uintptr_t kRva_SerializeInternal = 0x1E3C7140u;
    static constexpr int kSlot_SerializeInternal = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializerProxy_TypeDefinitionIndex = 9878u;
#pragma pack(push, 1)
class JsonSerializerProxy : public ::Newtonsoft::Json::JsonSerializer {
public:
    ::Newtonsoft::Json::JsonSerializer* _serializer; // 0xD8
    ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader* _serializerReader; // 0xE0
    ::Newtonsoft::Json::Serialization::JsonSerializerInternalWriter* _serializerWriter; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3B0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalWriter*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E3BE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Newtonsoft::Json::Serialization::JsonSerializerInternalWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Error = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_Error { static constexpr ::std::uintptr_t rva = 0x1E3C5E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "add_Error"; using Fn = Fn_add_Error; };
    ::System::Void add_Error(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_ADD_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_ADD_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_Error(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_remove_Error = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_Error { static constexpr ::std::uintptr_t rva = 0x1E3C5F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "remove_Error"; using Fn = Fn_remove_Error; };
    ::System::Void remove_Error(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_REMOVE_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_REMOVE_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_Error(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_set_ReferenceResolver = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::IReferenceResolver*, const ::MethodInfo*);
    struct Hook_set_ReferenceResolver { static constexpr ::std::uintptr_t rva = 0x1E3C5FD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_ReferenceResolver"; using Fn = Fn_set_ReferenceResolver; };
    ::System::Void set_ReferenceResolver(::Newtonsoft::Json::Serialization::IReferenceResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_REFERENCERESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::IReferenceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_REFERENCERESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReferenceResolver(::Newtonsoft::Json::Serialization::IReferenceResolver* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_TraceWriter = ::Newtonsoft::Json::Serialization::ITraceWriter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceWriter { static constexpr ::std::uintptr_t rva = 0x1E3C6070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TraceWriter"; using Fn = Fn_get_TraceWriter; };
    ::Newtonsoft::Json::Serialization::ITraceWriter* get_TraceWriter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_TRACEWRITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::ITraceWriter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_TRACEWRITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Serialization::ITraceWriter* CallVirtual_get_TraceWriter() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Serialization::ITraceWriter*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_TraceWriter = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ITraceWriter*, const ::MethodInfo*);
    struct Hook_set_TraceWriter { static constexpr ::std::uintptr_t rva = 0x1E3C6100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_TraceWriter"; using Fn = Fn_set_TraceWriter; };
    ::System::Void set_TraceWriter(::Newtonsoft::Json::Serialization::ITraceWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_TRACEWRITER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ITraceWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_TRACEWRITER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TraceWriter(::Newtonsoft::Json::Serialization::ITraceWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_set_EqualityComparer = ::System::Void (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*);
    struct Hook_set_EqualityComparer { static constexpr ::std::uintptr_t rva = 0x1E3C61A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_EqualityComparer"; using Fn = Fn_set_EqualityComparer; };
    ::System::Void set_EqualityComparer(::System::Collections::IEqualityComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_EQUALITYCOMPARER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_EQUALITYCOMPARER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_EqualityComparer(::System::Collections::IEqualityComparer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_Converters = ::Newtonsoft::Json::JsonConverterCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Converters { static constexpr ::std::uintptr_t rva = 0x1E3C6240u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Converters"; using Fn = Fn_get_Converters; };
    ::Newtonsoft::Json::JsonConverterCollection* get_Converters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CONVERTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonConverterCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CONVERTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::JsonConverterCollection* CallVirtual_get_Converters() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::JsonConverterCollection*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_DefaultValueHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::DefaultValueHandling, const ::MethodInfo*);
    struct Hook_set_DefaultValueHandling { static constexpr ::std::uintptr_t rva = 0x1E3C62D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_DefaultValueHandling"; using Fn = Fn_set_DefaultValueHandling; };
    ::System::Void set_DefaultValueHandling(::Newtonsoft::Json::DefaultValueHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_DEFAULTVALUEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::DefaultValueHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_DEFAULTVALUEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_DefaultValueHandling(::Newtonsoft::Json::DefaultValueHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_ContractResolver = ::Newtonsoft::Json::Serialization::IContractResolver* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContractResolver { static constexpr ::std::uintptr_t rva = 0x1E3C6370u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_ContractResolver"; using Fn = Fn_get_ContractResolver; };
    ::Newtonsoft::Json::Serialization::IContractResolver* get_ContractResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CONTRACTRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::IContractResolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CONTRACTRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Serialization::IContractResolver* CallVirtual_get_ContractResolver() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Serialization::IContractResolver*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_ContractResolver = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::IContractResolver*, const ::MethodInfo*);
    struct Hook_set_ContractResolver { static constexpr ::std::uintptr_t rva = 0x1E3C6400u; static constexpr int slot = 25; static constexpr ::std::string_view name = "set_ContractResolver"; using Fn = Fn_set_ContractResolver; };
    ::System::Void set_ContractResolver(::Newtonsoft::Json::Serialization::IContractResolver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CONTRACTRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::IContractResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CONTRACTRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ContractResolver(::Newtonsoft::Json::Serialization::IContractResolver* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_set_MissingMemberHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::MissingMemberHandling, const ::MethodInfo*);
    struct Hook_set_MissingMemberHandling { static constexpr ::std::uintptr_t rva = 0x1E3C64A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_MissingMemberHandling"; using Fn = Fn_set_MissingMemberHandling; };
    ::System::Void set_MissingMemberHandling(::Newtonsoft::Json::MissingMemberHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_MISSINGMEMBERHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::MissingMemberHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_MISSINGMEMBERHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MissingMemberHandling(::Newtonsoft::Json::MissingMemberHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_set_NullValueHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::NullValueHandling, const ::MethodInfo*);
    struct Hook_set_NullValueHandling { static constexpr ::std::uintptr_t rva = 0x1E3C6540u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_NullValueHandling"; using Fn = Fn_set_NullValueHandling; };
    ::System::Void set_NullValueHandling(::Newtonsoft::Json::NullValueHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_NULLVALUEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::NullValueHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_NULLVALUEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_NullValueHandling(::Newtonsoft::Json::NullValueHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_ObjectCreationHandling = ::Newtonsoft::Json::ObjectCreationHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectCreationHandling { static constexpr ::std::uintptr_t rva = 0x1E3C65E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ObjectCreationHandling"; using Fn = Fn_get_ObjectCreationHandling; };
    ::Newtonsoft::Json::ObjectCreationHandling get_ObjectCreationHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_OBJECTCREATIONHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::ObjectCreationHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_OBJECTCREATIONHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::ObjectCreationHandling CallVirtual_get_ObjectCreationHandling() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::ObjectCreationHandling>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_ObjectCreationHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::ObjectCreationHandling, const ::MethodInfo*);
    struct Hook_set_ObjectCreationHandling { static constexpr ::std::uintptr_t rva = 0x1E3C6670u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_ObjectCreationHandling"; using Fn = Fn_set_ObjectCreationHandling; };
    ::System::Void set_ObjectCreationHandling(::Newtonsoft::Json::ObjectCreationHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_OBJECTCREATIONHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::ObjectCreationHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_OBJECTCREATIONHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ObjectCreationHandling(::Newtonsoft::Json::ObjectCreationHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_set_ReferenceLoopHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::ReferenceLoopHandling, const ::MethodInfo*);
    struct Hook_set_ReferenceLoopHandling { static constexpr ::std::uintptr_t rva = 0x1E3C6710u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_ReferenceLoopHandling"; using Fn = Fn_set_ReferenceLoopHandling; };
    ::System::Void set_ReferenceLoopHandling(::Newtonsoft::Json::ReferenceLoopHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_REFERENCELOOPHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::ReferenceLoopHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_REFERENCELOOPHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReferenceLoopHandling(::Newtonsoft::Json::ReferenceLoopHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_set_PreserveReferencesHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::PreserveReferencesHandling, const ::MethodInfo*);
    struct Hook_set_PreserveReferencesHandling { static constexpr ::std::uintptr_t rva = 0x1E3C67B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_PreserveReferencesHandling"; using Fn = Fn_set_PreserveReferencesHandling; };
    ::System::Void set_PreserveReferencesHandling(::Newtonsoft::Json::PreserveReferencesHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_PRESERVEREFERENCESHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::PreserveReferencesHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_PRESERVEREFERENCESHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PreserveReferencesHandling(::Newtonsoft::Json::PreserveReferencesHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_set_TypeNameHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::TypeNameHandling, const ::MethodInfo*);
    struct Hook_set_TypeNameHandling { static constexpr ::std::uintptr_t rva = 0x1E3C6850u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_TypeNameHandling"; using Fn = Fn_set_TypeNameHandling; };
    ::System::Void set_TypeNameHandling(::Newtonsoft::Json::TypeNameHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_TYPENAMEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::TypeNameHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_TYPENAMEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TypeNameHandling(::Newtonsoft::Json::TypeNameHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_MetadataPropertyHandling = ::Newtonsoft::Json::MetadataPropertyHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_MetadataPropertyHandling { static constexpr ::std::uintptr_t rva = 0x1E3C68F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_MetadataPropertyHandling"; using Fn = Fn_get_MetadataPropertyHandling; };
    ::Newtonsoft::Json::MetadataPropertyHandling get_MetadataPropertyHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_METADATAPROPERTYHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::MetadataPropertyHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_METADATAPROPERTYHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::MetadataPropertyHandling CallVirtual_get_MetadataPropertyHandling() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::MetadataPropertyHandling>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_MetadataPropertyHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::MetadataPropertyHandling, const ::MethodInfo*);
    struct Hook_set_MetadataPropertyHandling { static constexpr ::std::uintptr_t rva = 0x1E3C6980u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_MetadataPropertyHandling"; using Fn = Fn_set_MetadataPropertyHandling; };
    ::System::Void set_MetadataPropertyHandling(::Newtonsoft::Json::MetadataPropertyHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_METADATAPROPERTYHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::MetadataPropertyHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_METADATAPROPERTYHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MetadataPropertyHandling(::Newtonsoft::Json::MetadataPropertyHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_set_TypeNameAssemblyFormat = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle, const ::MethodInfo*);
    struct Hook_set_TypeNameAssemblyFormat { static constexpr ::std::uintptr_t rva = 0x1E3C6A20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_TypeNameAssemblyFormat"; using Fn = Fn_set_TypeNameAssemblyFormat; };
    ::System::Void set_TypeNameAssemblyFormat(::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_TYPENAMEASSEMBLYFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_TYPENAMEASSEMBLYFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TypeNameAssemblyFormat(::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_set_ConstructorHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::ConstructorHandling, const ::MethodInfo*);
    struct Hook_set_ConstructorHandling { static constexpr ::std::uintptr_t rva = 0x1E3C6AC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_ConstructorHandling"; using Fn = Fn_set_ConstructorHandling; };
    ::System::Void set_ConstructorHandling(::Newtonsoft::Json::ConstructorHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CONSTRUCTORHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::ConstructorHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CONSTRUCTORHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ConstructorHandling(::Newtonsoft::Json::ConstructorHandling a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_set_Binder = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook_set_Binder { static constexpr ::std::uintptr_t rva = 0x1E3C6B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Binder"; using Fn = Fn_set_Binder; };
    ::System::Void set_Binder(::System::Runtime::Serialization::SerializationBinder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_BINDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_BINDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Binder(::System::Runtime::Serialization::SerializationBinder* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Context = ::System::Runtime::Serialization::StreamingContext (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1E3C6C00u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::System::Runtime::Serialization::StreamingContext get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::StreamingContext (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Serialization::StreamingContext CallVirtual_get_Context() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Serialization::StreamingContext>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0x1E3C6CA0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Context(::System::Runtime::Serialization::StreamingContext a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_Formatting = ::Newtonsoft::Json::Formatting (*)(void*, const ::MethodInfo*);
    struct Hook_get_Formatting { static constexpr ::std::uintptr_t rva = 0x1E3C6D40u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_Formatting"; using Fn = Fn_get_Formatting; };
    ::Newtonsoft::Json::Formatting get_Formatting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_FORMATTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Formatting (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_FORMATTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Formatting CallVirtual_get_Formatting() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Formatting>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_set_Formatting = ::System::Void (*)(void*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*);
    struct Hook_set_Formatting { static constexpr ::std::uintptr_t rva = 0x1E3C6DD0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "set_Formatting"; using Fn = Fn_set_Formatting; };
    ::System::Void set_Formatting(::Newtonsoft::Json::Formatting a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_FORMATTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_FORMATTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Formatting(::Newtonsoft::Json::Formatting a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_get_CheckAdditionalContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckAdditionalContent { static constexpr ::std::uintptr_t rva = 0x1E3C6E70u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_CheckAdditionalContent"; using Fn = Fn_get_CheckAdditionalContent; };
    ::System::Boolean get_CheckAdditionalContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CHECKADDITIONALCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GET_CHECKADDITIONALCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CheckAdditionalContent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_set_CheckAdditionalContent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CheckAdditionalContent { static constexpr ::std::uintptr_t rva = 0x1E3C6F00u; static constexpr int slot = 31; static constexpr ::std::string_view name = "set_CheckAdditionalContent"; using Fn = Fn_set_CheckAdditionalContent; };
    ::System::Void set_CheckAdditionalContent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CHECKADDITIONALCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SET_CHECKADDITIONALCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CheckAdditionalContent(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GetInternalSerializer = ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInternalSerializer { static constexpr ::std::uintptr_t rva = 0x1E3A4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalSerializer"; using Fn = Fn_GetInternalSerializer; };
    ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase* GetInternalSerializer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GETINTERNALSERIALIZER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::JsonSerializerInternalBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_GETINTERNALSERIALIZER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeserializeInternal = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, const ::MethodInfo*);
    struct Hook_DeserializeInternal { static constexpr ::std::uintptr_t rva = 0x1E3C6FA0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "DeserializeInternal"; using Fn = Fn_DeserializeInternal; };
    ::Il2CppObject* DeserializeInternal(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_DESERIALIZEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_DESERIALIZEINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DeserializeInternal(::Newtonsoft::Json::JsonReader* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_PopulateInternal = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PopulateInternal { static constexpr ::std::uintptr_t rva = 0x1E3C7070u; static constexpr int slot = 32; static constexpr ::std::string_view name = "PopulateInternal"; using Fn = Fn_PopulateInternal; };
    ::System::Void PopulateInternal(::Newtonsoft::Json::JsonReader* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_POPULATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_POPULATEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PopulateInternal(::Newtonsoft::Json::JsonReader* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_SerializeInternal = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_SerializeInternal { static constexpr ::std::uintptr_t rva = 0x1E3C7140u; static constexpr int slot = 34; static constexpr ::std::string_view name = "SerializeInternal"; using Fn = Fn_SerializeInternal; };
    ::System::Void SerializeInternal(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SERIALIZEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERPROXY_SERIALIZEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SerializeInternal(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, ::System::Type* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializerProxy) == 0xF0, "JsonSerializerProxy size mismatch");
static_assert(offsetof(JsonSerializerProxy, _serializer) == 0xD8, "JsonSerializerProxy._serializer offset mismatch");
static_assert(offsetof(JsonSerializerProxy, _serializerReader) == 0xE0, "JsonSerializerProxy._serializerReader offset mismatch");
static_assert(offsetof(JsonSerializerProxy, _serializerWriter) == 0xE8, "JsonSerializerProxy._serializerWriter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
