#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MoveState.h"

namespace offsets {
struct IMFCNAEANKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44886u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDAKOOAOBLN = 0x0u;
    static constexpr ::std::size_t kField_GHJJJMMDGMF = 0x4u;
    static constexpr ::std::size_t kField_NELJPFKPHBP = 0x8u;
    static constexpr ::std::size_t kField_NPDNEEPHEKN = 0xCu;
    static constexpr ::std::size_t kField_EBAALBHPGFF = 0x10u;
    static constexpr ::std::size_t kField_BLKBIKLCKML = 0x11u;
    static constexpr ::std::size_t kField_IODFNFBGFHO = 0x12u;
    static constexpr ::std::size_t kField_FCMLKMJHOPM = 0x14u;
    static constexpr ::std::size_t kField_NOBNCKJBODH = 0x18u;
    static constexpr ::std::size_t kField_NODEPIDCMEL = 0x19u;
    static constexpr ::std::size_t kField_DEKGLBNNFAO = 0x1Au;
    static constexpr ::std::size_t kField_DELEJBNAKCH = 0x1Bu;
    static constexpr ::std::size_t kField_OGIGMJEMIHE = 0x1Cu;
    static constexpr ::std::size_t kField_PNPEGLMNJBC = 0x1Du;
    static constexpr ::std::size_t kField_CLIHJGHEKGG = 0x1Eu;
    static constexpr ::std::size_t kField_BEHEPPPDJLG = 0x1Fu;
    static constexpr ::std::size_t kField_HADCJLBECFG = 0x20u;
    static constexpr ::std::size_t kField_DNNBONCGODD = 0x21u;
    static constexpr ::std::size_t kField_ICANHAADCMI = 0x22u;
    static constexpr ::std::size_t kField_BOAFBPHFOFD = 0x23u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMFCNAEANKD_TypeDefinitionIndex = 44886u;
#pragma pack(push, 1)
struct IMFCNAEANKD {
    ::System::Boolean HDAKOOAOBLN; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single GHJJJMMDGMF; // 0x4
    ::System::Single NELJPFKPHBP; // 0x8
    ::RPG::Client::LittleGame::Move::MoveState NPDNEEPHEKN; // 0xC
    ::System::Boolean EBAALBHPGFF; // 0x10
    ::System::Boolean BLKBIKLCKML; // 0x11
    ::System::Boolean IODFNFBGFHO; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Single FCMLKMJHOPM; // 0x14
    ::System::Boolean NOBNCKJBODH; // 0x18
    ::System::Boolean NODEPIDCMEL; // 0x19
    ::System::Boolean DEKGLBNNFAO; // 0x1A
    ::System::Boolean DELEJBNAKCH; // 0x1B
    ::System::Boolean OGIGMJEMIHE; // 0x1C
    ::System::Boolean PNPEGLMNJBC; // 0x1D
    ::System::Boolean CLIHJGHEKGG; // 0x1E
    ::System::Boolean BEHEPPPDJLG; // 0x1F
    ::System::Boolean HADCJLBECFG; // 0x20
    ::System::Boolean DNNBONCGODD; // 0x21
    ::System::Boolean ICANHAADCMI; // 0x22
    ::System::Boolean BOAFBPHFOFD; // 0x23
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMFCNAEANKD) == 0x24, "IMFCNAEANKD size mismatch");
static_assert(offsetof(IMFCNAEANKD, HDAKOOAOBLN) == 0x0, "IMFCNAEANKD.HDAKOOAOBLN offset mismatch");
static_assert(offsetof(IMFCNAEANKD, GHJJJMMDGMF) == 0x4, "IMFCNAEANKD.GHJJJMMDGMF offset mismatch");
static_assert(offsetof(IMFCNAEANKD, NELJPFKPHBP) == 0x8, "IMFCNAEANKD.NELJPFKPHBP offset mismatch");
static_assert(offsetof(IMFCNAEANKD, NPDNEEPHEKN) == 0xC, "IMFCNAEANKD.NPDNEEPHEKN offset mismatch");
static_assert(offsetof(IMFCNAEANKD, EBAALBHPGFF) == 0x10, "IMFCNAEANKD.EBAALBHPGFF offset mismatch");
static_assert(offsetof(IMFCNAEANKD, BLKBIKLCKML) == 0x11, "IMFCNAEANKD.BLKBIKLCKML offset mismatch");
static_assert(offsetof(IMFCNAEANKD, IODFNFBGFHO) == 0x12, "IMFCNAEANKD.IODFNFBGFHO offset mismatch");
static_assert(offsetof(IMFCNAEANKD, FCMLKMJHOPM) == 0x14, "IMFCNAEANKD.FCMLKMJHOPM offset mismatch");
static_assert(offsetof(IMFCNAEANKD, NOBNCKJBODH) == 0x18, "IMFCNAEANKD.NOBNCKJBODH offset mismatch");
static_assert(offsetof(IMFCNAEANKD, NODEPIDCMEL) == 0x19, "IMFCNAEANKD.NODEPIDCMEL offset mismatch");
static_assert(offsetof(IMFCNAEANKD, DEKGLBNNFAO) == 0x1A, "IMFCNAEANKD.DEKGLBNNFAO offset mismatch");
static_assert(offsetof(IMFCNAEANKD, DELEJBNAKCH) == 0x1B, "IMFCNAEANKD.DELEJBNAKCH offset mismatch");
static_assert(offsetof(IMFCNAEANKD, OGIGMJEMIHE) == 0x1C, "IMFCNAEANKD.OGIGMJEMIHE offset mismatch");
static_assert(offsetof(IMFCNAEANKD, PNPEGLMNJBC) == 0x1D, "IMFCNAEANKD.PNPEGLMNJBC offset mismatch");
static_assert(offsetof(IMFCNAEANKD, CLIHJGHEKGG) == 0x1E, "IMFCNAEANKD.CLIHJGHEKGG offset mismatch");
static_assert(offsetof(IMFCNAEANKD, BEHEPPPDJLG) == 0x1F, "IMFCNAEANKD.BEHEPPPDJLG offset mismatch");
static_assert(offsetof(IMFCNAEANKD, HADCJLBECFG) == 0x20, "IMFCNAEANKD.HADCJLBECFG offset mismatch");
static_assert(offsetof(IMFCNAEANKD, DNNBONCGODD) == 0x21, "IMFCNAEANKD.DNNBONCGODD offset mismatch");
static_assert(offsetof(IMFCNAEANKD, ICANHAADCMI) == 0x22, "IMFCNAEANKD.ICANHAADCMI offset mismatch");
static_assert(offsetof(IMFCNAEANKD, BOAFBPHFOFD) == 0x23, "IMFCNAEANKD.BOAFBPHFOFD offset mismatch");
UNITYSDK_DIAG_POP
