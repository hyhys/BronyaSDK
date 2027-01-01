#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/EncoderFallbackBuffer.h"

#define SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x2103E5A0)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_FALLBACK_OFFSET UNITYSDK_OFFSET(0x2103E660)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_FALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x2103EA20)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_GETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x2103EE80)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_MOVEPREVIOUS_OFFSET UNITYSDK_OFFSET(0x2103EF00)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_GET_REMAINING_OFFSET UNITYSDK_OFFSET(0x2103EF20)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x2103EF50)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_SURROGATECHARTOUTF32_OFFSET UNITYSDK_OFFSET(0x2103EE60)

namespace System::Xml {
namespace offsets {
struct CharEntityEncoderFallbackBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1797u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x30u;
    static constexpr ::std::size_t kField_charEntity = 0x38u;
    static constexpr ::std::size_t kField_charEntityIndex = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103E5A0u;
    static constexpr ::std::uintptr_t kRva_Fallback = 0x2103E660u;
    static constexpr int kSlot_Fallback = 4;
    static constexpr ::std::uintptr_t kRva_Fallback_2 = 0x2103EA20u;
    static constexpr int kSlot_Fallback_2 = 5;
    static constexpr ::std::uintptr_t kRva_GetNextChar = 0x2103EE80u;
    static constexpr int kSlot_GetNextChar = 6;
    static constexpr ::std::uintptr_t kRva_MovePrevious = 0x2103EF00u;
    static constexpr int kSlot_MovePrevious = 7;
    static constexpr ::std::uintptr_t kRva_get_Remaining = 0x2103EF20u;
    static constexpr int kSlot_get_Remaining = 8;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2103EF50u;
    static constexpr int kSlot_Reset = 9;
    static constexpr ::std::uintptr_t kRva_SurrogateCharToUtf32 = 0x2103EE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharEntityEncoderFallbackBuffer_TypeDefinitionIndex = 1797u;
#pragma pack(push, 1)
class CharEntityEncoderFallbackBuffer : public ::System::Text::EncoderFallbackBuffer {
public:
    ::System::Xml::CharEntityEncoderFallback* parent; // 0x30
    ::System::String* charEntity; // 0x38
    ::System::Int32 charEntityIndex; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::CharEntityEncoderFallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::CharEntityEncoderFallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::CharEntityEncoderFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Fallback = ::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback { static constexpr ::std::uintptr_t rva = 0x2103E660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback; };
    ::System::Boolean Fallback(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_FALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_FALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback(::System::Char a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Fallback_2 = ::System::Boolean (*)(void*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback_2 { static constexpr ::std::uintptr_t rva = 0x2103EA20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback_2; };
    ::System::Boolean Fallback_2(::System::Char a1, ::System::Char a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_FALLBACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_FALLBACK_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback_2(::System::Char a1, ::System::Char a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetNextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextChar { static constexpr ::std::uintptr_t rva = 0x2103EE80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetNextChar"; using Fn = Fn_GetNextChar; };
    ::System::Char GetNextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_GETNEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_GETNEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Char CallVirtual_GetNextChar() {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MovePrevious = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MovePrevious { static constexpr ::std::uintptr_t rva = 0x2103EF00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MovePrevious"; using Fn = Fn_MovePrevious; };
    ::System::Boolean MovePrevious(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_MOVEPREVIOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_MOVEPREVIOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MovePrevious() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Remaining = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remaining { static constexpr ::std::uintptr_t rva = 0x2103EF20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Remaining"; using Fn = Fn_get_Remaining; };
    ::System::Int32 get_Remaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_GET_REMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_GET_REMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Remaining() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2103EF50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SurrogateCharToUtf32 = ::System::Int32 (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_SurrogateCharToUtf32 { static constexpr ::std::uintptr_t rva = 0x2103EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SurrogateCharToUtf32"; using Fn = Fn_SurrogateCharToUtf32; };
    ::System::Int32 SurrogateCharToUtf32(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_SURROGATECHARTOUTF32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_CHARENTITYENCODERFALLBACKBUFFER_SURROGATECHARTOUTF32_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharEntityEncoderFallbackBuffer) == 0x48, "CharEntityEncoderFallbackBuffer size mismatch");
static_assert(offsetof(CharEntityEncoderFallbackBuffer, parent) == 0x30, "CharEntityEncoderFallbackBuffer.parent offset mismatch");
static_assert(offsetof(CharEntityEncoderFallbackBuffer, charEntity) == 0x38, "CharEntityEncoderFallbackBuffer.charEntity offset mismatch");
static_assert(offsetof(CharEntityEncoderFallbackBuffer, charEntityIndex) == 0x40, "CharEntityEncoderFallbackBuffer.charEntityIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
