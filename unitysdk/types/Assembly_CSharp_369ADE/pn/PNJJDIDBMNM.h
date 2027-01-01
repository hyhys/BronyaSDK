#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dr/DrawType.h"

namespace offsets {
struct PNJJDIDBMNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72051u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHGLFDDMIFB = 0x0u;
    static constexpr ::std::size_t kField_NAHGIMBPFHD = 0x8u;
    static constexpr ::std::size_t kField_BPIHKOEBGLD = 0x10u;
    static constexpr ::std::size_t kField_CMFPKOBDENN = 0x18u;
    static constexpr ::std::size_t kField_IOAMACLKEPH = 0x1Cu;
    static constexpr ::std::size_t kField_EMNAGPKLJIH = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNJJDIDBMNM_TypeDefinitionIndex = 72051u;
#pragma pack(push, 1)
struct PNJJDIDBMNM {
    ::UnityEngine::GameObject* OHGLFDDMIFB; // 0x0
    ::Il2CppArray<::UnityEngine::Mesh*>* NAHGIMBPFHD; // 0x8
    ::Il2CppArray<::UnityEngine::Material*>* BPIHKOEBGLD; // 0x10
    ::RPG::Client::DrawType CMFPKOBDENN; // 0x18
    ::System::Int32 IOAMACLKEPH; // 0x1C
    ::System::Int32 EMNAGPKLJIH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNJJDIDBMNM) == 0x28, "PNJJDIDBMNM size mismatch");
static_assert(offsetof(PNJJDIDBMNM, OHGLFDDMIFB) == 0x0, "PNJJDIDBMNM.OHGLFDDMIFB offset mismatch");
static_assert(offsetof(PNJJDIDBMNM, NAHGIMBPFHD) == 0x8, "PNJJDIDBMNM.NAHGIMBPFHD offset mismatch");
static_assert(offsetof(PNJJDIDBMNM, BPIHKOEBGLD) == 0x10, "PNJJDIDBMNM.BPIHKOEBGLD offset mismatch");
static_assert(offsetof(PNJJDIDBMNM, CMFPKOBDENN) == 0x18, "PNJJDIDBMNM.CMFPKOBDENN offset mismatch");
static_assert(offsetof(PNJJDIDBMNM, IOAMACLKEPH) == 0x1C, "PNJJDIDBMNM.IOAMACLKEPH offset mismatch");
static_assert(offsetof(PNJJDIDBMNM, EMNAGPKLJIH) == 0x20, "PNJJDIDBMNM.EMNAGPKLJIH offset mismatch");
UNITYSDK_DIAG_POP
