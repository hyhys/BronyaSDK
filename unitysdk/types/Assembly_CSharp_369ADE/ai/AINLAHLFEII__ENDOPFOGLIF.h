#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AINLAHLFEII__ENDOPFOGLIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59637u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x0u;
    static constexpr ::std::size_t kField_BGIDDALFJGJ = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AINLAHLFEII__ENDOPFOGLIF_TypeDefinitionIndex = 59637u;
#pragma pack(push, 1)
struct AINLAHLFEII__ENDOPFOGLIF {
    ::System::Int32 BJOCBPFKJDP; // 0x0
    ::System::Int32 BGIDDALFJGJ; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AINLAHLFEII__ENDOPFOGLIF) == 0x8, "AINLAHLFEII__ENDOPFOGLIF size mismatch");
static_assert(offsetof(AINLAHLFEII__ENDOPFOGLIF, BJOCBPFKJDP) == 0x0, "AINLAHLFEII__ENDOPFOGLIF.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(AINLAHLFEII__ENDOPFOGLIF, BGIDDALFJGJ) == 0x4, "AINLAHLFEII__ENDOPFOGLIF.BGIDDALFJGJ offset mismatch");
UNITYSDK_DIAG_POP
