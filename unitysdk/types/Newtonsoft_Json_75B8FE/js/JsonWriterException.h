#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E379510)
#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E379570)
#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E3795C0)
#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION_SET_PATH_OFFSET UNITYSDK_OFFSET(0x1E379500)
#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_OFFSET UNITYSDK_OFFSET(0x1E33F1D0)
#define NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x1E379640)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonWriterException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9749u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Path_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E379510u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E379570u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E3795C0u;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x1E379500u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E33F1D0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x1E379640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonWriterException_TypeDefinitionIndex = 9749u;
#pragma pack(push, 1)
class JsonWriterException : public ::Newtonsoft::Json::JsonException {
public:
    ::System::String* m_Path_k_u_BackingField; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E379510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E379570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E3795C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Exception* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x1E379500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITEREXCEPTION_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITEREXCEPTION_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::Newtonsoft::Json::JsonWriterException* (*)(::Newtonsoft::Json::JsonWriter*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E33F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Newtonsoft::Json::JsonWriterException* Create(::Newtonsoft::Json::JsonWriter* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonWriterException* (*)(::Newtonsoft::Json::JsonWriter*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_2 = ::Newtonsoft::Json::JsonWriterException* (*)(::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x1E379640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::Newtonsoft::Json::JsonWriterException* Create_2(::System::String* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonWriterException* (*)(::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITEREXCEPTION_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonWriterException) == 0x90, "JsonWriterException size mismatch");
static_assert(offsetof(JsonWriterException, m_Path_k_u_BackingField) == 0x88, "JsonWriterException.m_Path_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
