#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapRotationEnergyState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DLNCBOGAMFG_CTOR_OFFSET UNITYSDK_OFFSET(0x11690570)
#define DLNCBOGAMFG_CCTOR_OFFSET UNITYSDK_OFFSET(0x11690590)
#define DLNCBOGAMFG_INIT_OFFSET UNITYSDK_OFFSET(0x1168A010)
#define DLNCBOGAMFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1168A710)
#define DLNCBOGAMFG_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0x1168A7C0)
#define DLNCBOGAMFG_NKOMCMLIANF_OFFSET UNITYSDK_OFFSET(0x1168A8C0)
#define DLNCBOGAMFG_OHNCBIEDDKG_OFFSET UNITYSDK_OFFSET(0x1168AAF0)
#define DLNCBOGAMFG_MKMOMFOOAGK_OFFSET UNITYSDK_OFFSET(0x1168AB80)
#define DLNCBOGAMFG_PANHIGKPNPD_OFFSET UNITYSDK_OFFSET(0x1168AC10)
#define DLNCBOGAMFG_ELOIHAMPKLB_OFFSET UNITYSDK_OFFSET(0x1168AC80)
#define DLNCBOGAMFG_BFLKDJBDHLO_OFFSET UNITYSDK_OFFSET(0x1168B490)
#define DLNCBOGAMFG_JPJMLGOLAMJ_OFFSET UNITYSDK_OFFSET(0x1168B570)
#define DLNCBOGAMFG_HOAFIIGFLIE_OFFSET UNITYSDK_OFFSET(0x1168BD00)
#define DLNCBOGAMFG_EEENPKKHDJE_OFFSET UNITYSDK_OFFSET(0x1168BDA0)
#define DLNCBOGAMFG_DGMFEKMINMM_OFFSET UNITYSDK_OFFSET(0x1168BE90)
#define DLNCBOGAMFG_FBLACKKANBM_OFFSET UNITYSDK_OFFSET(0x1168C110)
#define DLNCBOGAMFG_HPFBPDOEHLI_OFFSET UNITYSDK_OFFSET(0x1168CF20)
#define DLNCBOGAMFG_PGMKBLHAMCJ_OFFSET UNITYSDK_OFFSET(0x1168D020)
#define DLNCBOGAMFG_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0x1168D1D0)
#define DLNCBOGAMFG_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0x1168D230)
#define DLNCBOGAMFG_KEKKBJCMOMH_OFFSET UNITYSDK_OFFSET(0x1168D8F0)
#define DLNCBOGAMFG_JBKMIMBLODA_OFFSET UNITYSDK_OFFSET(0x1168DBF0)
#define DLNCBOGAMFG_LNAPIAFFLBG_OFFSET UNITYSDK_OFFSET(0x1168DE60)
#define DLNCBOGAMFG_GMGAJEGIFJJ_OFFSET UNITYSDK_OFFSET(0x1168E0D0)
#define DLNCBOGAMFG_KFOEGNAGOKF_OFFSET UNITYSDK_OFFSET(0x1168E5B0)
#define DLNCBOGAMFG_EEICMMOGINN_OFFSET UNITYSDK_OFFSET(0x1168E890)
#define DLNCBOGAMFG_CIFNOINMFJE_OFFSET UNITYSDK_OFFSET(0x1168E970)
#define DLNCBOGAMFG_MIGBPNGFHFH_OFFSET UNITYSDK_OFFSET(0x1168EBE0)
#define DLNCBOGAMFG_OELGDLGMCEB_OFFSET UNITYSDK_OFFSET(0x1168EC60)
#define DLNCBOGAMFG_NODEDPINMHN_OFFSET UNITYSDK_OFFSET(0x1168ECD0)
#define DLNCBOGAMFG_MCNKKNHFACI_OFFSET UNITYSDK_OFFSET(0x1168F070)
#define DLNCBOGAMFG_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0x1168FA70)
#define DLNCBOGAMFG_DDIDAOCDFMP_OFFSET UNITYSDK_OFFSET(0x1168FB10)
#define DLNCBOGAMFG_PFCIFMCOONO_OFFSET UNITYSDK_OFFSET(0x1168A920)
#define DLNCBOGAMFG_NOBHKKNDKGK_OFFSET UNITYSDK_OFFSET(0x1168A370)
#define DLNCBOGAMFG_CCNKBAIDKFN_OFFSET UNITYSDK_OFFSET(0x1168AF70)
#define DLNCBOGAMFG_OFLOOFNPFFL_OFFSET UNITYSDK_OFFSET(0x1168FE80)
#define DLNCBOGAMFG_KPCFJDJFDHL_OFFSET UNITYSDK_OFFSET(0x1168B950)
#define DLNCBOGAMFG_BOFAIMPEEJO_OFFSET UNITYSDK_OFFSET(0x1168B9F0)
#define DLNCBOGAMFG_IPIBJHLCIIM_OFFSET UNITYSDK_OFFSET(0x1168CE80)
#define DLNCBOGAMFG_PJDIOMNGBKN_OFFSET UNITYSDK_OFFSET(0x1168CD90)
#define DLNCBOGAMFG_CPHPOCMFEME_OFFSET UNITYSDK_OFFSET(0x1168DB60)
#define DLNCBOGAMFG_JEPHJDLPDLO_OFFSET UNITYSDK_OFFSET(0x1168B200)
#define DLNCBOGAMFG_KOOFDEIDGOO_OFFSET UNITYSDK_OFFSET(0x1168FC20)
#define DLNCBOGAMFG_LFMKADNIGHM_OFFSET UNITYSDK_OFFSET(0x1168BAA0)
#define DLNCBOGAMFG_IBBLFIDBHJE_OFFSET UNITYSDK_OFFSET(0x11690160)
#define DLNCBOGAMFG_NABJOLKHODO_OFFSET UNITYSDK_OFFSET(0x1168EF00)
#define DLNCBOGAMFG_ALMPINPIHEM_OFFSET UNITYSDK_OFFSET(0x116900B0)
#define DLNCBOGAMFG_EGDMENEEIIN_OFFSET UNITYSDK_OFFSET(0x1168AEC0)
#define DLNCBOGAMFG_GET_MAXENERGY_OFFSET UNITYSDK_OFFSET(0x116903A0)
#define DLNCBOGAMFG_SET_MAXENERGY_OFFSET UNITYSDK_OFFSET(0x116903B0)
#define DLNCBOGAMFG_GET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0x116903C0)
#define DLNCBOGAMFG_SET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0x116903D0)
#define DLNCBOGAMFG_GBFOBMGGGGB_OFFSET UNITYSDK_OFFSET(0x1168E510)
#define DLNCBOGAMFG_DDLNNHPPANK_OFFSET UNITYSDK_OFFSET(0x1168A2A0)
#define DLNCBOGAMFG_GET_EMPTYCHARGERSET_OFFSET UNITYSDK_OFFSET(0x116903E0)
#define DLNCBOGAMFG_SET_EMPTYCHARGERSET_OFFSET UNITYSDK_OFFSET(0x116903F0)
#define DLNCBOGAMFG_GET_USEDVOLUMEINFO_OFFSET UNITYSDK_OFFSET(0x11690400)
#define DLNCBOGAMFG_SET_USEDVOLUMEINFO_OFFSET UNITYSDK_OFFSET(0x11690410)
#define DLNCBOGAMFG_GHEIGCGGOKJ_OFFSET UNITYSDK_OFFSET(0x11690050)
#define DLNCBOGAMFG_LNJMEPDAMGK_OFFSET UNITYSDK_OFFSET(0x11690420)
#define DLNCBOGAMFG_HJHFBGGDCLP_OFFSET UNITYSDK_OFFSET(0x11690480)
#define DLNCBOGAMFG_GET_LEAVEROTATABLEREGIONONENTERMAP_OFFSET UNITYSDK_OFFSET(0x116904D0)
#define DLNCBOGAMFG_SET_LEAVEROTATABLEREGIONONENTERMAP_OFFSET UNITYSDK_OFFSET(0x116904E0)
#define DLNCBOGAMFG_GET_GLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0x116904F0)
#define DLNCBOGAMFG_SET_GLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0x11690500)
#define DLNCBOGAMFG_GET_NPCEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0x11690510)
#define DLNCBOGAMFG_SET_NPCEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0x11690520)
#define DLNCBOGAMFG_GET_MONSTEREFFECTCONFIGS_OFFSET UNITYSDK_OFFSET(0x11690530)
#define DLNCBOGAMFG_SET_MONSTEREFFECTCONFIGS_OFFSET UNITYSDK_OFFSET(0x11690540)
#define DLNCBOGAMFG_GET_SPECIALNPCEFFECTCONFIGS_OFFSET UNITYSDK_OFFSET(0x11690550)
#define DLNCBOGAMFG_SET_SPECIALNPCEFFECTCONFIGS_OFFSET UNITYSDK_OFFSET(0x11690560)
#define DLNCBOGAMFG_FIMFHCICJFN_OFFSET UNITYSDK_OFFSET(0x1168E560)

