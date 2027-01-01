#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E7540)
#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_ADDCHAR_OFFSET UNITYSDK_OFFSET(0x1E0E7640)
#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_ADDCHAR_OFFSET_2 UNITYSDK_OFFSET(0x1E0E76B0)
#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_ADJUSTBYTES_OFFSET UNITYSDK_OFFSET(0x1E0E7710)
#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GET_MOREDATA_OFFSET UNITYSDK_OFFSET(0x1E0E7720)
#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GETNEXTBYTE_OFFSET UNITYSDK_OFFSET(0x1E0E7730)
#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GET_BYTESUSED_OFFSET UNITYSDK_OFFSET(0x1E0E7750)
#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_FALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0E7760)
#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_FALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x1E0E77B0)
#define SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E0E7A00)

namespace System::Text {
namespace offsets {
struct Encoding__EncodingCharBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 492u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_decoder = 0x10u;
    static constexpr ::std::size_t kField_fallbackBuffer = 0x18u;
    static constexpr ::std::size_t kField_enc = 0x20u;
    static constexpr ::std::size_t kField_charStart = 0x28u;
    static constexpr ::std::size_t kField_byteEnd = 0x30u;
    static constexpr ::std::size_t kField_charCountResult = 0x38u;
    static constexpr ::std::size_t kField_byteStart = 0x40u;
    static constexpr ::std::size_t kField_charEnd = 0x48u;
    static constexpr ::std::size_t kField_chars = 0x50u;
    static constexpr ::std::size_t kField_bytes = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E7540u;
    static constexpr ::std::uintptr_t kRva_AddChar = 0x1E0E7640u;
    static constexpr ::std::uintptr_t kRva_AddChar_2 = 0x1E0E76B0u;
    static constexpr ::std::uintptr_t kRva_AdjustBytes = 0x1E0E7710u;
    static constexpr ::std::uintptr_t kRva_get_MoreData = 0x1E0E7720u;
    static constexpr ::std::uintptr_t kRva_GetNextByte = 0x1E0E7730u;
    static constexpr ::std::uintptr_t kRva_get_BytesUsed = 0x1E0E7750u;
    static constexpr ::std::uintptr_t kRva_Fallback = 0x1E0E7760u;
    static constexpr ::std::uintptr_t kRva_Fallback_2 = 0x1E0E77B0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E0E7A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Encoding__EncodingCharBuffer_TypeDefinitionIndex = 492u;
#pragma pack(push, 1)
class Encoding__EncodingCharBuffer : public ::Il2CppObject {
public:
    ::System::Text::DecoderNLS* decoder; // 0x10
    ::System::Text::DecoderFallbackBuffer* fallbackBuffer; // 0x18
    ::System::Text::Encoding* enc; // 0x20
    ::System::Char* charStart; // 0x28
    ::System::Byte* byteEnd; // 0x30
    ::System::Int32 charCountResult; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::Byte* byteStart; // 0x40
    ::System::Char* charEnd; // 0x48
    ::System::Char* chars; // 0x50
    ::System::Byte* bytes; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::Encoding*, ::System::Text::DecoderNLS*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::Encoding* a1, ::System::Text::DecoderNLS* a2, ::System::Char* a3, ::System::Int32 a4, ::System::Byte* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::Encoding*, ::System::Text::DecoderNLS*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddChar = ::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddChar { static constexpr ::std::uintptr_t rva = 0x1E0E7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChar"; using Fn = Fn_AddChar; };
    ::System::Boolean AddChar(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_ADDCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_ADDCHAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddChar_2 = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_AddChar_2 { static constexpr ::std::uintptr_t rva = 0x1E0E76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChar"; using Fn = Fn_AddChar_2; };
    ::System::Boolean AddChar_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_ADDCHAR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_ADDCHAR_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustBytes = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AdjustBytes { static constexpr ::std::uintptr_t rva = 0x1E0E7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustBytes"; using Fn = Fn_AdjustBytes; };
    ::System::Void AdjustBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_ADJUSTBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_ADJUSTBYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoreData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoreData { static constexpr ::std::uintptr_t rva = 0x1E0E7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoreData"; using Fn = Fn_get_MoreData; };
    ::System::Boolean get_MoreData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GET_MOREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GET_MOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextByte = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextByte { static constexpr ::std::uintptr_t rva = 0x1E0E7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextByte"; using Fn = Fn_GetNextByte; };
    ::System::Byte GetNextByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GETNEXTBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GETNEXTBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BytesUsed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BytesUsed { static constexpr ::std::uintptr_t rva = 0x1E0E7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BytesUsed"; using Fn = Fn_get_BytesUsed; };
    ::System::Int32 get_BytesUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GET_BYTESUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GET_BYTESUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Fallback = ::System::Boolean (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_Fallback { static constexpr ::std::uintptr_t rva = 0x1E0E7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback; };
    ::System::Boolean Fallback(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_FALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_FALLBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Fallback_2 = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Fallback_2 { static constexpr ::std::uintptr_t rva = 0x1E0E77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback_2; };
    ::System::Boolean Fallback_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_FALLBACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_FALLBACK_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E0E7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGCHARBUFFER_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Encoding__EncodingCharBuffer) == 0x60, "Encoding__EncodingCharBuffer size mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, decoder) == 0x10, "Encoding__EncodingCharBuffer.decoder offset mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, fallbackBuffer) == 0x18, "Encoding__EncodingCharBuffer.fallbackBuffer offset mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, enc) == 0x20, "Encoding__EncodingCharBuffer.enc offset mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, charStart) == 0x28, "Encoding__EncodingCharBuffer.charStart offset mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, byteEnd) == 0x30, "Encoding__EncodingCharBuffer.byteEnd offset mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, charCountResult) == 0x38, "Encoding__EncodingCharBuffer.charCountResult offset mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, byteStart) == 0x40, "Encoding__EncodingCharBuffer.byteStart offset mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, charEnd) == 0x48, "Encoding__EncodingCharBuffer.charEnd offset mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, chars) == 0x50, "Encoding__EncodingCharBuffer.chars offset mismatch");
static_assert(offsetof(Encoding__EncodingCharBuffer, bytes) == 0x58, "Encoding__EncodingCharBuffer.bytes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
