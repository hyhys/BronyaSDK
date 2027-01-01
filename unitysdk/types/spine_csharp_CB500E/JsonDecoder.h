#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SHARPJSON_JSONDECODER_CTOR_OFFSET UNITYSDK_OFFSET(0x20E3C240)
#define SHARPJSON_JSONDECODER_GET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x20E3C200)
#define SHARPJSON_JSONDECODER_SET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x20E3C210)
#define SHARPJSON_JSONDECODER_GET_PARSENUMBERSASFLOAT_OFFSET UNITYSDK_OFFSET(0x20E3C220)
#define SHARPJSON_JSONDECODER_SET_PARSENUMBERSASFLOAT_OFFSET UNITYSDK_OFFSET(0x20E3C230)
#define SHARPJSON_JSONDECODER_DECODE_OFFSET UNITYSDK_OFFSET(0x20E3C250)
#define SHARPJSON_JSONDECODER_DECODETEXT_OFFSET UNITYSDK_OFFSET(0x20E3C8F0)
#define SHARPJSON_JSONDECODER_PARSEOBJECT_OFFSET UNITYSDK_OFFSET(0x20E3C940)
#define SHARPJSON_JSONDECODER_PARSEARRAY_OFFSET UNITYSDK_OFFSET(0x20E3D600)
#define SHARPJSON_JSONDECODER_PARSEVALUE_OFFSET UNITYSDK_OFFSET(0x20E3C3E0)
#define SHARPJSON_JSONDECODER_TRIGGERERROR_OFFSET UNITYSDK_OFFSET(0x20E3D080)

namespace SharpJson {
namespace offsets {
struct JsonDecoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41180u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lexer = 0x10u;
    static constexpr ::std::size_t kField__errorMessage_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__parseNumbersAsFloat_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E3C240u;
    static constexpr ::std::uintptr_t kRva_get_errorMessage = 0x20E3C200u;
    static constexpr ::std::uintptr_t kRva_set_errorMessage = 0x20E3C210u;
    static constexpr ::std::uintptr_t kRva_get_parseNumbersAsFloat = 0x20E3C220u;
    static constexpr ::std::uintptr_t kRva_set_parseNumbersAsFloat = 0x20E3C230u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x20E3C250u;
    static constexpr ::std::uintptr_t kRva_DecodeText = 0x20E3C8F0u;
    static constexpr ::std::uintptr_t kRva_ParseObject = 0x20E3C940u;
    static constexpr ::std::uintptr_t kRva_ParseArray = 0x20E3D600u;
    static constexpr ::std::uintptr_t kRva_ParseValue = 0x20E3C3E0u;
    static constexpr ::std::uintptr_t kRva_TriggerError = 0x20E3D080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonDecoder_TypeDefinitionIndex = 41180u;
#pragma pack(push, 1)
class JsonDecoder : public ::Il2CppObject {
public:
    ::SharpJson::Lexer* lexer; // 0x10
    ::System::String* _errorMessage_k_u_BackingField; // 0x18
    ::System::Boolean _parseNumbersAsFloat_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E3C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_errorMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_errorMessage { static constexpr ::std::uintptr_t rva = 0x20E3C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_errorMessage"; using Fn = Fn_get_errorMessage; };
    ::System::String* get_errorMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_GET_ERRORMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_GET_ERRORMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_errorMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_errorMessage { static constexpr ::std::uintptr_t rva = 0x20E3C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_errorMessage"; using Fn = Fn_set_errorMessage; };
    ::System::Void set_errorMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_SET_ERRORMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_SET_ERRORMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parseNumbersAsFloat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_parseNumbersAsFloat { static constexpr ::std::uintptr_t rva = 0x20E3C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parseNumbersAsFloat"; using Fn = Fn_get_parseNumbersAsFloat; };
    ::System::Boolean get_parseNumbersAsFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_GET_PARSENUMBERSASFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_GET_PARSENUMBERSASFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parseNumbersAsFloat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_parseNumbersAsFloat { static constexpr ::std::uintptr_t rva = 0x20E3C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parseNumbersAsFloat"; using Fn = Fn_set_parseNumbersAsFloat; };
    ::System::Void set_parseNumbersAsFloat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_SET_PARSENUMBERSASFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_SET_PARSENUMBERSASFLOAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Decode = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x20E3C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::Il2CppObject* Decode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_DECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_DECODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DecodeText = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DecodeText { static constexpr ::std::uintptr_t rva = 0x20E3C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeText"; using Fn = Fn_DecodeText; };
    static ::Il2CppObject* DecodeText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_DECODETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_DECODETEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseObject { static constexpr ::std::uintptr_t rva = 0x20E3C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseObject"; using Fn = Fn_ParseObject; };
    ::Il2CppObject* ParseObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_PARSEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_PARSEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseArray = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseArray { static constexpr ::std::uintptr_t rva = 0x20E3D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseArray"; using Fn = Fn_ParseArray; };
    ::Il2CppObject* ParseArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_PARSEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_PARSEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseValue { static constexpr ::std::uintptr_t rva = 0x20E3C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseValue"; using Fn = Fn_ParseValue; };
    ::Il2CppObject* ParseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_PARSEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_PARSEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerError { static constexpr ::std::uintptr_t rva = 0x20E3D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerError"; using Fn = Fn_TriggerError; };
    ::System::Void TriggerError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_JSONDECODER_TRIGGERERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_JSONDECODER_TRIGGERERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonDecoder) == 0x28, "JsonDecoder size mismatch");
static_assert(offsetof(JsonDecoder, lexer) == 0x10, "JsonDecoder.lexer offset mismatch");
static_assert(offsetof(JsonDecoder, _errorMessage_k_u_BackingField) == 0x18, "JsonDecoder._errorMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonDecoder, _parseNumbersAsFloat_k_u_BackingField) == 0x20, "JsonDecoder._parseNumbersAsFloat_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SharpJson
