#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ICNAPAAPBCI_CTOR_OFFSET UNITYSDK_OFFSET(0x17987BA0)
#define ICNAPAAPBCI_IIPELDMAEDB_OFFSET UNITYSDK_OFFSET(0x17987C00)
#define ICNAPAAPBCI_BCOIPFFCIGA_OFFSET UNITYSDK_OFFSET(0x17987FF0)
#define ICNAPAAPBCI_KJMPLOJEMOP_OFFSET UNITYSDK_OFFSET(0x17988640)
#define ICNAPAAPBCI_MELHIAFPIJF_OFFSET UNITYSDK_OFFSET(0x1798A840)
#define ICNAPAAPBCI_DLBMFMCDHLG_OFFSET UNITYSDK_OFFSET(0x17988B00)
#define ICNAPAAPBCI_IDINIKEOKMO_OFFSET UNITYSDK_OFFSET(0x17988C30)
#define ICNAPAAPBCI_KFCHCGEHAMP_OFFSET UNITYSDK_OFFSET(0x17988FB0)
#define ICNAPAAPBCI_FPPPOHAGAON_OFFSET UNITYSDK_OFFSET(0x17988940)
#define ICNAPAAPBCI_EJMPEMNLDAA_OFFSET UNITYSDK_OFFSET(0x179889C0)
#define ICNAPAAPBCI_PJAAPPBDAAG_OFFSET UNITYSDK_OFFSET(0x17988A60)
#define ICNAPAAPBCI_MFMPGLLHNDG_OFFSET UNITYSDK_OFFSET(0x179891F0)
#define ICNAPAAPBCI_FLJKDAHNOPD_OFFSET UNITYSDK_OFFSET(0x17989390)
#define ICNAPAAPBCI_AAILGHCALBD_OFFSET UNITYSDK_OFFSET(0x17989410)
#define ICNAPAAPBCI_NGMKEPLPANK_OFFSET UNITYSDK_OFFSET(0x179894B0)
#define ICNAPAAPBCI_DFHKKAKGLPJ_OFFSET UNITYSDK_OFFSET(0x17989610)
#define ICNAPAAPBCI_EGOOALHNAEB_OFFSET UNITYSDK_OFFSET(0x179896A0)
#define ICNAPAAPBCI_ILEDCCMLBIJ_OFFSET UNITYSDK_OFFSET(0x179898B0)
#define ICNAPAAPBCI_ADPMJGGAFDK_OFFSET UNITYSDK_OFFSET(0x179890B0)
#define ICNAPAAPBCI_EHJJAGPOBOI_OFFSET UNITYSDK_OFFSET(0x17989D00)
#define ICNAPAAPBCI_CFGOIGELNBN_OFFSET UNITYSDK_OFFSET(0x17989E40)
#define ICNAPAAPBCI_MHCEAJGMHAL_OFFSET UNITYSDK_OFFSET(0x1798AF20)
#define ICNAPAAPBCI_HMFGDIDMMNP_OFFSET UNITYSDK_OFFSET(0x17989F20)
#define ICNAPAAPBCI_OJIKJJMEPBA_OFFSET UNITYSDK_OFFSET(0x1798A180)
#define ICNAPAAPBCI_PNENIIMNDOA_OFFSET UNITYSDK_OFFSET(0x1798A3B0)
#define ICNAPAAPBCI_CHLIAHLBJDD_OFFSET UNITYSDK_OFFSET(0x1798A7D0)
#define ICNAPAAPBCI_MNHOCNCGOLJ_OFFSET UNITYSDK_OFFSET(0x1798B160)
#define ICNAPAAPBCI_NNNCBIGOPJG_OFFSET UNITYSDK_OFFSET(0x1798B200)
#define ICNAPAAPBCI_NJPPEEKINLI_OFFSET UNITYSDK_OFFSET(0x1798B310)
#define ICNAPAAPBCI_HODPCKAAGGN_OFFSET UNITYSDK_OFFSET(0x1798B500)
#define ICNAPAAPBCI_BJOMNHFILDE_OFFSET UNITYSDK_OFFSET(0x1798B660)
#define ICNAPAAPBCI_BBOBMNEFFID_OFFSET UNITYSDK_OFFSET(0x1798B9E0)
#define ICNAPAAPBCI_ICACPOGINHK_OFFSET UNITYSDK_OFFSET(0x1798BC70)
#define ICNAPAAPBCI_KHNFGFLHHJL_OFFSET UNITYSDK_OFFSET(0x1798C020)
#define ICNAPAAPBCI_BHDLLCPALNM_OFFSET UNITYSDK_OFFSET(0x1798CA00)
#define ICNAPAAPBCI_FOLKEOFICHK_OFFSET UNITYSDK_OFFSET(0x1798CB10)
#define ICNAPAAPBCI_KBNMBHECBOJ_OFFSET UNITYSDK_OFFSET(0x1798C3D0)
#define ICNAPAAPBCI_MPCFOHGPBDB_OFFSET UNITYSDK_OFFSET(0x1798C800)
#define ICNAPAAPBCI_LKNJALPCNDO_OFFSET UNITYSDK_OFFSET(0x1798CC30)
#define ICNAPAAPBCI_GJNHAKFCCAH_OFFSET UNITYSDK_OFFSET(0x1798CCE0)
#define ICNAPAAPBCI_IKDMHOONCBP_OFFSET UNITYSDK_OFFSET(0x1798D150)
#define ICNAPAAPBCI_LBIKICKEGMG_OFFSET UNITYSDK_OFFSET(0x1798D660)
#define ICNAPAAPBCI_KAAKBNFOLIM_OFFSET UNITYSDK_OFFSET(0x1798DA80)
#define ICNAPAAPBCI_IDJAGNLJBLJ_OFFSET UNITYSDK_OFFSET(0x1798DE60)
#define ICNAPAAPBCI_LPDLDOFNDMO_OFFSET UNITYSDK_OFFSET(0x1798E260)
#define ICNAPAAPBCI_GDKAHKEKNJO_OFFSET UNITYSDK_OFFSET(0x1798ACC0)
#define ICNAPAAPBCI_PDKPNPEKGBH_OFFSET UNITYSDK_OFFSET(0x1798F070)
#define ICNAPAAPBCI_ELKEMOLKJLF_OFFSET UNITYSDK_OFFSET(0x1798F3D0)
#define ICNAPAAPBCI_HBGKJDPACMC_OFFSET UNITYSDK_OFFSET(0x1798F480)
#define ICNAPAAPBCI_FIDCAGMOEPP_OFFSET UNITYSDK_OFFSET(0x1798F800)
#define ICNAPAAPBCI_EEAKGJKJDML_OFFSET UNITYSDK_OFFSET(0x1798F740)

