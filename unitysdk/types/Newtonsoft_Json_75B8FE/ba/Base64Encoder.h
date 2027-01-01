#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3CB860)
#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x1E3CB8D0)
#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E3CBDE0)
#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x1E3CBD30)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct Base64Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9768u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__leftOverBytes = 0x10u;
    static constexpr ::std::size_t kField__charsLine = 0x18u;
    static constexpr ::std::size_t kField__writer = 0x20u;
    static constexpr ::std::size_t kField__leftOverBytesCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3CB860u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x1E3CB8D0u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E3CBDE0u;
    static constexpr ::std::uintptr_t kRva_WriteChars = 0x1E3CBD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Base64Encoder_TypeDefinitionIndex = 9768u;
#pragma pack(push, 1)
class Base64Encoder : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* _leftOverBytes; // 0x10
    ::Il2CppArray<::System::Char>* _charsLine; // 0x18
    ::System::IO::TextWriter* _writer; // 0x20
    ::System::Int32 _leftOverBytesCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3CB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::TextWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x1E3CB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    ::System::Void Encode(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_ENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_ENCODE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E3CBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteChars { static constexpr ::std::uintptr_t rva = 0x1E3CBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteChars"; using Fn = Fn_WriteChars; };
    ::System::Void WriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_WRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_WRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Base64Encoder) == 0x30, "Base64Encoder size mismatch");
static_assert(offsetof(Base64Encoder, _leftOverBytes) == 0x10, "Base64Encoder._leftOverBytes offset mismatch");
static_assert(offsetof(Base64Encoder, _charsLine) == 0x18, "Base64Encoder._charsLine offset mismatch");
static_assert(offsetof(Base64Encoder, _writer) == 0x20, "Base64Encoder._writer offset mismatch");
static_assert(offsetof(Base64Encoder, _leftOverBytesCount) == 0x28, "Base64Encoder._leftOverBytesCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
