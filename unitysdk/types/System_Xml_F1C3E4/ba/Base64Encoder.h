#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_BASE64ENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x2103CCB0)
#define SYSTEM_XML_BASE64ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x2103CCE0)
#define SYSTEM_XML_BASE64ENCODER_FLUSH_OFFSET UNITYSDK_OFFSET(0x2103D100)

namespace System::Xml {
namespace offsets {
struct Base64Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1787u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_charsLine = 0x10u;
    static constexpr ::std::size_t kField_leftOverBytes = 0x18u;
    static constexpr ::std::size_t kField_leftOverBytesCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103CCB0u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x2103CCE0u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x2103D100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Base64Encoder_TypeDefinitionIndex = 1787u;
#pragma pack(push, 1)
class Base64Encoder : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Char>* charsLine; // 0x10
    ::Il2CppArray<::System::Byte>* leftOverBytes; // 0x18
    ::System::Int32 leftOverBytesCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BASE64ENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BASE64ENCODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Encode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x2103CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    ::System::Void Encode(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BASE64ENCODER_ENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BASE64ENCODER_ENCODE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x2103D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BASE64ENCODER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BASE64ENCODER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Base64Encoder) == 0x28, "Base64Encoder size mismatch");
static_assert(offsetof(Base64Encoder, charsLine) == 0x10, "Base64Encoder.charsLine offset mismatch");
static_assert(offsetof(Base64Encoder, leftOverBytes) == 0x18, "Base64Encoder.leftOverBytes offset mismatch");
static_assert(offsetof(Base64Encoder, leftOverBytesCount) == 0x20, "Base64Encoder.leftOverBytesCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