namespace offsets {
struct DLNCBOGAMFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68914u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NpcEffectConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_NFPGKGHMFGF = 0x18u;
    static constexpr ::std::size_t kField_m_MonsterEffectConfigs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_FKKABMHODDP = 0x28u;
    static constexpr ::std::size_t kField_m_UsedVolumeInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_NLOOAKCDFMI = 0x38u;
    static constexpr ::std::size_t kField_m_GlobalConfig_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_DJKBENNBHNG = 0x48u;
    static constexpr ::std::size_t kField_m_EmptyChargerSet_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_PFFOHHPEJAJ = 0x58u;
    static constexpr ::std::size_t kField_NFDFFHELMDH = 0x60u;
    static constexpr ::std::size_t kField_m_SpecialNpcEffectConfigs_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_JBPCLHHEIFA = 0x70u;
    static constexpr ::std::size_t kField_LKNFGJELIPI = 0x78u;
    static constexpr ::std::size_t kField_m_MaxEnergy_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_CurrentEnergy_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_LNOCABDAFHN = 0x88u;
    static constexpr ::std::size_t kField_m_LeaveRotatableRegionOnEnterMap_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uint32_t kStatic_IHCCAHJHKCL = 0x42EE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11690570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11690590u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1168A010u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1168A710u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0x1168A7C0u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_NKOMCMLIANF = 0x1168A8C0u;
    static constexpr ::std::uintptr_t kRva_OHNCBIEDDKG = 0x1168AAF0u;
    static constexpr ::std::uintptr_t kRva_MKMOMFOOAGK = 0x1168AB80u;
    static constexpr ::std::uintptr_t kRva_PANHIGKPNPD = 0x1168AC10u;
    static constexpr ::std::uintptr_t kRva_ELOIHAMPKLB = 0x1168AC80u;
    static constexpr ::std::uintptr_t kRva_BFLKDJBDHLO = 0x1168B490u;
    static constexpr ::std::uintptr_t kRva_JPJMLGOLAMJ = 0x1168B570u;
    static constexpr ::std::uintptr_t kRva_HOAFIIGFLIE = 0x1168BD00u;
    static constexpr ::std::uintptr_t kRva_EEENPKKHDJE = 0x1168BDA0u;
    static constexpr ::std::uintptr_t kRva_DGMFEKMINMM = 0x1168BE90u;
    static constexpr ::std::uintptr_t kRva_FBLACKKANBM = 0x1168C110u;
    static constexpr ::std::uintptr_t kRva_HPFBPDOEHLI = 0x1168CF20u;
    static constexpr ::std::uintptr_t kRva_PGMKBLHAMCJ = 0x1168D020u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0x1168D1D0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0x1168D230u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_KEKKBJCMOMH = 0x1168D8F0u;
    static constexpr ::std::uintptr_t kRva_JBKMIMBLODA = 0x1168DBF0u;
    static constexpr ::std::uintptr_t kRva_LNAPIAFFLBG = 0x1168DE60u;
    static constexpr ::std::uintptr_t kRva_GMGAJEGIFJJ = 0x1168E0D0u;
    static constexpr ::std::uintptr_t kRva_KFOEGNAGOKF = 0x1168E5B0u;
    static constexpr ::std::uintptr_t kRva_EEICMMOGINN = 0x1168E890u;
    static constexpr ::std::uintptr_t kRva_CIFNOINMFJE = 0x1168E970u;
    static constexpr ::std::uintptr_t kRva_MIGBPNGFHFH = 0x1168EBE0u;
    static constexpr ::std::uintptr_t kRva_OELGDLGMCEB = 0x1168EC60u;
    static constexpr ::std::uintptr_t kRva_NODEDPINMHN = 0x1168ECD0u;
    static constexpr ::std::uintptr_t kRva_MCNKKNHFACI = 0x1168F070u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0x1168FA70u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_DDIDAOCDFMP = 0x1168FB10u;
    static constexpr ::std::uintptr_t kRva_PFCIFMCOONO = 0x1168A920u;
    static constexpr ::std::uintptr_t kRva_NOBHKKNDKGK = 0x1168A370u;
    static constexpr ::std::uintptr_t kRva_CCNKBAIDKFN = 0x1168AF70u;
    static constexpr ::std::uintptr_t kRva_OFLOOFNPFFL = 0x1168FE80u;
    static constexpr ::std::uintptr_t kRva_KPCFJDJFDHL = 0x1168B950u;
    static constexpr ::std::uintptr_t kRva_BOFAIMPEEJO = 0x1168B9F0u;
    static constexpr ::std::uintptr_t kRva_IPIBJHLCIIM = 0x1168CE80u;
    static constexpr ::std::uintptr_t kRva_PJDIOMNGBKN = 0x1168CD90u;
    static constexpr ::std::uintptr_t kRva_CPHPOCMFEME = 0x1168DB60u;
    static constexpr ::std::uintptr_t kRva_JEPHJDLPDLO = 0x1168B200u;
    static constexpr ::std::uintptr_t kRva_KOOFDEIDGOO = 0x1168FC20u;
    static constexpr ::std::uintptr_t kRva_LFMKADNIGHM = 0x1168BAA0u;
    static constexpr ::std::uintptr_t kRva_IBBLFIDBHJE = 0x11690160u;
    static constexpr ::std::uintptr_t kRva_NABJOLKHODO = 0x1168EF00u;
    static constexpr ::std::uintptr_t kRva_ALMPINPIHEM = 0x116900B0u;
    static constexpr ::std::uintptr_t kRva_EGDMENEEIIN = 0x1168AEC0u;
    static constexpr ::std::uintptr_t kRva_get_MaxEnergy = 0x116903A0u;
    static constexpr ::std::uintptr_t kRva_set_MaxEnergy = 0x116903B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEnergy = 0x116903C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEnergy = 0x116903D0u;
    static constexpr ::std::uintptr_t kRva_GBFOBMGGGGB = 0x1168E510u;
    static constexpr ::std::uintptr_t kRva_DDLNNHPPANK = 0x1168A2A0u;
    static constexpr ::std::uintptr_t kRva_get_EmptyChargerSet = 0x116903E0u;
    static constexpr ::std::uintptr_t kRva_set_EmptyChargerSet = 0x116903F0u;
    static constexpr ::std::uintptr_t kRva_get_UsedVolumeInfo = 0x11690400u;
    static constexpr ::std::uintptr_t kRva_set_UsedVolumeInfo = 0x11690410u;
    static constexpr ::std::uintptr_t kRva_GHEIGCGGOKJ = 0x11690050u;
    static constexpr ::std::uintptr_t kRva_LNJMEPDAMGK = 0x11690420u;
    static constexpr ::std::uintptr_t kRva_HJHFBGGDCLP = 0x11690480u;
    static constexpr ::std::uintptr_t kRva_get_LeaveRotatableRegionOnEnterMap = 0x116904D0u;
    static constexpr ::std::uintptr_t kRva_set_LeaveRotatableRegionOnEnterMap = 0x116904E0u;
    static constexpr ::std::uintptr_t kRva_get_GlobalConfig = 0x116904F0u;
    static constexpr ::std::uintptr_t kRva_set_GlobalConfig = 0x11690500u;
    static constexpr ::std::uintptr_t kRva_get_NpcEffectConfig = 0x11690510u;
    static constexpr ::std::uintptr_t kRva_set_NpcEffectConfig = 0x11690520u;
    static constexpr ::std::uintptr_t kRva_get_MonsterEffectConfigs = 0x11690530u;
    static constexpr ::std::uintptr_t kRva_set_MonsterEffectConfigs = 0x11690540u;
    static constexpr ::std::uintptr_t kRva_get_SpecialNpcEffectConfigs = 0x11690550u;
    static constexpr ::std::uintptr_t kRva_set_SpecialNpcEffectConfigs = 0x11690560u;
    static constexpr ::std::uintptr_t kRva_FIMFHCICJFN = 0x1168E560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLNCBOGAMFG_TypeDefinitionIndex = 68914u;
#pragma pack(push, 1)
class DLNCBOGAMFG : public ::RPG::Client::BaseModule {
public:
    using PlayerMotionUnreliableReason = ::DLNCBOGAMFG__PlayerMotionUnreliableReason;
    using PAMBAIKIFFA = ::DLNCBOGAMFG__PAMBAIKIFFA;
    using HBCGLNLGKBC = ::DLNCBOGAMFG__HBCGLNLGKBC;
    ::RPG::GameCore::MapRotationEntityEffectConfig* m_NpcEffectConfig_k_u_BackingField; // 0x10
    ::DLNCBOGAMFG__HBCGLNLGKBC* NFPGKGHMFGF; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::MonsterRank, ::RPG::GameCore::MapRotationEntityEffectConfig*>* m_MonsterEffectConfigs_k_u_BackingField; // 0x20
    ::RPG::Client::AchievementData* FKKABMHODDP; // 0x28
    ::Il2CppDictionary<::Il2CppObject*, ::System::Single>* m_UsedVolumeInfo_k_u_BackingField; // 0x30
    ::Il2CppObject* NLOOAKCDFMI; // 0x38
    ::RPG::GameCore::MapRotationGlobalConfig* m_GlobalConfig_k_u_BackingField; // 0x40
    ::RPG::Client::MapDef* DJKBENNBHNG; // 0x48
    ::Il2CppObject* m_EmptyChargerSet_k_u_BackingField; // 0x50
    ::DLNCBOGAMFG__PAMBAIKIFFA* PFFOHHPEJAJ; // 0x58
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* NFDFFHELMDH; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationEntityEffectConfig*>* m_SpecialNpcEffectConfigs_k_u_BackingField; // 0x68
    ::RPG::Client::AchievementData* JBPCLHHEIFA; // 0x70
    ::RPG::Client::AchievementData* LKNFGJELIPI; // 0x78
    ::System::Int32 m_MaxEnergy_k_u_BackingField; // 0x80
    ::System::Int32 m_CurrentEnergy_k_u_BackingField; // 0x84
    ::RPG::GameCore::MapRotationEnergyState LNOCABDAFHN; // 0x88
    ::System::Boolean m_LeaveRotatableRegionOnEnterMap_k_u_BackingField; // 0x8C
    ::std::uint8_t _tail_pad_0x8D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_IHCCAHJHKCL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DLNCBOGAMFG_TypeDefinitionIndex, 0x42EE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11690570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11690590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1168A010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1168A710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0x1168A7C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NKOMCMLIANF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKOMCMLIANF { static constexpr ::std::uintptr_t rva = 0x1168A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKOMCMLIANF"; using Fn = Fn_NKOMCMLIANF; };
    ::System::Void NKOMCMLIANF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_NKOMCMLIANF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_NKOMCMLIANF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHNCBIEDDKG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OHNCBIEDDKG { static constexpr ::std::uintptr_t rva = 0x1168AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHNCBIEDDKG"; using Fn = Fn_OHNCBIEDDKG; };
    ::System::Void OHNCBIEDDKG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_OHNCBIEDDKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_OHNCBIEDDKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKMOMFOOAGK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MKMOMFOOAGK { static constexpr ::std::uintptr_t rva = 0x1168AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMOMFOOAGK"; using Fn = Fn_MKMOMFOOAGK; };
    ::System::Void MKMOMFOOAGK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_MKMOMFOOAGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_MKMOMFOOAGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PANHIGKPNPD = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PANHIGKPNPD { static constexpr ::std::uintptr_t rva = 0x1168AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PANHIGKPNPD"; using Fn = Fn_PANHIGKPNPD; };
    ::System::Boolean PANHIGKPNPD(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_PANHIGKPNPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_PANHIGKPNPD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELOIHAMPKLB = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ELOIHAMPKLB { static constexpr ::std::uintptr_t rva = 0x1168AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELOIHAMPKLB"; using Fn = Fn_ELOIHAMPKLB; };
    ::System::Void ELOIHAMPKLB(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_ELOIHAMPKLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_ELOIHAMPKLB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BFLKDJBDHLO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BFLKDJBDHLO { static constexpr ::std::uintptr_t rva = 0x1168B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFLKDJBDHLO"; using Fn = Fn_BFLKDJBDHLO; };
    ::System::Boolean BFLKDJBDHLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_BFLKDJBDHLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_BFLKDJBDHLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPJMLGOLAMJ = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JPJMLGOLAMJ { static constexpr ::std::uintptr_t rva = 0x1168B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPJMLGOLAMJ"; using Fn = Fn_JPJMLGOLAMJ; };
    ::System::Void JPJMLGOLAMJ(::System::UInt32 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_JPJMLGOLAMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_JPJMLGOLAMJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HOAFIIGFLIE = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HOAFIIGFLIE { static constexpr ::std::uintptr_t rva = 0x1168BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOAFIIGFLIE"; using Fn = Fn_HOAFIIGFLIE; };
    ::System::Void HOAFIIGFLIE(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_HOAFIIGFLIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_HOAFIIGFLIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEENPKKHDJE = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_EEENPKKHDJE { static constexpr ::std::uintptr_t rva = 0x1168BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEENPKKHDJE"; using Fn = Fn_EEENPKKHDJE; };
    ::System::Void EEENPKKHDJE(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_EEENPKKHDJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_EEENPKKHDJE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DGMFEKMINMM = ::System::Void (*)(void*, ::System::Boolean, ::DLNCBOGAMFG__PlayerMotionUnreliableReason, const ::MethodInfo*);
    struct Hook_DGMFEKMINMM { static constexpr ::std::uintptr_t rva = 0x1168BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGMFEKMINMM"; using Fn = Fn_DGMFEKMINMM; };
    ::System::Void DGMFEKMINMM(::System::Boolean a1, ::DLNCBOGAMFG__PlayerMotionUnreliableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_DGMFEKMINMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::DLNCBOGAMFG__PlayerMotionUnreliableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_DGMFEKMINMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FBLACKKANBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBLACKKANBM { static constexpr ::std::uintptr_t rva = 0x1168C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBLACKKANBM"; using Fn = Fn_FBLACKKANBM; };
    ::System::Void FBLACKKANBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_FBLACKKANBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_FBLACKKANBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPFBPDOEHLI = ::System::Void (*)(void*, ::FHEGNOPNICH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPFBPDOEHLI { static constexpr ::std::uintptr_t rva = 0x1168CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPFBPDOEHLI"; using Fn = Fn_HPFBPDOEHLI; };
    ::System::Void HPFBPDOEHLI(::FHEGNOPNICH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_HPFBPDOEHLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHEGNOPNICH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_HPFBPDOEHLI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PGMKBLHAMCJ = ::System::Void (*)(void*, ::System::Int32*, ::System::UInt32*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_PGMKBLHAMCJ { static constexpr ::std::uintptr_t rva = 0x1168D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMKBLHAMCJ"; using Fn = Fn_PGMKBLHAMCJ; };
    ::System::Void PGMKBLHAMCJ(::System::Int32* a1, ::System::UInt32* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_PGMKBLHAMCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::UInt32*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_PGMKBLHAMCJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0x1168D1D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0x1168D230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KEKKBJCMOMH = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KEKKBJCMOMH { static constexpr ::std::uintptr_t rva = 0x1168D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKKBJCMOMH"; using Fn = Fn_KEKKBJCMOMH; };
    ::System::Void KEKKBJCMOMH(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_KEKKBJCMOMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_KEKKBJCMOMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBKMIMBLODA = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JBKMIMBLODA { static constexpr ::std::uintptr_t rva = 0x1168DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBKMIMBLODA"; using Fn = Fn_JBKMIMBLODA; };
    ::System::Void JBKMIMBLODA(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_JBKMIMBLODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_JBKMIMBLODA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNAPIAFFLBG = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNAPIAFFLBG { static constexpr ::std::uintptr_t rva = 0x1168DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNAPIAFFLBG"; using Fn = Fn_LNAPIAFFLBG; };
    ::System::Void LNAPIAFFLBG(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_LNAPIAFFLBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_LNAPIAFFLBG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMGAJEGIFJJ = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GMGAJEGIFJJ { static constexpr ::std::uintptr_t rva = 0x1168E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGAJEGIFJJ"; using Fn = Fn_GMGAJEGIFJJ; };
    ::System::Void GMGAJEGIFJJ(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GMGAJEGIFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GMGAJEGIFJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFOEGNAGOKF = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KFOEGNAGOKF { static constexpr ::std::uintptr_t rva = 0x1168E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFOEGNAGOKF"; using Fn = Fn_KFOEGNAGOKF; };
    ::System::Void KFOEGNAGOKF(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_KFOEGNAGOKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_KFOEGNAGOKF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEICMMOGINN = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEICMMOGINN { static constexpr ::std::uintptr_t rva = 0x1168E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEICMMOGINN"; using Fn = Fn_EEICMMOGINN; };
    ::System::Void EEICMMOGINN(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_EEICMMOGINN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_EEICMMOGINN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIFNOINMFJE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIFNOINMFJE { static constexpr ::std::uintptr_t rva = 0x1168E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIFNOINMFJE"; using Fn = Fn_CIFNOINMFJE; };
    ::System::Void CIFNOINMFJE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_CIFNOINMFJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_CIFNOINMFJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIGBPNGFHFH = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MIGBPNGFHFH { static constexpr ::std::uintptr_t rva = 0x1168EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIGBPNGFHFH"; using Fn = Fn_MIGBPNGFHFH; };
    ::System::Void MIGBPNGFHFH(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_MIGBPNGFHFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_MIGBPNGFHFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OELGDLGMCEB = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OELGDLGMCEB { static constexpr ::std::uintptr_t rva = 0x1168EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELGDLGMCEB"; using Fn = Fn_OELGDLGMCEB; };
    ::System::Void OELGDLGMCEB(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_OELGDLGMCEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_OELGDLGMCEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NODEDPINMHN = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NODEDPINMHN { static constexpr ::std::uintptr_t rva = 0x1168ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODEDPINMHN"; using Fn = Fn_NODEDPINMHN; };
    ::System::Void NODEDPINMHN(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_NODEDPINMHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_NODEDPINMHN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCNKKNHFACI = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MCNKKNHFACI { static constexpr ::std::uintptr_t rva = 0x1168F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCNKKNHFACI"; using Fn = Fn_MCNKKNHFACI; };
    ::System::Void MCNKKNHFACI(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_MCNKKNHFACI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_MCNKKNHFACI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0x1168FA70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DDIDAOCDFMP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDIDAOCDFMP { static constexpr ::std::uintptr_t rva = 0x1168FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDIDAOCDFMP"; using Fn = Fn_DDIDAOCDFMP; };
    ::System::Void DDIDAOCDFMP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_DDIDAOCDFMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_DDIDAOCDFMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFCIFMCOONO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFCIFMCOONO { static constexpr ::std::uintptr_t rva = 0x1168A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCIFMCOONO"; using Fn = Fn_PFCIFMCOONO; };
    ::System::Void PFCIFMCOONO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_PFCIFMCOONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_PFCIFMCOONO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOBHKKNDKGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOBHKKNDKGK { static constexpr ::std::uintptr_t rva = 0x1168A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOBHKKNDKGK"; using Fn = Fn_NOBHKKNDKGK; };
    ::System::Void NOBHKKNDKGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_NOBHKKNDKGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_NOBHKKNDKGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCNKBAIDKFN = ::System::Boolean (*)(void*, ::NPEHFAHLDNM**, const ::MethodInfo*);
    struct Hook_CCNKBAIDKFN { static constexpr ::std::uintptr_t rva = 0x1168AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNKBAIDKFN"; using Fn = Fn_CCNKBAIDKFN; };
    ::System::Boolean CCNKBAIDKFN(::NPEHFAHLDNM** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_CCNKBAIDKFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NPEHFAHLDNM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_CCNKBAIDKFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFLOOFNPFFL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::NPEHFAHLDNM*, const ::MethodInfo*);
    struct Hook_OFLOOFNPFFL { static constexpr ::std::uintptr_t rva = 0x1168FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFLOOFNPFFL"; using Fn = Fn_OFLOOFNPFFL; };
    ::System::Void OFLOOFNPFFL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::NPEHFAHLDNM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_OFLOOFNPFFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::NPEHFAHLDNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_OFLOOFNPFFL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPCFJDJFDHL = ::KDMEFGANLKI* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KPCFJDJFDHL { static constexpr ::std::uintptr_t rva = 0x1168B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPCFJDJFDHL"; using Fn = Fn_KPCFJDJFDHL; };
    ::KDMEFGANLKI* KPCFJDJFDHL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_KPCFJDJFDHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_KPCFJDJFDHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOFAIMPEEJO = ::BKCJLICDPMD* (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_BOFAIMPEEJO { static constexpr ::std::uintptr_t rva = 0x1168B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOFAIMPEEJO"; using Fn = Fn_BOFAIMPEEJO; };
    ::BKCJLICDPMD* BOFAIMPEEJO(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_BOFAIMPEEJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKCJLICDPMD* (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_BOFAIMPEEJO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPIBJHLCIIM = ::UnityEngine::Vector3 (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_IPIBJHLCIIM { static constexpr ::std::uintptr_t rva = 0x1168CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPIBJHLCIIM"; using Fn = Fn_IPIBJHLCIIM; };
    ::UnityEngine::Vector3 IPIBJHLCIIM(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_IPIBJHLCIIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_IPIBJHLCIIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJDIOMNGBKN = ::UnityEngine::Quaternion (*)(void*, ::BKCJLICDPMD*, const ::MethodInfo*);
    struct Hook_PJDIOMNGBKN { static constexpr ::std::uintptr_t rva = 0x1168CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJDIOMNGBKN"; using Fn = Fn_PJDIOMNGBKN; };
    ::UnityEngine::Quaternion PJDIOMNGBKN(::BKCJLICDPMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_PJDIOMNGBKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::BKCJLICDPMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_PJDIOMNGBKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPHPOCMFEME = ::System::Void (*)(void*, ::JLJPFFILKIO*, const ::MethodInfo*);
    struct Hook_CPHPOCMFEME { static constexpr ::std::uintptr_t rva = 0x1168DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHPOCMFEME"; using Fn = Fn_CPHPOCMFEME; };
    ::System::Void CPHPOCMFEME(::JLJPFFILKIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_CPHPOCMFEME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLJPFFILKIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_CPHPOCMFEME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEPHJDLPDLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEPHJDLPDLO { static constexpr ::std::uintptr_t rva = 0x1168B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEPHJDLPDLO"; using Fn = Fn_JEPHJDLPDLO; };
    ::System::Void JEPHJDLPDLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_JEPHJDLPDLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_JEPHJDLPDLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOOFDEIDGOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOOFDEIDGOO { static constexpr ::std::uintptr_t rva = 0x1168FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOOFDEIDGOO"; using Fn = Fn_KOOFDEIDGOO; };
    ::System::Void KOOFDEIDGOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_KOOFDEIDGOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_KOOFDEIDGOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFMKADNIGHM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LFMKADNIGHM { static constexpr ::std::uintptr_t rva = 0x1168BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFMKADNIGHM"; using Fn = Fn_LFMKADNIGHM; };
    ::System::Void LFMKADNIGHM(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_LFMKADNIGHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_LFMKADNIGHM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBBLFIDBHJE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IBBLFIDBHJE { static constexpr ::std::uintptr_t rva = 0x11690160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBLFIDBHJE"; using Fn = Fn_IBBLFIDBHJE; };
    ::System::Void IBBLFIDBHJE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_IBBLFIDBHJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_IBBLFIDBHJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NABJOLKHODO = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NABJOLKHODO { static constexpr ::std::uintptr_t rva = 0x1168EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NABJOLKHODO"; using Fn = Fn_NABJOLKHODO; };
    ::System::Void NABJOLKHODO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_NABJOLKHODO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_NABJOLKHODO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALMPINPIHEM = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALMPINPIHEM { static constexpr ::std::uintptr_t rva = 0x116900B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALMPINPIHEM"; using Fn = Fn_ALMPINPIHEM; };
    ::System::Boolean ALMPINPIHEM(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_ALMPINPIHEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_ALMPINPIHEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGDMENEEIIN = ::RPG::Client::MapRotationInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_EGDMENEEIIN { static constexpr ::std::uintptr_t rva = 0x1168AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGDMENEEIIN"; using Fn = Fn_EGDMENEEIIN; };
    ::RPG::Client::MapRotationInfo* EGDMENEEIIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_EGDMENEEIIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapRotationInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_EGDMENEEIIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxEnergy = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEnergy { static constexpr ::std::uintptr_t rva = 0x116903A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxEnergy"; using Fn = Fn_get_MaxEnergy; };
    ::System::Int32 get_MaxEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GET_MAXENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GET_MAXENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxEnergy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxEnergy { static constexpr ::std::uintptr_t rva = 0x116903B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxEnergy"; using Fn = Fn_set_MaxEnergy; };
    ::System::Void set_MaxEnergy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_SET_MAXENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_SET_MAXENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEnergy = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEnergy { static constexpr ::std::uintptr_t rva = 0x116903C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEnergy"; using Fn = Fn_get_CurrentEnergy; };
    ::System::Int32 get_CurrentEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GET_CURRENTENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GET_CURRENTENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentEnergy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentEnergy { static constexpr ::std::uintptr_t rva = 0x116903D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEnergy"; using Fn = Fn_set_CurrentEnergy; };
    ::System::Void set_CurrentEnergy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_SET_CURRENTENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_SET_CURRENTENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBFOBMGGGGB = ::RPG::GameCore::MapRotationEnergyState (*)(void*, const ::MethodInfo*);
    struct Hook_GBFOBMGGGGB { static constexpr ::std::uintptr_t rva = 0x1168E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBFOBMGGGGB"; using Fn = Fn_GBFOBMGGGGB; };
    ::RPG::GameCore::MapRotationEnergyState GBFOBMGGGGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GBFOBMGGGGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapRotationEnergyState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GBFOBMGGGGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDLNNHPPANK = ::System::Void (*)(void*, ::RPG::GameCore::MapRotationEnergyState, const ::MethodInfo*);
    struct Hook_DDLNNHPPANK { static constexpr ::std::uintptr_t rva = 0x1168A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLNNHPPANK"; using Fn = Fn_DDLNNHPPANK; };
    ::System::Void DDLNNHPPANK(::RPG::GameCore::MapRotationEnergyState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_DDLNNHPPANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MapRotationEnergyState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_DDLNNHPPANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmptyChargerSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmptyChargerSet { static constexpr ::std::uintptr_t rva = 0x116903E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmptyChargerSet"; using Fn = Fn_get_EmptyChargerSet; };
    ::Il2CppObject* get_EmptyChargerSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GET_EMPTYCHARGERSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GET_EMPTYCHARGERSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmptyChargerSet = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EmptyChargerSet { static constexpr ::std::uintptr_t rva = 0x116903F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmptyChargerSet"; using Fn = Fn_set_EmptyChargerSet; };
    ::System::Void set_EmptyChargerSet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_SET_EMPTYCHARGERSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_SET_EMPTYCHARGERSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsedVolumeInfo = ::Il2CppDictionary<::Il2CppObject*, ::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedVolumeInfo { static constexpr ::std::uintptr_t rva = 0x11690400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedVolumeInfo"; using Fn = Fn_get_UsedVolumeInfo; };
    ::Il2CppDictionary<::Il2CppObject*, ::System::Single>* get_UsedVolumeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GET_USEDVOLUMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GET_USEDVOLUMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsedVolumeInfo = ::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::System::Single>*, const ::MethodInfo*);
    struct Hook_set_UsedVolumeInfo { static constexpr ::std::uintptr_t rva = 0x11690410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsedVolumeInfo"; using Fn = Fn_set_UsedVolumeInfo; };
    ::System::Void set_UsedVolumeInfo(::Il2CppDictionary<::Il2CppObject*, ::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_SET_USEDVOLUMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::Il2CppObject*, ::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_SET_USEDVOLUMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHEIGCGGOKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GHEIGCGGOKJ { static constexpr ::std::uintptr_t rva = 0x11690050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHEIGCGGOKJ"; using Fn = Fn_GHEIGCGGOKJ; };
    ::System::Boolean GHEIGCGGOKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GHEIGCGGOKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GHEIGCGGOKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNJMEPDAMGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNJMEPDAMGK { static constexpr ::std::uintptr_t rva = 0x11690420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJMEPDAMGK"; using Fn = Fn_LNJMEPDAMGK; };
    ::System::Boolean LNJMEPDAMGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_LNJMEPDAMGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_LNJMEPDAMGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJHFBGGDCLP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HJHFBGGDCLP { static constexpr ::std::uintptr_t rva = 0x11690480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJHFBGGDCLP"; using Fn = Fn_HJHFBGGDCLP; };
    ::System::Boolean HJHFBGGDCLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_HJHFBGGDCLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_HJHFBGGDCLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeaveRotatableRegionOnEnterMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaveRotatableRegionOnEnterMap { static constexpr ::std::uintptr_t rva = 0x116904D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaveRotatableRegionOnEnterMap"; using Fn = Fn_get_LeaveRotatableRegionOnEnterMap; };
    ::System::Boolean get_LeaveRotatableRegionOnEnterMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GET_LEAVEROTATABLEREGIONONENTERMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GET_LEAVEROTATABLEREGIONONENTERMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeaveRotatableRegionOnEnterMap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LeaveRotatableRegionOnEnterMap { static constexpr ::std::uintptr_t rva = 0x116904E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeaveRotatableRegionOnEnterMap"; using Fn = Fn_set_LeaveRotatableRegionOnEnterMap; };
    ::System::Void set_LeaveRotatableRegionOnEnterMap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_SET_LEAVEROTATABLEREGIONONENTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_SET_LEAVEROTATABLEREGIONONENTERMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalConfig = ::RPG::GameCore::MapRotationGlobalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalConfig { static constexpr ::std::uintptr_t rva = 0x116904F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalConfig"; using Fn = Fn_get_GlobalConfig; };
    ::RPG::GameCore::MapRotationGlobalConfig* get_GlobalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GET_GLOBALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapRotationGlobalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GET_GLOBALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalConfig = ::System::Void (*)(void*, ::RPG::GameCore::MapRotationGlobalConfig*, const ::MethodInfo*);
    struct Hook_set_GlobalConfig { static constexpr ::std::uintptr_t rva = 0x11690500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalConfig"; using Fn = Fn_set_GlobalConfig; };
    ::System::Void set_GlobalConfig(::RPG::GameCore::MapRotationGlobalConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_SET_GLOBALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MapRotationGlobalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_SET_GLOBALCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NpcEffectConfig = ::RPG::GameCore::MapRotationEntityEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcEffectConfig { static constexpr ::std::uintptr_t rva = 0x11690510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcEffectConfig"; using Fn = Fn_get_NpcEffectConfig; };
    ::RPG::GameCore::MapRotationEntityEffectConfig* get_NpcEffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GET_NPCEFFECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapRotationEntityEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GET_NPCEFFECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcEffectConfig = ::System::Void (*)(void*, ::RPG::GameCore::MapRotationEntityEffectConfig*, const ::MethodInfo*);
    struct Hook_set_NpcEffectConfig { static constexpr ::std::uintptr_t rva = 0x11690520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcEffectConfig"; using Fn = Fn_set_NpcEffectConfig; };
    ::System::Void set_NpcEffectConfig(::RPG::GameCore::MapRotationEntityEffectConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_SET_NPCEFFECTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MapRotationEntityEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_SET_NPCEFFECTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterEffectConfigs = ::Il2CppDictionary<::RPG::GameCore::MonsterRank, ::RPG::GameCore::MapRotationEntityEffectConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterEffectConfigs { static constexpr ::std::uintptr_t rva = 0x11690530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterEffectConfigs"; using Fn = Fn_get_MonsterEffectConfigs; };
    ::Il2CppDictionary<::RPG::GameCore::MonsterRank, ::RPG::GameCore::MapRotationEntityEffectConfig*>* get_MonsterEffectConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GET_MONSTEREFFECTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::MonsterRank, ::RPG::GameCore::MapRotationEntityEffectConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GET_MONSTEREFFECTCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterEffectConfigs = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::MonsterRank, ::RPG::GameCore::MapRotationEntityEffectConfig*>*, const ::MethodInfo*);
    struct Hook_set_MonsterEffectConfigs { static constexpr ::std::uintptr_t rva = 0x11690540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterEffectConfigs"; using Fn = Fn_set_MonsterEffectConfigs; };
    ::System::Void set_MonsterEffectConfigs(::Il2CppDictionary<::RPG::GameCore::MonsterRank, ::RPG::GameCore::MapRotationEntityEffectConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_SET_MONSTEREFFECTCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::MonsterRank, ::RPG::GameCore::MapRotationEntityEffectConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_SET_MONSTEREFFECTCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialNpcEffectConfigs = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationEntityEffectConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialNpcEffectConfigs { static constexpr ::std::uintptr_t rva = 0x11690550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialNpcEffectConfigs"; using Fn = Fn_get_SpecialNpcEffectConfigs; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationEntityEffectConfig*>* get_SpecialNpcEffectConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_GET_SPECIALNPCEFFECTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationEntityEffectConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_GET_SPECIALNPCEFFECTCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialNpcEffectConfigs = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationEntityEffectConfig*>*, const ::MethodInfo*);
    struct Hook_set_SpecialNpcEffectConfigs { static constexpr ::std::uintptr_t rva = 0x11690560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialNpcEffectConfigs"; using Fn = Fn_set_SpecialNpcEffectConfigs; };
    ::System::Void set_SpecialNpcEffectConfigs(::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationEntityEffectConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_SET_SPECIALNPCEFFECTCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MapRotationEntityEffectConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_SET_SPECIALNPCEFFECTCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIMFHCICJFN = ::RPG::GameCore::MapRotationTextConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_FIMFHCICJFN { static constexpr ::std::uintptr_t rva = 0x1168E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIMFHCICJFN"; using Fn = Fn_FIMFHCICJFN; };
    ::RPG::GameCore::MapRotationTextConfig* FIMFHCICJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNCBOGAMFG_FIMFHCICJFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapRotationTextConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNCBOGAMFG_FIMFHCICJFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLNCBOGAMFG) == 0x90, "DLNCBOGAMFG size mismatch");
static_assert(offsetof(DLNCBOGAMFG, m_NpcEffectConfig_k_u_BackingField) == 0x10, "DLNCBOGAMFG.m_NpcEffectConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, NFPGKGHMFGF) == 0x18, "DLNCBOGAMFG.NFPGKGHMFGF offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, m_MonsterEffectConfigs_k_u_BackingField) == 0x20, "DLNCBOGAMFG.m_MonsterEffectConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, FKKABMHODDP) == 0x28, "DLNCBOGAMFG.FKKABMHODDP offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, m_UsedVolumeInfo_k_u_BackingField) == 0x30, "DLNCBOGAMFG.m_UsedVolumeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, NLOOAKCDFMI) == 0x38, "DLNCBOGAMFG.NLOOAKCDFMI offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, m_GlobalConfig_k_u_BackingField) == 0x40, "DLNCBOGAMFG.m_GlobalConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, DJKBENNBHNG) == 0x48, "DLNCBOGAMFG.DJKBENNBHNG offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, m_EmptyChargerSet_k_u_BackingField) == 0x50, "DLNCBOGAMFG.m_EmptyChargerSet_k_u_BackingField offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, PFFOHHPEJAJ) == 0x58, "DLNCBOGAMFG.PFFOHHPEJAJ offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, NFDFFHELMDH) == 0x60, "DLNCBOGAMFG.NFDFFHELMDH offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, m_SpecialNpcEffectConfigs_k_u_BackingField) == 0x68, "DLNCBOGAMFG.m_SpecialNpcEffectConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, JBPCLHHEIFA) == 0x70, "DLNCBOGAMFG.JBPCLHHEIFA offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, LKNFGJELIPI) == 0x78, "DLNCBOGAMFG.LKNFGJELIPI offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, m_MaxEnergy_k_u_BackingField) == 0x80, "DLNCBOGAMFG.m_MaxEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, m_CurrentEnergy_k_u_BackingField) == 0x84, "DLNCBOGAMFG.m_CurrentEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, LNOCABDAFHN) == 0x88, "DLNCBOGAMFG.LNOCABDAFHN offset mismatch");
static_assert(offsetof(DLNCBOGAMFG, m_LeaveRotatableRegionOnEnterMap_k_u_BackingField) == 0x8C, "DLNCBOGAMFG.m_LeaveRotatableRegionOnEnterMap_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
