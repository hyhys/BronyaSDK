#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MLPOPBACEFJ__DCENMHDHNAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80459u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x0u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x8u;
    static constexpr ::std::size_t kField_KPGOIAGMDNN = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLPOPBACEFJ__DCENMHDHNAO_TypeDefinitionIndex = 80459u;
#pragma pack(push, 1)
struct MLPOPBACEFJ__DCENMHDHNAO {
    ::System::String* OENAMINOLLF; // 0x0
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x8
    ::System::UInt32 KPGOIAGMDNN; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLPOPBACEFJ__DCENMHDHNAO) == 0x18, "MLPOPBACEFJ__DCENMHDHNAO size mismatch");
static_assert(offsetof(MLPOPBACEFJ__DCENMHDHNAO, OENAMINOLLF) == 0x0, "MLPOPBACEFJ__DCENMHDHNAO.OENAMINOLLF offset mismatch");
static_assert(offsetof(MLPOPBACEFJ__DCENMHDHNAO, DICDJJOJKGF) == 0x8, "MLPOPBACEFJ__DCENMHDHNAO.DICDJJOJKGF offset mismatch");
static_assert(offsetof(MLPOPBACEFJ__DCENMHDHNAO, KPGOIAGMDNN) == 0x10, "MLPOPBACEFJ__DCENMHDHNAO.KPGOIAGMDNN offset mismatch");
UNITYSDK_DIAG_POP
