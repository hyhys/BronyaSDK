#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonReader.h"

#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3C8620)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GETDESERIALIZEDJSONMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E3C8780)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E3C87B0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASINT32_OFFSET UNITYSDK_OFFSET(0x1E3C8870)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASSTRING_OFFSET UNITYSDK_OFFSET(0x1E3C8930)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASBYTES_OFFSET UNITYSDK_OFFSET(0x1E3C89F0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E3C8AB0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E3C8B90)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E3C8C60)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDATETIME_OFFSET UNITYSDK_OFFSET(0x1E3C8D20)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1E3C8DF0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x1E3C8ED0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_PATH_OFFSET UNITYSDK_OFFSET(0x1E3C8F60)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_TOKENTYPE_OFFSET UNITYSDK_OFFSET(0x1E3C8FF0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E3C9080)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E3C9110)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E3C91A0)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_NEWTONSOFT_JSON_IJSONLINEINFO_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x1E3C9230)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x1E3C9340)
#define NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x1E3C9470)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct TraceJsonReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9831u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sw = 0x70u;
    static constexpr ::std::size_t kField__textWriter = 0x78u;
    static constexpr ::std::size_t kField__innerReader = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3C8620u;
    static constexpr ::std::uintptr_t kRva_GetDeserializedJsonMessage = 0x1E3C8780u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E3C87B0u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_ReadAsInt32 = 0x1E3C8870u;
    static constexpr int kSlot_ReadAsInt32 = 11;
    static constexpr ::std::uintptr_t kRva_ReadAsString = 0x1E3C8930u;
    static constexpr int kSlot_ReadAsString = 12;
    static constexpr ::std::uintptr_t kRva_ReadAsBytes = 0x1E3C89F0u;
    static constexpr int kSlot_ReadAsBytes = 13;
    static constexpr ::std::uintptr_t kRva_ReadAsDecimal = 0x1E3C8AB0u;
    static constexpr int kSlot_ReadAsDecimal = 16;
    static constexpr ::std::uintptr_t kRva_ReadAsDouble = 0x1E3C8B90u;
    static constexpr int kSlot_ReadAsDouble = 14;
    static constexpr ::std::uintptr_t kRva_ReadAsBoolean = 0x1E3C8C60u;
    static constexpr int kSlot_ReadAsBoolean = 15;
    static constexpr ::std::uintptr_t kRva_ReadAsDateTime = 0x1E3C8D20u;
    static constexpr int kSlot_ReadAsDateTime = 17;
    static constexpr ::std::uintptr_t kRva_ReadAsDateTimeOffset = 0x1E3C8DF0u;
    static constexpr int kSlot_ReadAsDateTimeOffset = 18;
    static constexpr ::std::uintptr_t kRva_get_Depth = 0x1E3C8ED0u;
    static constexpr int kSlot_get_Depth = 8;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x1E3C8F60u;
    static constexpr int kSlot_get_Path = 9;
    static constexpr ::std::uintptr_t kRva_get_TokenType = 0x1E3C8FF0u;
    static constexpr int kSlot_get_TokenType = 5;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E3C9080u;
    static constexpr int kSlot_get_Value = 6;
    static constexpr ::std::uintptr_t kRva_get_ValueType = 0x1E3C9110u;
    static constexpr int kSlot_get_ValueType = 7;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E3C91A0u;
    static constexpr int kSlot_Close = 20;
    static constexpr ::std::uintptr_t kRva_Newtonsoft_Json_IJsonLineInfo_HasLineInfo = 0x1E3C9230u;
    static constexpr int kSlot_Newtonsoft_Json_IJsonLineInfo_HasLineInfo = 21;
    static constexpr ::std::uintptr_t kRva_Newtonsoft_Json_IJsonLineInfo_get_LineNumber = 0x1E3C9340u;
    static constexpr int kSlot_Newtonsoft_Json_IJsonLineInfo_get_LineNumber = 22;
    static constexpr ::std::uintptr_t kRva_Newtonsoft_Json_IJsonLineInfo_get_LinePosition = 0x1E3C9470u;
    static constexpr int kSlot_Newtonsoft_Json_IJsonLineInfo_get_LinePosition = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceJsonReader_TypeDefinitionIndex = 9831u;
