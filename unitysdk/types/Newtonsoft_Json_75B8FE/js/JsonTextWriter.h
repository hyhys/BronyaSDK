#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonWriter.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define NEWTONSOFT_JSON_JSONTEXTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35D060)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_GET_BASE64ENCODER_OFFSET UNITYSDK_OFFSET(0x1E36E4E0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_SET_INDENTATION_OFFSET UNITYSDK_OFFSET(0x1E36E590)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_GET_QUOTECHAR_OFFSET UNITYSDK_OFFSET(0x1E36E600)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E36E6C0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E36E750)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITESTARTOBJECT_OFFSET UNITYSDK_OFFSET(0x1E36E980)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITESTARTARRAY_OFFSET UNITYSDK_OFFSET(0x1E36EA70)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITESTARTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E36EB30)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEEND_OFFSET UNITYSDK_OFFSET(0x1E36ED50)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E36EF50)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEPROPERTYNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E36F180)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_ONSTRINGESCAPEHANDLINGCHANGED_OFFSET UNITYSDK_OFFSET(0x1E36F4C0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_UPDATECHARESCAPEFLAGS_OFFSET UNITYSDK_OFFSET(0x1E36E630)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINDENT_OFFSET UNITYSDK_OFFSET(0x1E36F550)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUEDELIMITER_OFFSET UNITYSDK_OFFSET(0x1E36F790)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINDENTSPACE_OFFSET UNITYSDK_OFFSET(0x1E36F820)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E36F8B0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x1E36F950)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITENULL_OFFSET UNITYSDK_OFFSET(0x1E36FA60)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEUNDEFINED_OFFSET UNITYSDK_OFFSET(0x1E36FB50)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x1E36FC30)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E36FCE0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEESCAPEDSTRING_OFFSET UNITYSDK_OFFSET(0x1E36F0C0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_3 UNITYSDK_OFFSET(0x1E36FED0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_4 UNITYSDK_OFFSET(0x1E370060)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_5 UNITYSDK_OFFSET(0x1E3700A0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_6 UNITYSDK_OFFSET(0x1E3700E0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_7 UNITYSDK_OFFSET(0x1E3704A0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_8 UNITYSDK_OFFSET(0x1E3706E0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_9 UNITYSDK_OFFSET(0x1E370860)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_10 UNITYSDK_OFFSET(0x1E370AA0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_11 UNITYSDK_OFFSET(0x1E370C10)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_12 UNITYSDK_OFFSET(0x1E370D10)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_13 UNITYSDK_OFFSET(0x1E370D50)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_14 UNITYSDK_OFFSET(0x1E370D90)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_15 UNITYSDK_OFFSET(0x1E370E60)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_16 UNITYSDK_OFFSET(0x1E370EA0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_17 UNITYSDK_OFFSET(0x1E370EE0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_18 UNITYSDK_OFFSET(0x1E370FC0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_19 UNITYSDK_OFFSET(0x1E3713F0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_20 UNITYSDK_OFFSET(0x1E3716C0)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_21 UNITYSDK_OFFSET(0x1E371B50)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_22 UNITYSDK_OFFSET(0x1E371D40)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_23 UNITYSDK_OFFSET(0x1E371F40)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x1E372100)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_ENSUREWRITEBUFFER_OFFSET UNITYSDK_OFFSET(0x1E36FE80)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINTEGERVALUE_OFFSET UNITYSDK_OFFSET(0x1E36FF10)
#define NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINTEGERVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E370120)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonTextWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9748u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__base64Encoder = 0x60u;
    static constexpr ::std::size_t kField__writeBuffer = 0x68u;
    static constexpr ::std::size_t kField__charEscapeFlags = 0x70u;
    static constexpr ::std::size_t kField__writer = 0x78u;
    static constexpr ::std::size_t kField__arrayPool = 0x80u;
    static constexpr ::std::size_t kField__indentChars = 0x88u;
    static constexpr ::std::size_t kField__indentChar = 0x90u;
    static constexpr ::std::size_t kField__indentation = 0x94u;
    static constexpr ::std::size_t kField__quoteName = 0x98u;
    static constexpr ::std::size_t kField__quoteChar = 0x9Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35D060u;
    static constexpr ::std::uintptr_t kRva_get_Base64Encoder = 0x1E36E4E0u;
    static constexpr ::std::uintptr_t kRva_set_Indentation = 0x1E36E590u;
    static constexpr ::std::uintptr_t kRva_get_QuoteChar = 0x1E36E600u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E36E6C0u;
    static constexpr int kSlot_Flush = 6;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E36E750u;
    static constexpr int kSlot_Close = 7;
    static constexpr ::std::uintptr_t kRva_WriteStartObject = 0x1E36E980u;
    static constexpr int kSlot_WriteStartObject = 8;
    static constexpr ::std::uintptr_t kRva_WriteStartArray = 0x1E36EA70u;
    static constexpr int kSlot_WriteStartArray = 10;
    static constexpr ::std::uintptr_t kRva_WriteStartConstructor = 0x1E36EB30u;
    static constexpr int kSlot_WriteStartConstructor = 12;
    static constexpr ::std::uintptr_t kRva_WriteEnd = 0x1E36ED50u;
    static constexpr int kSlot_WriteEnd = 18;
    static constexpr ::std::uintptr_t kRva_WritePropertyName = 0x1E36EF50u;
    static constexpr int kSlot_WritePropertyName = 14;
    static constexpr ::std::uintptr_t kRva_WritePropertyName_2 = 0x1E36F180u;
    static constexpr int kSlot_WritePropertyName_2 = 15;
    static constexpr ::std::uintptr_t kRva_OnStringEscapeHandlingChanged = 0x1E36F4C0u;
    static constexpr int kSlot_OnStringEscapeHandlingChanged = 5;
    static constexpr ::std::uintptr_t kRva_UpdateCharEscapeFlags = 0x1E36E630u;
    static constexpr ::std::uintptr_t kRva_WriteIndent = 0x1E36F550u;
    static constexpr int kSlot_WriteIndent = 19;
    static constexpr ::std::uintptr_t kRva_WriteValueDelimiter = 0x1E36F790u;
    static constexpr int kSlot_WriteValueDelimiter = 20;
    static constexpr ::std::uintptr_t kRva_WriteIndentSpace = 0x1E36F820u;
    static constexpr int kSlot_WriteIndentSpace = 21;
    static constexpr ::std::uintptr_t kRva_WriteValueInternal = 0x1E36F8B0u;
    static constexpr ::std::uintptr_t kRva_WriteValue = 0x1E36F950u;
    static constexpr int kSlot_WriteValue = 63;
    static constexpr ::std::uintptr_t kRva_WriteNull = 0x1E36FA60u;
    static constexpr int kSlot_WriteNull = 22;
    static constexpr ::std::uintptr_t kRva_WriteUndefined = 0x1E36FB50u;
    static constexpr int kSlot_WriteUndefined = 23;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x1E36FC30u;
    static constexpr int kSlot_WriteRaw = 24;
    static constexpr ::std::uintptr_t kRva_WriteValue_2 = 0x1E36FCE0u;
    static constexpr int kSlot_WriteValue_2 = 26;
    static constexpr ::std::uintptr_t kRva_WriteEscapedString = 0x1E36F0C0u;
    static constexpr ::std::uintptr_t kRva_WriteValue_3 = 0x1E36FED0u;
    static constexpr int kSlot_WriteValue_3 = 27;
    static constexpr ::std::uintptr_t kRva_WriteValue_4 = 0x1E370060u;
    static constexpr int kSlot_WriteValue_4 = 28;
    static constexpr ::std::uintptr_t kRva_WriteValue_5 = 0x1E3700A0u;
    static constexpr int kSlot_WriteValue_5 = 29;
    static constexpr ::std::uintptr_t kRva_WriteValue_6 = 0x1E3700E0u;
    static constexpr int kSlot_WriteValue_6 = 30;
    static constexpr ::std::uintptr_t kRva_WriteValue_7 = 0x1E3704A0u;
    static constexpr int kSlot_WriteValue_7 = 31;
    static constexpr ::std::uintptr_t kRva_WriteValue_8 = 0x1E3706E0u;
    static constexpr int kSlot_WriteValue_8 = 48;
    static constexpr ::std::uintptr_t kRva_WriteValue_9 = 0x1E370860u;
    static constexpr int kSlot_WriteValue_9 = 32;
    static constexpr ::std::uintptr_t kRva_WriteValue_10 = 0x1E370AA0u;
    static constexpr int kSlot_WriteValue_10 = 49;
    static constexpr ::std::uintptr_t kRva_WriteValue_11 = 0x1E370C10u;
    static constexpr int kSlot_WriteValue_11 = 33;
    static constexpr ::std::uintptr_t kRva_WriteValue_12 = 0x1E370D10u;
    static constexpr int kSlot_WriteValue_12 = 34;
    static constexpr ::std::uintptr_t kRva_WriteValue_13 = 0x1E370D50u;
    static constexpr int kSlot_WriteValue_13 = 35;
    static constexpr ::std::uintptr_t kRva_WriteValue_14 = 0x1E370D90u;
    static constexpr int kSlot_WriteValue_14 = 36;
    static constexpr ::std::uintptr_t kRva_WriteValue_15 = 0x1E370E60u;
    static constexpr int kSlot_WriteValue_15 = 37;
    static constexpr ::std::uintptr_t kRva_WriteValue_16 = 0x1E370EA0u;
    static constexpr int kSlot_WriteValue_16 = 38;
    static constexpr ::std::uintptr_t kRva_WriteValue_17 = 0x1E370EE0u;
    static constexpr int kSlot_WriteValue_17 = 39;
    static constexpr ::std::uintptr_t kRva_WriteValue_18 = 0x1E370FC0u;
    static constexpr int kSlot_WriteValue_18 = 40;
    static constexpr ::std::uintptr_t kRva_WriteValue_19 = 0x1E3713F0u;
    static constexpr int kSlot_WriteValue_19 = 61;
    static constexpr ::std::uintptr_t kRva_WriteValue_20 = 0x1E3716C0u;
    static constexpr int kSlot_WriteValue_20 = 41;
    static constexpr ::std::uintptr_t kRva_WriteValue_21 = 0x1E371B50u;
    static constexpr int kSlot_WriteValue_21 = 42;
    static constexpr ::std::uintptr_t kRva_WriteValue_22 = 0x1E371D40u;
    static constexpr int kSlot_WriteValue_22 = 43;
    static constexpr ::std::uintptr_t kRva_WriteValue_23 = 0x1E371F40u;
    static constexpr int kSlot_WriteValue_23 = 62;
    static constexpr ::std::uintptr_t kRva_WriteComment = 0x1E372100u;
    static constexpr int kSlot_WriteComment = 64;
    static constexpr ::std::uintptr_t kRva_EnsureWriteBuffer = 0x1E36FE80u;
    static constexpr ::std::uintptr_t kRva_WriteIntegerValue = 0x1E36FF10u;
    static constexpr ::std::uintptr_t kRva_WriteIntegerValue_2 = 0x1E370120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonTextWriter_TypeDefinitionIndex = 9748u;
