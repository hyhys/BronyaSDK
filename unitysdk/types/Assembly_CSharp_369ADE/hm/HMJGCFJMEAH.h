#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarNumColor.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarType.h"

namespace offsets {
struct HMJGCFJMEAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57860u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x0u;
    static constexpr ::std::size_t kField_OMKOELNJMGO = 0x2u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x4u;
    static constexpr ::std::size_t kField_IMPAJLCMHFP = 0x8u;
    static constexpr ::std::size_t kField_EOIHOACNHDH = 0x10u;
    static constexpr ::std::size_t kField_EIADCADKKDN = 0x18u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x20u;
    static constexpr ::std::size_t kField_FCAHMLGMDMN = 0x28u;
    static constexpr ::std::size_t kField_JKMABBEGEAH = 0x30u;
    static constexpr ::std::size_t kField_ECLCEDOLOBG = 0x38u;
    static constexpr ::std::size_t kField_KOOOKCNNPFE = 0x40u;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x48u;
    static constexpr ::std::size_t kField_APHMDCIGKEK = 0x58u;
    static constexpr ::std::size_t kField_JADMAPDKLKL = 0x68u;
    static constexpr ::std::size_t kField_OPFMFGGBAKC = 0x78u;
    static constexpr ::std::size_t kField_PKKDIAENBEK = 0x80u;
    static constexpr ::std::size_t kField_IBNBFBBNBBH = 0x88u;
    static constexpr ::std::size_t kField_OCHLDEHBDOL = 0x90u;
    static constexpr ::std::size_t kField_BNCNCFMAMIG = 0x98u;
    static constexpr ::std::size_t kField_LBNFEKIPKCL = 0xA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMJGCFJMEAH_TypeDefinitionIndex = 57860u;
#pragma pack(push, 1)
struct HMJGCFJMEAH {
    ::std::uint8_t CAGCHKJHMPD[0x2]; // 0x0 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t OMKOELNJMGO[0x2]; // 0x2 (opaque: System.Nullable<System.Boolean>)
    ::RPG::GameCore::EnergyBarState MEPFOEEGBEA; // 0x4
    ::std::uint8_t IMPAJLCMHFP[0x8]; // 0x8 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t EOIHOACNHDH[0x8]; // 0x10 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t EIADCADKKDN[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::System::String* OLOIFNNLKJP; // 0x20
    ::System::String* FCAHMLGMDMN; // 0x28
    ::System::String* JKMABBEGEAH; // 0x30
    ::System::String* ECLCEDOLOBG; // 0x38
    ::System::String* KOOOKCNNPFE; // 0x40
    ::std::uint8_t HOCMHABKLGJ[0x10]; // 0x48 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t APHMDCIGKEK[0x10]; // 0x58 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t JADMAPDKLKL[0x10]; // 0x68 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::RPG::GameCore::MonsterEnergyBarType OPFMFGGBAKC; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppArray<::System::String*>* PKKDIAENBEK; // 0x80
    ::RPG::GameCore::MonsterEnergyBarNumColor IBNBFBBNBBH; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::GameCore::MonsterEnergyBarCustomColor* OCHLDEHBDOL; // 0x90
    ::Il2CppList<::MDDJNELCOMK*>* BNCNCFMAMIG; // 0x98
    ::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig* LBNFEKIPKCL; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMJGCFJMEAH) == 0xA8, "HMJGCFJMEAH size mismatch");
static_assert(offsetof(HMJGCFJMEAH, CAGCHKJHMPD) == 0x0, "HMJGCFJMEAH.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, OMKOELNJMGO) == 0x2, "HMJGCFJMEAH.OMKOELNJMGO offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, MEPFOEEGBEA) == 0x4, "HMJGCFJMEAH.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, IMPAJLCMHFP) == 0x8, "HMJGCFJMEAH.IMPAJLCMHFP offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, EOIHOACNHDH) == 0x10, "HMJGCFJMEAH.EOIHOACNHDH offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, EIADCADKKDN) == 0x18, "HMJGCFJMEAH.EIADCADKKDN offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, OLOIFNNLKJP) == 0x20, "HMJGCFJMEAH.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, FCAHMLGMDMN) == 0x28, "HMJGCFJMEAH.FCAHMLGMDMN offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, JKMABBEGEAH) == 0x30, "HMJGCFJMEAH.JKMABBEGEAH offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, ECLCEDOLOBG) == 0x38, "HMJGCFJMEAH.ECLCEDOLOBG offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, KOOOKCNNPFE) == 0x40, "HMJGCFJMEAH.KOOOKCNNPFE offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, HOCMHABKLGJ) == 0x48, "HMJGCFJMEAH.HOCMHABKLGJ offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, APHMDCIGKEK) == 0x58, "HMJGCFJMEAH.APHMDCIGKEK offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, JADMAPDKLKL) == 0x68, "HMJGCFJMEAH.JADMAPDKLKL offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, OPFMFGGBAKC) == 0x78, "HMJGCFJMEAH.OPFMFGGBAKC offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, PKKDIAENBEK) == 0x80, "HMJGCFJMEAH.PKKDIAENBEK offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, IBNBFBBNBBH) == 0x88, "HMJGCFJMEAH.IBNBFBBNBBH offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, OCHLDEHBDOL) == 0x90, "HMJGCFJMEAH.OCHLDEHBDOL offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, BNCNCFMAMIG) == 0x98, "HMJGCFJMEAH.BNCNCFMAMIG offset mismatch");
static_assert(offsetof(HMJGCFJMEAH, LBNFEKIPKCL) == 0xA0, "HMJGCFJMEAH.LBNFEKIPKCL offset mismatch");
UNITYSDK_DIAG_POP
