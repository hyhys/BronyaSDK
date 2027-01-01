#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_LOWERCASEMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x3EFC790)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexCharClass__LowerCaseMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2507u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__chMin = 0x0u;
    static constexpr ::std::size_t kField__chMax = 0x2u;
    static constexpr ::std::size_t kField__lcOp = 0x4u;
    static constexpr ::std::size_t kField__data = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EFC790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexCharClass__LowerCaseMapping_TypeDefinitionIndex = 2507u;
#pragma pack(push, 1)
struct RegexCharClass__LowerCaseMapping {
    ::System::Char _chMin; // 0x0
    ::System::Char _chMax; // 0x2
    ::System::Int32 _lcOp; // 0x4
    ::System::Int32 _data; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Char, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EFC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Char a1, ::System::Char a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_LOWERCASEMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_LOWERCASEMAPPING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexCharClass__LowerCaseMapping) == 0xC, "RegexCharClass__LowerCaseMapping size mismatch");
static_assert(offsetof(RegexCharClass__LowerCaseMapping, _chMin) == 0x0, "RegexCharClass__LowerCaseMapping._chMin offset mismatch");
static_assert(offsetof(RegexCharClass__LowerCaseMapping, _chMax) == 0x2, "RegexCharClass__LowerCaseMapping._chMax offset mismatch");
static_assert(offsetof(RegexCharClass__LowerCaseMapping, _lcOp) == 0x4, "RegexCharClass__LowerCaseMapping._lcOp offset mismatch");
static_assert(offsetof(RegexCharClass__LowerCaseMapping, _data) == 0x8, "RegexCharClass__LowerCaseMapping._data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
