#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/da/DateParseHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/da/DateTimeZoneHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/fl/FloatParseHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonPosition.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonReader__State.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonToken.h"

#define NEWTONSOFT_JSON_JSONREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35EA60)
#define NEWTONSOFT_JSON_JSONREADER_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x1E35E560)
#define NEWTONSOFT_JSON_JSONREADER_GET_CLOSEINPUT_OFFSET UNITYSDK_OFFSET(0x1E35E570)
#define NEWTONSOFT_JSON_JSONREADER_SET_CLOSEINPUT_OFFSET UNITYSDK_OFFSET(0x1E35E580)
#define NEWTONSOFT_JSON_JSONREADER_GET_SUPPORTMULTIPLECONTENT_OFFSET UNITYSDK_OFFSET(0x1E35E590)
#define NEWTONSOFT_JSON_JSONREADER_SET_SUPPORTMULTIPLECONTENT_OFFSET UNITYSDK_OFFSET(0x1E35E5A0)
#define NEWTONSOFT_JSON_JSONREADER_GET_DATETIMEZONEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E35E5B0)
#define NEWTONSOFT_JSON_JSONREADER_SET_DATETIMEZONEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E35E5C0)
#define NEWTONSOFT_JSON_JSONREADER_GET_DATEPARSEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E35E630)
#define NEWTONSOFT_JSON_JSONREADER_SET_DATEPARSEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E35E640)
#define NEWTONSOFT_JSON_JSONREADER_GET_FLOATPARSEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E35E6B0)
#define NEWTONSOFT_JSON_JSONREADER_SET_FLOATPARSEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E35E6C0)
#define NEWTONSOFT_JSON_JSONREADER_GET_DATEFORMATSTRING_OFFSET UNITYSDK_OFFSET(0x1E35E730)
#define NEWTONSOFT_JSON_JSONREADER_SET_DATEFORMATSTRING_OFFSET UNITYSDK_OFFSET(0x1E35E740)
#define NEWTONSOFT_JSON_JSONREADER_GET_MAXDEPTH_OFFSET UNITYSDK_OFFSET(0x1E35E750)
#define NEWTONSOFT_JSON_JSONREADER_SET_MAXDEPTH_OFFSET UNITYSDK_OFFSET(0x1E35E760)
#define NEWTONSOFT_JSON_JSONREADER_GET_TOKENTYPE_OFFSET UNITYSDK_OFFSET(0x1E35E7E0)
#define NEWTONSOFT_JSON_JSONREADER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E35E7F0)
#define NEWTONSOFT_JSON_JSONREADER_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E35E800)
#define NEWTONSOFT_JSON_JSONREADER_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x1E35E820)
#define NEWTONSOFT_JSON_JSONREADER_GET_PATH_OFFSET UNITYSDK_OFFSET(0x1E35E8D0)
#define NEWTONSOFT_JSON_JSONREADER_GET_CULTURE_OFFSET UNITYSDK_OFFSET(0x1E35E9D0)
#define NEWTONSOFT_JSON_JSONREADER_SET_CULTURE_OFFSET UNITYSDK_OFFSET(0x1E35E9F0)
#define NEWTONSOFT_JSON_JSONREADER_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x1E35EA00)
#define NEWTONSOFT_JSON_JSONREADER_PUSH_OFFSET UNITYSDK_OFFSET(0x1E35EA90)
#define NEWTONSOFT_JSON_JSONREADER_POP_OFFSET UNITYSDK_OFFSET(0x1E35ED40)
#define NEWTONSOFT_JSON_JSONREADER_PEEK_OFFSET UNITYSDK_OFFSET(0x1E35EEA0)
#define NEWTONSOFT_JSON_JSONREADER_READASINT32_OFFSET UNITYSDK_OFFSET(0x1E35EEB0)
#define NEWTONSOFT_JSON_JSONREADER_READINT32STRING_OFFSET UNITYSDK_OFFSET(0x1E35F510)
#define NEWTONSOFT_JSON_JSONREADER_READASSTRING_OFFSET UNITYSDK_OFFSET(0x1E35F690)
#define NEWTONSOFT_JSON_JSONREADER_READASBYTES_OFFSET UNITYSDK_OFFSET(0x1E35FEB0)
#define NEWTONSOFT_JSON_JSONREADER_READARRAYINTOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1E360A00)
#define NEWTONSOFT_JSON_JSONREADER_READASDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E360CA0)
#define NEWTONSOFT_JSON_JSONREADER_READDOUBLESTRING_OFFSET UNITYSDK_OFFSET(0x1E3610D0)
#define NEWTONSOFT_JSON_JSONREADER_READASBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1E361270)
#define NEWTONSOFT_JSON_JSONREADER_READBOOLEANSTRING_OFFSET UNITYSDK_OFFSET(0x1E361600)
#define NEWTONSOFT_JSON_JSONREADER_READASDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E361770)
#define NEWTONSOFT_JSON_JSONREADER_READDECIMALSTRING_OFFSET UNITYSDK_OFFSET(0x1E361BC0)
#define NEWTONSOFT_JSON_JSONREADER_READASDATETIME_OFFSET UNITYSDK_OFFSET(0x1E361D80)
#define NEWTONSOFT_JSON_JSONREADER_READDATETIMESTRING_OFFSET UNITYSDK_OFFSET(0x1E362200)
#define NEWTONSOFT_JSON_JSONREADER_READASDATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1E362400)
#define NEWTONSOFT_JSON_JSONREADER_READDATETIMEOFFSETSTRING_OFFSET UNITYSDK_OFFSET(0x1E3628A0)
#define NEWTONSOFT_JSON_JSONREADER_READERREADANDASSERT_OFFSET UNITYSDK_OFFSET(0x1E360930)
#define NEWTONSOFT_JSON_JSONREADER_CREATEUNEXPECTEDENDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E362AB0)
#define NEWTONSOFT_JSON_JSONREADER_READINTOWRAPPEDTYPEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E360440)
#define NEWTONSOFT_JSON_JSONREADER_SKIP_OFFSET UNITYSDK_OFFSET(0x1E343E00)
#define NEWTONSOFT_JSON_JSONREADER_SETTOKEN_OFFSET UNITYSDK_OFFSET(0x1E33D690)
#define NEWTONSOFT_JSON_JSONREADER_SETTOKEN_OFFSET_2 UNITYSDK_OFFSET(0x1E33D6A0)
#define NEWTONSOFT_JSON_JSONREADER_SETTOKEN_OFFSET_3 UNITYSDK_OFFSET(0x1E35F3D0)
#define NEWTONSOFT_JSON_JSONREADER_SETPOSTVALUESTATE_OFFSET UNITYSDK_OFFSET(0x1E362BD0)
#define NEWTONSOFT_JSON_JSONREADER_UPDATESCOPEWITHFINISHEDVALUE_OFFSET UNITYSDK_OFFSET(0x1E35ED30)
#define NEWTONSOFT_JSON_JSONREADER_VALIDATEEND_OFFSET UNITYSDK_OFFSET(0x1E362AC0)
#define NEWTONSOFT_JSON_JSONREADER_SETSTATEBASEDONCURRENT_OFFSET UNITYSDK_OFFSET(0x1E362CA0)
#define NEWTONSOFT_JSON_JSONREADER_SETFINISHED_OFFSET UNITYSDK_OFFSET(0x1E362C10)
#define NEWTONSOFT_JSON_JSONREADER_GETTYPEFORCLOSETOKEN_OFFSET UNITYSDK_OFFSET(0x1E362C30)
#define NEWTONSOFT_JSON_JSONREADER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E362D50)
#define NEWTONSOFT_JSON_JSONREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E362E30)
#define NEWTONSOFT_JSON_JSONREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E362EC0)
#define NEWTONSOFT_JSON_JSONREADER_READANDASSERT_OFFSET UNITYSDK_OFFSET(0x1E343D60)
#define NEWTONSOFT_JSON_JSONREADER_READANDMOVETOCONTENT_OFFSET UNITYSDK_OFFSET(0x1E362EE0)
#define NEWTONSOFT_JSON_JSONREADER_MOVETOCONTENT_OFFSET UNITYSDK_OFFSET(0x1E362F70)
#define NEWTONSOFT_JSON_JSONREADER_GETCONTENTTOKEN_OFFSET UNITYSDK_OFFSET(0x1E35F2B0)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9753u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__dateFormatString = 0x10u;
    static constexpr ::std::size_t kField__currentPosition = 0x18u;
    static constexpr ::std::size_t kField__stack = 0x30u;
    static constexpr ::std::size_t kField__value_ = 0x38u;
    static constexpr ::std::size_t kField__culture = 0x40u;
    static constexpr ::std::size_t kField__dateParseHandling = 0x48u;
    static constexpr ::std::size_t kField_m_SupportMultipleContent_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField__quoteChar = 0x4Eu;
    static constexpr ::std::size_t kField__maxDepth = 0x50u;
    static constexpr ::std::size_t kField__hasExceededMaxDepth = 0x58u;
    static constexpr ::std::size_t kField_m_CloseInput_k_u_BackingField = 0x59u;
    static constexpr ::std::size_t kField__currentState = 0x5Cu;
    static constexpr ::std::size_t kField__dateTimeZoneHandling = 0x60u;
    static constexpr ::std::size_t kField__floatParseHandling = 0x64u;
    static constexpr ::std::size_t kField__tokenType = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35EA60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0x1E35E560u;
    static constexpr ::std::uintptr_t kRva_get_CloseInput = 0x1E35E570u;
    static constexpr ::std::uintptr_t kRva_set_CloseInput = 0x1E35E580u;
    static constexpr ::std::uintptr_t kRva_get_SupportMultipleContent = 0x1E35E590u;
    static constexpr ::std::uintptr_t kRva_set_SupportMultipleContent = 0x1E35E5A0u;
    static constexpr ::std::uintptr_t kRva_get_DateTimeZoneHandling = 0x1E35E5B0u;
    static constexpr ::std::uintptr_t kRva_set_DateTimeZoneHandling = 0x1E35E5C0u;
    static constexpr ::std::uintptr_t kRva_get_DateParseHandling = 0x1E35E630u;
    static constexpr ::std::uintptr_t kRva_set_DateParseHandling = 0x1E35E640u;
    static constexpr ::std::uintptr_t kRva_get_FloatParseHandling = 0x1E35E6B0u;
    static constexpr ::std::uintptr_t kRva_set_FloatParseHandling = 0x1E35E6C0u;
    static constexpr ::std::uintptr_t kRva_get_DateFormatString = 0x1E35E730u;
    static constexpr ::std::uintptr_t kRva_set_DateFormatString = 0x1E35E740u;
    static constexpr ::std::uintptr_t kRva_get_MaxDepth = 0x1E35E750u;
    static constexpr ::std::uintptr_t kRva_set_MaxDepth = 0x1E35E760u;
    static constexpr ::std::uintptr_t kRva_get_TokenType = 0x1E35E7E0u;
    static constexpr int kSlot_get_TokenType = 5;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E35E7F0u;
    static constexpr int kSlot_get_Value = 6;
    static constexpr ::std::uintptr_t kRva_get_ValueType = 0x1E35E800u;
    static constexpr int kSlot_get_ValueType = 7;
    static constexpr ::std::uintptr_t kRva_get_Depth = 0x1E35E820u;
    static constexpr int kSlot_get_Depth = 8;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x1E35E8D0u;
    static constexpr int kSlot_get_Path = 9;
    static constexpr ::std::uintptr_t kRva_get_Culture = 0x1E35E9D0u;
    static constexpr ::std::uintptr_t kRva_set_Culture = 0x1E35E9F0u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0x1E35EA00u;
    static constexpr ::std::uintptr_t kRva_Push = 0x1E35EA90u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x1E35ED40u;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E35EEA0u;
    static constexpr ::std::uintptr_t kRva_ReadAsInt32 = 0x1E35EEB0u;
    static constexpr int kSlot_ReadAsInt32 = 11;
    static constexpr ::std::uintptr_t kRva_ReadInt32String = 0x1E35F510u;
    static constexpr ::std::uintptr_t kRva_ReadAsString = 0x1E35F690u;
    static constexpr int kSlot_ReadAsString = 12;
    static constexpr ::std::uintptr_t kRva_ReadAsBytes = 0x1E35FEB0u;
    static constexpr int kSlot_ReadAsBytes = 13;
    static constexpr ::std::uintptr_t kRva_ReadArrayIntoByteArray = 0x1E360A00u;
    static constexpr ::std::uintptr_t kRva_ReadAsDouble = 0x1E360CA0u;
    static constexpr int kSlot_ReadAsDouble = 14;
    static constexpr ::std::uintptr_t kRva_ReadDoubleString = 0x1E3610D0u;
    static constexpr ::std::uintptr_t kRva_ReadAsBoolean = 0x1E361270u;
    static constexpr int kSlot_ReadAsBoolean = 15;
    static constexpr ::std::uintptr_t kRva_ReadBooleanString = 0x1E361600u;
    static constexpr ::std::uintptr_t kRva_ReadAsDecimal = 0x1E361770u;
    static constexpr int kSlot_ReadAsDecimal = 16;
    static constexpr ::std::uintptr_t kRva_ReadDecimalString = 0x1E361BC0u;
    static constexpr ::std::uintptr_t kRva_ReadAsDateTime = 0x1E361D80u;
    static constexpr int kSlot_ReadAsDateTime = 17;
    static constexpr ::std::uintptr_t kRva_ReadDateTimeString = 0x1E362200u;
    static constexpr ::std::uintptr_t kRva_ReadAsDateTimeOffset = 0x1E362400u;
    static constexpr int kSlot_ReadAsDateTimeOffset = 18;
    static constexpr ::std::uintptr_t kRva_ReadDateTimeOffsetString = 0x1E3628A0u;
    static constexpr ::std::uintptr_t kRva_ReaderReadAndAssert = 0x1E360930u;
    static constexpr ::std::uintptr_t kRva_CreateUnexpectedEndException = 0x1E362AB0u;
    static constexpr ::std::uintptr_t kRva_ReadIntoWrappedTypeObject = 0x1E360440u;
    static constexpr ::std::uintptr_t kRva_Skip = 0x1E343E00u;
    static constexpr ::std::uintptr_t kRva_SetToken = 0x1E33D690u;
    static constexpr ::std::uintptr_t kRva_SetToken_2 = 0x1E33D6A0u;
    static constexpr ::std::uintptr_t kRva_SetToken_3 = 0x1E35F3D0u;
    static constexpr ::std::uintptr_t kRva_SetPostValueState = 0x1E362BD0u;
    static constexpr ::std::uintptr_t kRva_UpdateScopeWithFinishedValue = 0x1E35ED30u;
    static constexpr ::std::uintptr_t kRva_ValidateEnd = 0x1E362AC0u;
    static constexpr ::std::uintptr_t kRva_SetStateBasedOnCurrent = 0x1E362CA0u;
    static constexpr ::std::uintptr_t kRva_SetFinished = 0x1E362C10u;
    static constexpr ::std::uintptr_t kRva_GetTypeForCloseToken = 0x1E362C30u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E362D50u;
    static constexpr int kSlot_System_IDisposable_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E362E30u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E362EC0u;
    static constexpr int kSlot_Close = 20;
    static constexpr ::std::uintptr_t kRva_ReadAndAssert = 0x1E343D60u;
    static constexpr ::std::uintptr_t kRva_ReadAndMoveToContent = 0x1E362EE0u;
    static constexpr ::std::uintptr_t kRva_MoveToContent = 0x1E362F70u;
    static constexpr ::std::uintptr_t kRva_GetContentToken = 0x1E35F2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonReader_TypeDefinitionIndex = 9753u;
