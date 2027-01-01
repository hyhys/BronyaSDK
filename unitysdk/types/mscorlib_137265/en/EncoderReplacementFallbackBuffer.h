#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/EncoderFallbackBuffer.h"

#define SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DF9B0)
#define SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0DFAE0)
#define SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x1E0DFB90)
#define SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_GETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1E0DFDC0)
#define SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_MOVEPREVIOUS_OFFSET UNITYSDK_OFFSET(0x1E0DFE30)
#define SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_GET_REMAINING_OFFSET UNITYSDK_OFFSET(0x1E0DFE50)
#define SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0DFE60)

namespace System::Text {
namespace offsets {
struct EncoderReplacementFallbackBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 488u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strDefault = 0x30u;
    static constexpr ::std::size_t kField_fallbackIndex = 0x38u;
    static constexpr ::std::size_t kField_fallbackCount = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DF9B0u;
    static constexpr ::std::uintptr_t kRva_Fallback = 0x1E0DFAE0u;
    static constexpr int kSlot_Fallback = 4;
    static constexpr ::std::uintptr_t kRva_Fallback_2 = 0x1E0DFB90u;
    static constexpr int kSlot_Fallback_2 = 5;
    static constexpr ::std::uintptr_t kRva_GetNextChar = 0x1E0DFDC0u;
    static constexpr int kSlot_GetNextChar = 6;
    static constexpr ::std::uintptr_t kRva_MovePrevious = 0x1E0DFE30u;
    static constexpr int kSlot_MovePrevious = 7;
    static constexpr ::std::uintptr_t kRva_get_Remaining = 0x1E0DFE50u;
    static constexpr int kSlot_get_Remaining = 8;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0DFE60u;
    static constexpr int kSlot_Reset = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncoderReplacementFallbackBuffer_TypeDefinitionIndex = 488u;
#pragma pack(push, 1)
class EncoderReplacementFallbackBuffer : public ::System::Text::EncoderFallbackBuffer {
public:
    ::System::String* strDefault; // 0x30
    ::System::Int32 fallbackIndex; // 0x38
    ::System::Int32 fallbackCount; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::EncoderReplacementFallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::EncoderReplacementFallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::EncoderReplacementFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Fallback = ::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback { static constexpr ::std::uintptr_t rva = 0x1E0DFAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback; };
    ::System::Boolean Fallback(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback(::System::Char a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Fallback_2 = ::System::Boolean (*)(void*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback_2 { static constexpr ::std::uintptr_t rva = 0x1E0DFB90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback_2; };
    ::System::Boolean Fallback_2(::System::Char a1, ::System::Char a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback_2(::System::Char a1, ::System::Char a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetNextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextChar { static constexpr ::std::uintptr_t rva = 0x1E0DFDC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetNextChar"; using Fn = Fn_GetNextChar; };
    ::System::Char GetNextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_GETNEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_GETNEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Char CallVirtual_GetNextChar() {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MovePrevious = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MovePrevious { static constexpr ::std::uintptr_t rva = 0x1E0DFE30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MovePrevious"; using Fn = Fn_MovePrevious; };
    ::System::Boolean MovePrevious(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_MOVEPREVIOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_MOVEPREVIOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MovePrevious() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Remaining = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remaining { static constexpr ::std::uintptr_t rva = 0x1E0DFE50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Remaining"; using Fn = Fn_get_Remaining; };
    ::System::Int32 get_Remaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_GET_REMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_GET_REMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Remaining() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0DFE60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODERREPLACEMENTFALLBACKBUFFER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncoderReplacementFallbackBuffer) == 0x40, "EncoderReplacementFallbackBuffer size mismatch");
static_assert(offsetof(EncoderReplacementFallbackBuffer, strDefault) == 0x30, "EncoderReplacementFallbackBuffer.strDefault offset mismatch");
static_assert(offsetof(EncoderReplacementFallbackBuffer, fallbackIndex) == 0x38, "EncoderReplacementFallbackBuffer.fallbackIndex offset mismatch");
static_assert(offsetof(EncoderReplacementFallbackBuffer, fallbackCount) == 0x3C, "EncoderReplacementFallbackBuffer.fallbackCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
