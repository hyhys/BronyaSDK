#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_ENCODERFALLBACKBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DD790)
#define SYSTEM_TEXT_ENCODERFALLBACKBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0DE120)
#define SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALRESET_OFFSET UNITYSDK_OFFSET(0x1E0DE1B0)
#define SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALINITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E0DE240)
#define SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALGETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1E0DE270)
#define SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0DE300)
#define SYSTEM_TEXT_ENCODERFALLBACKBUFFER_THROWLASTCHARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x1E0DE4D0)

namespace System::Text {
namespace offsets {
struct EncoderFallbackBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 485u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_encoder = 0x10u;
    static constexpr ::std::size_t kField_iRecursionCount = 0x18u;
    static constexpr ::std::size_t kField_setEncoder = 0x1Cu;
    static constexpr ::std::size_t kField_bFallingBack = 0x1Du;
    static constexpr ::std::size_t kField_bUsedEncoder = 0x1Eu;
    static constexpr ::std::size_t kField_charStart = 0x20u;
    static constexpr ::std::size_t kField_charEnd = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DD790u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0DE120u;
    static constexpr int kSlot_Reset = 9;
    static constexpr ::std::uintptr_t kRva_InternalReset = 0x1E0DE1B0u;
    static constexpr ::std::uintptr_t kRva_InternalInitialize = 0x1E0DE240u;
    static constexpr ::std::uintptr_t kRva_InternalGetNextChar = 0x1E0DE270u;
    static constexpr ::std::uintptr_t kRva_InternalFallback = 0x1E0DE300u;
    static constexpr int kSlot_InternalFallback = 10;
    static constexpr ::std::uintptr_t kRva_ThrowLastCharRecursive = 0x1E0DE4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncoderFallbackBuffer_TypeDefinitionIndex = 485u;
#pragma pack(push, 1)
class EncoderFallbackBuffer : public ::Il2CppObject {
public:
    ::System::Text::EncoderNLS* encoder; // 0x10
    ::System::Int32 iRecursionCount; // 0x18
    ::System::Boolean setEncoder; // 0x1C
    ::System::Boolean bFallingBack; // 0x1D
    ::System::Boolean bUsedEncoder; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::System::Char* charStart; // 0x20
    ::System::Char* charEnd; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0DE120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKBUFFER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKBUFFER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InternalReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalReset { static constexpr ::std::uintptr_t rva = 0x1E0DE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalReset"; using Fn = Fn_InternalReset; };
    ::System::Void InternalReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalInitialize = ::System::Void (*)(void*, ::System::Char*, ::System::Char*, ::System::Text::EncoderNLS*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalInitialize { static constexpr ::std::uintptr_t rva = 0x1E0DE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalInitialize"; using Fn = Fn_InternalInitialize; };
    ::System::Void InternalInitialize(::System::Char* a1, ::System::Char* a2, ::System::Text::EncoderNLS* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Char*, ::System::Text::EncoderNLS*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALINITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalGetNextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetNextChar { static constexpr ::std::uintptr_t rva = 0x1E0DE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetNextChar"; using Fn = Fn_InternalGetNextChar; };
    ::System::Char InternalGetNextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALGETNEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALGETNEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalFallback = ::System::Boolean (*)(void*, ::System::Char, ::System::Char**, const ::MethodInfo*);
    struct Hook_InternalFallback { static constexpr ::std::uintptr_t rva = 0x1E0DE300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "InternalFallback"; using Fn = Fn_InternalFallback; };
    ::System::Boolean InternalFallback(::System::Char a1, ::System::Char** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALFALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Char**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKBUFFER_INTERNALFALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_InternalFallback(::System::Char a1, ::System::Char** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_ThrowLastCharRecursive = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThrowLastCharRecursive { static constexpr ::std::uintptr_t rva = 0x1E0DE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowLastCharRecursive"; using Fn = Fn_ThrowLastCharRecursive; };
    ::System::Void ThrowLastCharRecursive(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERFALLBACKBUFFER_THROWLASTCHARRECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERFALLBACKBUFFER_THROWLASTCHARRECURSIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncoderFallbackBuffer) == 0x30, "EncoderFallbackBuffer size mismatch");
static_assert(offsetof(EncoderFallbackBuffer, encoder) == 0x10, "EncoderFallbackBuffer.encoder offset mismatch");
static_assert(offsetof(EncoderFallbackBuffer, iRecursionCount) == 0x18, "EncoderFallbackBuffer.iRecursionCount offset mismatch");
static_assert(offsetof(EncoderFallbackBuffer, setEncoder) == 0x1C, "EncoderFallbackBuffer.setEncoder offset mismatch");
static_assert(offsetof(EncoderFallbackBuffer, bFallingBack) == 0x1D, "EncoderFallbackBuffer.bFallingBack offset mismatch");
static_assert(offsetof(EncoderFallbackBuffer, bUsedEncoder) == 0x1E, "EncoderFallbackBuffer.bUsedEncoder offset mismatch");
static_assert(offsetof(EncoderFallbackBuffer, charStart) == 0x20, "EncoderFallbackBuffer.charStart offset mismatch");
static_assert(offsetof(EncoderFallbackBuffer, charEnd) == 0x28, "EncoderFallbackBuffer.charEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
