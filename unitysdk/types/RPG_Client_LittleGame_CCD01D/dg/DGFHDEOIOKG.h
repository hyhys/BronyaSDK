#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DGFHDEOIOKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43838u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x0u;
    static constexpr ::std::size_t kField_APOJICIKJPF = 0x8u;
    static constexpr ::std::size_t kField_BALGFKCIADM = 0x10u;
    static constexpr ::std::size_t kField_LFKDGDMCDMD = 0x18u;
    static constexpr ::std::size_t kField_NJLLIAIBCAK = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGFHDEOIOKG_TypeDefinitionIndex = 43838u;
#pragma pack(push, 1)
struct DGFHDEOIOKG {
    ::System::UInt32 BOKJJKFCFME; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::Match3::Match3BirdSkillConfig* APOJICIKJPF; // 0x8
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* BALGFKCIADM; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* LFKDGDMCDMD; // 0x18
    ::Il2CppList<::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*>* NJLLIAIBCAK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGFHDEOIOKG) == 0x28, "DGFHDEOIOKG size mismatch");
static_assert(offsetof(DGFHDEOIOKG, BOKJJKFCFME) == 0x0, "DGFHDEOIOKG.BOKJJKFCFME offset mismatch");
static_assert(offsetof(DGFHDEOIOKG, APOJICIKJPF) == 0x8, "DGFHDEOIOKG.APOJICIKJPF offset mismatch");
static_assert(offsetof(DGFHDEOIOKG, BALGFKCIADM) == 0x10, "DGFHDEOIOKG.BALGFKCIADM offset mismatch");
static_assert(offsetof(DGFHDEOIOKG, LFKDGDMCDMD) == 0x18, "DGFHDEOIOKG.LFKDGDMCDMD offset mismatch");
static_assert(offsetof(DGFHDEOIOKG, NJLLIAIBCAK) == 0x20, "DGFHDEOIOKG.NJLLIAIBCAK offset mismatch");
UNITYSDK_DIAG_POP
