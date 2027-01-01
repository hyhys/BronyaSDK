#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/DecoderFallbackBuffer.h"

#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DC470)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0DC590)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1E0DC5D0)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GET_REMAINING_OFFSET UNITYSDK_OFFSET(0x1E0DC640)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0DC650)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_INTERNALFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0DC670)

namespace System::Text {
namespace offsets {
struct DecoderReplacementFallbackBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 477u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strDefault = 0x20u;
    static constexpr ::std::size_t kField_fallbackCount = 0x28u;
    static constexpr ::std::size_t kField_fallbackIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DC470u;
    static constexpr ::std::uintptr_t kRva_Fallback = 0x1E0DC590u;
    static constexpr int kSlot_Fallback = 4;
    static constexpr ::std::uintptr_t kRva_GetNextChar = 0x1E0DC5D0u;
    static constexpr int kSlot_GetNextChar = 5;
    static constexpr ::std::uintptr_t kRva_get_Remaining = 0x1E0DC640u;
    static constexpr int kSlot_get_Remaining = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0DC650u;
    static constexpr int kSlot_Reset = 7;
    static constexpr ::std::uintptr_t kRva_InternalFallback = 0x1E0DC670u;
    static constexpr int kSlot_InternalFallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecoderReplacementFallbackBuffer_TypeDefinitionIndex = 477u;
#pragma pack(push, 1)
class DecoderReplacementFallbackBuffer : public ::System::Text::DecoderFallbackBuffer {
public:
    ::System::String* strDefault; // 0x20
    ::System::Int32 fallbackCount; // 0x28
    ::System::Int32 fallbackIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::DecoderReplacementFallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::DecoderReplacementFallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::DecoderReplacementFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Fallback = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback { static constexpr ::std::uintptr_t rva = 0x1E0DC590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback; };
    ::System::Boolean Fallback(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetNextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextChar { static constexpr ::std::uintptr_t rva = 0x1E0DC5D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetNextChar"; using Fn = Fn_GetNextChar; };
    ::System::Char GetNextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GETNEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GETNEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Char CallVirtual_GetNextChar() {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Remaining = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remaining { static constexpr ::std::uintptr_t rva = 0x1E0DC640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Remaining"; using Fn = Fn_get_Remaining; };
    ::System::Int32 get_Remaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GET_REMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GET_REMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Remaining() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0DC650u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_InternalFallback = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_InternalFallback { static constexpr ::std::uintptr_t rva = 0x1E0DC670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InternalFallback"; using Fn = Fn_InternalFallback; };
    ::System::Int32 InternalFallback(::Il2CppArray<::System::Byte>* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_INTERNALFALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_INTERNALFALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_InternalFallback(::Il2CppArray<::System::Byte>* a1, ::System::Byte* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecoderReplacementFallbackBuffer) == 0x30, "DecoderReplacementFallbackBuffer size mismatch");
static_assert(offsetof(DecoderReplacementFallbackBuffer, strDefault) == 0x20, "DecoderReplacementFallbackBuffer.strDefault offset mismatch");
static_assert(offsetof(DecoderReplacementFallbackBuffer, fallbackCount) == 0x28, "DecoderReplacementFallbackBuffer.fallbackCount offset mismatch");
static_assert(offsetof(DecoderReplacementFallbackBuffer, fallbackIndex) == 0x2C, "DecoderReplacementFallbackBuffer.fallbackIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
