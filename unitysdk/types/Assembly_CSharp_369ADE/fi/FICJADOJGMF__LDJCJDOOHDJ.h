#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FICJADOJGMF_LDJCJDOOHDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x221E0)

namespace offsets {
struct FICJADOJGMF__LDJCJDOOHDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71905u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x0u;
    static constexpr ::std::size_t kField_JBGAMCKONFK = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x221E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FICJADOJGMF__LDJCJDOOHDJ_TypeDefinitionIndex = 71905u;
#pragma pack(push, 1)
struct FICJADOJGMF__LDJCJDOOHDJ {
    ::System::Single GAFENHHEBPG; // 0x0
    ::System::Int32 JBGAMCKONFK; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x221E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICJADOJGMF_LDJCJDOOHDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICJADOJGMF_LDJCJDOOHDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FICJADOJGMF__LDJCJDOOHDJ) == 0x8, "FICJADOJGMF__LDJCJDOOHDJ size mismatch");
static_assert(offsetof(FICJADOJGMF__LDJCJDOOHDJ, GAFENHHEBPG) == 0x0, "FICJADOJGMF__LDJCJDOOHDJ.GAFENHHEBPG offset mismatch");
static_assert(offsetof(FICJADOJGMF__LDJCJDOOHDJ, JBGAMCKONFK) == 0x4, "FICJADOJGMF__LDJCJDOOHDJ.JBGAMCKONFK offset mismatch");
UNITYSDK_DIAG_POP
