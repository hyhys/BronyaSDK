#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/EncoderFallbackBuffer.h"

#define SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DD740)
#define SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_FALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0DD7A0)
#define SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_FALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x1E0DD920)
#define SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_GETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1E0DDE70)
#define SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_MOVEPREVIOUS_OFFSET UNITYSDK_OFFSET(0x1E0DDE80)
#define SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_GET_REMAINING_OFFSET UNITYSDK_OFFSET(0x1E0DDE90)

namespace System::Text {
namespace offsets {
struct EncoderExceptionFallbackBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 482u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DD740u;
    static constexpr ::std::uintptr_t kRva_Fallback = 0x1E0DD7A0u;
    static constexpr int kSlot_Fallback = 4;
    static constexpr ::std::uintptr_t kRva_Fallback_2 = 0x1E0DD920u;
    static constexpr int kSlot_Fallback_2 = 5;
    static constexpr ::std::uintptr_t kRva_GetNextChar = 0x1E0DDE70u;
    static constexpr int kSlot_GetNextChar = 6;
    static constexpr ::std::uintptr_t kRva_MovePrevious = 0x1E0DDE80u;
    static constexpr int kSlot_MovePrevious = 7;
    static constexpr ::std::uintptr_t kRva_get_Remaining = 0x1E0DDE90u;
    static constexpr int kSlot_get_Remaining = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncoderExceptionFallbackBuffer_TypeDefinitionIndex = 482u;
#pragma pack(push, 1)
class EncoderExceptionFallbackBuffer : public ::System::Text::EncoderFallbackBuffer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Fallback = ::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback { static constexpr ::std::uintptr_t rva = 0x1E0DD7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback; };
    ::System::Boolean Fallback(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_FALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_FALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback(::System::Char a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Fallback_2 = ::System::Boolean (*)(void*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback_2 { static constexpr ::std::uintptr_t rva = 0x1E0DD920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback_2; };
    ::System::Boolean Fallback_2(::System::Char a1, ::System::Char a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_FALLBACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_FALLBACK_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback_2(::System::Char a1, ::System::Char a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetNextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextChar { static constexpr ::std::uintptr_t rva = 0x1E0DDE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetNextChar"; using Fn = Fn_GetNextChar; };
    ::System::Char GetNextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_GETNEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_GETNEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Char CallVirtual_GetNextChar() {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MovePrevious = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MovePrevious { static constexpr ::std::uintptr_t rva = 0x1E0DDE80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MovePrevious"; using Fn = Fn_MovePrevious; };
    ::System::Boolean MovePrevious(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_MOVEPREVIOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_MOVEPREVIOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MovePrevious() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Remaining = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remaining { static constexpr ::std::uintptr_t rva = 0x1E0DDE90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Remaining"; using Fn = Fn_get_Remaining; };
    ::System::Int32 get_Remaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_GET_REMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODEREXCEPTIONFALLBACKBUFFER_GET_REMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Remaining() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncoderExceptionFallbackBuffer) == 0x30, "EncoderExceptionFallbackBuffer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
