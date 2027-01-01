#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E367740)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35C070)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_REFERENCELOOPHANDLING_OFFSET UNITYSDK_OFFSET(0x1E365210)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_MISSINGMEMBERHANDLING_OFFSET UNITYSDK_OFFSET(0x1E365230)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_OBJECTCREATIONHANDLING_OFFSET UNITYSDK_OFFSET(0x1E365250)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_NULLVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E365270)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_SET_NULLVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E367680)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_DEFAULTVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E365290)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONVERTERS_OFFSET UNITYSDK_OFFSET(0x1E3676A0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_SET_CONVERTERS_OFFSET UNITYSDK_OFFSET(0x1E3676B0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_PRESERVEREFERENCESHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3651F0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_TYPENAMEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E365190)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_METADATAPROPERTYHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3651B0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_TYPENAMEASSEMBLYFORMAT_OFFSET UNITYSDK_OFFSET(0x1E3651D0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONSTRUCTORHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3652B0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONTRACTRESOLVER_OFFSET UNITYSDK_OFFSET(0x1E3676C0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_EQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x1E3676D0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_REFERENCERESOLVERPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E3676E0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_TRACEWRITER_OFFSET UNITYSDK_OFFSET(0x1E3676F0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_BINDER_OFFSET UNITYSDK_OFFSET(0x1E367700)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E367710)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E3652D0)
#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_SET_FORMATTING_OFFSET UNITYSDK_OFFSET(0x1E367720)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonSerializerSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9740u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Binder_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__context = 0x18u;
    static constexpr ::std::size_t kField_m_ReferenceResolverProvider_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TraceWriter_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Converters_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField__culture = 0x48u;
    static constexpr ::std::size_t kField_m_Error_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ContractResolver_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField__dateFormatString = 0x60u;
    static constexpr ::std::size_t kField_m_EqualityComparer_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField__missingMemberHandling = 0x70u;
    static constexpr ::std::size_t kField__maxDepth = 0x78u;
    static constexpr ::std::size_t kField__defaultValueHandling = 0x80u;
    static constexpr ::std::size_t kField__formatting = 0x88u;
    static constexpr ::std::size_t kField__typeNameAssemblyFormat = 0x90u;
    static constexpr ::std::size_t kField__typeNameHandling = 0x98u;
    static constexpr ::std::size_t kField__preserveReferencesHandling = 0xA0u;
    static constexpr ::std::size_t kField__nullValueHandling = 0xA8u;
    static constexpr ::std::size_t kField__dateFormatHandling = 0xB0u;
    static constexpr ::std::size_t kField__stringEscapeHandling = 0xB8u;
    static constexpr ::std::size_t kField__dateParseHandling = 0xC0u;
    static constexpr ::std::size_t kField__referenceLoopHandling = 0xC8u;
    static constexpr ::std::size_t kField__floatFormatHandling = 0xD0u;
    static constexpr ::std::size_t kField__dateFormatStringSet = 0xD8u;
    static constexpr ::std::size_t kField__maxDepthSet = 0xD9u;
    static constexpr ::std::size_t kField__checkAdditionalContent = 0xDAu;
    static constexpr ::std::size_t kField__floatParseHandling = 0xDCu;
    static constexpr ::std::size_t kField__constructorHandling = 0xE4u;
    static constexpr ::std::size_t kField__objectCreationHandling = 0xECu;
    static constexpr ::std::size_t kField__metadataPropertyHandling = 0xF4u;
    static constexpr ::std::size_t kField__dateTimeZoneHandling = 0xFCu;
    static constexpr ::std::uint32_t kStatic_DefaultContext = 0x2AFD0u;
    static constexpr ::std::uint32_t kStatic_DefaultCulture = 0x2AFE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E367740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35C070u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceLoopHandling = 0x1E365210u;
    static constexpr ::std::uintptr_t kRva_get_MissingMemberHandling = 0x1E365230u;
    static constexpr ::std::uintptr_t kRva_get_ObjectCreationHandling = 0x1E365250u;
    static constexpr ::std::uintptr_t kRva_get_NullValueHandling = 0x1E365270u;
    static constexpr ::std::uintptr_t kRva_set_NullValueHandling = 0x1E367680u;
    static constexpr ::std::uintptr_t kRva_get_DefaultValueHandling = 0x1E365290u;
    static constexpr ::std::uintptr_t kRva_get_Converters = 0x1E3676A0u;
    static constexpr ::std::uintptr_t kRva_set_Converters = 0x1E3676B0u;
    static constexpr ::std::uintptr_t kRva_get_PreserveReferencesHandling = 0x1E3651F0u;
    static constexpr ::std::uintptr_t kRva_get_TypeNameHandling = 0x1E365190u;
    static constexpr ::std::uintptr_t kRva_get_MetadataPropertyHandling = 0x1E3651B0u;
    static constexpr ::std::uintptr_t kRva_get_TypeNameAssemblyFormat = 0x1E3651D0u;
    static constexpr ::std::uintptr_t kRva_get_ConstructorHandling = 0x1E3652B0u;
    static constexpr ::std::uintptr_t kRva_get_ContractResolver = 0x1E3676C0u;
    static constexpr ::std::uintptr_t kRva_get_EqualityComparer = 0x1E3676D0u;
    static constexpr ::std::uintptr_t kRva_get_ReferenceResolverProvider = 0x1E3676E0u;
    static constexpr ::std::uintptr_t kRva_get_TraceWriter = 0x1E3676F0u;
    static constexpr ::std::uintptr_t kRva_get_Binder = 0x1E367700u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E367710u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1E3652D0u;
    static constexpr ::std::uintptr_t kRva_set_Formatting = 0x1E367720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializerSettings_TypeDefinitionIndex = 9740u;
