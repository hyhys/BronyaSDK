#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x2126F5B0)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexCharClass__SingleRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2509u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__first = 0x10u;
    static constexpr ::std::size_t kField__last = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2126F5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexCharClass__SingleRange_TypeDefinitionIndex = 2509u;
#pragma pack(push, 1)
class RegexCharClass__SingleRange : public ::Il2CppObject {
public:
    ::System::Char _first; // 0x10
    ::System::Char _last; // 0x12
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2126F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexCharClass__SingleRange) == 0x18, "RegexCharClass__SingleRange size mismatch");
static_assert(offsetof(RegexCharClass__SingleRange, _first) == 0x10, "RegexCharClass__SingleRange._first offset mismatch");
static_assert(offsetof(RegexCharClass__SingleRange, _last) == 0x12, "RegexCharClass__SingleRange._last offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
