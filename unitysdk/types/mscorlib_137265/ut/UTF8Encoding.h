#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/Encoding.h"

#define SYSTEM_TEXT_UTF8ENCODING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0FB970)
#define SYSTEM_TEXT_UTF8ENCODING_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0E5820)
#define SYSTEM_TEXT_UTF8ENCODING_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0E7C50)
#define SYSTEM_TEXT_UTF8ENCODING_SETDEFAULTFALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E0FBA00)
#define SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E0FBA70)
#define SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0FC450)
#define SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET_3 UNITYSDK_OFFSET(0x1E0FC4A0)
#define SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E0FC560)
#define SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1E0FD2C0)
#define SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET_3 UNITYSDK_OFFSET(0x1E0FD4F0)
#define SYSTEM_TEXT_UTF8ENCODING_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0FD600)
#define SYSTEM_TEXT_UTF8ENCODING_GETCHARCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1E0FDE00)
#define SYSTEM_TEXT_UTF8ENCODING_GETCHARS_OFFSET UNITYSDK_OFFSET(0x1E0FDEC0)
#define SYSTEM_TEXT_UTF8ENCODING_GETCHARS_OFFSET_2 UNITYSDK_OFFSET(0x1E0FEC00)
#define SYSTEM_TEXT_UTF8ENCODING_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E0FED10)
#define SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET_4 UNITYSDK_OFFSET(0x1E0FBBC0)
#define SYSTEM_TEXT_UTF8ENCODING_PTRDIFF_OFFSET UNITYSDK_OFFSET(0x1E0FEE50)
#define SYSTEM_TEXT_UTF8ENCODING_PTRDIFF_OFFSET_2 UNITYSDK_OFFSET(0x1E0FEE60)
#define SYSTEM_TEXT_UTF8ENCODING_INRANGE_OFFSET UNITYSDK_OFFSET(0x1E0FEE40)
#define SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET_4 UNITYSDK_OFFSET(0x1E0FC730)
#define SYSTEM_TEXT_UTF8ENCODING_GETCHARCOUNT_OFFSET_3 UNITYSDK_OFFSET(0x1E0FD750)
#define SYSTEM_TEXT_UTF8ENCODING_GETCHARS_OFFSET_3 UNITYSDK_OFFSET(0x1E0FE0F0)
#define SYSTEM_TEXT_UTF8ENCODING_FALLBACKINVALIDBYTESEQUENCE_OFFSET UNITYSDK_OFFSET(0x1E0FEF20)
#define SYSTEM_TEXT_UTF8ENCODING_FALLBACKINVALIDBYTESEQUENCE_OFFSET_2 UNITYSDK_OFFSET(0x1E0FEE70)
#define SYSTEM_TEXT_UTF8ENCODING_GETBYTESUNKNOWN_OFFSET UNITYSDK_OFFSET(0x1E0FF000)
#define SYSTEM_TEXT_UTF8ENCODING_GETDECODER_OFFSET UNITYSDK_OFFSET(0x1E0FF240)
#define SYSTEM_TEXT_UTF8ENCODING_GETENCODER_OFFSET UNITYSDK_OFFSET(0x1E0FF380)
#define SYSTEM_TEXT_UTF8ENCODING_GETMAXBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E0FF4C0)
#define SYSTEM_TEXT_UTF8ENCODING_GETMAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0FF660)
#define SYSTEM_TEXT_UTF8ENCODING_GETPREAMBLE_OFFSET UNITYSDK_OFFSET(0x1E0FF800)
#define SYSTEM_TEXT_UTF8ENCODING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0FF8A0)
#define SYSTEM_TEXT_UTF8ENCODING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0FFA40)

