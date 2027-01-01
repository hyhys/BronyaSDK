#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

namespace offsets {
struct KLHKFADHHGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56342u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x0u;
    static constexpr ::std::size_t kField_HJIEFIFKDFE = 0x8u;
    static constexpr ::std::size_t kField_FEAJLCPPCCD = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLHKFADHHGL_TypeDefinitionIndex = 56342u;
#pragma pack(push, 1)
struct KLHKFADHHGL {
    ::System::String* BFLIFKBEOPJ; // 0x0
    ::RPG::GameCore::FixVec3 HJIEFIFKDFE; // 0x8
    ::RPG::GameCore::FixPoint FEAJLCPPCCD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLHKFADHHGL) == 0x28, "KLHKFADHHGL size mismatch");
static_assert(offsetof(KLHKFADHHGL, BFLIFKBEOPJ) == 0x0, "KLHKFADHHGL.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(KLHKFADHHGL, HJIEFIFKDFE) == 0x8, "KLHKFADHHGL.HJIEFIFKDFE offset mismatch");
static_assert(offsetof(KLHKFADHHGL, FEAJLCPPCCD) == 0x20, "KLHKFADHHGL.FEAJLCPPCCD offset mismatch");
UNITYSDK_DIAG_POP
