#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ro/RoadRashBlueFireSource.h"

#define FNFGDHDIHHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA50B0)

namespace offsets {
struct FNFGDHDIHHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44545u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCONMDPMLBI = 0x10u;
    static constexpr ::std::size_t kField_ALIHPCHMANA = 0x18u;
    static constexpr ::std::size_t kField_FBLDCHDKHHP = 0x20u;
    static constexpr ::std::size_t kField_EMCJLLICJAL = 0x28u;
    static constexpr ::std::size_t kField_NHGPNEOPMNC = 0x30u;
    static constexpr ::std::size_t kField_NMHMALKLJBH = 0x38u;
    static constexpr ::std::size_t kField_DCJBLEPIKJB = 0x40u;
    static constexpr ::std::size_t kField_CHIDMKCCAEF = 0x48u;
    static constexpr ::std::size_t kField_LBALMDNLCGC = 0x50u;
    static constexpr ::std::size_t kField_CLNMHOAMLAK = 0x58u;
    static constexpr ::std::size_t kField_NECNPCJBMOD = 0x5Cu;
    static constexpr ::std::size_t kField_DBKDCKHGFJL = 0x60u;
    static constexpr ::std::size_t kField_KOMFBDGHKNP = 0x64u;
    static constexpr ::std::size_t kField_GFMFPGNODNJ = 0x65u;
    static constexpr ::std::size_t kField_DKDMILHDJHO = 0x66u;
    static constexpr ::std::size_t kField_PPDPKGPKCCI = 0x68u;
    static constexpr ::std::size_t kField_LKGJONCPMOC = 0x6Cu;
    static constexpr ::std::size_t kField_ICGACGKHFEO = 0x70u;
    static constexpr ::std::size_t kField_PJBDJDMDJHA = 0x74u;
    static constexpr ::std::size_t kField_DGFHNPIHCFD = 0x78u;
    static constexpr ::std::size_t kField_PCDHFGNIHKL = 0x7Cu;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x80u;
    static constexpr ::std::size_t kField_ECLOKCDGILF = 0x84u;
    static constexpr ::std::size_t kField_GJCDODJMGFG = 0x88u;
    static constexpr ::std::size_t kField_LJOFFGMMIFD = 0x8Cu;
    static constexpr ::std::size_t kField_MLMMHLLPHGM = 0x90u;
    static constexpr ::std::size_t kField_PDDLAAOFHGI = 0x94u;
    static constexpr ::std::size_t kField_GKOFMLBEHBP = 0x98u;
    static constexpr ::std::size_t kField_LFNKBKKIDLM = 0x9Cu;
    static constexpr ::std::size_t kField_IMMBGLBBAAG = 0x9Du;
    static constexpr ::std::size_t kField_KNBKFMECAAB = 0xA0u;
    static constexpr ::std::size_t kField_IDPPPJDIMPJ = 0xA4u;
    static constexpr ::std::size_t kField_AJGHNOJJBAI = 0xA8u;
    static constexpr ::std::size_t kField_PKEMKHIHKFE = 0xACu;
    static constexpr ::std::size_t kField_PAGCGKBMPDO = 0xB0u;
    static constexpr ::std::size_t kField_HLPFBEFLLKH = 0xB4u;
    static constexpr ::std::size_t kField_GKBJJNJNJEB = 0xB8u;
    static constexpr ::std::size_t kField_MJOPAGNLNCH = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA50B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNFGDHDIHHM_TypeDefinitionIndex = 44545u;
#pragma pack(push, 1)
class FNFGDHDIHHM : public ::Il2CppObject {
public:
    ::UnityEngine::Component* LCONMDPMLBI; // 0x10
    ::Il2CppList<::GILFCOGNOCB*>* ALIHPCHMANA; // 0x18
    ::UnityEngine::Component* FBLDCHDKHHP; // 0x20
    ::UnityEngine::Animator* EMCJLLICJAL; // 0x28
    ::UnityEngine::Component* NHGPNEOPMNC; // 0x30
    ::UnityEngine::Animator* NMHMALKLJBH; // 0x38
    ::KIEKDHMNFFK* DCJBLEPIKJB; // 0x40
    ::Il2CppArray<::System::UInt32>* CHIDMKCCAEF; // 0x48
    ::System::IDisposable* LBALMDNLCGC; // 0x50
    ::System::UInt32 CLNMHOAMLAK; // 0x58
    ::System::Single NECNPCJBMOD; // 0x5C
    ::RPG::Client::LittleGame::RoadRash::RoadRashBlueFireSource DBKDCKHGFJL; // 0x60
    ::System::Boolean KOMFBDGHKNP; // 0x64
    ::System::Boolean GFMFPGNODNJ; // 0x65
    ::System::Boolean DKDMILHDJHO; // 0x66
    ::std::uint8_t _pad_0x67[0x1];
    ::System::Single PPDPKGPKCCI; // 0x68
    ::System::UInt32 LKGJONCPMOC; // 0x6C
    ::System::UInt32 ICGACGKHFEO; // 0x70
    ::System::UInt32 PJBDJDMDJHA; // 0x74
    ::System::UInt32 DGFHNPIHCFD; // 0x78
    ::System::Int32 PCDHFGNIHKL; // 0x7C
    ::System::UInt32 GMDBHJKEAEI; // 0x80
    ::System::UInt32 ECLOKCDGILF; // 0x84
    ::System::UInt32 GJCDODJMGFG; // 0x88
    ::System::Single LJOFFGMMIFD; // 0x8C
    ::System::UInt32 MLMMHLLPHGM; // 0x90
    ::System::Single PDDLAAOFHGI; // 0x94
    ::System::Single GKOFMLBEHBP; // 0x98
    ::System::Boolean LFNKBKKIDLM; // 0x9C
    ::System::Boolean IMMBGLBBAAG; // 0x9D
    ::std::uint8_t _pad_0x9E[0x2];
    ::System::UInt32 KNBKFMECAAB; // 0xA0
    ::System::UInt32 IDPPPJDIMPJ; // 0xA4
    ::System::UInt32 AJGHNOJJBAI; // 0xA8
    ::System::Int32 PKEMKHIHKFE; // 0xAC
    ::System::UInt32 PAGCGKBMPDO; // 0xB0
    ::System::UInt32 HLPFBEFLLKH; // 0xB4
    ::System::Single GKBJJNJNJEB; // 0xB8
    ::System::UInt32 MJOPAGNLNCH; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNFGDHDIHHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNFGDHDIHHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNFGDHDIHHM) == 0xC0, "FNFGDHDIHHM size mismatch");
