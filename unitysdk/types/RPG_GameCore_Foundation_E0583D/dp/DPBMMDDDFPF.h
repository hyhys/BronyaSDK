#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mg/MGMHEKMJKBH.h"

namespace offsets {
struct DPBMMDDDFPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6253u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_EFLBKPGNNPM = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPBMMDDDFPF_TypeDefinitionIndex = 6253u;
#pragma pack(push, 1)
struct DPBMMDDDFPF {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::MGMHEKMJKBH EFLBKPGNNPM; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPBMMDDDFPF) == 0x38, "DPBMMDDDFPF size mismatch");
static_assert(offsetof(DPBMMDDDFPF, DLMLMAGCHJK) == 0x0, "DPBMMDDDFPF.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(DPBMMDDDFPF, EFLBKPGNNPM) == 0x4, "DPBMMDDDFPF.EFLBKPGNNPM offset mismatch");
UNITYSDK_DIAG_POP
