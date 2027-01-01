#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropertyStacking.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/rt/RtPropertyCategory.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct NLKFLEHLHAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56304u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOMBNFMJLEO = 0x0u;
    static constexpr ::std::size_t kField_PMJKDMDOEDE = 0x8u;
    static constexpr ::std::size_t kField_DFEGFPNGEIO = 0x10u;
    static constexpr ::std::size_t kField_GAMGCOGLGNJ = 0x14u;
    static constexpr ::std::size_t kField_HNBIKBKKLBB = 0x18u;
    static constexpr ::std::size_t kField_NICACEIDOAL = 0x1Cu;
    static constexpr ::std::size_t kField_GGLIEOIAKIC = 0x20u;
    static constexpr ::std::size_t kField_GGKEHLIMEPA = 0x24u;
    static constexpr ::std::size_t kField_IBLGIKLLGEK = 0x28u;
    static constexpr ::std::size_t kField_PIIBPDHFGFN = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLKFLEHLHAD_TypeDefinitionIndex = 56304u;
#pragma pack(push, 1)
struct NLKFLEHLHAD {
    ::RPG::GameCore::RtPropertyCategory OOMBNFMJLEO; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint PMJKDMDOEDE; // 0x8
    ::RPG::GameCore::PropertyStacking DFEGFPNGEIO; // 0x10
    ::System::Int32 GAMGCOGLGNJ; // 0x14
    ::System::Int32 HNBIKBKKLBB; // 0x18
    ::System::Int32 NICACEIDOAL; // 0x1C
    ::System::Int32 GGLIEOIAKIC; // 0x20
    ::System::Int32 GGKEHLIMEPA; // 0x24
    ::System::Int32 IBLGIKLLGEK; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::NGEHNDIFKLM*>* PIIBPDHFGFN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLKFLEHLHAD) == 0x38, "NLKFLEHLHAD size mismatch");
static_assert(offsetof(NLKFLEHLHAD, OOMBNFMJLEO) == 0x0, "NLKFLEHLHAD.OOMBNFMJLEO offset mismatch");
static_assert(offsetof(NLKFLEHLHAD, PMJKDMDOEDE) == 0x8, "NLKFLEHLHAD.PMJKDMDOEDE offset mismatch");
static_assert(offsetof(NLKFLEHLHAD, DFEGFPNGEIO) == 0x10, "NLKFLEHLHAD.DFEGFPNGEIO offset mismatch");
static_assert(offsetof(NLKFLEHLHAD, GAMGCOGLGNJ) == 0x14, "NLKFLEHLHAD.GAMGCOGLGNJ offset mismatch");
static_assert(offsetof(NLKFLEHLHAD, HNBIKBKKLBB) == 0x18, "NLKFLEHLHAD.HNBIKBKKLBB offset mismatch");
static_assert(offsetof(NLKFLEHLHAD, NICACEIDOAL) == 0x1C, "NLKFLEHLHAD.NICACEIDOAL offset mismatch");
static_assert(offsetof(NLKFLEHLHAD, GGLIEOIAKIC) == 0x20, "NLKFLEHLHAD.GGLIEOIAKIC offset mismatch");
static_assert(offsetof(NLKFLEHLHAD, GGKEHLIMEPA) == 0x24, "NLKFLEHLHAD.GGKEHLIMEPA offset mismatch");
static_assert(offsetof(NLKFLEHLHAD, IBLGIKLLGEK) == 0x28, "NLKFLEHLHAD.IBLGIKLLGEK offset mismatch");
static_assert(offsetof(NLKFLEHLHAD, PIIBPDHFGFN) == 0x30, "NLKFLEHLHAD.PIIBPDHFGFN offset mismatch");
UNITYSDK_DIAG_POP
