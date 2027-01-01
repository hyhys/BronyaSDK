#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonReader.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/st/StringBuffer.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/st/StringReference.h"

#define NEWTONSOFT_JSON_JSONTEXTREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35D5E0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_SET_ARRAYPOOL_OFFSET UNITYSDK_OFFSET(0x1E367780)
#define NEWTONSOFT_JSON_JSONTEXTREADER_ENSUREBUFFERNOTEMPTY_OFFSET UNITYSDK_OFFSET(0x1E3677D0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_ONNEWLINE_OFFSET UNITYSDK_OFFSET(0x1E367820)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSESTRING_OFFSET UNITYSDK_OFFSET(0x1E367830)
#define NEWTONSOFT_JSON_JSONTEXTREADER_BLOCKCOPYCHARS_OFFSET UNITYSDK_OFFSET(0x1E3682E0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_SHIFTBUFFERIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1E367B50)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READDATA_OFFSET UNITYSDK_OFFSET(0x1E368300)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READDATA_OFFSET_2 UNITYSDK_OFFSET(0x1E368310)
#define NEWTONSOFT_JSON_JSONTEXTREADER_ENSURECHARS_OFFSET UNITYSDK_OFFSET(0x1E3685C0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READCHARS_OFFSET UNITYSDK_OFFSET(0x1E368630)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E368690)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READASINT32_OFFSET UNITYSDK_OFFSET(0x1E369940)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READASDATETIME_OFFSET UNITYSDK_OFFSET(0x1E36A0A0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READASSTRING_OFFSET UNITYSDK_OFFSET(0x1E36A9B0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READASBYTES_OFFSET UNITYSDK_OFFSET(0x1E36A9E0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x1E36A160)
#define NEWTONSOFT_JSON_JSONTEXTREADER_CREATEUNEXPECTEDCHARACTEREXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E36B2C0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READASBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E36CA40)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PROCESSVALUECOMMA_OFFSET UNITYSDK_OFFSET(0x1E36B1B0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READNUMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1E369A00)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READASDATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1E36D0B0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READASDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E36D180)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READASDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E36D250)
#define NEWTONSOFT_JSON_JSONTEXTREADER_HANDLENULL_OFFSET UNITYSDK_OFFSET(0x1E36B010)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READFINISHED_OFFSET UNITYSDK_OFFSET(0x1E36B410)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READNULLCHAR_OFFSET UNITYSDK_OFFSET(0x1E36AFC0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_ENSUREBUFFER_OFFSET UNITYSDK_OFFSET(0x1E3688F0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READSTRINGINTOBUFFER_OFFSET UNITYSDK_OFFSET(0x1E367C20)
#define NEWTONSOFT_JSON_JSONTEXTREADER_WRITECHARTOBUFFER_OFFSET UNITYSDK_OFFSET(0x1E36D4A0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSEUNICODE_OFFSET UNITYSDK_OFFSET(0x1E36D3B0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_READNUMBERINTOBUFFER_OFFSET UNITYSDK_OFFSET(0x1E36D4F0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_CLEARRECENTSTRING_OFFSET UNITYSDK_OFFSET(0x1E36D730)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSEPOSTVALUE_OFFSET UNITYSDK_OFFSET(0x1E3690B0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E368F40)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E36D750)
#define NEWTONSOFT_JSON_JSONTEXTREADER_VALIDIDENTIFIERCHAR_OFFSET UNITYSDK_OFFSET(0x1E36D9B0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSEUNQUOTEDPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E36D9E0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSEVALUE_OFFSET UNITYSDK_OFFSET(0x1E368970)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PROCESSLINEFEED_OFFSET UNITYSDK_OFFSET(0x1E36B3F0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PROCESSCARRIAGERETURN_OFFSET UNITYSDK_OFFSET(0x1E36B340)
#define NEWTONSOFT_JSON_JSONTEXTREADER_EATWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E3693B0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSECONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E36DD30)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBER_OFFSET UNITYSDK_OFFSET(0x1E36B710)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSECOMMENT_OFFSET UNITYSDK_OFFSET(0x1E369550)
#define NEWTONSOFT_JSON_JSONTEXTREADER_ENDCOMMENT_OFFSET UNITYSDK_OFFSET(0x1E36E0E0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_MATCHVALUE_OFFSET UNITYSDK_OFFSET(0x1E36E110)
#define NEWTONSOFT_JSON_JSONTEXTREADER_MATCHVALUEWITHTRAILINGSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E36C620)
#define NEWTONSOFT_JSON_JSONTEXTREADER_ISSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E36E270)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSETRUE_OFFSET UNITYSDK_OFFSET(0x1E36DB70)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSENULL_OFFSET UNITYSDK_OFFSET(0x1E36D310)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSEUNDEFINED_OFFSET UNITYSDK_OFFSET(0x1E36E020)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSEFALSE_OFFSET UNITYSDK_OFFSET(0x1E36DC50)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBERNEGATIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x1E36B570)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBERPOSITIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x1E36C700)
#define NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBERNAN_OFFSET UNITYSDK_OFFSET(0x1E36C8A0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E36E390)
#define NEWTONSOFT_JSON_JSONTEXTREADER_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x1E36E490)
#define NEWTONSOFT_JSON_JSONTEXTREADER_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x1E36E4A0)
#define NEWTONSOFT_JSON_JSONTEXTREADER_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x1E36E4D0)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonTextReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9745u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stringBuffer = 0x70u;
    static constexpr ::std::size_t kField_NameTable = 0x80u;
    static constexpr ::std::size_t kField__stringReference = 0x88u;
    static constexpr ::std::size_t kField__chars = 0x98u;
    static constexpr ::std::size_t kField__arrayPool = 0xA0u;
    static constexpr ::std::size_t kField__reader = 0xA8u;
    static constexpr ::std::size_t kField__lineNumber = 0xB0u;
    static constexpr ::std::size_t kField__isEndOfFile = 0xB4u;
    static constexpr ::std::size_t kField__charsUsed = 0xB8u;
    static constexpr ::std::size_t kField__lineStartPos = 0xBCu;
    static constexpr ::std::size_t kField__charPos = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35D5E0u;
    static constexpr ::std::uintptr_t kRva_set_ArrayPool = 0x1E367780u;
    static constexpr ::std::uintptr_t kRva_EnsureBufferNotEmpty = 0x1E3677D0u;
    static constexpr ::std::uintptr_t kRva_OnNewLine = 0x1E367820u;
    static constexpr ::std::uintptr_t kRva_ParseString = 0x1E367830u;
    static constexpr ::std::uintptr_t kRva_BlockCopyChars = 0x1E3682E0u;
    static constexpr ::std::uintptr_t kRva_ShiftBufferIfNeeded = 0x1E367B50u;
    static constexpr ::std::uintptr_t kRva_ReadData = 0x1E368300u;
    static constexpr ::std::uintptr_t kRva_ReadData_2 = 0x1E368310u;
    static constexpr ::std::uintptr_t kRva_EnsureChars = 0x1E3685C0u;
    static constexpr ::std::uintptr_t kRva_ReadChars = 0x1E368630u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E368690u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_ReadAsInt32 = 0x1E369940u;
    static constexpr int kSlot_ReadAsInt32 = 11;
    static constexpr ::std::uintptr_t kRva_ReadAsDateTime = 0x1E36A0A0u;
    static constexpr int kSlot_ReadAsDateTime = 17;
    static constexpr ::std::uintptr_t kRva_ReadAsString = 0x1E36A9B0u;
    static constexpr int kSlot_ReadAsString = 12;
    static constexpr ::std::uintptr_t kRva_ReadAsBytes = 0x1E36A9E0u;
    static constexpr int kSlot_ReadAsBytes = 13;
    static constexpr ::std::uintptr_t kRva_ReadStringValue = 0x1E36A160u;
    static constexpr ::std::uintptr_t kRva_CreateUnexpectedCharacterException = 0x1E36B2C0u;
    static constexpr ::std::uintptr_t kRva_ReadAsBoolean = 0x1E36CA40u;
    static constexpr int kSlot_ReadAsBoolean = 15;
    static constexpr ::std::uintptr_t kRva_ProcessValueComma = 0x1E36B1B0u;
    static constexpr ::std::uintptr_t kRva_ReadNumberValue = 0x1E369A00u;
    static constexpr ::std::uintptr_t kRva_ReadAsDateTimeOffset = 0x1E36D0B0u;
    static constexpr int kSlot_ReadAsDateTimeOffset = 18;
    static constexpr ::std::uintptr_t kRva_ReadAsDecimal = 0x1E36D180u;
    static constexpr int kSlot_ReadAsDecimal = 16;
    static constexpr ::std::uintptr_t kRva_ReadAsDouble = 0x1E36D250u;
    static constexpr int kSlot_ReadAsDouble = 14;
    static constexpr ::std::uintptr_t kRva_HandleNull = 0x1E36B010u;
    static constexpr ::std::uintptr_t kRva_ReadFinished = 0x1E36B410u;
    static constexpr ::std::uintptr_t kRva_ReadNullChar = 0x1E36AFC0u;
    static constexpr ::std::uintptr_t kRva_EnsureBuffer = 0x1E3688F0u;
    static constexpr ::std::uintptr_t kRva_ReadStringIntoBuffer = 0x1E367C20u;
    static constexpr ::std::uintptr_t kRva_WriteCharToBuffer = 0x1E36D4A0u;
    static constexpr ::std::uintptr_t kRva_ParseUnicode = 0x1E36D3B0u;
    static constexpr ::std::uintptr_t kRva_ReadNumberIntoBuffer = 0x1E36D4F0u;
    static constexpr ::std::uintptr_t kRva_ClearRecentString = 0x1E36D730u;
    static constexpr ::std::uintptr_t kRva_ParsePostValue = 0x1E3690B0u;
    static constexpr ::std::uintptr_t kRva_ParseObject = 0x1E368F40u;
    static constexpr ::std::uintptr_t kRva_ParseProperty = 0x1E36D750u;
    static constexpr ::std::uintptr_t kRva_ValidIdentifierChar = 0x1E36D9B0u;
    static constexpr ::std::uintptr_t kRva_ParseUnquotedProperty = 0x1E36D9E0u;
    static constexpr ::std::uintptr_t kRva_ParseValue = 0x1E368970u;
    static constexpr ::std::uintptr_t kRva_ProcessLineFeed = 0x1E36B3F0u;
    static constexpr ::std::uintptr_t kRva_ProcessCarriageReturn = 0x1E36B340u;
    static constexpr ::std::uintptr_t kRva_EatWhitespace = 0x1E3693B0u;
    static constexpr ::std::uintptr_t kRva_ParseConstructor = 0x1E36DD30u;
    static constexpr ::std::uintptr_t kRva_ParseNumber = 0x1E36B710u;
    static constexpr ::std::uintptr_t kRva_ParseComment = 0x1E369550u;
    static constexpr ::std::uintptr_t kRva_EndComment = 0x1E36E0E0u;
    static constexpr ::std::uintptr_t kRva_MatchValue = 0x1E36E110u;
    static constexpr ::std::uintptr_t kRva_MatchValueWithTrailingSeparator = 0x1E36C620u;
    static constexpr ::std::uintptr_t kRva_IsSeparator = 0x1E36E270u;
    static constexpr ::std::uintptr_t kRva_ParseTrue = 0x1E36DB70u;
    static constexpr ::std::uintptr_t kRva_ParseNull = 0x1E36D310u;
    static constexpr ::std::uintptr_t kRva_ParseUndefined = 0x1E36E020u;
    static constexpr ::std::uintptr_t kRva_ParseFalse = 0x1E36DC50u;
    static constexpr ::std::uintptr_t kRva_ParseNumberNegativeInfinity = 0x1E36B570u;
    static constexpr ::std::uintptr_t kRva_ParseNumberPositiveInfinity = 0x1E36C700u;
    static constexpr ::std::uintptr_t kRva_ParseNumberNaN = 0x1E36C8A0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E36E390u;
    static constexpr int kSlot_Close = 20;
    static constexpr ::std::uintptr_t kRva_HasLineInfo = 0x1E36E490u;
    static constexpr int kSlot_HasLineInfo = 21;
    static constexpr ::std::uintptr_t kRva_get_LineNumber = 0x1E36E4A0u;
    static constexpr int kSlot_get_LineNumber = 22;
    static constexpr ::std::uintptr_t kRva_get_LinePosition = 0x1E36E4D0u;
    static constexpr int kSlot_get_LinePosition = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonTextReader_TypeDefinitionIndex = 9745u;