static_assert(offsetof(FNFGDHDIHHM, LCONMDPMLBI) == 0x10, "FNFGDHDIHHM.LCONMDPMLBI offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, ALIHPCHMANA) == 0x18, "FNFGDHDIHHM.ALIHPCHMANA offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, FBLDCHDKHHP) == 0x20, "FNFGDHDIHHM.FBLDCHDKHHP offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, EMCJLLICJAL) == 0x28, "FNFGDHDIHHM.EMCJLLICJAL offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, NHGPNEOPMNC) == 0x30, "FNFGDHDIHHM.NHGPNEOPMNC offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, NMHMALKLJBH) == 0x38, "FNFGDHDIHHM.NMHMALKLJBH offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, DCJBLEPIKJB) == 0x40, "FNFGDHDIHHM.DCJBLEPIKJB offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, CHIDMKCCAEF) == 0x48, "FNFGDHDIHHM.CHIDMKCCAEF offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, LBALMDNLCGC) == 0x50, "FNFGDHDIHHM.LBALMDNLCGC offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, CLNMHOAMLAK) == 0x58, "FNFGDHDIHHM.CLNMHOAMLAK offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, NECNPCJBMOD) == 0x5C, "FNFGDHDIHHM.NECNPCJBMOD offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, DBKDCKHGFJL) == 0x60, "FNFGDHDIHHM.DBKDCKHGFJL offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, KOMFBDGHKNP) == 0x64, "FNFGDHDIHHM.KOMFBDGHKNP offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, GFMFPGNODNJ) == 0x65, "FNFGDHDIHHM.GFMFPGNODNJ offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, DKDMILHDJHO) == 0x66, "FNFGDHDIHHM.DKDMILHDJHO offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, PPDPKGPKCCI) == 0x68, "FNFGDHDIHHM.PPDPKGPKCCI offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, LKGJONCPMOC) == 0x6C, "FNFGDHDIHHM.LKGJONCPMOC offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, ICGACGKHFEO) == 0x70, "FNFGDHDIHHM.ICGACGKHFEO offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, PJBDJDMDJHA) == 0x74, "FNFGDHDIHHM.PJBDJDMDJHA offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, DGFHNPIHCFD) == 0x78, "FNFGDHDIHHM.DGFHNPIHCFD offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, PCDHFGNIHKL) == 0x7C, "FNFGDHDIHHM.PCDHFGNIHKL offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, GMDBHJKEAEI) == 0x80, "FNFGDHDIHHM.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, ECLOKCDGILF) == 0x84, "FNFGDHDIHHM.ECLOKCDGILF offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, GJCDODJMGFG) == 0x88, "FNFGDHDIHHM.GJCDODJMGFG offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, LJOFFGMMIFD) == 0x8C, "FNFGDHDIHHM.LJOFFGMMIFD offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, MLMMHLLPHGM) == 0x90, "FNFGDHDIHHM.MLMMHLLPHGM offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, PDDLAAOFHGI) == 0x94, "FNFGDHDIHHM.PDDLAAOFHGI offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, GKOFMLBEHBP) == 0x98, "FNFGDHDIHHM.GKOFMLBEHBP offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, LFNKBKKIDLM) == 0x9C, "FNFGDHDIHHM.LFNKBKKIDLM offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, IMMBGLBBAAG) == 0x9D, "FNFGDHDIHHM.IMMBGLBBAAG offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, KNBKFMECAAB) == 0xA0, "FNFGDHDIHHM.KNBKFMECAAB offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, IDPPPJDIMPJ) == 0xA4, "FNFGDHDIHHM.IDPPPJDIMPJ offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, AJGHNOJJBAI) == 0xA8, "FNFGDHDIHHM.AJGHNOJJBAI offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, PKEMKHIHKFE) == 0xAC, "FNFGDHDIHHM.PKEMKHIHKFE offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, PAGCGKBMPDO) == 0xB0, "FNFGDHDIHHM.PAGCGKBMPDO offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, HLPFBEFLLKH) == 0xB4, "FNFGDHDIHHM.HLPFBEFLLKH offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, GKBJJNJNJEB) == 0xB8, "FNFGDHDIHHM.GKBJJNJNJEB offset mismatch");
static_assert(offsetof(FNFGDHDIHHM, MJOPAGNLNCH) == 0xBC, "FNFGDHDIHHM.MJOPAGNLNCH offset mismatch");
UNITYSDK_DIAG_POP