namespace offsets {
struct ICNAPAAPBCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82124u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_LNJOKGMKCCH = 0x20u;
    static constexpr ::std::size_t kField_OOKGFGILLKN = 0x28u;
    static constexpr ::std::size_t kField_KMJFOMKIJDP = 0x30u;
    static constexpr ::std::size_t kField_IELGKICMLCJ = 0x38u;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x40u;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x48u;
    static constexpr ::std::size_t kField_OHIDKMKBIGJ = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17987BA0u;
    static constexpr ::std::uintptr_t kRva_IIPELDMAEDB = 0x17987C00u;
    static constexpr ::std::uintptr_t kRva_BCOIPFFCIGA = 0x17987FF0u;
    static constexpr ::std::uintptr_t kRva_KJMPLOJEMOP = 0x17988640u;
    static constexpr ::std::uintptr_t kRva_MELHIAFPIJF = 0x1798A840u;
    static constexpr ::std::uintptr_t kRva_DLBMFMCDHLG = 0x17988B00u;
    static constexpr ::std::uintptr_t kRva_IDINIKEOKMO = 0x17988C30u;
    static constexpr ::std::uintptr_t kRva_KFCHCGEHAMP = 0x17988FB0u;
    static constexpr ::std::uintptr_t kRva_FPPPOHAGAON = 0x17988940u;
    static constexpr ::std::uintptr_t kRva_EJMPEMNLDAA = 0x179889C0u;
    static constexpr ::std::uintptr_t kRva_PJAAPPBDAAG = 0x17988A60u;
    static constexpr ::std::uintptr_t kRva_MFMPGLLHNDG = 0x179891F0u;
    static constexpr ::std::uintptr_t kRva_FLJKDAHNOPD = 0x17989390u;
    static constexpr ::std::uintptr_t kRva_AAILGHCALBD = 0x17989410u;
    static constexpr ::std::uintptr_t kRva_NGMKEPLPANK = 0x179894B0u;
    static constexpr ::std::uintptr_t kRva_DFHKKAKGLPJ = 0x17989610u;
    static constexpr ::std::uintptr_t kRva_EGOOALHNAEB = 0x179896A0u;
    static constexpr ::std::uintptr_t kRva_ILEDCCMLBIJ = 0x179898B0u;
    static constexpr ::std::uintptr_t kRva_ADPMJGGAFDK = 0x179890B0u;
    static constexpr ::std::uintptr_t kRva_EHJJAGPOBOI = 0x17989D00u;
    static constexpr ::std::uintptr_t kRva_CFGOIGELNBN = 0x17989E40u;
    static constexpr ::std::uintptr_t kRva_MHCEAJGMHAL = 0x1798AF20u;
    static constexpr ::std::uintptr_t kRva_HMFGDIDMMNP = 0x17989F20u;
    static constexpr ::std::uintptr_t kRva_OJIKJJMEPBA = 0x1798A180u;
    static constexpr ::std::uintptr_t kRva_PNENIIMNDOA = 0x1798A3B0u;
    static constexpr ::std::uintptr_t kRva_CHLIAHLBJDD = 0x1798A7D0u;
    static constexpr ::std::uintptr_t kRva_MNHOCNCGOLJ = 0x1798B160u;
    static constexpr ::std::uintptr_t kRva_NNNCBIGOPJG = 0x1798B200u;
    static constexpr ::std::uintptr_t kRva_NJPPEEKINLI = 0x1798B310u;
    static constexpr ::std::uintptr_t kRva_HODPCKAAGGN = 0x1798B500u;
    static constexpr ::std::uintptr_t kRva_BJOMNHFILDE = 0x1798B660u;
    static constexpr ::std::uintptr_t kRva_BBOBMNEFFID = 0x1798B9E0u;
    static constexpr ::std::uintptr_t kRva_ICACPOGINHK = 0x1798BC70u;
    static constexpr ::std::uintptr_t kRva_KHNFGFLHHJL = 0x1798C020u;
    static constexpr ::std::uintptr_t kRva_BHDLLCPALNM = 0x1798CA00u;
    static constexpr ::std::uintptr_t kRva_FOLKEOFICHK = 0x1798CB10u;
    static constexpr ::std::uintptr_t kRva_KBNMBHECBOJ = 0x1798C3D0u;
    static constexpr ::std::uintptr_t kRva_MPCFOHGPBDB = 0x1798C800u;
    static constexpr ::std::uintptr_t kRva_LKNJALPCNDO = 0x1798CC30u;
    static constexpr ::std::uintptr_t kRva_GJNHAKFCCAH = 0x1798CCE0u;
    static constexpr ::std::uintptr_t kRva_IKDMHOONCBP = 0x1798D150u;
    static constexpr ::std::uintptr_t kRva_LBIKICKEGMG = 0x1798D660u;
    static constexpr ::std::uintptr_t kRva_KAAKBNFOLIM = 0x1798DA80u;
    static constexpr ::std::uintptr_t kRva_IDJAGNLJBLJ = 0x1798DE60u;
    static constexpr ::std::uintptr_t kRva_LPDLDOFNDMO = 0x1798E260u;
    static constexpr ::std::uintptr_t kRva_GDKAHKEKNJO = 0x1798ACC0u;
    static constexpr ::std::uintptr_t kRva_PDKPNPEKGBH = 0x1798F070u;
    static constexpr ::std::uintptr_t kRva_ELKEMOLKJLF = 0x1798F3D0u;
    static constexpr ::std::uintptr_t kRva_HBGKJDPACMC = 0x1798F480u;
    static constexpr ::std::uintptr_t kRva_FIDCAGMOEPP = 0x1798F800u;
    static constexpr ::std::uintptr_t kRva_EEAKGJKJDML = 0x1798F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICNAPAAPBCI_TypeDefinitionIndex = 82124u;
#pragma pack(push, 1)
class ICNAPAAPBCI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass49_0 = ::ICNAPAAPBCI__u_u_c_u_DisplayClass49_0;
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::OMNJCDDMLHI* FKINCGODJEP; // 0x18
    ::RPG::GameCore::ChenLingBattleGameConfig* LNJOKGMKCCH; // 0x20
    ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* OOKGFGILLKN; // 0x28
    ::RPG::Client::LittleGame::ChenLing::ChenLingCameraTargetSmoother* KMJFOMKIJDP; // 0x30
    ::RPG::Client::ChenLingTableBattleScene* IELGKICMLCJ; // 0x38
    ::LMFOOOLDECA* ADJNOFMEIKM; // 0x40
    ::System::UInt32 DOBKKDIECDO; // 0x48
    ::System::UInt32 OHIDKMKBIGJ; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, ::RPG::Client::ChenLingTableBattleScene*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17987BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, ::RPG::Client::ChenLingTableBattleScene* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, ::RPG::Client::ChenLingTableBattleScene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IIPELDMAEDB = ::Il2CppList<::ALMFLCJCHKP*>* (*)(void*, ::DKEFAMNAFAK*, ::RPG::Client::ChenLingBattleTeamSnapshot*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IIPELDMAEDB { static constexpr ::std::uintptr_t rva = 0x17987C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIPELDMAEDB"; using Fn = Fn_IIPELDMAEDB; };
    ::Il2CppList<::ALMFLCJCHKP*>* IIPELDMAEDB(::DKEFAMNAFAK* a1, ::RPG::Client::ChenLingBattleTeamSnapshot* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_IIPELDMAEDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ALMFLCJCHKP*>* (*)(void*, ::DKEFAMNAFAK*, ::RPG::Client::ChenLingBattleTeamSnapshot*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_IIPELDMAEDB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BCOIPFFCIGA = ::ALMFLCJCHKP* (*)(void*, ::DKEFAMNAFAK*, ::PNFAENKDBIJ*, ::RPG::Client::ChenLingBattleTeamSnapshot*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BCOIPFFCIGA { static constexpr ::std::uintptr_t rva = 0x17987FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCOIPFFCIGA"; using Fn = Fn_BCOIPFFCIGA; };
    ::ALMFLCJCHKP* BCOIPFFCIGA(::DKEFAMNAFAK* a1, ::PNFAENKDBIJ* a2, ::RPG::Client::ChenLingBattleTeamSnapshot* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_BCOIPFFCIGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::DKEFAMNAFAK*, ::PNFAENKDBIJ*, ::RPG::Client::ChenLingBattleTeamSnapshot*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_BCOIPFFCIGA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KJMPLOJEMOP = ::UnityEngine::GameObject* (*)(void*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KJMPLOJEMOP { static constexpr ::std::uintptr_t rva = 0x17988640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMPLOJEMOP"; using Fn = Fn_KJMPLOJEMOP; };
    ::UnityEngine::GameObject* KJMPLOJEMOP(::ALMFLCJCHKP* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_KJMPLOJEMOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_KJMPLOJEMOP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MELHIAFPIJF = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MELHIAFPIJF { static constexpr ::std::uintptr_t rva = 0x1798A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELHIAFPIJF"; using Fn = Fn_MELHIAFPIJF; };
    ::System::Void MELHIAFPIJF(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_MELHIAFPIJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_MELHIAFPIJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLBMFMCDHLG = ::System::Void (*)(void*, ::RPG::Client::ChenLingTableBattleScene*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_DLBMFMCDHLG { static constexpr ::std::uintptr_t rva = 0x17988B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBMFMCDHLG"; using Fn = Fn_DLBMFMCDHLG; };
    ::System::Void DLBMFMCDHLG(::RPG::Client::ChenLingTableBattleScene* a1, ::PNFAENKDBIJ* a2, ::ALMFLCJCHKP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_DLBMFMCDHLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingTableBattleScene*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_DLBMFMCDHLG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IDINIKEOKMO = ::System::Void (*)(void*, ::RPG::Client::ChenLingTableBattleScene*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDINIKEOKMO { static constexpr ::std::uintptr_t rva = 0x17988C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDINIKEOKMO"; using Fn = Fn_IDINIKEOKMO; };
    ::System::Void IDINIKEOKMO(::RPG::Client::ChenLingTableBattleScene* a1, ::PNFAENKDBIJ* a2, ::ALMFLCJCHKP* a3, ::UnityEngine::GameObject* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_IDINIKEOKMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingTableBattleScene*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_IDINIKEOKMO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_KFCHCGEHAMP = ::System::Void (*)(void*, ::RPG::Client::ChenLingTableBattleScene*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KFCHCGEHAMP { static constexpr ::std::uintptr_t rva = 0x17988FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCHCGEHAMP"; using Fn = Fn_KFCHCGEHAMP; };
    ::System::Void KFCHCGEHAMP(::RPG::Client::ChenLingTableBattleScene* a1, ::ALMFLCJCHKP* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_KFCHCGEHAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingTableBattleScene*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_KFCHCGEHAMP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FPPPOHAGAON = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FPPPOHAGAON { static constexpr ::std::uintptr_t rva = 0x17988940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPPOHAGAON"; using Fn = Fn_FPPPOHAGAON; };
    ::System::Void FPPPOHAGAON(::ALMFLCJCHKP* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_FPPPOHAGAON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_FPPPOHAGAON_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EJMPEMNLDAA = ::System::Void (*)(void*, ::DKEFAMNAFAK*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_EJMPEMNLDAA { static constexpr ::std::uintptr_t rva = 0x179889C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJMPEMNLDAA"; using Fn = Fn_EJMPEMNLDAA; };
    ::System::Void EJMPEMNLDAA(::DKEFAMNAFAK* a1, ::PNFAENKDBIJ* a2, ::ALMFLCJCHKP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_EJMPEMNLDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKEFAMNAFAK*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_EJMPEMNLDAA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PJAAPPBDAAG = ::System::Void (*)(void*, ::DKEFAMNAFAK*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PJAAPPBDAAG { static constexpr ::std::uintptr_t rva = 0x17988A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJAAPPBDAAG"; using Fn = Fn_PJAAPPBDAAG; };
    ::System::Void PJAAPPBDAAG(::DKEFAMNAFAK* a1, ::ALMFLCJCHKP* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_PJAAPPBDAAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKEFAMNAFAK*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_PJAAPPBDAAG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MFMPGLLHNDG = ::System::Void (*)(void*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_MFMPGLLHNDG { static constexpr ::std::uintptr_t rva = 0x179891F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFMPGLLHNDG"; using Fn = Fn_MFMPGLLHNDG; };
    ::System::Void MFMPGLLHNDG(::PNFAENKDBIJ* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_MFMPGLLHNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_MFMPGLLHNDG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FLJKDAHNOPD = ::System::Void (*)(void*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_FLJKDAHNOPD { static constexpr ::std::uintptr_t rva = 0x17989390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLJKDAHNOPD"; using Fn = Fn_FLJKDAHNOPD; };
    ::System::Void FLJKDAHNOPD(::PNFAENKDBIJ* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_FLJKDAHNOPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_FLJKDAHNOPD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAILGHCALBD = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_AAILGHCALBD { static constexpr ::std::uintptr_t rva = 0x17989410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAILGHCALBD"; using Fn = Fn_AAILGHCALBD; };
    ::System::Void AAILGHCALBD(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_AAILGHCALBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_AAILGHCALBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGMKEPLPANK = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_NGMKEPLPANK { static constexpr ::std::uintptr_t rva = 0x179894B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMKEPLPANK"; using Fn = Fn_NGMKEPLPANK; };
    ::System::Void NGMKEPLPANK(::ALMFLCJCHKP* a1, ::OMNJCDDMLHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_NGMKEPLPANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_NGMKEPLPANK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFHKKAKGLPJ = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_DFHKKAKGLPJ { static constexpr ::std::uintptr_t rva = 0x17989610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFHKKAKGLPJ"; using Fn = Fn_DFHKKAKGLPJ; };
    ::System::Void DFHKKAKGLPJ(::RPG::Client::ChenLingBattleTeamSnapshot* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_DFHKKAKGLPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_DFHKKAKGLPJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGOOALHNAEB = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_EGOOALHNAEB { static constexpr ::std::uintptr_t rva = 0x179896A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGOOALHNAEB"; using Fn = Fn_EGOOALHNAEB; };
    ::System::Void EGOOALHNAEB(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_EGOOALHNAEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_EGOOALHNAEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILEDCCMLBIJ = ::System::Void (*)(void*, ::DKEFAMNAFAK*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_ILEDCCMLBIJ { static constexpr ::std::uintptr_t rva = 0x179898B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEDCCMLBIJ"; using Fn = Fn_ILEDCCMLBIJ; };
    ::System::Void ILEDCCMLBIJ(::DKEFAMNAFAK* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_ILEDCCMLBIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKEFAMNAFAK*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_ILEDCCMLBIJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADPMJGGAFDK = ::System::Void (*)(void*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_ADPMJGGAFDK { static constexpr ::std::uintptr_t rva = 0x179890B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADPMJGGAFDK"; using Fn = Fn_ADPMJGGAFDK; };
    ::System::Void ADPMJGGAFDK(::PNFAENKDBIJ* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_ADPMJGGAFDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNFAENKDBIJ*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_ADPMJGGAFDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHJJAGPOBOI = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_EHJJAGPOBOI { static constexpr ::std::uintptr_t rva = 0x17989D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHJJAGPOBOI"; using Fn = Fn_EHJJAGPOBOI; };
    ::System::Void EHJJAGPOBOI(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_EHJJAGPOBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_EHJJAGPOBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFGOIGELNBN = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_CFGOIGELNBN { static constexpr ::std::uintptr_t rva = 0x17989E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGOIGELNBN"; using Fn = Fn_CFGOIGELNBN; };
    ::System::Void CFGOIGELNBN(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_CFGOIGELNBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_CFGOIGELNBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHCEAJGMHAL = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_MHCEAJGMHAL { static constexpr ::std::uintptr_t rva = 0x1798AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHCEAJGMHAL"; using Fn = Fn_MHCEAJGMHAL; };
    ::System::Void MHCEAJGMHAL(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_MHCEAJGMHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_MHCEAJGMHAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMFGDIDMMNP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_HMFGDIDMMNP { static constexpr ::std::uintptr_t rva = 0x17989F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMFGDIDMMNP"; using Fn = Fn_HMFGDIDMMNP; };
    ::System::Void HMFGDIDMMNP(::ALMFLCJCHKP* a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_HMFGDIDMMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_HMFGDIDMMNP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJIKJJMEPBA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_OJIKJJMEPBA { static constexpr ::std::uintptr_t rva = 0x1798A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJIKJJMEPBA"; using Fn = Fn_OJIKJJMEPBA; };
    ::System::Void OJIKJJMEPBA(::UnityEngine::Vector3 a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_OJIKJJMEPBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_OJIKJJMEPBA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNENIIMNDOA = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_PNENIIMNDOA { static constexpr ::std::uintptr_t rva = 0x1798A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNENIIMNDOA"; using Fn = Fn_PNENIIMNDOA; };
    ::System::Void PNENIIMNDOA(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_PNENIIMNDOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_PNENIIMNDOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHLIAHLBJDD = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierView*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CHLIAHLBJDD { static constexpr ::std::uintptr_t rva = 0x1798A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHLIAHLBJDD"; using Fn = Fn_CHLIAHLBJDD; };
    ::System::Void CHLIAHLBJDD(::RPG::Client::LittleGame::ChenLing::ChenLingSoldierView* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_CHLIAHLBJDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierView*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_CHLIAHLBJDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNHOCNCGOLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNHOCNCGOLJ { static constexpr ::std::uintptr_t rva = 0x1798B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNHOCNCGOLJ"; using Fn = Fn_MNHOCNCGOLJ; };
    ::System::Void MNHOCNCGOLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_MNHOCNCGOLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_MNHOCNCGOLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNNCBIGOPJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNNCBIGOPJG { static constexpr ::std::uintptr_t rva = 0x1798B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNNCBIGOPJG"; using Fn = Fn_NNNCBIGOPJG; };
    ::System::Void NNNCBIGOPJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_NNNCBIGOPJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_NNNCBIGOPJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJPPEEKINLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJPPEEKINLI { static constexpr ::std::uintptr_t rva = 0x1798B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJPPEEKINLI"; using Fn = Fn_NJPPEEKINLI; };
    ::System::Void NJPPEEKINLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_NJPPEEKINLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_NJPPEEKINLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HODPCKAAGGN = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_HODPCKAAGGN { static constexpr ::std::uintptr_t rva = 0x1798B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HODPCKAAGGN"; using Fn = Fn_HODPCKAAGGN; };
    ::ALMFLCJCHKP* HODPCKAAGGN(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType a3, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* a4, ::System::Single a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_HODPCKAAGGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_HODPCKAAGGN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BJOMNHFILDE = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_BJOMNHFILDE { static constexpr ::std::uintptr_t rva = 0x1798B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOMNHFILDE"; using Fn = Fn_BJOMNHFILDE; };
    ::ALMFLCJCHKP* BJOMNHFILDE(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* a3, ::System::Single a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_BJOMNHFILDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_BJOMNHFILDE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BBOBMNEFFID = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_BBOBMNEFFID { static constexpr ::std::uintptr_t rva = 0x1798B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBOBMNEFFID"; using Fn = Fn_BBOBMNEFFID; };
    ::ALMFLCJCHKP* BBOBMNEFFID(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* a3, ::System::Single a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_BBOBMNEFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_BBOBMNEFFID_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ICACPOGINHK = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_ICACPOGINHK { static constexpr ::std::uintptr_t rva = 0x1798BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICACPOGINHK"; using Fn = Fn_ICACPOGINHK; };
    ::ALMFLCJCHKP* ICACPOGINHK(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* a3, ::System::Single a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_ICACPOGINHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_ICACPOGINHK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KHNFGFLHHJL = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_KHNFGFLHHJL { static constexpr ::std::uintptr_t rva = 0x1798C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNFGFLHHJL"; using Fn = Fn_KHNFGFLHHJL; };
    ::ALMFLCJCHKP* KHNFGFLHHJL(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* a3, ::System::Single a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_KHNFGFLHHJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_KHNFGFLHHJL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BHDLLCPALNM = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_BHDLLCPALNM { static constexpr ::std::uintptr_t rva = 0x1798CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDLLCPALNM"; using Fn = Fn_BHDLLCPALNM; };
    ::System::Boolean BHDLLCPALNM(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_BHDLLCPALNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_BHDLLCPALNM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FOLKEOFICHK = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_FOLKEOFICHK { static constexpr ::std::uintptr_t rva = 0x1798CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOLKEOFICHK"; using Fn = Fn_FOLKEOFICHK; };
    ::System::Boolean FOLKEOFICHK(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_FOLKEOFICHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_FOLKEOFICHK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBNMBHECBOJ = ::ALMFLCJCHKP* (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KBNMBHECBOJ { static constexpr ::std::uintptr_t rva = 0x1798C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBNMBHECBOJ"; using Fn = Fn_KBNMBHECBOJ; };
    ::ALMFLCJCHKP* KBNMBHECBOJ(::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType a1, ::ALMFLCJCHKP* a2, ::ALMFLCJCHKP* a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_KBNMBHECBOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_KBNMBHECBOJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MPCFOHGPBDB = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::String*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MPCFOHGPBDB { static constexpr ::std::uintptr_t rva = 0x1798C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPCFOHGPBDB"; using Fn = Fn_MPCFOHGPBDB; };
    ::System::Void MPCFOHGPBDB(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::System::String* a3, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Quaternion a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_MPCFOHGPBDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::String*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_MPCFOHGPBDB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_LKNJALPCNDO = ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* (*)(void*, ::RPG::GameCore::ChenLingBattleEffectTier*, const ::MethodInfo*);
    struct Hook_LKNJALPCNDO { static constexpr ::std::uintptr_t rva = 0x1798CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKNJALPCNDO"; using Fn = Fn_LKNJALPCNDO; };
    ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* LKNJALPCNDO(::RPG::GameCore::ChenLingBattleEffectTier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_LKNJALPCNDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* (*)(void*, ::RPG::GameCore::ChenLingBattleEffectTier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_LKNJALPCNDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJNHAKFCCAH = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GJNHAKFCCAH { static constexpr ::std::uintptr_t rva = 0x1798CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNHAKFCCAH"; using Fn = Fn_GJNHAKFCCAH; };
    ::ALMFLCJCHKP* GJNHAKFCCAH(::ALMFLCJCHKP* a1, ::System::Boolean a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_GJNHAKFCCAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_GJNHAKFCCAH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IKDMHOONCBP = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IKDMHOONCBP { static constexpr ::std::uintptr_t rva = 0x1798D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKDMHOONCBP"; using Fn = Fn_IKDMHOONCBP; };
    ::ALMFLCJCHKP* IKDMHOONCBP(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::System::Boolean a3, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* a4, ::System::String* a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_IKDMHOONCBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_IKDMHOONCBP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_LBIKICKEGMG = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LBIKICKEGMG { static constexpr ::std::uintptr_t rva = 0x1798D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBIKICKEGMG"; using Fn = Fn_LBIKICKEGMG; };
    ::ALMFLCJCHKP* LBIKICKEGMG(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_LBIKICKEGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_LBIKICKEGMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_KAAKBNFOLIM = ::RPG::Client::MonoEffect* (*)(void*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KAAKBNFOLIM { static constexpr ::std::uintptr_t rva = 0x1798DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAKBNFOLIM"; using Fn = Fn_KAAKBNFOLIM; };
    ::RPG::Client::MonoEffect* KAAKBNFOLIM(::ALMFLCJCHKP* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Quaternion a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_KAAKBNFOLIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_KAAKBNFOLIM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IDJAGNLJBLJ = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_IDJAGNLJBLJ { static constexpr ::std::uintptr_t rva = 0x1798DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJAGNLJBLJ"; using Fn = Fn_IDJAGNLJBLJ; };
    ::ALMFLCJCHKP* IDJAGNLJBLJ(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Single a6, ::System::Single a7, ::RPG::MVector3 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_IDJAGNLJBLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_IDJAGNLJBLJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_LPDLDOFNDMO = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleSnapshot*, const ::MethodInfo*);
    struct Hook_LPDLDOFNDMO { static constexpr ::std::uintptr_t rva = 0x1798E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDLDOFNDMO"; using Fn = Fn_LPDLDOFNDMO; };
    ::System::Void LPDLDOFNDMO(::RPG::Client::ChenLingBattleSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_LPDLDOFNDMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_LPDLDOFNDMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDKAHKEKNJO = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GDKAHKEKNJO { static constexpr ::std::uintptr_t rva = 0x1798ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDKAHKEKNJO"; using Fn = Fn_GDKAHKEKNJO; };
    ::System::Void GDKAHKEKNJO(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_GDKAHKEKNJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_GDKAHKEKNJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDKPNPEKGBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDKPNPEKGBH { static constexpr ::std::uintptr_t rva = 0x1798F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKPNPEKGBH"; using Fn = Fn_PDKPNPEKGBH; };
    ::System::Void PDKPNPEKGBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_PDKPNPEKGBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_PDKPNPEKGBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELKEMOLKJLF = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ELKEMOLKJLF { static constexpr ::std::uintptr_t rva = 0x1798F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKEMOLKJLF"; using Fn = Fn_ELKEMOLKJLF; };
    ::System::Void ELKEMOLKJLF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_ELKEMOLKJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_ELKEMOLKJLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBGKJDPACMC = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::LittleGame::ChenLing::ChenLingCameraType, const ::MethodInfo*);
    struct Hook_HBGKJDPACMC { static constexpr ::std::uintptr_t rva = 0x1798F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGKJDPACMC"; using Fn = Fn_HBGKJDPACMC; };
    ::System::Void HBGKJDPACMC(::UnityEngine::Transform* a1, ::System::String* a2, ::RPG::Client::LittleGame::ChenLing::ChenLingCameraType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_HBGKJDPACMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::LittleGame::ChenLing::ChenLingCameraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_HBGKJDPACMC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FIDCAGMOEPP = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FIDCAGMOEPP { static constexpr ::std::uintptr_t rva = 0x1798F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDCAGMOEPP"; using Fn = Fn_FIDCAGMOEPP; };
    ::System::Void FIDCAGMOEPP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_FIDCAGMOEPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_FIDCAGMOEPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEAKGJKJDML = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::LittleGame::ChenLing::ChenLingCameraType, const ::MethodInfo*);
    struct Hook_EEAKGJKJDML { static constexpr ::std::uintptr_t rva = 0x1798F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEAKGJKJDML"; using Fn = Fn_EEAKGJKJDML; };
    ::System::Void EEAKGJKJDML(::UnityEngine::Transform* a1, ::System::String* a2, ::RPG::Client::LittleGame::ChenLing::ChenLingCameraType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNAPAAPBCI_EEAKGJKJDML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::LittleGame::ChenLing::ChenLingCameraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNAPAAPBCI_EEAKGJKJDML_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICNAPAAPBCI) == 0x50, "ICNAPAAPBCI size mismatch");
static_assert(offsetof(ICNAPAAPBCI, ICHEDAEHEBG) == 0x10, "ICNAPAAPBCI.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(ICNAPAAPBCI, FKINCGODJEP) == 0x18, "ICNAPAAPBCI.FKINCGODJEP offset mismatch");
static_assert(offsetof(ICNAPAAPBCI, LNJOKGMKCCH) == 0x20, "ICNAPAAPBCI.LNJOKGMKCCH offset mismatch");
static_assert(offsetof(ICNAPAAPBCI, OOKGFGILLKN) == 0x28, "ICNAPAAPBCI.OOKGFGILLKN offset mismatch");
static_assert(offsetof(ICNAPAAPBCI, KMJFOMKIJDP) == 0x30, "ICNAPAAPBCI.KMJFOMKIJDP offset mismatch");
static_assert(offsetof(ICNAPAAPBCI, IELGKICMLCJ) == 0x38, "ICNAPAAPBCI.IELGKICMLCJ offset mismatch");
static_assert(offsetof(ICNAPAAPBCI, ADJNOFMEIKM) == 0x40, "ICNAPAAPBCI.ADJNOFMEIKM offset mismatch");
static_assert(offsetof(ICNAPAAPBCI, DOBKKDIECDO) == 0x48, "ICNAPAAPBCI.DOBKKDIECDO offset mismatch");
static_assert(offsetof(ICNAPAAPBCI, OHIDKMKBIGJ) == 0x4C, "ICNAPAAPBCI.OHIDKMKBIGJ offset mismatch");
UNITYSDK_DIAG_POP
