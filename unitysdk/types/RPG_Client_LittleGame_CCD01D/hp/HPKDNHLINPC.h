#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HPKDNHLINPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45329u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLJEBKODGHK = 0x0u;
    static constexpr ::std::size_t kField_AHEEAFKFALM = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPKDNHLINPC_TypeDefinitionIndex = 45329u;
#pragma pack(push, 1)
struct HPKDNHLINPC {
    ::std::uint8_t CLJEBKODGHK[0x10]; // 0x0 (opaque: RPG.GCFreeClosure.ClosureEvent<UnityEngine.Collider>)
    ::std::uint8_t AHEEAFKFALM[0x10]; // 0x10 (opaque: RPG.GCFreeClosure.ClosureEvent<UnityEngine.Collider>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPKDNHLINPC) == 0x20, "HPKDNHLINPC size mismatch");
static_assert(offsetof(HPKDNHLINPC, CLJEBKODGHK) == 0x0, "HPKDNHLINPC.CLJEBKODGHK offset mismatch");
static_assert(offsetof(HPKDNHLINPC, AHEEAFKFALM) == 0x10, "HPKDNHLINPC.AHEEAFKFALM offset mismatch");
UNITYSDK_DIAG_POP