#pragma pack(push, 1)
class TraceJsonReader : public ::Newtonsoft::Json::JsonReader {
public:
    ::System::IO::StringWriter* _sw; // 0x70
    ::Newtonsoft::Json::JsonTextWriter* _textWriter; // 0x78
    ::Newtonsoft::Json::JsonReader* _innerReader; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3C8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::JsonReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDeserializedJsonMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeserializedJsonMessage { static constexpr ::std::uintptr_t rva = 0x1E3C8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeserializedJsonMessage"; using Fn = Fn_GetDeserializedJsonMessage; };
    ::System::String* GetDeserializedJsonMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GETDESERIALIZEDJSONMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GETDESERIALIZEDJSONMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Read = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E3C87B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Boolean Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ReadAsInt32 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsInt32 { static constexpr ::std::uintptr_t rva = 0x1E3C8870u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ReadAsInt32"; using Fn = Fn_ReadAsInt32; };
    ::Il2CppObject* ReadAsInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsInt32() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ReadAsString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsString { static constexpr ::std::uintptr_t rva = 0x1E3C8930u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReadAsString"; using Fn = Fn_ReadAsString; };
    ::System::String* ReadAsString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadAsString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ReadAsBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsBytes { static constexpr ::std::uintptr_t rva = 0x1E3C89F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadAsBytes"; using Fn = Fn_ReadAsBytes; };
    ::Il2CppArray<::System::Byte>* ReadAsBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_ReadAsBytes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ReadAsDecimal = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDecimal { static constexpr ::std::uintptr_t rva = 0x1E3C8AB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReadAsDecimal"; using Fn = Fn_ReadAsDecimal; };
    ::Il2CppObject* ReadAsDecimal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDECIMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDECIMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDecimal() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ReadAsDouble = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDouble { static constexpr ::std::uintptr_t rva = 0x1E3C8B90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ReadAsDouble"; using Fn = Fn_ReadAsDouble; };
    ::Il2CppObject* ReadAsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDOUBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDouble() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ReadAsBoolean = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsBoolean { static constexpr ::std::uintptr_t rva = 0x1E3C8C60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ReadAsBoolean"; using Fn = Fn_ReadAsBoolean; };
    ::Il2CppObject* ReadAsBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASBOOLEAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsBoolean() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ReadAsDateTime = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDateTime { static constexpr ::std::uintptr_t rva = 0x1E3C8D20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ReadAsDateTime"; using Fn = Fn_ReadAsDateTime; };
    ::Il2CppObject* ReadAsDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDATETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDateTime() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ReadAsDateTimeOffset = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x1E3C8DF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ReadAsDateTimeOffset"; using Fn = Fn_ReadAsDateTimeOffset; };
    ::Il2CppObject* ReadAsDateTimeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDATETIMEOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_READASDATETIMEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDateTimeOffset() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_Depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Depth { static constexpr ::std::uintptr_t rva = 0x1E3C8ED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Depth"; using Fn = Fn_get_Depth; };
    ::System::Int32 get_Depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Depth() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x1E3C8F60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Path() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TokenType = ::Newtonsoft::Json::JsonToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_TokenType { static constexpr ::std::uintptr_t rva = 0x1E3C8FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TokenType"; using Fn = Fn_get_TokenType; };
    ::Newtonsoft::Json::JsonToken get_TokenType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_TOKENTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_TOKENTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::JsonToken CallVirtual_get_TokenType() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::JsonToken>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E3C9080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ValueType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueType { static constexpr ::std::uintptr_t rva = 0x1E3C9110u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ValueType"; using Fn = Fn_get_ValueType; };
    ::System::Type* get_ValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_VALUETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_GET_VALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ValueType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E3C91A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Newtonsoft_Json_IJsonLineInfo_HasLineInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Newtonsoft_Json_IJsonLineInfo_HasLineInfo { static constexpr ::std::uintptr_t rva = 0x1E3C9230u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Newtonsoft.Json.IJsonLineInfo.HasLineInfo"; using Fn = Fn_Newtonsoft_Json_IJsonLineInfo_HasLineInfo; };
    ::System::Boolean Newtonsoft_Json_IJsonLineInfo_HasLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_NEWTONSOFT_JSON_IJSONLINEINFO_HASLINEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_NEWTONSOFT_JSON_IJSONLINEINFO_HASLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Newtonsoft_Json_IJsonLineInfo_HasLineInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Newtonsoft_Json_IJsonLineInfo_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Newtonsoft_Json_IJsonLineInfo_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x1E3C9340u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Newtonsoft.Json.IJsonLineInfo.get_LineNumber"; using Fn = Fn_Newtonsoft_Json_IJsonLineInfo_get_LineNumber; };
    ::System::Int32 Newtonsoft_Json_IJsonLineInfo_get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Newtonsoft_Json_IJsonLineInfo_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_Newtonsoft_Json_IJsonLineInfo_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Newtonsoft_Json_IJsonLineInfo_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x1E3C9470u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Newtonsoft.Json.IJsonLineInfo.get_LinePosition"; using Fn = Fn_Newtonsoft_Json_IJsonLineInfo_get_LinePosition; };
    ::System::Int32 Newtonsoft_Json_IJsonLineInfo_get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_TRACEJSONREADER_NEWTONSOFT_JSON_IJSONLINEINFO_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Newtonsoft_Json_IJsonLineInfo_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceJsonReader) == 0x88, "TraceJsonReader size mismatch");
static_assert(offsetof(TraceJsonReader, _sw) == 0x70, "TraceJsonReader._sw offset mismatch");
static_assert(offsetof(TraceJsonReader, _textWriter) == 0x78, "TraceJsonReader._textWriter offset mismatch");
static_assert(offsetof(TraceJsonReader, _innerReader) == 0x80, "TraceJsonReader._innerReader offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