#pragma pack(push, 1)
class JsonTextWriter : public ::Newtonsoft::Json::JsonWriter {
public:
    ::Newtonsoft::Json::Utilities::Base64Encoder* _base64Encoder; // 0x60
    ::Il2CppArray<::System::Char>* _writeBuffer; // 0x68
    ::Il2CppArray<::System::Boolean>* _charEscapeFlags; // 0x70
    ::System::IO::TextWriter* _writer; // 0x78
    ::Il2CppObject* _arrayPool; // 0x80
    ::Il2CppArray<::System::Char>* _indentChars; // 0x88
    ::System::Char _indentChar; // 0x90
    ::std::uint8_t _pad_0x92[0x2];
    ::System::Int32 _indentation; // 0x94
    ::System::Boolean _quoteName; // 0x98
    ::std::uint8_t _pad_0x99[0x1];
    ::System::Char _quoteChar; // 0x9A
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Base64Encoder = ::Newtonsoft::Json::Utilities::Base64Encoder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Base64Encoder { static constexpr ::std::uintptr_t rva = 0x1E36E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Base64Encoder"; using Fn = Fn_get_Base64Encoder; };
    ::Newtonsoft::Json::Utilities::Base64Encoder* get_Base64Encoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_GET_BASE64ENCODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::Base64Encoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_GET_BASE64ENCODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Indentation = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Indentation { static constexpr ::std::uintptr_t rva = 0x1E36E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Indentation"; using Fn = Fn_set_Indentation; };
    ::System::Void set_Indentation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_SET_INDENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_SET_INDENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuoteChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuoteChar { static constexpr ::std::uintptr_t rva = 0x1E36E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuoteChar"; using Fn = Fn_get_QuoteChar; };
    ::System::Char get_QuoteChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_GET_QUOTECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_GET_QUOTECHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E36E6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E36E750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_WriteStartObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartObject { static constexpr ::std::uintptr_t rva = 0x1E36E980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteStartObject"; using Fn = Fn_WriteStartObject; };
    ::System::Void WriteStartObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITESTARTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITESTARTOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartObject() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_WriteStartArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartArray { static constexpr ::std::uintptr_t rva = 0x1E36EA70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "WriteStartArray"; using Fn = Fn_WriteStartArray; };
    ::System::Void WriteStartArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITESTARTARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITESTARTARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartArray() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_WriteStartConstructor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartConstructor { static constexpr ::std::uintptr_t rva = 0x1E36EB30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartConstructor"; using Fn = Fn_WriteStartConstructor; };
    ::System::Void WriteStartConstructor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITESTARTCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITESTARTCONSTRUCTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartConstructor(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_WriteEnd = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_WriteEnd { static constexpr ::std::uintptr_t rva = 0x1E36ED50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "WriteEnd"; using Fn = Fn_WriteEnd; };
    ::System::Void WriteEnd(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEnd(::Newtonsoft::Json::JsonToken a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_WritePropertyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WritePropertyName { static constexpr ::std::uintptr_t rva = 0x1E36EF50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WritePropertyName"; using Fn = Fn_WritePropertyName; };
    ::System::Void WritePropertyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEPROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEPROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WritePropertyName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_WritePropertyName_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WritePropertyName_2 { static constexpr ::std::uintptr_t rva = 0x1E36F180u; static constexpr int slot = 15; static constexpr ::std::string_view name = "WritePropertyName"; using Fn = Fn_WritePropertyName_2; };
    ::System::Void WritePropertyName_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEPROPERTYNAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEPROPERTYNAME_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WritePropertyName_2(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_OnStringEscapeHandlingChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStringEscapeHandlingChanged { static constexpr ::std::uintptr_t rva = 0x1E36F4C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStringEscapeHandlingChanged"; using Fn = Fn_OnStringEscapeHandlingChanged; };
    ::System::Void OnStringEscapeHandlingChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_ONSTRINGESCAPEHANDLINGCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_ONSTRINGESCAPEHANDLINGCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStringEscapeHandlingChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UpdateCharEscapeFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCharEscapeFlags { static constexpr ::std::uintptr_t rva = 0x1E36E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCharEscapeFlags"; using Fn = Fn_UpdateCharEscapeFlags; };
    ::System::Void UpdateCharEscapeFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_UPDATECHARESCAPEFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_UPDATECHARESCAPEFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteIndent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteIndent { static constexpr ::std::uintptr_t rva = 0x1E36F550u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteIndent"; using Fn = Fn_WriteIndent; };
    ::System::Void WriteIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINDENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteIndent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_WriteValueDelimiter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteValueDelimiter { static constexpr ::std::uintptr_t rva = 0x1E36F790u; static constexpr int slot = 20; static constexpr ::std::string_view name = "WriteValueDelimiter"; using Fn = Fn_WriteValueDelimiter; };
    ::System::Void WriteValueDelimiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUEDELIMITER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUEDELIMITER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValueDelimiter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_WriteIndentSpace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteIndentSpace { static constexpr ::std::uintptr_t rva = 0x1E36F820u; static constexpr int slot = 21; static constexpr ::std::string_view name = "WriteIndentSpace"; using Fn = Fn_WriteIndentSpace; };
    ::System::Void WriteIndentSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINDENTSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINDENTSPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteIndentSpace() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_WriteValueInternal = ::System::Void (*)(void*, ::System::String*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_WriteValueInternal { static constexpr ::std::uintptr_t rva = 0x1E36F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueInternal"; using Fn = Fn_WriteValueInternal; };
    ::System::Void WriteValueInternal(::System::String* a1, ::Newtonsoft::Json::JsonToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue { static constexpr ::std::uintptr_t rva = 0x1E36F950u; static constexpr int slot = 63; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue; };
    ::System::Void WriteValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_WriteNull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteNull { static constexpr ::std::uintptr_t rva = 0x1E36FA60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteNull"; using Fn = Fn_WriteNull; };
    ::System::Void WriteNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITENULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITENULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteNull() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_WriteUndefined = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteUndefined { static constexpr ::std::uintptr_t rva = 0x1E36FB50u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteUndefined"; using Fn = Fn_WriteUndefined; };
    ::System::Void WriteUndefined(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEUNDEFINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEUNDEFINED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteUndefined() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x1E36FC30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_WriteValue_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteValue_2 { static constexpr ::std::uintptr_t rva = 0x1E36FCE0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_2; };
    ::System::Void WriteValue_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_WriteEscapedString = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteEscapedString { static constexpr ::std::uintptr_t rva = 0x1E36F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEscapedString"; using Fn = Fn_WriteEscapedString; };
    ::System::Void WriteEscapedString(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEESCAPEDSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEESCAPEDSTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteValue_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteValue_3 { static constexpr ::std::uintptr_t rva = 0x1E36FED0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_3; };
    ::System::Void WriteValue_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_3(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_WriteValue_4 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteValue_4 { static constexpr ::std::uintptr_t rva = 0x1E370060u; static constexpr int slot = 28; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_4; };
    ::System::Void WriteValue_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_4(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_WriteValue_5 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteValue_5 { static constexpr ::std::uintptr_t rva = 0x1E3700A0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_5; };
    ::System::Void WriteValue_5(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_5(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_WriteValue_6 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteValue_6 { static constexpr ::std::uintptr_t rva = 0x1E3700E0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_6; };
    ::System::Void WriteValue_6(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_6(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_WriteValue_7 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_WriteValue_7 { static constexpr ::std::uintptr_t rva = 0x1E3704A0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_7; };
    ::System::Void WriteValue_7(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_7(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_WriteValue_8 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_8 { static constexpr ::std::uintptr_t rva = 0x1E3706E0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_8; };
    ::System::Void WriteValue_8(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_8(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_WriteValue_9 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_WriteValue_9 { static constexpr ::std::uintptr_t rva = 0x1E370860u; static constexpr int slot = 32; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_9; };
    ::System::Void WriteValue_9(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_9(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_WriteValue_10 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_10 { static constexpr ::std::uintptr_t rva = 0x1E370AA0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_10; };
    ::System::Void WriteValue_10(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_10(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_WriteValue_11 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteValue_11 { static constexpr ::std::uintptr_t rva = 0x1E370C10u; static constexpr int slot = 33; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_11; };
    ::System::Void WriteValue_11(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_11);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_11(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_WriteValue_12 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_WriteValue_12 { static constexpr ::std::uintptr_t rva = 0x1E370D10u; static constexpr int slot = 34; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_12; };
    ::System::Void WriteValue_12(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_12);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_12(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_WriteValue_13 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_WriteValue_13 { static constexpr ::std::uintptr_t rva = 0x1E370D50u; static constexpr int slot = 35; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_13; };
    ::System::Void WriteValue_13(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_13);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_13(::System::UInt16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteValue_14 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteValue_14 { static constexpr ::std::uintptr_t rva = 0x1E370D90u; static constexpr int slot = 36; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_14; };
    ::System::Void WriteValue_14(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_14);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_14(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_WriteValue_15 = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteValue_15 { static constexpr ::std::uintptr_t rva = 0x1E370E60u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_15; };
    ::System::Void WriteValue_15(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_15);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_15(::System::Byte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteValue_16 = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_WriteValue_16 { static constexpr ::std::uintptr_t rva = 0x1E370EA0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_16; };
    ::System::Void WriteValue_16(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_16);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_16(::System::SByte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_WriteValue_17 = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_WriteValue_17 { static constexpr ::std::uintptr_t rva = 0x1E370EE0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_17; };
    ::System::Void WriteValue_17(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_17 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_17);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_17(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_WriteValue_18 = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_WriteValue_18 { static constexpr ::std::uintptr_t rva = 0x1E370FC0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_18; };
    ::System::Void WriteValue_18(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_18 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_18);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_18(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_WriteValue_19 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_WriteValue_19 { static constexpr ::std::uintptr_t rva = 0x1E3713F0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_19; };
    ::System::Void WriteValue_19(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_19 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_19);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_19(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61, a1);
    }
    using Fn_WriteValue_20 = ::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_WriteValue_20 { static constexpr ::std::uintptr_t rva = 0x1E3716C0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_20; };
    ::System::Void WriteValue_20(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_20 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_20);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_20(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_WriteValue_21 = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_WriteValue_21 { static constexpr ::std::uintptr_t rva = 0x1E371B50u; static constexpr int slot = 42; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_21; };
    ::System::Void WriteValue_21(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_21 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_21);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_21(::System::Guid a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_WriteValue_22 = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_WriteValue_22 { static constexpr ::std::uintptr_t rva = 0x1E371D40u; static constexpr int slot = 43; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_22; };
    ::System::Void WriteValue_22(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_22 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_22);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_22(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_WriteValue_23 = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_WriteValue_23 { static constexpr ::std::uintptr_t rva = 0x1E371F40u; static constexpr int slot = 62; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_23; };
    ::System::Void WriteValue_23(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_23 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEVALUE_OFFSET_23);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_23(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_WriteComment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteComment { static constexpr ::std::uintptr_t rva = 0x1E372100u; static constexpr int slot = 64; static constexpr ::std::string_view name = "WriteComment"; using Fn = Fn_WriteComment; };
    ::System::Void WriteComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_EnsureWriteBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureWriteBuffer { static constexpr ::std::uintptr_t rva = 0x1E36FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureWriteBuffer"; using Fn = Fn_EnsureWriteBuffer; };
    ::System::Void EnsureWriteBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_ENSUREWRITEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_ENSUREWRITEBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteIntegerValue = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteIntegerValue { static constexpr ::std::uintptr_t rva = 0x1E36FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteIntegerValue"; using Fn = Fn_WriteIntegerValue; };
    ::System::Void WriteIntegerValue(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINTEGERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINTEGERVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteIntegerValue_2 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteIntegerValue_2 { static constexpr ::std::uintptr_t rva = 0x1E370120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteIntegerValue"; using Fn = Fn_WriteIntegerValue_2; };
    ::System::Void WriteIntegerValue_2(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINTEGERVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTWRITER_WRITEINTEGERVALUE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonTextWriter) == 0xA0, "JsonTextWriter size mismatch");
static_assert(offsetof(JsonTextWriter, _base64Encoder) == 0x60, "JsonTextWriter._base64Encoder offset mismatch");
static_assert(offsetof(JsonTextWriter, _writeBuffer) == 0x68, "JsonTextWriter._writeBuffer offset mismatch");
static_assert(offsetof(JsonTextWriter, _charEscapeFlags) == 0x70, "JsonTextWriter._charEscapeFlags offset mismatch");
static_assert(offsetof(JsonTextWriter, _writer) == 0x78, "JsonTextWriter._writer offset mismatch");
static_assert(offsetof(JsonTextWriter, _arrayPool) == 0x80, "JsonTextWriter._arrayPool offset mismatch");
static_assert(offsetof(JsonTextWriter, _indentChars) == 0x88, "JsonTextWriter._indentChars offset mismatch");
static_assert(offsetof(JsonTextWriter, _indentChar) == 0x90, "JsonTextWriter._indentChar offset mismatch");
static_assert(offsetof(JsonTextWriter, _indentation) == 0x94, "JsonTextWriter._indentation offset mismatch");
static_assert(offsetof(JsonTextWriter, _quoteName) == 0x98, "JsonTextWriter._quoteName offset mismatch");
static_assert(offsetof(JsonTextWriter, _quoteChar) == 0x9A, "JsonTextWriter._quoteChar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
