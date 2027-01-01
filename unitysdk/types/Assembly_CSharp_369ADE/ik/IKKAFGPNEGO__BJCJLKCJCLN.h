#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKKAFGPNEGO_BJCJLKCJCLN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x118D0)

namespace offsets {
struct IKKAFGPNEGO__BJCJLKCJCLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59654u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x0u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x4u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x118D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKKAFGPNEGO__BJCJLKCJCLN_TypeDefinitionIndex = 59654u;
#pragma pack(push, 1)
struct IKKAFGPNEGO__BJCJLKCJCLN {
    ::System::Boolean BNIMJJNOLAI; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single JBCFPAEELBL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x118D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKAFGPNEGO_BJCJLKCJCLN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKAFGPNEGO_BJCJLKCJCLN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKKAFGPNEGO__BJCJLKCJCLN) == 0x8, "IKKAFGPNEGO__BJCJLKCJCLN size mismatch");
static_assert(offsetof(IKKAFGPNEGO__BJCJLKCJCLN, BNIMJJNOLAI) == 0x0, "IKKAFGPNEGO__BJCJLKCJCLN.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(IKKAFGPNEGO__BJCJLKCJCLN, JBCFPAEELBL) == 0x4, "IKKAFGPNEGO__BJCJLKCJCLN.JBCFPAEELBL offset mismatch");
UNITYSDK_DIAG_POP