#pragma pack(push, 1)
class JsonTextReader : public ::Newtonsoft::Json::JsonReader {
public:
    ::Newtonsoft::Json::Utilities::StringBuffer _stringBuffer; // 0x70
    ::Newtonsoft::Json::Utilities::PropertyNameTable* NameTable; // 0x80
    ::Newtonsoft::Json::Utilities::StringReference _stringReference; // 0x88
    ::Il2CppArray<::System::Char>* _chars; // 0x98
    ::Il2CppObject* _arrayPool; // 0xA0
    ::System::IO::TextReader* _reader; // 0xA8
    ::System::Int32 _lineNumber; // 0xB0
    ::System::Boolean _isEndOfFile; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::System::Int32 _charsUsed; // 0xB8
    ::System::Int32 _lineStartPos; // 0xBC
    ::System::Int32 _charPos; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::TextReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ArrayPool = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ArrayPool { static constexpr ::std::uintptr_t rva = 0x1E367780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArrayPool"; using Fn = Fn_set_ArrayPool; };
    ::System::Void set_ArrayPool(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_SET_ARRAYPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_SET_ARRAYPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureBufferNotEmpty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureBufferNotEmpty { static constexpr ::std::uintptr_t rva = 0x1E3677D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureBufferNotEmpty"; using Fn = Fn_EnsureBufferNotEmpty; };
    ::System::Void EnsureBufferNotEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_ENSUREBUFFERNOTEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_ENSUREBUFFERNOTEMPTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNewLine = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnNewLine { static constexpr ::std::uintptr_t rva = 0x1E367820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNewLine"; using Fn = Fn_OnNewLine; };
    ::System::Void OnNewLine(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_ONNEWLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_ONNEWLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseString = ::System::Void (*)(void*, ::System::Char, ::Newtonsoft::Json::ReadType, const ::MethodInfo*);
    struct Hook_ParseString { static constexpr ::std::uintptr_t rva = 0x1E367830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseString"; using Fn = Fn_ParseString; };
    ::System::Void ParseString(::System::Char a1, ::Newtonsoft::Json::ReadType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::Newtonsoft::Json::ReadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSESTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BlockCopyChars = ::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlockCopyChars { static constexpr ::std::uintptr_t rva = 0x1E3682E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockCopyChars"; using Fn = Fn_BlockCopyChars; };
    static ::System::Void BlockCopyChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Char>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_BLOCKCOPYCHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_BLOCKCOPYCHARS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShiftBufferIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShiftBufferIfNeeded { static constexpr ::std::uintptr_t rva = 0x1E367B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShiftBufferIfNeeded"; using Fn = Fn_ShiftBufferIfNeeded; };
    ::System::Void ShiftBufferIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_SHIFTBUFFERIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_SHIFTBUFFERIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadData = ::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadData { static constexpr ::std::uintptr_t rva = 0x1E368300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData; };
    ::System::Int32 ReadData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadData_2 = ::System::Int32 (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadData_2 { static constexpr ::std::uintptr_t rva = 0x1E368310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData_2; };
    ::System::Int32 ReadData_2(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READDATA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READDATA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnsureChars = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnsureChars { static constexpr ::std::uintptr_t rva = 0x1E3685C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureChars"; using Fn = Fn_EnsureChars; };
    ::System::Boolean EnsureChars(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_ENSURECHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_ENSURECHARS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadChars = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadChars { static constexpr ::std::uintptr_t rva = 0x1E368630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadChars"; using Fn = Fn_ReadChars; };
    ::System::Boolean ReadChars(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READCHARS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Read = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E368690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Boolean Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ReadAsInt32 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsInt32 { static constexpr ::std::uintptr_t rva = 0x1E369940u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ReadAsInt32"; using Fn = Fn_ReadAsInt32; };
    ::Il2CppObject* ReadAsInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READASINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READASINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsInt32() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ReadAsDateTime = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDateTime { static constexpr ::std::uintptr_t rva = 0x1E36A0A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ReadAsDateTime"; using Fn = Fn_ReadAsDateTime; };
    ::Il2CppObject* ReadAsDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READASDATETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READASDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDateTime() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ReadAsString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsString { static constexpr ::std::uintptr_t rva = 0x1E36A9B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReadAsString"; using Fn = Fn_ReadAsString; };
    ::System::String* ReadAsString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READASSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadAsString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ReadAsBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsBytes { static constexpr ::std::uintptr_t rva = 0x1E36A9E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadAsBytes"; using Fn = Fn_ReadAsBytes; };
    ::Il2CppArray<::System::Byte>* ReadAsBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READASBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READASBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_ReadAsBytes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ReadStringValue = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*);
    struct Hook_ReadStringValue { static constexpr ::std::uintptr_t rva = 0x1E36A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadStringValue"; using Fn = Fn_ReadStringValue; };
    ::Il2CppObject* ReadStringValue(::Newtonsoft::Json::ReadType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READSTRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READSTRINGVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateUnexpectedCharacterException = ::Newtonsoft::Json::JsonReaderException* (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_CreateUnexpectedCharacterException { static constexpr ::std::uintptr_t rva = 0x1E36B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUnexpectedCharacterException"; using Fn = Fn_CreateUnexpectedCharacterException; };
    ::Newtonsoft::Json::JsonReaderException* CreateUnexpectedCharacterException(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_CREATEUNEXPECTEDCHARACTEREXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonReaderException* (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_CREATEUNEXPECTEDCHARACTEREXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAsBoolean = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsBoolean { static constexpr ::std::uintptr_t rva = 0x1E36CA40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ReadAsBoolean"; using Fn = Fn_ReadAsBoolean; };
    ::Il2CppObject* ReadAsBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READASBOOLEAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READASBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsBoolean() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ProcessValueComma = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessValueComma { static constexpr ::std::uintptr_t rva = 0x1E36B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessValueComma"; using Fn = Fn_ProcessValueComma; };
    ::System::Void ProcessValueComma(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PROCESSVALUECOMMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PROCESSVALUECOMMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadNumberValue = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*);
    struct Hook_ReadNumberValue { static constexpr ::std::uintptr_t rva = 0x1E369A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadNumberValue"; using Fn = Fn_ReadNumberValue; };
    ::Il2CppObject* ReadNumberValue(::Newtonsoft::Json::ReadType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READNUMBERVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READNUMBERVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAsDateTimeOffset = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x1E36D0B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ReadAsDateTimeOffset"; using Fn = Fn_ReadAsDateTimeOffset; };
    ::Il2CppObject* ReadAsDateTimeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READASDATETIMEOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READASDATETIMEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDateTimeOffset() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ReadAsDecimal = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDecimal { static constexpr ::std::uintptr_t rva = 0x1E36D180u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReadAsDecimal"; using Fn = Fn_ReadAsDecimal; };
    ::Il2CppObject* ReadAsDecimal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READASDECIMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READASDECIMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDecimal() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ReadAsDouble = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDouble { static constexpr ::std::uintptr_t rva = 0x1E36D250u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ReadAsDouble"; using Fn = Fn_ReadAsDouble; };
    ::Il2CppObject* ReadAsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READASDOUBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READASDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDouble() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_HandleNull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleNull { static constexpr ::std::uintptr_t rva = 0x1E36B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleNull"; using Fn = Fn_HandleNull; };
    ::System::Void HandleNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_HANDLENULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_HANDLENULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadFinished { static constexpr ::std::uintptr_t rva = 0x1E36B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFinished"; using Fn = Fn_ReadFinished; };
    ::System::Void ReadFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadNullChar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadNullChar { static constexpr ::std::uintptr_t rva = 0x1E36AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadNullChar"; using Fn = Fn_ReadNullChar; };
    ::System::Boolean ReadNullChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READNULLCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READNULLCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureBuffer { static constexpr ::std::uintptr_t rva = 0x1E3688F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureBuffer"; using Fn = Fn_EnsureBuffer; };
    ::System::Void EnsureBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_ENSUREBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_ENSUREBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadStringIntoBuffer = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_ReadStringIntoBuffer { static constexpr ::std::uintptr_t rva = 0x1E367C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadStringIntoBuffer"; using Fn = Fn_ReadStringIntoBuffer; };
    ::System::Void ReadStringIntoBuffer(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READSTRINGINTOBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READSTRINGINTOBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteCharToBuffer = ::System::Void (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteCharToBuffer { static constexpr ::std::uintptr_t rva = 0x1E36D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCharToBuffer"; using Fn = Fn_WriteCharToBuffer; };
    ::System::Void WriteCharToBuffer(::System::Char a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_WRITECHARTOBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_WRITECHARTOBUFFER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseUnicode = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_ParseUnicode { static constexpr ::std::uintptr_t rva = 0x1E36D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUnicode"; using Fn = Fn_ParseUnicode; };
    ::System::Char ParseUnicode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSEUNICODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSEUNICODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadNumberIntoBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadNumberIntoBuffer { static constexpr ::std::uintptr_t rva = 0x1E36D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadNumberIntoBuffer"; using Fn = Fn_ReadNumberIntoBuffer; };
    ::System::Void ReadNumberIntoBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_READNUMBERINTOBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_READNUMBERINTOBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearRecentString = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRecentString { static constexpr ::std::uintptr_t rva = 0x1E36D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRecentString"; using Fn = Fn_ClearRecentString; };
    ::System::Void ClearRecentString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_CLEARRECENTSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_CLEARRECENTSTRING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParsePostValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParsePostValue { static constexpr ::std::uintptr_t rva = 0x1E3690B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParsePostValue"; using Fn = Fn_ParsePostValue; };
    ::System::Boolean ParsePostValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSEPOSTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSEPOSTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseObject { static constexpr ::std::uintptr_t rva = 0x1E368F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseObject"; using Fn = Fn_ParseObject; };
    ::System::Boolean ParseObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseProperty { static constexpr ::std::uintptr_t rva = 0x1E36D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseProperty"; using Fn = Fn_ParseProperty; };
    ::System::Boolean ParseProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSEPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidIdentifierChar = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_ValidIdentifierChar { static constexpr ::std::uintptr_t rva = 0x1E36D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidIdentifierChar"; using Fn = Fn_ValidIdentifierChar; };
    ::System::Boolean ValidIdentifierChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_VALIDIDENTIFIERCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_VALIDIDENTIFIERCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseUnquotedProperty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseUnquotedProperty { static constexpr ::std::uintptr_t rva = 0x1E36D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUnquotedProperty"; using Fn = Fn_ParseUnquotedProperty; };
    ::System::Void ParseUnquotedProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSEUNQUOTEDPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSEUNQUOTEDPROPERTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ParseValue { static constexpr ::std::uintptr_t rva = 0x1E368970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseValue"; using Fn = Fn_ParseValue; };
    ::System::Boolean ParseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessLineFeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessLineFeed { static constexpr ::std::uintptr_t rva = 0x1E36B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessLineFeed"; using Fn = Fn_ProcessLineFeed; };
    ::System::Void ProcessLineFeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PROCESSLINEFEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PROCESSLINEFEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessCarriageReturn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ProcessCarriageReturn { static constexpr ::std::uintptr_t rva = 0x1E36B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessCarriageReturn"; using Fn = Fn_ProcessCarriageReturn; };
    ::System::Void ProcessCarriageReturn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PROCESSCARRIAGERETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PROCESSCARRIAGERETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EatWhitespace = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EatWhitespace { static constexpr ::std::uintptr_t rva = 0x1E3693B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EatWhitespace"; using Fn = Fn_EatWhitespace; };
    ::System::Boolean EatWhitespace(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_EATWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_EATWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseConstructor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseConstructor { static constexpr ::std::uintptr_t rva = 0x1E36DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseConstructor"; using Fn = Fn_ParseConstructor; };
    ::System::Void ParseConstructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSECONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSECONSTRUCTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseNumber = ::System::Void (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*);
    struct Hook_ParseNumber { static constexpr ::std::uintptr_t rva = 0x1E36B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumber"; using Fn = Fn_ParseNumber; };
    ::System::Void ParseNumber(::Newtonsoft::Json::ReadType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseComment = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseComment { static constexpr ::std::uintptr_t rva = 0x1E369550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseComment"; using Fn = Fn_ParseComment; };
    ::System::Void ParseComment(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndComment = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EndComment { static constexpr ::std::uintptr_t rva = 0x1E36E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndComment"; using Fn = Fn_EndComment; };
    ::System::Void EndComment(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_ENDCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_ENDCOMMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MatchValue = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchValue { static constexpr ::std::uintptr_t rva = 0x1E36E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchValue"; using Fn = Fn_MatchValue; };
    ::System::Boolean MatchValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_MATCHVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_MATCHVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MatchValueWithTrailingSeparator = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchValueWithTrailingSeparator { static constexpr ::std::uintptr_t rva = 0x1E36C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchValueWithTrailingSeparator"; using Fn = Fn_MatchValueWithTrailingSeparator; };
    ::System::Boolean MatchValueWithTrailingSeparator(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_MATCHVALUEWITHTRAILINGSEPARATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_MATCHVALUEWITHTRAILINGSEPARATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSeparator = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsSeparator { static constexpr ::std::uintptr_t rva = 0x1E36E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSeparator"; using Fn = Fn_IsSeparator; };
    ::System::Boolean IsSeparator(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_ISSEPARATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_ISSEPARATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseTrue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseTrue { static constexpr ::std::uintptr_t rva = 0x1E36DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTrue"; using Fn = Fn_ParseTrue; };
    ::System::Void ParseTrue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSETRUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSETRUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseNull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseNull { static constexpr ::std::uintptr_t rva = 0x1E36D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNull"; using Fn = Fn_ParseNull; };
    ::System::Void ParseNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSENULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSENULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseUndefined = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseUndefined { static constexpr ::std::uintptr_t rva = 0x1E36E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUndefined"; using Fn = Fn_ParseUndefined; };
    ::System::Void ParseUndefined(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSEUNDEFINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSEUNDEFINED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseFalse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseFalse { static constexpr ::std::uintptr_t rva = 0x1E36DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFalse"; using Fn = Fn_ParseFalse; };
    ::System::Void ParseFalse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSEFALSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSEFALSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseNumberNegativeInfinity = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*);
    struct Hook_ParseNumberNegativeInfinity { static constexpr ::std::uintptr_t rva = 0x1E36B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumberNegativeInfinity"; using Fn = Fn_ParseNumberNegativeInfinity; };
    ::Il2CppObject* ParseNumberNegativeInfinity(::Newtonsoft::Json::ReadType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBERNEGATIVEINFINITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBERNEGATIVEINFINITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseNumberPositiveInfinity = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*);
    struct Hook_ParseNumberPositiveInfinity { static constexpr ::std::uintptr_t rva = 0x1E36C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumberPositiveInfinity"; using Fn = Fn_ParseNumberPositiveInfinity; };
    ::Il2CppObject* ParseNumberPositiveInfinity(::Newtonsoft::Json::ReadType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBERPOSITIVEINFINITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBERPOSITIVEINFINITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseNumberNaN = ::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*);
    struct Hook_ParseNumberNaN { static constexpr ::std::uintptr_t rva = 0x1E36C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumberNaN"; using Fn = Fn_ParseNumberNaN; };
    ::Il2CppObject* ParseNumberNaN(::Newtonsoft::Json::ReadType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBERNAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Newtonsoft::Json::ReadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_PARSENUMBERNAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E36E390u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_HasLineInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLineInfo { static constexpr ::std::uintptr_t rva = 0x1E36E490u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HasLineInfo"; using Fn = Fn_HasLineInfo; };
    ::System::Boolean HasLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_HASLINEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_HASLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasLineInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x1E36E4A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_LineNumber"; using Fn = Fn_get_LineNumber; };
    ::System::Int32 get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x1E36E4D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_LinePosition"; using Fn = Fn_get_LinePosition; };
    ::System::Int32 get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONTEXTREADER_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONTEXTREADER_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonTextReader) == 0xC8, "JsonTextReader size mismatch");
static_assert(offsetof(JsonTextReader, _stringBuffer) == 0x70, "JsonTextReader._stringBuffer offset mismatch");
static_assert(offsetof(JsonTextReader, NameTable) == 0x80, "JsonTextReader.NameTable offset mismatch");
static_assert(offsetof(JsonTextReader, _stringReference) == 0x88, "JsonTextReader._stringReference offset mismatch");
static_assert(offsetof(JsonTextReader, _chars) == 0x98, "JsonTextReader._chars offset mismatch");
static_assert(offsetof(JsonTextReader, _arrayPool) == 0xA0, "JsonTextReader._arrayPool offset mismatch");
static_assert(offsetof(JsonTextReader, _reader) == 0xA8, "JsonTextReader._reader offset mismatch");
static_assert(offsetof(JsonTextReader, _lineNumber) == 0xB0, "JsonTextReader._lineNumber offset mismatch");
static_assert(offsetof(JsonTextReader, _isEndOfFile) == 0xB4, "JsonTextReader._isEndOfFile offset mismatch");
static_assert(offsetof(JsonTextReader, _charsUsed) == 0xB8, "JsonTextReader._charsUsed offset mismatch");
static_assert(offsetof(JsonTextReader, _lineStartPos) == 0xBC, "JsonTextReader._lineStartPos offset mismatch");
static_assert(offsetof(JsonTextReader, _charPos) == 0xC0, "JsonTextReader._charPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
