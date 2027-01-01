#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define NEWTONSOFT_JSON_JSONREADEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3630C0)
#define NEWTONSOFT_JSON_JSONREADEREXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E363120)
#define NEWTONSOFT_JSON_JSONREADEREXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E363170)
#define NEWTONSOFT_JSON_JSONREADEREXCEPTION_SET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x1E363090)
#define NEWTONSOFT_JSON_JSONREADEREXCEPTION_SET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x1E3630A0)
#define NEWTONSOFT_JSON_JSONREADEREXCEPTION_SET_PATH_OFFSET UNITYSDK_OFFSET(0x1E3630B0)
#define NEWTONSOFT_JSON_JSONREADEREXCEPTION_CREATE_OFFSET UNITYSDK_OFFSET(0x1E33D680)
#define NEWTONSOFT_JSON_JSONREADEREXCEPTION_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x1E363210)
#define NEWTONSOFT_JSON_JSONREADEREXCEPTION_CREATE_OFFSET_3 UNITYSDK_OFFSET(0x1E3632D0)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonReaderException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9750u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Path_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_LinePosition_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_LineNumber_k_u_BackingField = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3630C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E363120u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E363170u;
    static constexpr ::std::uintptr_t kRva_set_LineNumber = 0x1E363090u;
    static constexpr ::std::uintptr_t kRva_set_LinePosition = 0x1E3630A0u;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x1E3630B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E33D680u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x1E363210u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0x1E3632D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonReaderException_TypeDefinitionIndex = 9750u;
#pragma pack(push, 1)
class JsonReaderException : public ::Newtonsoft::Json::JsonException {
public:
    ::System::String* m_Path_k_u_BackingField; // 0x88
    ::System::Int32 m_LinePosition_k_u_BackingField; // 0x90
    ::System::Int32 m_LineNumber_k_u_BackingField; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3630C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E363120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADEREXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADEREXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E363170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Exception* a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADEREXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADEREXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_set_LineNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LineNumber { static constexpr ::std::uintptr_t rva = 0x1E363090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineNumber"; using Fn = Fn_set_LineNumber; };
    ::System::Void set_LineNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADEREXCEPTION_SET_LINENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADEREXCEPTION_SET_LINENUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_LinePosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LinePosition { static constexpr ::std::uintptr_t rva = 0x1E3630A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LinePosition"; using Fn = Fn_set_LinePosition; };
    ::System::Void set_LinePosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADEREXCEPTION_SET_LINEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADEREXCEPTION_SET_LINEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x1E3630B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADEREXCEPTION_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADEREXCEPTION_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::Newtonsoft::Json::JsonReaderException* (*)(::Newtonsoft::Json::JsonReader*, ::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E33D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Newtonsoft::Json::JsonReaderException* Create(::Newtonsoft::Json::JsonReader* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADEREXCEPTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonReaderException* (*)(::Newtonsoft::Json::JsonReader*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADEREXCEPTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::Newtonsoft::Json::JsonReaderException* (*)(::Newtonsoft::Json::JsonReader*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x1E363210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::Newtonsoft::Json::JsonReaderException* Create_2(::Newtonsoft::Json::JsonReader* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADEREXCEPTION_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonReaderException* (*)(::Newtonsoft::Json::JsonReader*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADEREXCEPTION_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_3 = ::Newtonsoft::Json::JsonReaderException* (*)(::Newtonsoft::Json::IJsonLineInfo*, ::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0x1E3632D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::Newtonsoft::Json::JsonReaderException* Create_3(::Newtonsoft::Json::IJsonLineInfo* a1, ::System::String* a2, ::System::String* a3, ::System::Exception* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADEREXCEPTION_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonReaderException* (*)(::Newtonsoft::Json::IJsonLineInfo*, ::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADEREXCEPTION_CREATE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonReaderException) == 0x98, "JsonReaderException size mismatch");
static_assert(offsetof(JsonReaderException, m_Path_k_u_BackingField) == 0x88, "JsonReaderException.m_Path_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonReaderException, m_LinePosition_k_u_BackingField) == 0x90, "JsonReaderException.m_LinePosition_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonReaderException, m_LineNumber_k_u_BackingField) == 0x94, "JsonReaderException.m_LineNumber_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
