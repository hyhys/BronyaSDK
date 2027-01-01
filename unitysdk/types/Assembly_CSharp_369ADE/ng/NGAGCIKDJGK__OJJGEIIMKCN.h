#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGAGCIKDJGK_OJJGEIIMKCN_CTOR_OFFSET UNITYSDK_OFFSET(0xCC1F790)

namespace offsets {
struct NGAGCIKDJGK__OJJGEIIMKCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75464u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x10u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC1F790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGAGCIKDJGK__OJJGEIIMKCN_TypeDefinitionIndex = 75464u;
#pragma pack(push, 1)
class NGAGCIKDJGK__OJJGEIIMKCN : public ::Il2CppObject {
public:
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x10
    ::LNGGBHCLAIG* FJCAKOIDONG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC1F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGAGCIKDJGK_OJJGEIIMKCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGAGCIKDJGK_OJJGEIIMKCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGAGCIKDJGK__OJJGEIIMKCN) == 0x20, "NGAGCIKDJGK__OJJGEIIMKCN size mismatch");
static_assert(offsetof(NGAGCIKDJGK__OJJGEIIMKCN, ANHEGDAFFJC) == 0x10, "NGAGCIKDJGK__OJJGEIIMKCN.ANHEGDAFFJC offset mismatch");
static_assert(offsetof(NGAGCIKDJGK__OJJGEIIMKCN, FJCAKOIDONG) == 0x18, "NGAGCIKDJGK__OJJGEIIMKCN.FJCAKOIDONG offset mismatch");
UNITYSDK_DIAG_POP
