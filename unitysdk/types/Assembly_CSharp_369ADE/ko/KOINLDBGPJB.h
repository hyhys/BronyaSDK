#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOINLDBGPJB_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace offsets {
struct KOINLDBGPJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83838u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHOACOECNII = 0x0u;
    static constexpr ::std::size_t kField_DFANLCNANOK = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOINLDBGPJB_TypeDefinitionIndex = 83838u;
#pragma pack(push, 1)
struct KOINLDBGPJB {
    using u_u_c_u_3_1 = ::KOINLDBGPJB__u_u_c_u_3_1;
    ::BOJOBHMEEIH* CHOACOECNII; // 0x0
    ::LCDEEKNHPBG* DFANLCNANOK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOJOBHMEEIH*, ::LCDEEKNHPBG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOJOBHMEEIH* a1, ::LCDEEKNHPBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOINLDBGPJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOJOBHMEEIH*, ::LCDEEKNHPBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOINLDBGPJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOINLDBGPJB) == 0x10, "KOINLDBGPJB size mismatch");
static_assert(offsetof(KOINLDBGPJB, CHOACOECNII) == 0x0, "KOINLDBGPJB.CHOACOECNII offset mismatch");
static_assert(offsetof(KOINLDBGPJB, DFANLCNANOK) == 0x8, "KOINLDBGPJB.DFANLCNANOK offset mismatch");
UNITYSDK_DIAG_POP
