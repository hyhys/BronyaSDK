#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x21271660)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x21271670)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexCharClass__SingleRangeComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2508u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21271660u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x21271670u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexCharClass__SingleRangeComparer_TypeDefinitionIndex = 2508u;
#pragma pack(push, 1)
class RegexCharClass__SingleRangeComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21271660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::System::Text::RegularExpressions::RegexCharClass__SingleRange*, ::System::Text::RegularExpressions::RegexCharClass__SingleRange*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x21271670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::System::Text::RegularExpressions::RegexCharClass__SingleRange* a1, ::System::Text::RegularExpressions::RegexCharClass__SingleRange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Text::RegularExpressions::RegexCharClass__SingleRange*, ::System::Text::RegularExpressions::RegexCharClass__SingleRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::System::Text::RegularExpressions::RegexCharClass__SingleRange* a1, ::System::Text::RegularExpressions::RegexCharClass__SingleRange* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexCharClass__SingleRangeComparer) == 0x10, "RegexCharClass__SingleRangeComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
