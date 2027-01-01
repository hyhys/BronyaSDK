#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decoder.h"

#define SYSTEM_XML_UTF16DECODER_CTOR_OFFSET UNITYSDK_OFFSET(0x210E6FB0)
#define SYSTEM_XML_UTF16DECODER_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x210E6FC0)
#define SYSTEM_XML_UTF16DECODER_GETCHARCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x210E7010)
#define SYSTEM_XML_UTF16DECODER_GETCHARS_OFFSET UNITYSDK_OFFSET(0x210E70F0)
#define SYSTEM_XML_UTF16DECODER_CONVERT_OFFSET UNITYSDK_OFFSET(0x210E7380)

namespace System::Xml {
namespace offsets {
struct UTF16Decoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1950u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bigEndian = 0x20u;
    static constexpr ::std::size_t kField_lastByte = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210E6FB0u;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0x210E6FC0u;
    static constexpr int kSlot_GetCharCount = 5;
    static constexpr ::std::uintptr_t kRva_GetCharCount_2 = 0x210E7010u;
    static constexpr int kSlot_GetCharCount_2 = 6;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x210E70F0u;
    static constexpr int kSlot_GetChars = 8;
    static constexpr ::std::uintptr_t kRva_Convert = 0x210E7380u;
    static constexpr int kSlot_Convert = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UTF16Decoder_TypeDefinitionIndex = 1950u;
#pragma pack(push, 1)
class UTF16Decoder : public ::System::Text::Decoder {
public:
    ::System::Boolean bigEndian; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 lastByte; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210E6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UTF16DECODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UTF16DECODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0x210E6FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    ::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UTF16DECODER_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UTF16DECODER_GETCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetCharCount_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCharCount_2 { static constexpr ::std::uintptr_t rva = 0x210E7010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount_2; };
    ::System::Int32 GetCharCount_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UTF16DECODER_GETCHARCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UTF16DECODER_GETCHARCOUNT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_GetChars = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x210E70F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::System::Int32 GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UTF16DECODER_GETCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UTF16DECODER_GETCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5);
    }
    using Fn_Convert = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x210E7380u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UTF16DECODER_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UTF16DECODER_CONVERT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::System::Void CallVirtual_Convert(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UTF16Decoder) == 0x28, "UTF16Decoder size mismatch");
static_assert(offsetof(UTF16Decoder, bigEndian) == 0x20, "UTF16Decoder.bigEndian offset mismatch");
static_assert(offsetof(UTF16Decoder, lastByte) == 0x24, "UTF16Decoder.lastByte offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
