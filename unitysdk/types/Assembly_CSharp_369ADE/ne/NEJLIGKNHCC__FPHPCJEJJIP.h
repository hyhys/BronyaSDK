#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ep/EPedestrianV2MotionState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oa/OAIHDMLLLAI.h"

namespace offsets {
struct NEJLIGKNHCC__FPHPCJEJJIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72456u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KADEBFHABNO = 0x0u;
    static constexpr ::std::size_t kField_KMKJAKCBHBD = 0xCu;
    static constexpr ::std::size_t kField_JLMNLDCIPII = 0x10u;
    static constexpr ::std::size_t kField_NGDPEOCKOGE = 0x18u;
    static constexpr ::std::size_t kField_OGFJHFCLJGE = 0x20u;
    static constexpr ::std::size_t kField_KNLIKINMADL = 0x28u;
    static constexpr ::std::size_t kField_AGCNFGKBDPC = 0x2Cu;
    static constexpr ::std::size_t kField_HAFILNAAMJG = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__FPHPCJEJJIP_TypeDefinitionIndex = 72456u;
#pragma pack(push, 1)
struct NEJLIGKNHCC__FPHPCJEJJIP {
    ::OAIHDMLLLAI KADEBFHABNO; // 0x0
    ::System::Int32 KMKJAKCBHBD; // 0xC
    ::System::Boolean JLMNLDCIPII; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::Int64 NGDPEOCKOGE; // 0x18
    ::RPG::GameCore::LevelPedestrianV2MemberInfo* OGFJHFCLJGE; // 0x20
    ::System::Single KNLIKINMADL; // 0x28
    ::RPG::Client::EPedestrianV2MotionState AGCNFGKBDPC; // 0x2C
    ::System::Int32 HAFILNAAMJG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__FPHPCJEJJIP) == 0x38, "NEJLIGKNHCC__FPHPCJEJJIP size mismatch");
static_assert(offsetof(NEJLIGKNHCC__FPHPCJEJJIP, KADEBFHABNO) == 0x0, "NEJLIGKNHCC__FPHPCJEJJIP.KADEBFHABNO offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__FPHPCJEJJIP, KMKJAKCBHBD) == 0xC, "NEJLIGKNHCC__FPHPCJEJJIP.KMKJAKCBHBD offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__FPHPCJEJJIP, JLMNLDCIPII) == 0x10, "NEJLIGKNHCC__FPHPCJEJJIP.JLMNLDCIPII offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__FPHPCJEJJIP, NGDPEOCKOGE) == 0x18, "NEJLIGKNHCC__FPHPCJEJJIP.NGDPEOCKOGE offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__FPHPCJEJJIP, OGFJHFCLJGE) == 0x20, "NEJLIGKNHCC__FPHPCJEJJIP.OGFJHFCLJGE offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__FPHPCJEJJIP, KNLIKINMADL) == 0x28, "NEJLIGKNHCC__FPHPCJEJJIP.KNLIKINMADL offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__FPHPCJEJJIP, AGCNFGKBDPC) == 0x2C, "NEJLIGKNHCC__FPHPCJEJJIP.AGCNFGKBDPC offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__FPHPCJEJJIP, HAFILNAAMJG) == 0x30, "NEJLIGKNHCC__FPHPCJEJJIP.HAFILNAAMJG offset mismatch");
UNITYSDK_DIAG_POP
