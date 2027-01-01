#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_DECODER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D89A0)
#define SYSTEM_TEXT_DECODER_SERIALIZEDECODER_OFFSET UNITYSDK_OFFSET(0x1E0D8900)
#define SYSTEM_TEXT_DECODER_GET_FALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0D89B0)
#define SYSTEM_TEXT_DECODER_GET_FALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0D8300)
#define SYSTEM_TEXT_DECODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0D89C0)
#define SYSTEM_TEXT_DECODER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0D89D0)
#define SYSTEM_TEXT_DECODER_GETCHARCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0D8BB0)
#define SYSTEM_TEXT_DECODER_GETCHARCOUNT_OFFSET_3 UNITYSDK_OFFSET(0x1E0D8C50)
#define SYSTEM_TEXT_DECODER_GETCHARS_OFFSET_2 UNITYSDK_OFFSET(0x1E0D8DF0)
#define SYSTEM_TEXT_DECODER_GETCHARS_OFFSET_3 UNITYSDK_OFFSET(0x1E0D8EB0)
#define SYSTEM_TEXT_DECODER_CONVERT_OFFSET UNITYSDK_OFFSET(0x1E0D9110)
#define SYSTEM_TEXT_DECODER_CONVERT_OFFSET_2 UNITYSDK_OFFSET(0x1E0D9560)

namespace System::Text {
namespace offsets {
struct Decoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 467u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_fallback = 0x10u;
    static constexpr ::std::size_t kField_m_fallbackBuffer = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0D89A0u;
    static constexpr ::std::uintptr_t kRva_SerializeDecoder = 0x1E0D8900u;
    static constexpr ::std::uintptr_t kRva_get_Fallback = 0x1E0D89B0u;
    static constexpr ::std::uintptr_t kRva_get_FallbackBuffer = 0x1E0D8300u;
    static constexpr ::std::uintptr_t kRva_get_InternalHasFallbackBuffer = 0x1E0D89C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0D89D0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_GetCharCount_2 = 0x1E0D8BB0u;
    static constexpr int kSlot_GetCharCount_2 = 6;
    static constexpr ::std::uintptr_t kRva_GetCharCount_3 = 0x1E0D8C50u;
    static constexpr int kSlot_GetCharCount_3 = 7;
    static constexpr ::std::uintptr_t kRva_GetChars_2 = 0x1E0D8DF0u;
    static constexpr int kSlot_GetChars_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetChars_3 = 0x1E0D8EB0u;
    static constexpr int kSlot_GetChars_3 = 10;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1E0D9110u;
    static constexpr int kSlot_Convert = 11;
    static constexpr ::std::uintptr_t kRva_Convert_2 = 0x1E0D9560u;
    static constexpr int kSlot_Convert_2 = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Decoder_TypeDefinitionIndex = 467u;
#pragma pack(push, 1)
class Decoder : public ::Il2CppObject {
public:
    ::System::Text::DecoderFallback* m_fallback; // 0x10
    ::System::Text::DecoderFallbackBuffer* m_fallbackBuffer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0D89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SerializeDecoder = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, const ::MethodInfo*);
    struct Hook_SerializeDecoder { static constexpr ::std::uintptr_t rva = 0x1E0D8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeDecoder"; using Fn = Fn_SerializeDecoder; };
    ::System::Void SerializeDecoder(::System::Runtime::Serialization::SerializationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_SERIALIZEDECODER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_SERIALIZEDECODER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Fallback = ::System::Text::DecoderFallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fallback { static constexpr ::std::uintptr_t rva = 0x1E0D89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fallback"; using Fn = Fn_get_Fallback; };
    ::System::Text::DecoderFallback* get_Fallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_GET_FALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::DecoderFallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_GET_FALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FallbackBuffer = ::System::Text::DecoderFallbackBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallbackBuffer { static constexpr ::std::uintptr_t rva = 0x1E0D8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackBuffer"; using Fn = Fn_get_FallbackBuffer; };
    ::System::Text::DecoderFallbackBuffer* get_FallbackBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_GET_FALLBACKBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::DecoderFallbackBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_GET_FALLBACKBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalHasFallbackBuffer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalHasFallbackBuffer { static constexpr ::std::uintptr_t rva = 0x1E0D89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalHasFallbackBuffer"; using Fn = Fn_get_InternalHasFallbackBuffer; };
    ::System::Boolean get_InternalHasFallbackBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0D89D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetCharCount_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCharCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0D8BB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_2; };
    ::System::Int32 GetCharCount_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_GETCHARCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_GETCHARCOUNT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_GetCharCount_3 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCharCount_3 { static constexpr ::std::uintptr_t rva = 0x1E0D8C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_3; };
    ::System::Int32 GetCharCount_3(::System::Byte* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_GETCHARCOUNT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_GETCHARCOUNT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_3(::System::Byte* a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_GetChars_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetChars_2 { static constexpr ::std::uintptr_t rva = 0x1E0D8DF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_2; };
    ::System::Int32 GetChars_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_GETCHARS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_GETCHARS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetChars_3 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetChars_3 { static constexpr ::std::uintptr_t rva = 0x1E0D8EB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_3; };
    ::System::Int32 GetChars_3(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_GETCHARS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_GETCHARS_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_3(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4, a5);
    }
    using Fn_Convert = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1E0D9110u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_CONVERT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::System::Void CallVirtual_Convert(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
    using Fn_Convert_2 = ::System::Void (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Convert_2 { static constexpr ::std::uintptr_t rva = 0x1E0D9560u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert_2; };
    ::System::Void Convert_2(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32* a6, ::System::Int32* a7, ::System::Boolean* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODER_CONVERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODER_CONVERT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Void CallVirtual_Convert_2(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32* a6, ::System::Int32* a7, ::System::Boolean* a8) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4, a5, a6, a7, a8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Decoder) == 0x20, "Decoder size mismatch");
static_assert(offsetof(Decoder, m_fallback) == 0x10, "Decoder.m_fallback offset mismatch");
static_assert(offsetof(Decoder, m_fallbackBuffer) == 0x18, "Decoder.m_fallbackBuffer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
