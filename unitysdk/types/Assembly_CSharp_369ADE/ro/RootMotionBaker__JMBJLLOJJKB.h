#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MovementStoppedRootMotionBakedData__RootMoti.h"

namespace RPG::Client {
namespace offsets {
struct RootMotionBaker__JMBJLLOJJKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71973u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x0u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RootMotionBaker__JMBJLLOJJKB_TypeDefinitionIndex = 71973u;
#pragma pack(push, 1)
struct RootMotionBaker__JMBJLLOJJKB {
    ::RPG::Client::MovementStoppedRootMotionBakedData__RootMotionCurve NLIFDJHPHLP; // 0x0
    ::Il2CppList<::System::Int32>* IPKCFNKIDMB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RootMotionBaker__JMBJLLOJJKB) == 0x20, "RootMotionBaker__JMBJLLOJJKB size mismatch");
static_assert(offsetof(RootMotionBaker__JMBJLLOJJKB, NLIFDJHPHLP) == 0x0, "RootMotionBaker__JMBJLLOJJKB.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(RootMotionBaker__JMBJLLOJJKB, IPKCFNKIDMB) == 0x18, "RootMotionBaker__JMBJLLOJJKB.IPKCFNKIDMB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