#pragma pack(push, 1)
class JsonReader : public ::Il2CppObject {
public:
    using State = ::Newtonsoft::Json::JsonReader__State;
    ::System::String* _dateFormatString; // 0x10
    ::Newtonsoft::Json::JsonPosition _currentPosition; // 0x18
    ::Il2CppList<::Newtonsoft::Json::JsonPosition>* _stack; // 0x30
    ::Il2CppObject* _value_; // 0x38
    ::System::Globalization::CultureInfo* _culture; // 0x40
    ::Newtonsoft::Json::DateParseHandling _dateParseHandling; // 0x48
    ::System::Boolean m_SupportMultipleContent_k_u_BackingField; // 0x4C
    ::std::uint8_t _pad_0x4D[0x1];
    ::System::Char _quoteChar; // 0x4E
    ::std::uint8_t _maxDepth[0x8]; // 0x50 (opaque: System.Nullable<System.Int32>)
    ::System::Boolean _hasExceededMaxDepth; // 0x58
    ::System::Boolean m_CloseInput_k_u_BackingField; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::Newtonsoft::Json::JsonReader__State _currentState; // 0x5C
    ::Newtonsoft::Json::DateTimeZoneHandling _dateTimeZoneHandling; // 0x60
    ::Newtonsoft::Json::FloatParseHandling _floatParseHandling; // 0x64
    ::Newtonsoft::Json::JsonToken _tokenType; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentState = ::Newtonsoft::Json::JsonReader__State (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0x1E35E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::Newtonsoft::Json::JsonReader__State get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonReader__State (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CloseInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseInput { static constexpr ::std::uintptr_t rva = 0x1E35E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseInput"; using Fn = Fn_get_CloseInput; };
    ::System::Boolean get_CloseInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_CLOSEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_CLOSEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseInput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CloseInput { static constexpr ::std::uintptr_t rva = 0x1E35E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseInput"; using Fn = Fn_set_CloseInput; };
    ::System::Void set_CloseInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SET_CLOSEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SET_CLOSEINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SupportMultipleContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportMultipleContent { static constexpr ::std::uintptr_t rva = 0x1E35E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportMultipleContent"; using Fn = Fn_get_SupportMultipleContent; };
    ::System::Boolean get_SupportMultipleContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_SUPPORTMULTIPLECONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_SUPPORTMULTIPLECONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SupportMultipleContent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SupportMultipleContent { static constexpr ::std::uintptr_t rva = 0x1E35E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SupportMultipleContent"; using Fn = Fn_set_SupportMultipleContent; };
    ::System::Void set_SupportMultipleContent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SET_SUPPORTMULTIPLECONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SET_SUPPORTMULTIPLECONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DateTimeZoneHandling = ::Newtonsoft::Json::DateTimeZoneHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateTimeZoneHandling { static constexpr ::std::uintptr_t rva = 0x1E35E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateTimeZoneHandling"; using Fn = Fn_get_DateTimeZoneHandling; };
    ::Newtonsoft::Json::DateTimeZoneHandling get_DateTimeZoneHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_DATETIMEZONEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::DateTimeZoneHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_DATETIMEZONEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DateTimeZoneHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::DateTimeZoneHandling, const ::MethodInfo*);
    struct Hook_set_DateTimeZoneHandling { static constexpr ::std::uintptr_t rva = 0x1E35E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DateTimeZoneHandling"; using Fn = Fn_set_DateTimeZoneHandling; };
    ::System::Void set_DateTimeZoneHandling(::Newtonsoft::Json::DateTimeZoneHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SET_DATETIMEZONEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::DateTimeZoneHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SET_DATETIMEZONEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DateParseHandling = ::Newtonsoft::Json::DateParseHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateParseHandling { static constexpr ::std::uintptr_t rva = 0x1E35E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateParseHandling"; using Fn = Fn_get_DateParseHandling; };
    ::Newtonsoft::Json::DateParseHandling get_DateParseHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_DATEPARSEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::DateParseHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_DATEPARSEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DateParseHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::DateParseHandling, const ::MethodInfo*);
    struct Hook_set_DateParseHandling { static constexpr ::std::uintptr_t rva = 0x1E35E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DateParseHandling"; using Fn = Fn_set_DateParseHandling; };
    ::System::Void set_DateParseHandling(::Newtonsoft::Json::DateParseHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SET_DATEPARSEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::DateParseHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SET_DATEPARSEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloatParseHandling = ::Newtonsoft::Json::FloatParseHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatParseHandling { static constexpr ::std::uintptr_t rva = 0x1E35E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatParseHandling"; using Fn = Fn_get_FloatParseHandling; };
    ::Newtonsoft::Json::FloatParseHandling get_FloatParseHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_FLOATPARSEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::FloatParseHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_FLOATPARSEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloatParseHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::FloatParseHandling, const ::MethodInfo*);
    struct Hook_set_FloatParseHandling { static constexpr ::std::uintptr_t rva = 0x1E35E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloatParseHandling"; using Fn = Fn_set_FloatParseHandling; };
    ::System::Void set_FloatParseHandling(::Newtonsoft::Json::FloatParseHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SET_FLOATPARSEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::FloatParseHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SET_FLOATPARSEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DateFormatString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateFormatString { static constexpr ::std::uintptr_t rva = 0x1E35E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateFormatString"; using Fn = Fn_get_DateFormatString; };
    ::System::String* get_DateFormatString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_DATEFORMATSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_DATEFORMATSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DateFormatString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DateFormatString { static constexpr ::std::uintptr_t rva = 0x1E35E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DateFormatString"; using Fn = Fn_set_DateFormatString; };
    ::System::Void set_DateFormatString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SET_DATEFORMATSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SET_DATEFORMATSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxDepth = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDepth { static constexpr ::std::uintptr_t rva = 0x1E35E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDepth"; using Fn = Fn_get_MaxDepth; };
    ::Il2CppObject* get_MaxDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_MAXDEPTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_MAXDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxDepth = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MaxDepth { static constexpr ::std::uintptr_t rva = 0x1E35E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxDepth"; using Fn = Fn_set_MaxDepth; };
    ::System::Void set_MaxDepth(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SET_MAXDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SET_MAXDEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TokenType = ::Newtonsoft::Json::JsonToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_TokenType { static constexpr ::std::uintptr_t rva = 0x1E35E7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TokenType"; using Fn = Fn_get_TokenType; };
    ::Newtonsoft::Json::JsonToken get_TokenType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_TOKENTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_TOKENTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::JsonToken CallVirtual_get_TokenType() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::JsonToken>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E35E7F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ValueType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueType { static constexpr ::std::uintptr_t rva = 0x1E35E800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ValueType"; using Fn = Fn_get_ValueType; };
    ::System::Type* get_ValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_VALUETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_VALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ValueType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Depth { static constexpr ::std::uintptr_t rva = 0x1E35E820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Depth"; using Fn = Fn_get_Depth; };
    ::System::Int32 get_Depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Depth() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x1E35E8D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Path() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Culture = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Culture { static constexpr ::std::uintptr_t rva = 0x1E35E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Culture"; using Fn = Fn_get_Culture; };
    ::System::Globalization::CultureInfo* get_Culture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GET_CULTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GET_CULTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Culture = ::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_set_Culture { static constexpr ::std::uintptr_t rva = 0x1E35E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Culture"; using Fn = Fn_set_Culture; };
    ::System::Void set_Culture(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SET_CULTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SET_CULTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPosition = ::Newtonsoft::Json::JsonPosition (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0x1E35EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::Newtonsoft::Json::JsonPosition GetPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonPosition (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GETPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0x1E35EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::Newtonsoft::Json::JsonContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pop = ::Newtonsoft::Json::JsonContainerType (*)(void*, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x1E35ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::Newtonsoft::Json::JsonContainerType Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_POP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonContainerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_POP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Peek = ::Newtonsoft::Json::JsonContainerType (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E35EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::Newtonsoft::Json::JsonContainerType Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonContainerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadAsInt32 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsInt32 { static constexpr ::std::uintptr_t rva = 0x1E35EEB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ReadAsInt32"; using Fn = Fn_ReadAsInt32; };
    ::Il2CppObject* ReadAsInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READASINT32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READASINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsInt32() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ReadInt32String = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadInt32String { static constexpr ::std::uintptr_t rva = 0x1E35F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt32String"; using Fn = Fn_ReadInt32String; };
    ::Il2CppObject* ReadInt32String(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READINT32STRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READINT32STRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAsString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsString { static constexpr ::std::uintptr_t rva = 0x1E35F690u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ReadAsString"; using Fn = Fn_ReadAsString; };
    ::System::String* ReadAsString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READASSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadAsString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ReadAsBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsBytes { static constexpr ::std::uintptr_t rva = 0x1E35FEB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadAsBytes"; using Fn = Fn_ReadAsBytes; };
    ::Il2CppArray<::System::Byte>* ReadAsBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READASBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READASBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_ReadAsBytes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ReadArrayIntoByteArray = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadArrayIntoByteArray { static constexpr ::std::uintptr_t rva = 0x1E360A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadArrayIntoByteArray"; using Fn = Fn_ReadArrayIntoByteArray; };
    ::Il2CppArray<::System::Byte>* ReadArrayIntoByteArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READARRAYINTOBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READARRAYINTOBYTEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadAsDouble = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDouble { static constexpr ::std::uintptr_t rva = 0x1E360CA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ReadAsDouble"; using Fn = Fn_ReadAsDouble; };
    ::Il2CppObject* ReadAsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READASDOUBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READASDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDouble() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ReadDoubleString = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadDoubleString { static constexpr ::std::uintptr_t rva = 0x1E3610D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDoubleString"; using Fn = Fn_ReadDoubleString; };
    ::Il2CppObject* ReadDoubleString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READDOUBLESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READDOUBLESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAsBoolean = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsBoolean { static constexpr ::std::uintptr_t rva = 0x1E361270u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ReadAsBoolean"; using Fn = Fn_ReadAsBoolean; };
    ::Il2CppObject* ReadAsBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READASBOOLEAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READASBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsBoolean() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ReadBooleanString = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadBooleanString { static constexpr ::std::uintptr_t rva = 0x1E361600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBooleanString"; using Fn = Fn_ReadBooleanString; };
    ::Il2CppObject* ReadBooleanString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READBOOLEANSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READBOOLEANSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAsDecimal = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDecimal { static constexpr ::std::uintptr_t rva = 0x1E361770u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReadAsDecimal"; using Fn = Fn_ReadAsDecimal; };
    ::Il2CppObject* ReadAsDecimal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READASDECIMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READASDECIMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDecimal() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ReadDecimalString = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadDecimalString { static constexpr ::std::uintptr_t rva = 0x1E361BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDecimalString"; using Fn = Fn_ReadDecimalString; };
    ::Il2CppObject* ReadDecimalString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READDECIMALSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READDECIMALSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAsDateTime = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDateTime { static constexpr ::std::uintptr_t rva = 0x1E361D80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ReadAsDateTime"; using Fn = Fn_ReadAsDateTime; };
    ::Il2CppObject* ReadAsDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READASDATETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READASDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDateTime() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ReadDateTimeString = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadDateTimeString { static constexpr ::std::uintptr_t rva = 0x1E362200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDateTimeString"; using Fn = Fn_ReadDateTimeString; };
    ::Il2CppObject* ReadDateTimeString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READDATETIMESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READDATETIMESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAsDateTimeOffset = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x1E362400u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ReadAsDateTimeOffset"; using Fn = Fn_ReadAsDateTimeOffset; };
    ::Il2CppObject* ReadAsDateTimeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READASDATETIMEOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READASDATETIMEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsDateTimeOffset() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ReadDateTimeOffsetString = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadDateTimeOffsetString { static constexpr ::std::uintptr_t rva = 0x1E3628A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDateTimeOffsetString"; using Fn = Fn_ReadDateTimeOffsetString; };
    ::Il2CppObject* ReadDateTimeOffsetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READDATETIMEOFFSETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READDATETIMEOFFSETSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReaderReadAndAssert = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReaderReadAndAssert { static constexpr ::std::uintptr_t rva = 0x1E360930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReaderReadAndAssert"; using Fn = Fn_ReaderReadAndAssert; };
    ::System::Void ReaderReadAndAssert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READERREADANDASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READERREADANDASSERT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateUnexpectedEndException = ::Newtonsoft::Json::JsonReaderException* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateUnexpectedEndException { static constexpr ::std::uintptr_t rva = 0x1E362AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUnexpectedEndException"; using Fn = Fn_CreateUnexpectedEndException; };
    ::Newtonsoft::Json::JsonReaderException* CreateUnexpectedEndException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_CREATEUNEXPECTEDENDEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonReaderException* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_CREATEUNEXPECTEDENDEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadIntoWrappedTypeObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadIntoWrappedTypeObject { static constexpr ::std::uintptr_t rva = 0x1E360440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadIntoWrappedTypeObject"; using Fn = Fn_ReadIntoWrappedTypeObject; };
    ::System::Void ReadIntoWrappedTypeObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READINTOWRAPPEDTYPEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READINTOWRAPPEDTYPEOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Skip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Skip { static constexpr ::std::uintptr_t rva = 0x1E343E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Skip"; using Fn = Fn_Skip; };
    ::System::Void Skip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetToken = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_SetToken { static constexpr ::std::uintptr_t rva = 0x1E33D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToken"; using Fn = Fn_SetToken; };
    ::System::Void SetToken(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SETTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SETTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetToken_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetToken_2 { static constexpr ::std::uintptr_t rva = 0x1E33D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToken"; using Fn = Fn_SetToken_2; };
    ::System::Void SetToken_2(::Newtonsoft::Json::JsonToken a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SETTOKEN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SETTOKEN_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetToken_3 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetToken_3 { static constexpr ::std::uintptr_t rva = 0x1E35F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToken"; using Fn = Fn_SetToken_3; };
    ::System::Void SetToken_3(::Newtonsoft::Json::JsonToken a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SETTOKEN_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SETTOKEN_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPostValueState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPostValueState { static constexpr ::std::uintptr_t rva = 0x1E362BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPostValueState"; using Fn = Fn_SetPostValueState; };
    ::System::Void SetPostValueState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SETPOSTVALUESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SETPOSTVALUESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateScopeWithFinishedValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateScopeWithFinishedValue { static constexpr ::std::uintptr_t rva = 0x1E35ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScopeWithFinishedValue"; using Fn = Fn_UpdateScopeWithFinishedValue; };
    ::System::Void UpdateScopeWithFinishedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_UPDATESCOPEWITHFINISHEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_UPDATESCOPEWITHFINISHEDVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateEnd = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_ValidateEnd { static constexpr ::std::uintptr_t rva = 0x1E362AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateEnd"; using Fn = Fn_ValidateEnd; };
    ::System::Void ValidateEnd(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_VALIDATEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_VALIDATEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStateBasedOnCurrent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetStateBasedOnCurrent { static constexpr ::std::uintptr_t rva = 0x1E362CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateBasedOnCurrent"; using Fn = Fn_SetStateBasedOnCurrent; };
    ::System::Void SetStateBasedOnCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SETSTATEBASEDONCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SETSTATEBASEDONCURRENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinished { static constexpr ::std::uintptr_t rva = 0x1E362C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinished"; using Fn = Fn_SetFinished; };
    ::System::Void SetFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SETFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SETFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeForCloseToken = ::Newtonsoft::Json::JsonContainerType (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_GetTypeForCloseToken { static constexpr ::std::uintptr_t rva = 0x1E362C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeForCloseToken"; using Fn = Fn_GetTypeForCloseToken; };
    ::Newtonsoft::Json::JsonContainerType GetTypeForCloseToken(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GETTYPEFORCLOSETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonContainerType (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GETTYPEFORCLOSETOKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E362D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E362E30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E362EC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ReadAndAssert = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAndAssert { static constexpr ::std::uintptr_t rva = 0x1E343D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAndAssert"; using Fn = Fn_ReadAndAssert; };
    ::System::Void ReadAndAssert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READANDASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READANDASSERT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadAndMoveToContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAndMoveToContent { static constexpr ::std::uintptr_t rva = 0x1E362EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAndMoveToContent"; using Fn = Fn_ReadAndMoveToContent; };
    ::System::Boolean ReadAndMoveToContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_READANDMOVETOCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_READANDMOVETOCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveToContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToContent { static constexpr ::std::uintptr_t rva = 0x1E362F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToContent"; using Fn = Fn_MoveToContent; };
    ::System::Boolean MoveToContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_MOVETOCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_MOVETOCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentToken = ::Newtonsoft::Json::JsonToken (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentToken { static constexpr ::std::uintptr_t rva = 0x1E35F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentToken"; using Fn = Fn_GetContentToken; };
    ::Newtonsoft::Json::JsonToken GetContentToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONREADER_GETCONTENTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONREADER_GETCONTENTTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonReader) == 0x70, "JsonReader size mismatch");
static_assert(offsetof(JsonReader, _dateFormatString) == 0x10, "JsonReader._dateFormatString offset mismatch");
static_assert(offsetof(JsonReader, _currentPosition) == 0x18, "JsonReader._currentPosition offset mismatch");
static_assert(offsetof(JsonReader, _stack) == 0x30, "JsonReader._stack offset mismatch");
static_assert(offsetof(JsonReader, _value_) == 0x38, "JsonReader._value_ offset mismatch");
static_assert(offsetof(JsonReader, _culture) == 0x40, "JsonReader._culture offset mismatch");
static_assert(offsetof(JsonReader, _dateParseHandling) == 0x48, "JsonReader._dateParseHandling offset mismatch");
static_assert(offsetof(JsonReader, m_SupportMultipleContent_k_u_BackingField) == 0x4C, "JsonReader.m_SupportMultipleContent_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonReader, _quoteChar) == 0x4E, "JsonReader._quoteChar offset mismatch");
static_assert(offsetof(JsonReader, _maxDepth) == 0x50, "JsonReader._maxDepth offset mismatch");
static_assert(offsetof(JsonReader, _hasExceededMaxDepth) == 0x58, "JsonReader._hasExceededMaxDepth offset mismatch");
static_assert(offsetof(JsonReader, m_CloseInput_k_u_BackingField) == 0x59, "JsonReader.m_CloseInput_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonReader, _currentState) == 0x5C, "JsonReader._currentState offset mismatch");
static_assert(offsetof(JsonReader, _dateTimeZoneHandling) == 0x60, "JsonReader._dateTimeZoneHandling offset mismatch");
static_assert(offsetof(JsonReader, _floatParseHandling) == 0x64, "JsonReader._floatParseHandling offset mismatch");
static_assert(offsetof(JsonReader, _tokenType) == 0x68, "JsonReader._tokenType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
