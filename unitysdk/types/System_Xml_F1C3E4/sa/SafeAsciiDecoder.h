#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decoder.h"

#define SYSTEM_XML_SAFEASCIIDECODER_CTOR_OFFSET UNITYSDK_OFFSET(0x210525F0)
#define SYSTEM_XML_SAFEASCIIDECODER_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x21052600)
#define SYSTEM_XML_SAFEASCIIDECODER_GETCHARS_OFFSET UNITYSDK_OFFSET(0x21052610)
#define SYSTEM_XML_SAFEASCIIDECODER_CONVERT_OFFSET UNITYSDK_OFFSET(0x21052690)

namespace System::Xml {
namespace offsets {
struct SafeAsciiDecoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1951u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210525F0u;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0x21052600u;
    static constexpr int kSlot_GetCharCount = 5;
    static constexpr ::std::uintptr_t kRva_GetChars = 0x21052610u;
    static constexpr int kSlot_GetChars = 8;
    static constexpr ::std::uintptr_t kRva_Convert = 0x21052690u;
    static constexpr int kSlot_Convert = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeAsciiDecoder_TypeDefinitionIndex = 1951u;
#pragma pack(push, 1)
class SafeAsciiDecoder : public ::System::Text::Decoder {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210525F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SAFEASCIIDECODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SAFEASCIIDECODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0x21052600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    ::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SAFEASCIIDECODER_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SAFEASCIIDECODER_GETCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCharCount(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetChars = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChars { static constexpr ::std::uintptr_t rva = 0x21052610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetChars"; using Fn = Fn_GetChars; };
    ::System::Int32 GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SAFEASCIIDECODER_GETCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SAFEASCIIDECODER_GETCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5);
    }
    using Fn_Convert = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x21052690u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SAFEASCIIDECODER_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SAFEASCIIDECODER_CONVERT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::System::Void CallVirtual_Convert(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Boolean* a10) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeAsciiDecoder) == 0x20, "SafeAsciiDecoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
