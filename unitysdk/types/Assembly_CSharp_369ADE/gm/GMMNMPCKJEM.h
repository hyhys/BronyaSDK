#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GMMNMPCKJEM_CTOR_OFFSET UNITYSDK_OFFSET(0x17578440)
#define GMMNMPCKJEM_AJDJJOAOIOF_OFFSET UNITYSDK_OFFSET(0x17576EF0)
#define GMMNMPCKJEM_AIKKNHKAJEA_OFFSET UNITYSDK_OFFSET(0x17577130)
#define GMMNMPCKJEM_LMALAJMFMLA_OFFSET UNITYSDK_OFFSET(0x17577260)
#define GMMNMPCKJEM_CJOOEOGEIHL_OFFSET UNITYSDK_OFFSET(0x17577490)
#define GMMNMPCKJEM_HFKKCOBPFEA_OFFSET UNITYSDK_OFFSET(0x175775A0)
#define GMMNMPCKJEM_EDADILIFBAC_OFFSET UNITYSDK_OFFSET(0x17577600)
#define GMMNMPCKJEM_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0x17577670)

namespace offsets {
struct GMMNMPCKJEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58638u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHKBIHOGBJB = 0x10u;
    static constexpr ::std::size_t kField_PNLOHHEENGI = 0x18u;
    static constexpr ::std::size_t kField_KCOMPKMJCMC = 0x20u;
    static constexpr ::std::size_t kField_BHLMEOBLIDG = 0x28u;
    static constexpr ::std::size_t kField_GOBDPJABGEH = 0x30u;
    static constexpr ::std::size_t kField_JOBFPOMPGOC = 0x38u;
    static constexpr ::std::size_t kField_KAEJCAMAIIE = 0x40u;
    static constexpr ::std::size_t kField_LEOOKBHBABM = 0x48u;
    static constexpr ::std::size_t kField_NJBNOFIEDDE = 0x50u;
    static constexpr ::std::size_t kField_MAOCICGPNOE = 0x58u;
    static constexpr ::std::size_t kField_KIACPLNFMLH = 0x60u;
    static constexpr ::std::size_t kField_FCDAMKENCCE = 0x68u;
    static constexpr ::std::size_t kField_HLFDLAIDABN = 0x70u;
    static constexpr ::std::size_t kField_OHJAOGJDJPO = 0x78u;
    static constexpr ::std::size_t kField_LDFEJAAOLKB = 0x7Cu;
    static constexpr ::std::size_t kField_AACGBEBGDPE = 0x80u;
    static constexpr ::std::size_t kField_MLHLNECCDPD = 0x84u;
    static constexpr ::std::size_t kField_NFBJINKLLLK = 0x88u;
    static constexpr ::std::size_t kField_PKANAKAEJBF = 0x90u;
    static constexpr ::std::size_t kField_HBPDNKBPOKL = 0x98u;
    static constexpr ::std::size_t kField_LIFBHELMEAI = 0x9Cu;
    static constexpr ::std::size_t kField_KOMFCJAFGPA = 0xA0u;
    static constexpr ::std::size_t kField_CJCCMAACJDB = 0xA4u;
    static constexpr ::std::size_t kField_OOFPAKJPBAL = 0xA8u;
    static constexpr ::std::size_t kField_LODNFLMBIEH = 0xACu;
    static constexpr ::std::size_t kField_EHNJDIDABHD = 0xB0u;
    static constexpr ::std::size_t kField_BHFNGFHKKMF = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17578440u;
    static constexpr ::std::uintptr_t kRva_AJDJJOAOIOF = 0x17576EF0u;
    static constexpr ::std::uintptr_t kRva_AIKKNHKAJEA = 0x17577130u;
    static constexpr ::std::uintptr_t kRva_LMALAJMFMLA = 0x17577260u;
    static constexpr ::std::uintptr_t kRva_CJOOEOGEIHL = 0x17577490u;
    static constexpr ::std::uintptr_t kRva_HFKKCOBPFEA = 0x175775A0u;
    static constexpr ::std::uintptr_t kRva_EDADILIFBAC = 0x17577600u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0x17577670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMMNMPCKJEM_TypeDefinitionIndex = 58638u;
#pragma pack(push, 1)
class GMMNMPCKJEM : public ::Il2CppObject {
public:
    ::Il2CppList<::ABOOGEJAPHO*>* AHKBIHOGBJB; // 0x10
    ::Il2CppList<::RPG::GameCore::BattleGridFightTeamTraitData*>* PNLOHHEENGI; // 0x18
    ::Il2CppList<::MLCLJKDKCDG*>* KCOMPKMJCMC; // 0x20
    ::Il2CppList<::KEHCDMCIBJJ*>* BHLMEOBLIDG; // 0x28
    ::Il2CppList<::RPG::GameCore::BattleGridFightTeamTraitData*>* GOBDPJABGEH; // 0x30
    ::Il2CppList<::RPG::GameCore::LineUpCharacter*>* JOBFPOMPGOC; // 0x38
    ::OJCBOMCCPDB* KAEJCAMAIIE; // 0x40
    ::Il2CppList<::RPG::GameCore::BattleGridFightAvatarData*>* LEOOKBHBABM; // 0x48
    ::KJFEHJMAIAA* NJBNOFIEDDE; // 0x50
    ::Il2CppList<::RPG::GameCore::BattleGridFightTeamTraitData*>* MAOCICGPNOE; // 0x58
    ::Il2CppList<::FFLFKJJLJEJ*>* KIACPLNFMLH; // 0x60
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* FCDAMKENCCE; // 0x68
    ::JGOBLAHOHLB* HLFDLAIDABN; // 0x70
    ::System::Boolean OHJAOGJDJPO; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::UInt32 LDFEJAAOLKB; // 0x7C
    ::System::UInt32 AACGBEBGDPE; // 0x80
    ::System::UInt32 MLHLNECCDPD; // 0x84
    ::System::UInt32 NFBJINKLLLK; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::GameCore::FixPoint PKANAKAEJBF; // 0x90
    ::System::UInt32 HBPDNKBPOKL; // 0x98
    ::System::UInt32 LIFBHELMEAI; // 0x9C
    ::System::UInt32 KOMFCJAFGPA; // 0xA0
    ::System::UInt32 CJCCMAACJDB; // 0xA4
    ::System::UInt32 OOFPAKJPBAL; // 0xA8
    ::System::UInt32 LODNFLMBIEH; // 0xAC
    ::System::UInt32 EHNJDIDABHD; // 0xB0
    ::System::UInt32 BHFNGFHKKMF; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17578440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMNMPCKJEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMNMPCKJEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJDJJOAOIOF = ::Il2CppList<::RPG::GameCore::BattleGridFightTeamTraitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AJDJJOAOIOF { static constexpr ::std::uintptr_t rva = 0x17576EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDJJOAOIOF"; using Fn = Fn_AJDJJOAOIOF; };
    ::Il2CppList<::RPG::GameCore::BattleGridFightTeamTraitData*>* AJDJJOAOIOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMNMPCKJEM_AJDJJOAOIOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BattleGridFightTeamTraitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMNMPCKJEM_AJDJJOAOIOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIKKNHKAJEA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AIKKNHKAJEA { static constexpr ::std::uintptr_t rva = 0x17577130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKKNHKAJEA"; using Fn = Fn_AIKKNHKAJEA; };
    ::Il2CppObject* AIKKNHKAJEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMNMPCKJEM_AIKKNHKAJEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMNMPCKJEM_AIKKNHKAJEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMALAJMFMLA = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BattleGridFightTeamTraitData*>*, const ::MethodInfo*);
    struct Hook_LMALAJMFMLA { static constexpr ::std::uintptr_t rva = 0x17577260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMALAJMFMLA"; using Fn = Fn_LMALAJMFMLA; };
    ::System::Void LMALAJMFMLA(::Il2CppList<::RPG::GameCore::BattleGridFightTeamTraitData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMNMPCKJEM_LMALAJMFMLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BattleGridFightTeamTraitData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMNMPCKJEM_LMALAJMFMLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJOOEOGEIHL = ::RPG::GameCore::BattleGridFightTeamTraitData* (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*);
    struct Hook_CJOOEOGEIHL { static constexpr ::std::uintptr_t rva = 0x17577490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJOOEOGEIHL"; using Fn = Fn_CJOOEOGEIHL; };
    ::RPG::GameCore::BattleGridFightTeamTraitData* CJOOEOGEIHL(::RPG::GameCore::BattleGridFightTeamTraitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMNMPCKJEM_CJOOEOGEIHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleGridFightTeamTraitData* (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMNMPCKJEM_CJOOEOGEIHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKKCOBPFEA = ::System::UInt32 (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*);
    struct Hook_HFKKCOBPFEA { static constexpr ::std::uintptr_t rva = 0x175775A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKKCOBPFEA"; using Fn = Fn_HFKKCOBPFEA; };
    ::System::UInt32 HFKKCOBPFEA(::RPG::GameCore::BattleGridFightTeamTraitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMNMPCKJEM_HFKKCOBPFEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMNMPCKJEM_HFKKCOBPFEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDADILIFBAC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EDADILIFBAC { static constexpr ::std::uintptr_t rva = 0x17577600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDADILIFBAC"; using Fn = Fn_EDADILIFBAC; };
    ::System::UInt32 EDADILIFBAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMNMPCKJEM_EDADILIFBAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMNMPCKJEM_EDADILIFBAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::GMMNMPCKJEM* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0x17577670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::GMMNMPCKJEM* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMNMPCKJEM_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMMNMPCKJEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMNMPCKJEM_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMMNMPCKJEM) == 0xB8, "GMMNMPCKJEM size mismatch");
static_assert(offsetof(GMMNMPCKJEM, AHKBIHOGBJB) == 0x10, "GMMNMPCKJEM.AHKBIHOGBJB offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, PNLOHHEENGI) == 0x18, "GMMNMPCKJEM.PNLOHHEENGI offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, KCOMPKMJCMC) == 0x20, "GMMNMPCKJEM.KCOMPKMJCMC offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, BHLMEOBLIDG) == 0x28, "GMMNMPCKJEM.BHLMEOBLIDG offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, GOBDPJABGEH) == 0x30, "GMMNMPCKJEM.GOBDPJABGEH offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, JOBFPOMPGOC) == 0x38, "GMMNMPCKJEM.JOBFPOMPGOC offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, KAEJCAMAIIE) == 0x40, "GMMNMPCKJEM.KAEJCAMAIIE offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, LEOOKBHBABM) == 0x48, "GMMNMPCKJEM.LEOOKBHBABM offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, NJBNOFIEDDE) == 0x50, "GMMNMPCKJEM.NJBNOFIEDDE offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, MAOCICGPNOE) == 0x58, "GMMNMPCKJEM.MAOCICGPNOE offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, KIACPLNFMLH) == 0x60, "GMMNMPCKJEM.KIACPLNFMLH offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, FCDAMKENCCE) == 0x68, "GMMNMPCKJEM.FCDAMKENCCE offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, HLFDLAIDABN) == 0x70, "GMMNMPCKJEM.HLFDLAIDABN offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, OHJAOGJDJPO) == 0x78, "GMMNMPCKJEM.OHJAOGJDJPO offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, LDFEJAAOLKB) == 0x7C, "GMMNMPCKJEM.LDFEJAAOLKB offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, AACGBEBGDPE) == 0x80, "GMMNMPCKJEM.AACGBEBGDPE offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, MLHLNECCDPD) == 0x84, "GMMNMPCKJEM.MLHLNECCDPD offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, NFBJINKLLLK) == 0x88, "GMMNMPCKJEM.NFBJINKLLLK offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, PKANAKAEJBF) == 0x90, "GMMNMPCKJEM.PKANAKAEJBF offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, HBPDNKBPOKL) == 0x98, "GMMNMPCKJEM.HBPDNKBPOKL offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, LIFBHELMEAI) == 0x9C, "GMMNMPCKJEM.LIFBHELMEAI offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, KOMFCJAFGPA) == 0xA0, "GMMNMPCKJEM.KOMFCJAFGPA offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, CJCCMAACJDB) == 0xA4, "GMMNMPCKJEM.CJCCMAACJDB offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, OOFPAKJPBAL) == 0xA8, "GMMNMPCKJEM.OOFPAKJPBAL offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, LODNFLMBIEH) == 0xAC, "GMMNMPCKJEM.LODNFLMBIEH offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, EHNJDIDABHD) == 0xB0, "GMMNMPCKJEM.EHNJDIDABHD offset mismatch");
static_assert(offsetof(GMMNMPCKJEM, BHFNGFHKKMF) == 0xB4, "GMMNMPCKJEM.BHFNGFHKKMF offset mismatch");
UNITYSDK_DIAG_POP