namespace System::Text {
namespace offsets {
struct UTF8Encoding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 509u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_emitUTF8Identifier = 0x30u;
    static constexpr ::std::size_t kField_isThrowException = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0FB970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0E5820u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0E7C50u;
    static constexpr ::std::uintptr_t kRva_SetDefaultFallbacks = 0x1E0FBA00u;
    static constexpr int kSlot_SetDefaultFallbacks = 5;
    static constexpr ::std::uintptr_t kRva_GetByteCount = 0x1E0FBA70u;
    static constexpr int kSlot_GetByteCount = 20;
    static constexpr ::std::uintptr_t kRva_GetByteCount_2 = 0x1E0FC450u;
    static constexpr int kSlot_GetByteCount_2 = 19;
    static constexpr ::std::uintptr_t kRva_GetByteCount_3 = 0x1E0FC4A0u;
    static constexpr int kSlot_GetByteCount_3 = 21;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E0FC560u;
    static constexpr int kSlot_GetBytes = 27;
    static constexpr ::std::uintptr_t kRva_GetBytes_2 = 0x1E0FD2C0u;
    static constexpr int kSlot_GetBytes_2 = 25;
    static constexpr ::std::uintptr_t kRva_GetBytes_3 = 0x1E0FD4F0u;
    static constexpr int kSlot_GetBytes_3 = 29;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0x1E0FD600u;
    static constexpr int kSlot_GetCharCount = 31;
    static constexpr ::std::uintptr_t kRva_GetCharCount_2 = 0x1E0FDE00u;
    static constexpr int kSlot_GetCharCount_2 = 32;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x1E0FDEC0u;
    static constexpr int kSlot_GetChars = 36;
    static constexpr ::std::uintptr_t kRva_GetChars_2 = 0x1E0FEC00u;
    static constexpr int kSlot_GetChars_2 = 37;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E0FED10u;
    static constexpr int kSlot_GetString = 46;
    static constexpr ::std::uintptr_t kRva_GetByteCount_4 = 0x1E0FBBC0u;
    static constexpr int kSlot_GetByteCount_4 = 22;
    static constexpr ::std::uintptr_t kRva_PtrDiff = 0x1E0FEE50u;
    static constexpr ::std::uintptr_t kRva_PtrDiff_2 = 0x1E0FEE60u;
    static constexpr ::std::uintptr_t kRva_InRange = 0x1E0FEE40u;
    static constexpr ::std::uintptr_t kRva_GetBytes_4 = 0x1E0FC730u;
    static constexpr int kSlot_GetBytes_4 = 28;
    static constexpr ::std::uintptr_t kRva_GetCharCount_3 = 0x1E0FD750u;
    static constexpr int kSlot_GetCharCount_3 = 33;
    static constexpr ::std::uintptr_t kRva_GetChars_3 = 0x1E0FE0F0u;
    static constexpr int kSlot_GetChars_3 = 38;
    static constexpr ::std::uintptr_t kRva_FallbackInvalidByteSequence = 0x1E0FEF20u;
    static constexpr ::std::uintptr_t kRva_FallbackInvalidByteSequence_2 = 0x1E0FEE70u;
    static constexpr ::std::uintptr_t kRva_GetBytesUnknown = 0x1E0FF000u;
    static constexpr ::std::uintptr_t kRva_GetDecoder = 0x1E0FF240u;
    static constexpr int kSlot_GetDecoder = 41;
    static constexpr ::std::uintptr_t kRva_GetEncoder = 0x1E0FF380u;
    static constexpr int kSlot_GetEncoder = 42;
    static constexpr ::std::uintptr_t kRva_GetMaxByteCount = 0x1E0FF4C0u;
    static constexpr int kSlot_GetMaxByteCount = 43;
    static constexpr ::std::uintptr_t kRva_GetMaxCharCount = 0x1E0FF660u;
    static constexpr int kSlot_GetMaxCharCount = 44;
    static constexpr ::std::uintptr_t kRva_GetPreamble = 0x1E0FF800u;
    static constexpr int kSlot_GetPreamble = 6;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0FF8A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0FFA40u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UTF8Encoding_TypeDefinitionIndex = 509u;
#pragma pack(push, 1)
class UTF8Encoding : public ::System::Text::Encoding {
public:
    using UTF8Encoder = ::System::Text::UTF8Encoding__UTF8Encoder;
    using UTF8Decoder = ::System::Text::UTF8Encoding__UTF8Decoder;
    ::System::Boolean emitUTF8Identifier; // 0x30
    ::System::Boolean isThrowException; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0FB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0E5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0E7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDefaultFallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDefaultFallbacks { static constexpr ::std::uintptr_t rva = 0x1E0FBA00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetDefaultFallbacks"; using Fn = Fn_SetDefaultFallbacks; };
    ::System::Void SetDefaultFallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_SETDEFAULTFALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_SETDEFAULTFALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDefaultFallbacks() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetByteCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByteCount { static constexpr ::std::uintptr_t rva = 0x1E0FBA70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount; };
    ::System::Int32 GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_GetByteCount_2 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetByteCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0FC450u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_2; };
    ::System::Int32 GetByteCount_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetByteCount_3 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByteCount_3 { static constexpr ::std::uintptr_t rva = 0x1E0FC4A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_3; };
    ::System::Int32 GetByteCount_3(::System::Char* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_3(::System::Char* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_GetBytes = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E0FC560u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::System::Int32 GetBytes(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4, a5);
    }
    using Fn_GetBytes_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_2 { static constexpr ::std::uintptr_t rva = 0x1E0FD2C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_2; };
    ::System::Int32 GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3, a4, a5);
    }
    using Fn_GetBytes_3 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes_3 { static constexpr ::std::uintptr_t rva = 0x1E0FD4F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_3; };
    ::System::Int32 GetBytes_3(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_3(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0x1E0FD600u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    ::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_GetCharCount_2 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount_2 { static constexpr ::std::uintptr_t rva = 0x1E0FDE00u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_2; };
    ::System::Int32 GetCharCount_2(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETCHARCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETCHARCOUNT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_2(::System::Byte* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_GetChars = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x1E0FDEC0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::System::Int32 GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3, a4, a5);
    }
    using Fn_GetChars_2 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars_2 { static constexpr ::std::uintptr_t rva = 0x1E0FEC00u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_2; };
    ::System::Int32 GetChars_2(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETCHARS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETCHARS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_2(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2, a3, a4);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E0FED10u; static constexpr int slot = 46; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETSTRING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2, a3);
    }
    using Fn_GetByteCount_4 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*);
    struct Hook_GetByteCount_4 { static constexpr ::std::uintptr_t rva = 0x1E0FBBC0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetByteCount"; using Fn = Fn_GetByteCount_4; };
    ::System::Int32 GetByteCount_4(::System::Char* a1, ::System::Int32 a2, ::System::Text::EncoderNLS* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETBYTECOUNT_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetByteCount_4(::System::Char* a1, ::System::Int32 a2, ::System::Text::EncoderNLS* a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3);
    }
    using Fn_PtrDiff = ::System::Int32 (*)(::System::Char*, ::System::Char*, const ::MethodInfo*);
    struct Hook_PtrDiff { static constexpr ::std::uintptr_t rva = 0x1E0FEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PtrDiff"; using Fn = Fn_PtrDiff; };
    static ::System::Int32 PtrDiff(::System::Char* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_PTRDIFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_PTRDIFF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PtrDiff_2 = ::System::Int32 (*)(::System::Byte*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_PtrDiff_2 { static constexpr ::std::uintptr_t rva = 0x1E0FEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PtrDiff"; using Fn = Fn_PtrDiff_2; };
    static ::System::Int32 PtrDiff_2(::System::Byte* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_PTRDIFF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_PTRDIFF_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InRange = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InRange { static constexpr ::std::uintptr_t rva = 0x1E0FEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InRange"; using Fn = Fn_InRange; };
    static ::System::Boolean InRange(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_INRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_INRANGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBytes_4 = ::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*);
    struct Hook_GetBytes_4 { static constexpr ::std::uintptr_t rva = 0x1E0FC730u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes_4; };
    ::System::Int32 GetBytes_4(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Text::EncoderNLS* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Text::EncoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETBYTES_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetBytes_4(::System::Char* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Text::EncoderNLS* a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2, a3, a4, a5);
    }
    using Fn_GetCharCount_3 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*);
    struct Hook_GetCharCount_3 { static constexpr ::std::uintptr_t rva = 0x1E0FD750u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_3; };
    ::System::Int32 GetCharCount_3(::System::Byte* a1, ::System::Int32 a2, ::System::Text::DecoderNLS* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETCHARCOUNT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETCHARCOUNT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_3(::System::Byte* a1, ::System::Int32 a2, ::System::Text::DecoderNLS* a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2, a3);
    }
    using Fn_GetChars_3 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*);
    struct Hook_GetChars_3 { static constexpr ::std::uintptr_t rva = 0x1E0FE0F0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars_3; };
    ::System::Int32 GetChars_3(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Text::DecoderNLS* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETCHARS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Char*, ::System::Int32, ::System::Text::DecoderNLS*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETCHARS_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars_3(::System::Byte* a1, ::System::Int32 a2, ::System::Char* a3, ::System::Int32 a4, ::System::Text::DecoderNLS* a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3, a4, a5);
    }
    using Fn_FallbackInvalidByteSequence = ::System::Boolean (*)(void*, ::System::Byte**, ::System::Int32, ::System::Text::DecoderFallbackBuffer*, ::System::Char**, const ::MethodInfo*);
    struct Hook_FallbackInvalidByteSequence { static constexpr ::std::uintptr_t rva = 0x1E0FEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FallbackInvalidByteSequence"; using Fn = Fn_FallbackInvalidByteSequence; };
    ::System::Boolean FallbackInvalidByteSequence(::System::Byte** a1, ::System::Int32 a2, ::System::Text::DecoderFallbackBuffer* a3, ::System::Char** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_FALLBACKINVALIDBYTESEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Byte**, ::System::Int32, ::System::Text::DecoderFallbackBuffer*, ::System::Char**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_FALLBACKINVALIDBYTESEQUENCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FallbackInvalidByteSequence_2 = ::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderFallbackBuffer*, const ::MethodInfo*);
    struct Hook_FallbackInvalidByteSequence_2 { static constexpr ::std::uintptr_t rva = 0x1E0FEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FallbackInvalidByteSequence"; using Fn = Fn_FallbackInvalidByteSequence_2; };
    ::System::Int32 FallbackInvalidByteSequence_2(::System::Byte* a1, ::System::Int32 a2, ::System::Text::DecoderFallbackBuffer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_FALLBACKINVALIDBYTESEQUENCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Byte*, ::System::Int32, ::System::Text::DecoderFallbackBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_FALLBACKINVALIDBYTESEQUENCE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBytesUnknown = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Byte**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytesUnknown { static constexpr ::std::uintptr_t rva = 0x1E0FF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytesUnknown"; using Fn = Fn_GetBytesUnknown; };
    ::Il2CppArray<::System::Byte>* GetBytesUnknown(::System::Byte** a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETBYTESUNKNOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Byte**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETBYTESUNKNOWN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDecoder = ::System::Text::Decoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecoder { static constexpr ::std::uintptr_t rva = 0x1E0FF240u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetDecoder"; using Fn = Fn_GetDecoder; };
    ::System::Text::Decoder* GetDecoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETDECODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Decoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETDECODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Decoder* CallVirtual_GetDecoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Decoder*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GetEncoder = ::System::Text::Encoder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEncoder { static constexpr ::std::uintptr_t rva = 0x1E0FF380u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetEncoder"; using Fn = Fn_GetEncoder; };
    ::System::Text::Encoder* GetEncoder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETENCODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETENCODER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoder* CallVirtual_GetEncoder() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoder*>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_GetMaxByteCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxByteCount { static constexpr ::std::uintptr_t rva = 0x1E0FF4C0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "GetMaxByteCount"; using Fn = Fn_GetMaxByteCount; };
    ::System::Int32 GetMaxByteCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETMAXBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETMAXBYTECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMaxByteCount(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_GetMaxCharCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxCharCount { static constexpr ::std::uintptr_t rva = 0x1E0FF660u; static constexpr int slot = 44; static constexpr ::std::string_view name = "GetMaxCharCount"; using Fn = Fn_GetMaxCharCount; };
    ::System::Int32 GetMaxCharCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETMAXCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETMAXCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMaxCharCount(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_GetPreamble = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreamble { static constexpr ::std::uintptr_t rva = 0x1E0FF800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPreamble"; using Fn = Fn_GetPreamble; };
    ::Il2CppArray<::System::Byte>* GetPreamble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETPREAMBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETPREAMBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetPreamble() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0FF8A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0FFA40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF8ENCODING_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF8ENCODING_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UTF8Encoding) == 0x38, "UTF8Encoding size mismatch");
static_assert(offsetof(UTF8Encoding, emitUTF8Identifier) == 0x30, "UTF8Encoding.emitUTF8Identifier offset mismatch");
static_assert(offsetof(UTF8Encoding, isThrowException) == 0x31, "UTF8Encoding.isThrowException offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