#pragma pack(push, 1)
class JsonSerializerSettings : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass90_0 = ::Newtonsoft::Json::JsonSerializerSettings__u_u_c_u_DisplayClass90_0;
    ::System::Runtime::Serialization::SerializationBinder* m_Binder_k_u_BackingField; // 0x10
    ::std::uint8_t _context[0x18]; // 0x18 (opaque: System.Nullable<System.Runtime.Serialization.StreamingContext>)
    ::Il2CppObject* m_ReferenceResolverProvider_k_u_BackingField; // 0x30
    ::Newtonsoft::Json::Serialization::ITraceWriter* m_TraceWriter_k_u_BackingField; // 0x38
    ::Il2CppObject* m_Converters_k_u_BackingField; // 0x40
    ::System::Globalization::CultureInfo* _culture; // 0x48
    ::Il2CppObject* m_Error_k_u_BackingField; // 0x50
    ::Newtonsoft::Json::Serialization::IContractResolver* m_ContractResolver_k_u_BackingField; // 0x58
    ::System::String* _dateFormatString; // 0x60
    ::System::Collections::IEqualityComparer* m_EqualityComparer_k_u_BackingField; // 0x68
    ::std::uint8_t _missingMemberHandling[0x8]; // 0x70 (opaque: System.Nullable<Newtonsoft.Json.MissingMemberHandling>)
    ::std::uint8_t _maxDepth[0x8]; // 0x78 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _defaultValueHandling[0x8]; // 0x80 (opaque: System.Nullable<Newtonsoft.Json.DefaultValueHandling>)
    ::std::uint8_t _formatting[0x8]; // 0x88 (opaque: System.Nullable<Newtonsoft.Json.Formatting>)
    ::std::uint8_t _typeNameAssemblyFormat[0x8]; // 0x90 (opaque: System.Nullable<System.Runtime.Serialization.Formatters.FormatterAssemblyStyle>)
    ::std::uint8_t _typeNameHandling[0x8]; // 0x98 (opaque: System.Nullable<Newtonsoft.Json.TypeNameHandling>)
    ::std::uint8_t _preserveReferencesHandling[0x8]; // 0xA0 (opaque: System.Nullable<Newtonsoft.Json.PreserveReferencesHandling>)
    ::std::uint8_t _nullValueHandling[0x8]; // 0xA8 (opaque: System.Nullable<Newtonsoft.Json.NullValueHandling>)
    ::std::uint8_t _dateFormatHandling[0x8]; // 0xB0 (opaque: System.Nullable<Newtonsoft.Json.DateFormatHandling>)
    ::std::uint8_t _stringEscapeHandling[0x8]; // 0xB8 (opaque: System.Nullable<Newtonsoft.Json.StringEscapeHandling>)
    ::std::uint8_t _dateParseHandling[0x8]; // 0xC0 (opaque: System.Nullable<Newtonsoft.Json.DateParseHandling>)
    ::std::uint8_t _referenceLoopHandling[0x8]; // 0xC8 (opaque: System.Nullable<Newtonsoft.Json.ReferenceLoopHandling>)
    ::std::uint8_t _floatFormatHandling[0x8]; // 0xD0 (opaque: System.Nullable<Newtonsoft.Json.FloatFormatHandling>)
    ::System::Boolean _dateFormatStringSet; // 0xD8
    ::System::Boolean _maxDepthSet; // 0xD9
    ::std::uint8_t _checkAdditionalContent[0x2]; // 0xDA (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _floatParseHandling[0x8]; // 0xDC (opaque: System.Nullable<Newtonsoft.Json.FloatParseHandling>)
    ::std::uint8_t _constructorHandling[0x8]; // 0xE4 (opaque: System.Nullable<Newtonsoft.Json.ConstructorHandling>)
    ::std::uint8_t _objectCreationHandling[0x8]; // 0xEC (opaque: System.Nullable<Newtonsoft.Json.ObjectCreationHandling>)
    ::std::uint8_t _metadataPropertyHandling[0x8]; // 0xF4 (opaque: System.Nullable<Newtonsoft.Json.MetadataPropertyHandling>)
    ::std::uint8_t _dateTimeZoneHandling[0x8]; // 0xFC (opaque: System.Nullable<Newtonsoft.Json.DateTimeZoneHandling>)
    ::std::uint8_t _tail_pad_0x104[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Runtime::Serialization::StreamingContext* StaticGet_DefaultContext() noexcept {
        return reinterpret_cast<::System::Runtime::Serialization::StreamingContext*>(::Il2CppClass::GetStaticFieldFromIndex(JsonSerializerSettings_TypeDefinitionIndex, 0x2AFD0u));
    }
    [[nodiscard]] static ::System::Globalization::CultureInfo** StaticGet_DefaultCulture() noexcept {
        return reinterpret_cast<::System::Globalization::CultureInfo**>(::Il2CppClass::GetStaticFieldFromIndex(JsonSerializerSettings_TypeDefinitionIndex, 0x2AFE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E367740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReferenceLoopHandling = ::Newtonsoft::Json::ReferenceLoopHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceLoopHandling { static constexpr ::std::uintptr_t rva = 0x1E365210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReferenceLoopHandling"; using Fn = Fn_get_ReferenceLoopHandling; };
    ::Newtonsoft::Json::ReferenceLoopHandling get_ReferenceLoopHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_REFERENCELOOPHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::ReferenceLoopHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_REFERENCELOOPHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissingMemberHandling = ::Newtonsoft::Json::MissingMemberHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissingMemberHandling { static constexpr ::std::uintptr_t rva = 0x1E365230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissingMemberHandling"; using Fn = Fn_get_MissingMemberHandling; };
    ::Newtonsoft::Json::MissingMemberHandling get_MissingMemberHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_MISSINGMEMBERHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::MissingMemberHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_MISSINGMEMBERHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectCreationHandling = ::Newtonsoft::Json::ObjectCreationHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectCreationHandling { static constexpr ::std::uintptr_t rva = 0x1E365250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectCreationHandling"; using Fn = Fn_get_ObjectCreationHandling; };
    ::Newtonsoft::Json::ObjectCreationHandling get_ObjectCreationHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_OBJECTCREATIONHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::ObjectCreationHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_OBJECTCREATIONHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NullValueHandling = ::Newtonsoft::Json::NullValueHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_NullValueHandling { static constexpr ::std::uintptr_t rva = 0x1E365270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NullValueHandling"; using Fn = Fn_get_NullValueHandling; };
    ::Newtonsoft::Json::NullValueHandling get_NullValueHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_NULLVALUEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::NullValueHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_NULLVALUEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NullValueHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::NullValueHandling, const ::MethodInfo*);
    struct Hook_set_NullValueHandling { static constexpr ::std::uintptr_t rva = 0x1E367680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NullValueHandling"; using Fn = Fn_set_NullValueHandling; };
    ::System::Void set_NullValueHandling(::Newtonsoft::Json::NullValueHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_SET_NULLVALUEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::NullValueHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_SET_NULLVALUEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultValueHandling = ::Newtonsoft::Json::DefaultValueHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultValueHandling { static constexpr ::std::uintptr_t rva = 0x1E365290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultValueHandling"; using Fn = Fn_get_DefaultValueHandling; };
    ::Newtonsoft::Json::DefaultValueHandling get_DefaultValueHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_DEFAULTVALUEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::DefaultValueHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_DEFAULTVALUEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Converters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Converters { static constexpr ::std::uintptr_t rva = 0x1E3676A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Converters"; using Fn = Fn_get_Converters; };
    ::Il2CppObject* get_Converters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONVERTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONVERTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Converters = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Converters { static constexpr ::std::uintptr_t rva = 0x1E3676B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Converters"; using Fn = Fn_set_Converters; };
    ::System::Void set_Converters(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_SET_CONVERTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_SET_CONVERTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreserveReferencesHandling = ::Newtonsoft::Json::PreserveReferencesHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreserveReferencesHandling { static constexpr ::std::uintptr_t rva = 0x1E3651F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreserveReferencesHandling"; using Fn = Fn_get_PreserveReferencesHandling; };
    ::Newtonsoft::Json::PreserveReferencesHandling get_PreserveReferencesHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_PRESERVEREFERENCESHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::PreserveReferencesHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_PRESERVEREFERENCESHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeNameHandling = ::Newtonsoft::Json::TypeNameHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeNameHandling { static constexpr ::std::uintptr_t rva = 0x1E365190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeNameHandling"; using Fn = Fn_get_TypeNameHandling; };
    ::Newtonsoft::Json::TypeNameHandling get_TypeNameHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_TYPENAMEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::TypeNameHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_TYPENAMEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MetadataPropertyHandling = ::Newtonsoft::Json::MetadataPropertyHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_MetadataPropertyHandling { static constexpr ::std::uintptr_t rva = 0x1E3651B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MetadataPropertyHandling"; using Fn = Fn_get_MetadataPropertyHandling; };
    ::Newtonsoft::Json::MetadataPropertyHandling get_MetadataPropertyHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_METADATAPROPERTYHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::MetadataPropertyHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_METADATAPROPERTYHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeNameAssemblyFormat = ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeNameAssemblyFormat { static constexpr ::std::uintptr_t rva = 0x1E3651D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeNameAssemblyFormat"; using Fn = Fn_get_TypeNameAssemblyFormat; };
    ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle get_TypeNameAssemblyFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_TYPENAMEASSEMBLYFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_TYPENAMEASSEMBLYFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConstructorHandling = ::Newtonsoft::Json::ConstructorHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstructorHandling { static constexpr ::std::uintptr_t rva = 0x1E3652B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstructorHandling"; using Fn = Fn_get_ConstructorHandling; };
    ::Newtonsoft::Json::ConstructorHandling get_ConstructorHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONSTRUCTORHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::ConstructorHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONSTRUCTORHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContractResolver = ::Newtonsoft::Json::Serialization::IContractResolver* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContractResolver { static constexpr ::std::uintptr_t rva = 0x1E3676C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContractResolver"; using Fn = Fn_get_ContractResolver; };
    ::Newtonsoft::Json::Serialization::IContractResolver* get_ContractResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONTRACTRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::IContractResolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONTRACTRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EqualityComparer = ::System::Collections::IEqualityComparer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityComparer { static constexpr ::std::uintptr_t rva = 0x1E3676D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityComparer"; using Fn = Fn_get_EqualityComparer; };
    ::System::Collections::IEqualityComparer* get_EqualityComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_EQUALITYCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEqualityComparer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_EQUALITYCOMPARER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReferenceResolverProvider = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceResolverProvider { static constexpr ::std::uintptr_t rva = 0x1E3676E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReferenceResolverProvider"; using Fn = Fn_get_ReferenceResolverProvider; };
    ::Il2CppObject* get_ReferenceResolverProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_REFERENCERESOLVERPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_REFERENCERESOLVERPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraceWriter = ::Newtonsoft::Json::Serialization::ITraceWriter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceWriter { static constexpr ::std::uintptr_t rva = 0x1E3676F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceWriter"; using Fn = Fn_get_TraceWriter; };
    ::Newtonsoft::Json::Serialization::ITraceWriter* get_TraceWriter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_TRACEWRITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Serialization::ITraceWriter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_TRACEWRITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Binder = ::System::Runtime::Serialization::SerializationBinder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Binder { static constexpr ::std::uintptr_t rva = 0x1E367700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Binder"; using Fn = Fn_get_Binder; };
    ::System::Runtime::Serialization::SerializationBinder* get_Binder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_BINDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::SerializationBinder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_BINDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Error = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E367710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::Il2CppObject* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::System::Runtime::Serialization::StreamingContext (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1E3652D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::System::Runtime::Serialization::StreamingContext get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::StreamingContext (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Formatting = ::System::Void (*)(void*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*);
    struct Hook_set_Formatting { static constexpr ::std::uintptr_t rva = 0x1E367720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Formatting"; using Fn = Fn_set_Formatting; };
    ::System::Void set_Formatting(::Newtonsoft::Json::Formatting a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_SET_FORMATTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_SET_FORMATTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializerSettings) == 0x108, "JsonSerializerSettings size mismatch");
static_assert(offsetof(JsonSerializerSettings, m_Binder_k_u_BackingField) == 0x10, "JsonSerializerSettings.m_Binder_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _context) == 0x18, "JsonSerializerSettings._context offset mismatch");
static_assert(offsetof(JsonSerializerSettings, m_ReferenceResolverProvider_k_u_BackingField) == 0x30, "JsonSerializerSettings.m_ReferenceResolverProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonSerializerSettings, m_TraceWriter_k_u_BackingField) == 0x38, "JsonSerializerSettings.m_TraceWriter_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonSerializerSettings, m_Converters_k_u_BackingField) == 0x40, "JsonSerializerSettings.m_Converters_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _culture) == 0x48, "JsonSerializerSettings._culture offset mismatch");
static_assert(offsetof(JsonSerializerSettings, m_Error_k_u_BackingField) == 0x50, "JsonSerializerSettings.m_Error_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonSerializerSettings, m_ContractResolver_k_u_BackingField) == 0x58, "JsonSerializerSettings.m_ContractResolver_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _dateFormatString) == 0x60, "JsonSerializerSettings._dateFormatString offset mismatch");
static_assert(offsetof(JsonSerializerSettings, m_EqualityComparer_k_u_BackingField) == 0x68, "JsonSerializerSettings.m_EqualityComparer_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _missingMemberHandling) == 0x70, "JsonSerializerSettings._missingMemberHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _maxDepth) == 0x78, "JsonSerializerSettings._maxDepth offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _defaultValueHandling) == 0x80, "JsonSerializerSettings._defaultValueHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _formatting) == 0x88, "JsonSerializerSettings._formatting offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _typeNameAssemblyFormat) == 0x90, "JsonSerializerSettings._typeNameAssemblyFormat offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _typeNameHandling) == 0x98, "JsonSerializerSettings._typeNameHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _preserveReferencesHandling) == 0xA0, "JsonSerializerSettings._preserveReferencesHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _nullValueHandling) == 0xA8, "JsonSerializerSettings._nullValueHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _dateFormatHandling) == 0xB0, "JsonSerializerSettings._dateFormatHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _stringEscapeHandling) == 0xB8, "JsonSerializerSettings._stringEscapeHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _dateParseHandling) == 0xC0, "JsonSerializerSettings._dateParseHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _referenceLoopHandling) == 0xC8, "JsonSerializerSettings._referenceLoopHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _floatFormatHandling) == 0xD0, "JsonSerializerSettings._floatFormatHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _dateFormatStringSet) == 0xD8, "JsonSerializerSettings._dateFormatStringSet offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _maxDepthSet) == 0xD9, "JsonSerializerSettings._maxDepthSet offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _checkAdditionalContent) == 0xDA, "JsonSerializerSettings._checkAdditionalContent offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _floatParseHandling) == 0xDC, "JsonSerializerSettings._floatParseHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _constructorHandling) == 0xE4, "JsonSerializerSettings._constructorHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _objectCreationHandling) == 0xEC, "JsonSerializerSettings._objectCreationHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _metadataPropertyHandling) == 0xF4, "JsonSerializerSettings._metadataPropertyHandling offset mismatch");
static_assert(offsetof(JsonSerializerSettings, _dateTimeZoneHandling) == 0xFC, "JsonSerializerSettings._dateTimeZoneHandling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
