#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ib/IBAKJOHPFLE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"

namespace offsets {
struct ADGPKGFCHGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6252u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_HDCADKFBLPF = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADGPKGFCHGH_TypeDefinitionIndex = 6252u;
#pragma pack(push, 1)
struct ADGPKGFCHGH {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::IBAKJOHPFLE HDCADKFBLPF; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADGPKGFCHGH) == 0x1C, "ADGPKGFCHGH size mismatch");
static_assert(offsetof(ADGPKGFCHGH, DLMLMAGCHJK) == 0x0, "ADGPKGFCHGH.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(ADGPKGFCHGH, HDCADKFBLPF) == 0x4, "ADGPKGFCHGH.HDCADKFBLPF offset mismatch");
UNITYSDK_DIAG_POP
