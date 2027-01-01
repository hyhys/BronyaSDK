#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E6E60)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET UNITYSDK_OFFSET(0x1E0E7160)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET_2 UNITYSDK_OFFSET(0x1E0E7280)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET_3 UNITYSDK_OFFSET(0x1E0E72C0)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET_4 UNITYSDK_OFFSET(0x1E0E7330)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_MOVEPREVIOUS_OFFSET UNITYSDK_OFFSET(0x1E0E71A0)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_MOREDATA_OFFSET UNITYSDK_OFFSET(0x1E0E73B0)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1E0E7450)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_CHARSUSED_OFFSET UNITYSDK_OFFSET(0x1E0E7510)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E0E7530)

namespace System::Text {
namespace offsets {
struct Encoding__EncodingByteBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 493u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_encoder = 0x10u;
    static constexpr ::std::size_t kField_enc = 0x18u;
    static constexpr ::std::size_t kField_fallbackBuffer = 0x20u;
    static constexpr ::std::size_t kField_bytes = 0x28u;
    static constexpr ::std::size_t kField_byteStart = 0x30u;
    static constexpr ::std::size_t kField_chars = 0x38u;
    static constexpr ::std::size_t kField_byteCountResult = 0x40u;
    static constexpr ::std::size_t kField_charStart = 0x48u;
    static constexpr ::std::size_t kField_byteEnd = 0x50u;
    static constexpr ::std::size_t kField_charEnd = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E6E60u;
    static constexpr ::std::uintptr_t kRva_AddByte = 0x1E0E7160u;
    static constexpr ::std::uintptr_t kRva_AddByte_2 = 0x1E0E7280u;
    static constexpr ::std::uintptr_t kRva_AddByte_3 = 0x1E0E72C0u;
    static constexpr ::std::uintptr_t kRva_AddByte_4 = 0x1E0E7330u;
    static constexpr ::std::uintptr_t kRva_MovePrevious = 0x1E0E71A0u;
    static constexpr ::std::uintptr_t kRva_get_MoreData = 0x1E0E73B0u;
    static constexpr ::std::uintptr_t kRva_GetNextChar = 0x1E0E7450u;
    static constexpr ::std::uintptr_t kRva_get_CharsUsed = 0x1E0E7510u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E0E7530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Encoding__EncodingByteBuffer_TypeDefinitionIndex = 493u;
#pragma pack(push, 1)
class Encoding__EncodingByteBuffer : public ::Il2CppObject {
public:
    ::System::Text::EncoderNLS* encoder; // 0x10
    ::System::Text::Encoding* enc; // 0x18
    ::System::Text::EncoderFallbackBuffer* fallbackBuffer; // 0x20
    ::System::Byte* bytes; // 0x28
    ::System::Byte* byteStart; // 0x30
    ::System::Char* chars; // 0x38
    ::System::Int32 byteCountResult; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::Char* charStart; // 0x48
    ::System::Byte* byteEnd; // 0x50
    ::System::Char* charEnd; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::Encoding*, ::System::Text::EncoderNLS*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::Encoding* a1, ::System::Text::EncoderNLS* a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Char* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::Encoding*, ::System::Text::EncoderNLS*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AddByte = ::System::Boolean (*)(void*, ::System::Byte, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddByte { static constexpr ::std::uintptr_t rva = 0x1E0E7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddByte"; using Fn = Fn_AddByte; };
    ::System::Boolean AddByte(::System::Byte a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Byte, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddByte_2 = ::System::Boolean (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_AddByte_2 { static constexpr ::std::uintptr_t rva = 0x1E0E7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddByte"; using Fn = Fn_AddByte_2; };
    ::System::Boolean AddByte_2(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddByte_3 = ::System::Boolean (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_AddByte_3 { static constexpr ::std::uintptr_t rva = 0x1E0E72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddByte"; using Fn = Fn_AddByte_3; };
    ::System::Boolean AddByte_3(::System::Byte a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddByte_4 = ::System::Boolean (*)(void*, ::System::Byte, ::System::Byte, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddByte_4 { static constexpr ::std::uintptr_t rva = 0x1E0E7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddByte"; using Fn = Fn_AddByte_4; };
    ::System::Boolean AddByte_4(::System::Byte a1, ::System::Byte a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Byte, ::System::Byte, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MovePrevious = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MovePrevious { static constexpr ::std::uintptr_t rva = 0x1E0E71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePrevious"; using Fn = Fn_MovePrevious; };
    ::System::Void MovePrevious(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_MOVEPREVIOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_MOVEPREVIOUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoreData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoreData { static constexpr ::std::uintptr_t rva = 0x1E0E73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoreData"; using Fn = Fn_get_MoreData; };
    ::System::Boolean get_MoreData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_MOREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_MOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextChar { static constexpr ::std::uintptr_t rva = 0x1E0E7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextChar"; using Fn = Fn_GetNextChar; };
    ::System::Char GetNextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GETNEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GETNEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharsUsed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharsUsed { static constexpr ::std::uintptr_t rva = 0x1E0E7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharsUsed"; using Fn = Fn_get_CharsUsed; };
    ::System::Int32 get_CharsUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_CHARSUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_CHARSUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E0E7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Encoding__EncodingByteBuffer) == 0x60, "Encoding__EncodingByteBuffer size mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, encoder) == 0x10, "Encoding__EncodingByteBuffer.encoder offset mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, enc) == 0x18, "Encoding__EncodingByteBuffer.enc offset mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, fallbackBuffer) == 0x20, "Encoding__EncodingByteBuffer.fallbackBuffer offset mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, bytes) == 0x28, "Encoding__EncodingByteBuffer.bytes offset mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, byteStart) == 0x30, "Encoding__EncodingByteBuffer.byteStart offset mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, chars) == 0x38, "Encoding__EncodingByteBuffer.chars offset mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, byteCountResult) == 0x40, "Encoding__EncodingByteBuffer.byteCountResult offset mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, charStart) == 0x48, "Encoding__EncodingByteBuffer.charStart offset mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, byteEnd) == 0x50, "Encoding__EncodingByteBuffer.byteEnd offset mismatch");
static_assert(offsetof(Encoding__EncodingByteBuffer, charEnd) == 0x58, "Encoding__EncodingByteBuffer.charEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
