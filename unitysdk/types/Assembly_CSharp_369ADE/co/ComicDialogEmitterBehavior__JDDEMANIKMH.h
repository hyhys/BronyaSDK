#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ComicDialogEmitterBehavior__JDDEMANIKMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74072u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOOKIFOLFLA = 0x0u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x4u;
    static constexpr ::std::size_t kField_MKHCNCADGMF = 0x8u;
    static constexpr ::std::size_t kField_BINGPLGKPEA = 0xCu;
    static constexpr ::std::size_t kField_NOEPEOBKBEN = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDialogEmitterBehavior__JDDEMANIKMH_TypeDefinitionIndex = 74072u;
#pragma pack(push, 1)
struct ComicDialogEmitterBehavior__JDDEMANIKMH {
    ::System::Int32 HOOKIFOLFLA; // 0x0
    ::System::Single NEMDKBKDFDN; // 0x4
    ::System::Single MKHCNCADGMF; // 0x8
    ::System::Single BINGPLGKPEA; // 0xC
    ::System::Int32 NOEPEOBKBEN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDialogEmitterBehavior__JDDEMANIKMH) == 0x14, "ComicDialogEmitterBehavior__JDDEMANIKMH size mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__JDDEMANIKMH, HOOKIFOLFLA) == 0x0, "ComicDialogEmitterBehavior__JDDEMANIKMH.HOOKIFOLFLA offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__JDDEMANIKMH, NEMDKBKDFDN) == 0x4, "ComicDialogEmitterBehavior__JDDEMANIKMH.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__JDDEMANIKMH, MKHCNCADGMF) == 0x8, "ComicDialogEmitterBehavior__JDDEMANIKMH.MKHCNCADGMF offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__JDDEMANIKMH, BINGPLGKPEA) == 0xC, "ComicDialogEmitterBehavior__JDDEMANIKMH.BINGPLGKPEA offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__JDDEMANIKMH, NOEPEOBKBEN) == 0x10, "ComicDialogEmitterBehavior__JDDEMANIKMH.NOEPEOBKBEN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
