#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_ENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DC730)
#define SYSTEM_TEXT_ENCODER_SERIALIZEENCODER_OFFSET UNITYSDK_OFFSET(0x1E0DC690)
#define SYSTEM_TEXT_ENCODER_GET_FALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0DC740)
#define SYSTEM_TEXT_ENCODER_GET_FALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0DC750)
#define SYSTEM_TEXT_ENCODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0DC950)
#define SYSTEM_TEXT_ENCODER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0DC960)
#define SYSTEM_TEXT_ENCODER_GETBYTECOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0DCB40)
#define SYSTEM_TEXT_ENCODER_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1E0DCCF0)
#define SYSTEM_TEXT_ENCODER_CONVERT_OFFSET UNITYSDK_OFFSET(0x1E0DCF40)
#define SYSTEM_TEXT_ENCODER_CONVERT_OFFSET_2 UNITYSDK_OFFSET(0x1E0DD390)

namespace System::Text {
namespace offsets {
struct Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 478u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_fallbackBuffer = 0x10u;
    static constexpr ::std::size_t kField_m_fallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DC730u;
    static constexpr ::std::uintptr_t kRva_SerializeEncoder = 0x1E0DC690u;
    static constexpr ::std::uintptr_t kRva_get_Fallback = 0x1E0DC740u;
    static constexpr ::std::uintptr_t kRva_get_FallbackBuffer = 0x1E0DC750u;
    static constexpr ::std::uintptr_t kRva_get_InternalHasFallbackBuffer = 0x1E0DC950u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0DC960u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_GetByteCount_2 = 0x1E0DCB40u;
    static constexpr int kSlot_GetByteCount_2 = 6;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x1E0DCCF0u;
    static constexpr int kSlot_GetBytes_2 = 8;
    static constexpr ::std::uintptr_t kRva_Convert = 0x1E0DCF40u;
    static constexpr int kSlot_Convert = 9;
    static constexpr ::std::uintptr_t kRva_Convert_2 = 0x1E0DD390u;
    static constexpr int kSlot_Convert_2 = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Encoder_TypeDefinitionIndex = 478u;
#pragma pack(push, 1)
class Encoder : public ::Il2CppObject {
public:
    ::System::Text::EncoderFallbackBuffer* m_fallbackBuffer; // 0x10
    ::System::Text::EncoderFallback* m_fallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SerializeEncoder = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, const ::MethodInfo*);
    struct Hook_SerializeEncoder { static constexpr ::std::uintptr_t rva = 0x1E0DC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeEncoder"; using Fn = Fn_SerializeEncoder; };
    ::System::Void SerializeEncoder(::System::Runtime::Serialization::SerializationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_SERIALIZEENCODER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_SERIALIZEENCODER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Fallback = ::System::Text::EncoderFallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fallback { static constexpr ::std::uintptr_t rva = 0x1E0DC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fallback"; using Fn = Fn_get_Fallback; };
    ::System::Text::EncoderFallback* get_Fallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_GET_FALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::EncoderFallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_GET_FALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FallbackBuffer = ::System::Text::EncoderFallbackBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallbackBuffer { static constexpr ::std::uintptr_t rva = 0x1E0DC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackBuffer"; using Fn = Fn_get_FallbackBuffer; };
    ::System::Text::EncoderFallbackBuffer* get_FallbackBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_GET_FALLBACKBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::EncoderFallbackBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_GET_FALLBACKBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalHasFallbackBuffer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalHasFallbackBuffer { static constexpr ::std::uintptr_t rva = 0x1E0DC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalHasFallbackBuffer"; using Fn = Fn_get_InternalHasFallbackBuffer; };
    ::System::Boolean get_InternalHasFallbackBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0DC960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetByteCount_2 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetByteCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0DCB40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_2; };
    ::System::Int32 GetByteCount_2(::System::Char* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_GETBYTECOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_GETBYTECOUNT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_2(::System::Char* a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GetBytes_2 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x1E0DCCF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    ::System::Int32 GetBytes_2(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_GETBYTES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_GETBYTES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_2(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5);
    }
    using Fn_Convert = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x1E0DCF40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_CONVERT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::System::Void CallVirtual_Convert(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
    using Fn_Convert_2 = ::System::Void (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Convert_2 { static constexpr ::std::uintptr_t rva = 0x1E0DD390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert_2; };
    ::System::Void Convert_2(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32* a6, ::System::Int32* a7, ::System::Boolean* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_ENCODER_CONVERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_ENCODER_CONVERT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Void CallVirtual_Convert_2(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Int32* a6, ::System::Int32* a7, ::System::Boolean* a8) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4, a5, a6, a7, a8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Encoder) == 0x20, "Encoder size mismatch");
static_assert(offsetof(Encoder, m_fallbackBuffer) == 0x10, "Encoder.m_fallbackBuffer offset mismatch");
static_assert(offsetof(Encoder, m_fallback) == 0x18, "Encoder.m_fallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
