#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarRowWrapperDeriveType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLHIKGINAHB.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarChangeOption.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/aa/AABGIFAEEEK.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ac/ACINIALAFDE.h"

#define DLIBCMNBLGF_CTOR_OFFSET UNITYSDK_OFFSET(0x11676C90)

namespace offsets {
struct DLIBCMNBLGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59236u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHOELNDHGEH = 0x78u;
    static constexpr ::std::size_t kField_COOHNBMOGLF = 0x80u;
    static constexpr ::std::size_t kField_HHMKHBIKCPN = 0x88u;
    static constexpr ::std::size_t kField_CONJBDEGJEO = 0x90u;
    static constexpr ::std::size_t kField_OEJACCAHJHH = 0x98u;
    static constexpr ::std::size_t kField_HHHKPJHAOKK = 0xA0u;
    static constexpr ::std::size_t kField_DAJPFEDOLAI = 0xA8u;
    static constexpr ::std::size_t kField_NENAEDGMNMJ = 0xB0u;
    static constexpr ::std::size_t kField_HPLFPOEIFAJ = 0xB8u;
    static constexpr ::std::size_t kField_PFHEKAOOOPJ = 0xC0u;
    static constexpr ::std::size_t kField_DIGCNLPAJEB = 0xC8u;
    static constexpr ::std::size_t kField_CLMELKFEKMA = 0xD0u;
    static constexpr ::std::size_t kField_AIFOJKHJLDD = 0xD8u;
    static constexpr ::std::size_t kField_PKJDFMCKNMC = 0xE0u;
    static constexpr ::std::size_t kField_DJLAEMKAOKE = 0xE4u;
    static constexpr ::std::size_t kField_NMFLLIDLOJE = 0xE8u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0xECu;
    static constexpr ::std::size_t kField_KPAHFGEFKEB = 0xF0u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0xF4u;
    static constexpr ::std::size_t kField_BAFNGNPHHEC = 0xF8u;
    static constexpr ::std::size_t kField_JCDBMGGLNIB = 0x100u;
    static constexpr ::std::size_t kField_NEPGILFFENF = 0x108u;
    static constexpr ::std::size_t kField_DLOOMDHHNGC = 0x110u;
    static constexpr ::std::size_t kField_GDIMKFNECOK = 0x114u;
    static constexpr ::std::size_t kField_JHOIBMEKNOD = 0x118u;
    static constexpr ::std::size_t kField_KFGPAOBJKKB = 0x120u;
    static constexpr ::std::size_t kField_LHFPPPKPNMM = 0x124u;
    static constexpr ::std::size_t kField_BLIFOAEFHIB = 0x128u;
    static constexpr ::std::size_t kField_IJEBEEMGOOJ = 0x12Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11676C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLIBCMNBLGF_TypeDefinitionIndex = 59236u;
#pragma pack(push, 1)
class DLIBCMNBLGF : public ::HLHIKGINAHB {
public:
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* FHOELNDHGEH; // 0x78
    ::Il2CppArray<::System::UInt32>* COOHNBMOGLF; // 0x80
    ::Il2CppDictionary<::RPG::GameCore::BattleExtraPropertyAddition, ::RPG::GameCore::FixPoint>* HHMKHBIKCPN; // 0x88
    ::System::String* CONJBDEGJEO; // 0x90
    ::Il2CppArray<::JGGNIOIBDBC*>* OEJACCAHJHH; // 0x98
    ::Il2CppList<::AGGHHCLPALK*>* HHHKPJHAOKK; // 0xA0
    ::NMBMHCNGCFG* DAJPFEDOLAI; // 0xA8
    ::Il2CppList<::OECEIBFKDGD>* NENAEDGMNMJ; // 0xB0
    ::Il2CppList<::AGGHHCLPALK*>* HPLFPOEIFAJ; // 0xB8
    ::Il2CppArray<::System::UInt32>* PFHEKAOOOPJ; // 0xC0
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* DIGCNLPAJEB; // 0xC8
    ::RPG::GameCore::BattleGridFightAvatarData* CLMELKFEKMA; // 0xD0
    ::RPG::GameCore::FixPoint AIFOJKHJLDD; // 0xD8
    ::System::UInt32 PKJDFMCKNMC; // 0xE0
    ::RPG::GameCore::AvatarRowWrapperDeriveType DJLAEMKAOKE; // 0xE4
    ::ACINIALAFDE NMFLLIDLOJE; // 0xE8
    ::System::UInt32 AAGKEBFHLMC; // 0xEC
    ::System::UInt32 KPAHFGEFKEB; // 0xF0
    ::System::UInt32 GBJLLAJJEOL; // 0xF4
    ::System::UInt32 BAFNGNPHHEC; // 0xF8
    ::std::uint8_t _pad_0xFC[0x4];
    ::RPG::GameCore::FixPoint JCDBMGGLNIB; // 0x100
    ::RPG::GameCore::FixPoint NEPGILFFENF; // 0x108
    ::System::UInt32 DLOOMDHHNGC; // 0x110
    ::System::UInt32 GDIMKFNECOK; // 0x114
    ::RPG::GameCore::FixPoint JHOIBMEKNOD; // 0x118
    ::RPG::GameCore::AvatarChangeOption KFGPAOBJKKB; // 0x120
    ::System::Boolean LHFPPPKPNMM; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::System::Int32 BLIFOAEFHIB; // 0x128
    ::AABGIFAEEEK IJEBEEMGOOJ; // 0x12C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11676C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLIBCMNBLGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLIBCMNBLGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLIBCMNBLGF) == 0x130, "DLIBCMNBLGF size mismatch");
static_assert(offsetof(DLIBCMNBLGF, FHOELNDHGEH) == 0x78, "DLIBCMNBLGF.FHOELNDHGEH offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, COOHNBMOGLF) == 0x80, "DLIBCMNBLGF.COOHNBMOGLF offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, HHMKHBIKCPN) == 0x88, "DLIBCMNBLGF.HHMKHBIKCPN offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, CONJBDEGJEO) == 0x90, "DLIBCMNBLGF.CONJBDEGJEO offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, OEJACCAHJHH) == 0x98, "DLIBCMNBLGF.OEJACCAHJHH offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, HHHKPJHAOKK) == 0xA0, "DLIBCMNBLGF.HHHKPJHAOKK offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, DAJPFEDOLAI) == 0xA8, "DLIBCMNBLGF.DAJPFEDOLAI offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, NENAEDGMNMJ) == 0xB0, "DLIBCMNBLGF.NENAEDGMNMJ offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, HPLFPOEIFAJ) == 0xB8, "DLIBCMNBLGF.HPLFPOEIFAJ offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, PFHEKAOOOPJ) == 0xC0, "DLIBCMNBLGF.PFHEKAOOOPJ offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, DIGCNLPAJEB) == 0xC8, "DLIBCMNBLGF.DIGCNLPAJEB offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, CLMELKFEKMA) == 0xD0, "DLIBCMNBLGF.CLMELKFEKMA offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, AIFOJKHJLDD) == 0xD8, "DLIBCMNBLGF.AIFOJKHJLDD offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, PKJDFMCKNMC) == 0xE0, "DLIBCMNBLGF.PKJDFMCKNMC offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, DJLAEMKAOKE) == 0xE4, "DLIBCMNBLGF.DJLAEMKAOKE offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, NMFLLIDLOJE) == 0xE8, "DLIBCMNBLGF.NMFLLIDLOJE offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, AAGKEBFHLMC) == 0xEC, "DLIBCMNBLGF.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, KPAHFGEFKEB) == 0xF0, "DLIBCMNBLGF.KPAHFGEFKEB offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, GBJLLAJJEOL) == 0xF4, "DLIBCMNBLGF.GBJLLAJJEOL offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, BAFNGNPHHEC) == 0xF8, "DLIBCMNBLGF.BAFNGNPHHEC offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, JCDBMGGLNIB) == 0x100, "DLIBCMNBLGF.JCDBMGGLNIB offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, NEPGILFFENF) == 0x108, "DLIBCMNBLGF.NEPGILFFENF offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, DLOOMDHHNGC) == 0x110, "DLIBCMNBLGF.DLOOMDHHNGC offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, GDIMKFNECOK) == 0x114, "DLIBCMNBLGF.GDIMKFNECOK offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, JHOIBMEKNOD) == 0x118, "DLIBCMNBLGF.JHOIBMEKNOD offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, KFGPAOBJKKB) == 0x120, "DLIBCMNBLGF.KFGPAOBJKKB offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, LHFPPPKPNMM) == 0x124, "DLIBCMNBLGF.LHFPPPKPNMM offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, BLIFOAEFHIB) == 0x128, "DLIBCMNBLGF.BLIFOAEFHIB offset mismatch");
static_assert(offsetof(DLIBCMNBLGF, IJEBEEMGOOJ) == 0x12C, "DLIBCMNBLGF.IJEBEEMGOOJ offset mismatch");
UNITYSDK_DIAG_POP
