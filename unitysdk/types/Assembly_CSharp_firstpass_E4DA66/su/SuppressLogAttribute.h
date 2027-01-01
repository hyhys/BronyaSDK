#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/me/MessageCode.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BEEBYTE_OBFUSCATOR_SUPPRESSLOGATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xB8A70C0)
#define BEEBYTE_OBFUSCATOR_SUPPRESSLOGATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB8A70D0)

namespace Beebyte::Obfuscator {
namespace offsets {
struct SuppressLogAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48914u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__messageCode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8A70C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB8A70D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SuppressLogAttribute_TypeDefinitionIndex = 48914u;
#pragma pack(push, 1)
class SuppressLogAttribute : public ::System::Attribute {
public:
    ::Beebyte::Obfuscator::MessageCode _messageCode; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8A70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEBYTE_OBFUSCATOR_SUPPRESSLOGATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEBYTE_OBFUSCATOR_SUPPRESSLOGATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Beebyte::Obfuscator::MessageCode, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB8A70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Beebyte::Obfuscator::MessageCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEBYTE_OBFUSCATOR_SUPPRESSLOGATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Beebyte::Obfuscator::MessageCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEBYTE_OBFUSCATOR_SUPPRESSLOGATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SuppressLogAttribute) == 0x18, "SuppressLogAttribute size mismatch");
static_assert(offsetof(SuppressLogAttribute, _messageCode) == 0x10, "SuppressLogAttribute._messageCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Beebyte::Obfuscator
