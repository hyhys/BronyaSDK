#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PBGNKMMDBGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7ACBA0)
#define PBGNKMMDBGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E7AD320)
#define PBGNKMMDBGD_IHGAMPHMPFI_OFFSET UNITYSDK_OFFSET(0x1E7ADB10)
#define PBGNKMMDBGD_GNMGKFOHGHC_OFFSET UNITYSDK_OFFSET(0x1E7ADD50)
#define PBGNKMMDBGD_CNGENJDLNFH_OFFSET UNITYSDK_OFFSET(0x1E79EFE0)
#define PBGNKMMDBGD_APJALAKIGID_OFFSET UNITYSDK_OFFSET(0x1E7ADE70)
#define PBGNKMMDBGD_FIAAOGLPCBM_OFFSET UNITYSDK_OFFSET(0x1E7AE1D0)
#define PBGNKMMDBGD_JGKOIPOOHAB_OFFSET UNITYSDK_OFFSET(0x1E7AE450)
#define PBGNKMMDBGD_LLCOJMAGPAL_OFFSET UNITYSDK_OFFSET(0x1E7ADC00)
#define PBGNKMMDBGD_POBFOEPOOOH_OFFSET UNITYSDK_OFFSET(0x1E7AE630)
#define PBGNKMMDBGD_PKCOGKPLNBC_OFFSET UNITYSDK_OFFSET(0x1E7AE6A0)
#define PBGNKMMDBGD_GDIMEBJNOKB_OFFSET UNITYSDK_OFFSET(0x1E7AE710)
#define PBGNKMMDBGD_LOLPCBJNECH_OFFSET UNITYSDK_OFFSET(0x1E7AE040)
#define PBGNKMMDBGD_NEGGOHIFJHA_OFFSET UNITYSDK_OFFSET(0x1E7AE590)
#define PBGNKMMDBGD_FNMLBAMFGGK_OFFSET UNITYSDK_OFFSET(0x1E7AE780)
#define PBGNKMMDBGD_BCDNFGGBKPN_OFFSET UNITYSDK_OFFSET(0x1E7AE790)
#define PBGNKMMDBGD_DDBMKAKIDOD_OFFSET UNITYSDK_OFFSET(0x1E7AE850)
#define PBGNKMMDBGD_PIDAKEJLOHM_OFFSET UNITYSDK_OFFSET(0x1E7AE8A0)
#define PBGNKMMDBGD_OGAOCNEGGIJ_OFFSET UNITYSDK_OFFSET(0x1E7AE8F0)
#define PBGNKMMDBGD_CMCDKOIOBJO_OFFSET UNITYSDK_OFFSET(0x1E7AE940)
#define PBGNKMMDBGD_OEOIEEMGBFH_OFFSET UNITYSDK_OFFSET(0x1E7AEB70)
#define PBGNKMMDBGD_HJFACAPAIHL_OFFSET UNITYSDK_OFFSET(0x1E7AEC30)
#define PBGNKMMDBGD_NJGKAEIDFLE_OFFSET UNITYSDK_OFFSET(0x1E7AEDB0)
#define PBGNKMMDBGD_NJGKAEIDFLE_OFFSET_2 UNITYSDK_OFFSET(0x1E7AEE50)
#define PBGNKMMDBGD_PAEHINGKNIC_OFFSET UNITYSDK_OFFSET(0x1E7AEF30)
#define PBGNKMMDBGD_PAEHINGKNIC_OFFSET_2 UNITYSDK_OFFSET(0x1E7AF060)
#define PBGNKMMDBGD_NLDJMANECCD_OFFSET UNITYSDK_OFFSET(0x1E7AF0E0)
#define PBGNKMMDBGD_ENAEEBIPCNK_OFFSET UNITYSDK_OFFSET(0x1E7AF250)
#define PBGNKMMDBGD_ADD_ONREPORTSECTIONBEGIN_OFFSET UNITYSDK_OFFSET(0x1E7AF350)
#define PBGNKMMDBGD_REMOVE_ONREPORTSECTIONBEGIN_OFFSET UNITYSDK_OFFSET(0x1E7AF3D0)
#define PBGNKMMDBGD_ADD_ONREPORTSECTIONEND_OFFSET UNITYSDK_OFFSET(0x1E7AF450)
#define PBGNKMMDBGD_REMOVE_ONREPORTSECTIONEND_OFFSET UNITYSDK_OFFSET(0x1E7AF4D0)
#define PBGNKMMDBGD_ADD_ONREPORTROOMSECTIONSETTLE_OFFSET UNITYSDK_OFFSET(0x1E7AF550)
#define PBGNKMMDBGD_REMOVE_ONREPORTROOMSECTIONSETTLE_OFFSET UNITYSDK_OFFSET(0x1E7AF5D0)
#define PBGNKMMDBGD_FDMHNBFHLBA_OFFSET UNITYSDK_OFFSET(0x1E7AF2E0)
#define PBGNKMMDBGD_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0x1E7AF650)
#define PBGNKMMDBGD_GET_EVENTSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF660)
#define PBGNKMMDBGD_SET_EVENTSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF670)
#define PBGNKMMDBGD_GET_ABILITYSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF680)
#define PBGNKMMDBGD_SET_ABILITYSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF690)
#define PBGNKMMDBGD_GET_BUFFSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF6A0)
#define PBGNKMMDBGD_SET_BUFFSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF6B0)
#define PBGNKMMDBGD_GET_MODIFIERSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF6C0)
#define PBGNKMMDBGD_SET_MODIFIERSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF6D0)
#define PBGNKMMDBGD_GET_CONFIGSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF6E0)
#define PBGNKMMDBGD_SET_CONFIGSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF6F0)
#define PBGNKMMDBGD_GET_GAMESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF700)
#define PBGNKMMDBGD_SET_GAMESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF710)
#define PBGNKMMDBGD_GET_TIMESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF720)
#define PBGNKMMDBGD_SET_TIMESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF730)
#define PBGNKMMDBGD_GET_AISERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF740)
#define PBGNKMMDBGD_SET_AISERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF750)
#define PBGNKMMDBGD_GET_ENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF760)
#define PBGNKMMDBGD_SET_ENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF770)
#define PBGNKMMDBGD_GET_STATETREESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF780)
#define PBGNKMMDBGD_SET_STATETREESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF790)
#define PBGNKMMDBGD_GET_LEVELSTATESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF7A0)
#define PBGNKMMDBGD_SET_LEVELSTATESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF7B0)
#define PBGNKMMDBGD_GET_FIELDSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF7C0)
#define PBGNKMMDBGD_SET_FIELDSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF7D0)
#define PBGNKMMDBGD_GET_SYNCSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF7E0)
#define PBGNKMMDBGD_SET_SYNCSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF7F0)
#define PBGNKMMDBGD_GET_TITLESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF800)
#define PBGNKMMDBGD_SET_TITLESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF810)
#define PBGNKMMDBGD_GET_SETTLESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF820)
#define PBGNKMMDBGD_SET_SETTLESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF830)
#define PBGNKMMDBGD_GET_CHATSERVICES_OFFSET UNITYSDK_OFFSET(0x1E7AF840)
#define PBGNKMMDBGD_SET_CHATSERVICES_OFFSET UNITYSDK_OFFSET(0x1E7AF850)
#define PBGNKMMDBGD_GET_RANDSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF860)
#define PBGNKMMDBGD_SET_RANDSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF870)
#define PBGNKMMDBGD_GET_STATSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF880)
#define PBGNKMMDBGD_SET_STATSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF890)
#define PBGNKMMDBGD_GET_AOESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF8A0)
#define PBGNKMMDBGD_SET_AOESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF8B0)
#define PBGNKMMDBGD_GET_REVIVESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF8C0)
#define PBGNKMMDBGD_SET_REVIVESERVICE_OFFSET UNITYSDK_OFFSET(0x1E7AF8D0)

namespace offsets {
struct PBGNKMMDBGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38912u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SettleService_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TimeService_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StatService_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ReviveService_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FieldService_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LevelStateService_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x40u;
    static constexpr ::std::size_t kField_OnReportSectionEnd = 0x48u;
    static constexpr ::std::size_t kField_OnReportSectionBegin = 0x50u;
    static constexpr ::std::size_t kField_OnReportRoomSectionSettle = 0x58u;
    static constexpr ::std::size_t kField_m_SyncService_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ModifierService_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_GameService_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_BuffService_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_AoeService_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_EventService_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_StateTreeService_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_HEJHGJIGEGK = 0x98u;
    static constexpr ::std::size_t kField_m_EntityFactoryService_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_ChatServices_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_AbilityService_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_AIService_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_RandService_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_ConfigService_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_TitleService_k_u_BackingField = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7ACBA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E7AD320u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IHGAMPHMPFI = 0x1E7ADB10u;
    static constexpr ::std::uintptr_t kRva_GNMGKFOHGHC = 0x1E7ADD50u;
    static constexpr ::std::uintptr_t kRva_CNGENJDLNFH = 0x1E79EFE0u;
    static constexpr ::std::uintptr_t kRva_APJALAKIGID = 0x1E7ADE70u;
    static constexpr ::std::uintptr_t kRva_FIAAOGLPCBM = 0x1E7AE1D0u;
    static constexpr ::std::uintptr_t kRva_JGKOIPOOHAB = 0x1E7AE450u;
    static constexpr ::std::uintptr_t kRva_LLCOJMAGPAL = 0x1E7ADC00u;
    static constexpr ::std::uintptr_t kRva_POBFOEPOOOH = 0x1E7AE630u;
    static constexpr ::std::uintptr_t kRva_PKCOGKPLNBC = 0x1E7AE6A0u;
    static constexpr ::std::uintptr_t kRva_GDIMEBJNOKB = 0x1E7AE710u;
    static constexpr ::std::uintptr_t kRva_LOLPCBJNECH = 0x1E7AE040u;
    static constexpr ::std::uintptr_t kRva_NEGGOHIFJHA = 0x1E7AE590u;
    static constexpr ::std::uintptr_t kRva_FNMLBAMFGGK = 0x1E7AE780u;
    static constexpr ::std::uintptr_t kRva_BCDNFGGBKPN = 0x1E7AE790u;
    static constexpr ::std::uintptr_t kRva_DDBMKAKIDOD = 0x1E7AE850u;
    static constexpr ::std::uintptr_t kRva_PIDAKEJLOHM = 0x1E7AE8A0u;
    static constexpr ::std::uintptr_t kRva_OGAOCNEGGIJ = 0x1E7AE8F0u;
    static constexpr ::std::uintptr_t kRva_CMCDKOIOBJO = 0x1E7AE940u;
    static constexpr ::std::uintptr_t kRva_OEOIEEMGBFH = 0x1E7AEB70u;
    static constexpr ::std::uintptr_t kRva_HJFACAPAIHL = 0x1E7AEC30u;
    static constexpr ::std::uintptr_t kRva_NJGKAEIDFLE = 0x1E7AEDB0u;
    static constexpr ::std::uintptr_t kRva_NJGKAEIDFLE_2 = 0x1E7AEE50u;
    static constexpr ::std::uintptr_t kRva_PAEHINGKNIC = 0x1E7AEF30u;
    static constexpr ::std::uintptr_t kRva_PAEHINGKNIC_2 = 0x1E7AF060u;
    static constexpr ::std::uintptr_t kRva_NLDJMANECCD = 0x1E7AF0E0u;
    static constexpr ::std::uintptr_t kRva_ENAEEBIPCNK = 0x1E7AF250u;
    static constexpr ::std::uintptr_t kRva_add_OnReportSectionBegin = 0x1E7AF350u;
    static constexpr ::std::uintptr_t kRva_remove_OnReportSectionBegin = 0x1E7AF3D0u;
    static constexpr ::std::uintptr_t kRva_add_OnReportSectionEnd = 0x1E7AF450u;
    static constexpr ::std::uintptr_t kRva_remove_OnReportSectionEnd = 0x1E7AF4D0u;
    static constexpr ::std::uintptr_t kRva_add_OnReportRoomSectionSettle = 0x1E7AF550u;
    static constexpr ::std::uintptr_t kRva_remove_OnReportRoomSectionSettle = 0x1E7AF5D0u;
    static constexpr ::std::uintptr_t kRva_FDMHNBFHLBA = 0x1E7AF2E0u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0x1E7AF650u;
    static constexpr ::std::uintptr_t kRva_get_EventService = 0x1E7AF660u;
    static constexpr ::std::uintptr_t kRva_set_EventService = 0x1E7AF670u;
    static constexpr ::std::uintptr_t kRva_get_AbilityService = 0x1E7AF680u;
    static constexpr ::std::uintptr_t kRva_set_AbilityService = 0x1E7AF690u;
    static constexpr ::std::uintptr_t kRva_get_BuffService = 0x1E7AF6A0u;
    static constexpr ::std::uintptr_t kRva_set_BuffService = 0x1E7AF6B0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierService = 0x1E7AF6C0u;
    static constexpr ::std::uintptr_t kRva_set_ModifierService = 0x1E7AF6D0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigService = 0x1E7AF6E0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigService = 0x1E7AF6F0u;
    static constexpr ::std::uintptr_t kRva_get_GameService = 0x1E7AF700u;
    static constexpr ::std::uintptr_t kRva_set_GameService = 0x1E7AF710u;
    static constexpr ::std::uintptr_t kRva_get_TimeService = 0x1E7AF720u;
    static constexpr ::std::uintptr_t kRva_set_TimeService = 0x1E7AF730u;
    static constexpr ::std::uintptr_t kRva_get_AIService = 0x1E7AF740u;
    static constexpr ::std::uintptr_t kRva_set_AIService = 0x1E7AF750u;
    static constexpr ::std::uintptr_t kRva_get_EntityFactoryService = 0x1E7AF760u;
    static constexpr ::std::uintptr_t kRva_set_EntityFactoryService = 0x1E7AF770u;
    static constexpr ::std::uintptr_t kRva_get_StateTreeService = 0x1E7AF780u;
    static constexpr ::std::uintptr_t kRva_set_StateTreeService = 0x1E7AF790u;
    static constexpr ::std::uintptr_t kRva_get_LevelStateService = 0x1E7AF7A0u;
    static constexpr ::std::uintptr_t kRva_set_LevelStateService = 0x1E7AF7B0u;
    static constexpr ::std::uintptr_t kRva_get_FieldService = 0x1E7AF7C0u;
    static constexpr ::std::uintptr_t kRva_set_FieldService = 0x1E7AF7D0u;
    static constexpr ::std::uintptr_t kRva_get_SyncService = 0x1E7AF7E0u;
    static constexpr ::std::uintptr_t kRva_set_SyncService = 0x1E7AF7F0u;
    static constexpr ::std::uintptr_t kRva_get_TitleService = 0x1E7AF800u;
    static constexpr ::std::uintptr_t kRva_set_TitleService = 0x1E7AF810u;
    static constexpr ::std::uintptr_t kRva_get_SettleService = 0x1E7AF820u;
    static constexpr ::std::uintptr_t kRva_set_SettleService = 0x1E7AF830u;
    static constexpr ::std::uintptr_t kRva_get_ChatServices = 0x1E7AF840u;
    static constexpr ::std::uintptr_t kRva_set_ChatServices = 0x1E7AF850u;
    static constexpr ::std::uintptr_t kRva_get_RandService = 0x1E7AF860u;
    static constexpr ::std::uintptr_t kRva_set_RandService = 0x1E7AF870u;
    static constexpr ::std::uintptr_t kRva_get_StatService = 0x1E7AF880u;
    static constexpr ::std::uintptr_t kRva_set_StatService = 0x1E7AF890u;
    static constexpr ::std::uintptr_t kRva_get_AoeService = 0x1E7AF8A0u;
    static constexpr ::std::uintptr_t kRva_set_AoeService = 0x1E7AF8B0u;
    static constexpr ::std::uintptr_t kRva_get_ReviveService = 0x1E7AF8C0u;
    static constexpr ::std::uintptr_t kRva_set_ReviveService = 0x1E7AF8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBGNKMMDBGD_TypeDefinitionIndex = 38912u;
#pragma pack(push, 1)
class PBGNKMMDBGD : public ::Il2CppObject {
public:
    ::FCFLMBKJPOJ* m_SettleService_k_u_BackingField; // 0x10
    ::FKNHCKKBKHA* m_TimeService_k_u_BackingField; // 0x18
    ::GOOPPKCFNLM* m_StatService_k_u_BackingField; // 0x20
    ::AHKGFBHBEEO* m_ReviveService_k_u_BackingField; // 0x28
    ::IPOPGAAKKAD* m_FieldService_k_u_BackingField; // 0x30
    ::NFAHODNHEKK* m_LevelStateService_k_u_BackingField; // 0x38
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x40
    ::Il2CppObject* OnReportSectionEnd; // 0x48
    ::Il2CppObject* OnReportSectionBegin; // 0x50
    ::Il2CppObject* OnReportRoomSectionSettle; // 0x58
    ::AAKOGNIOPLK* m_SyncService_k_u_BackingField; // 0x60
    ::LCGEDHMEJAA* m_ModifierService_k_u_BackingField; // 0x68
    ::OMCKLMNLANM* m_GameService_k_u_BackingField; // 0x70
    ::PCOECPCKLEG* m_BuffService_k_u_BackingField; // 0x78
    ::ODPAAPBOCGA* m_AoeService_k_u_BackingField; // 0x80
    ::GBIDCPEOLMH* m_EventService_k_u_BackingField; // 0x88
    ::AMMDPDIPOAP* m_StateTreeService_k_u_BackingField; // 0x90
    ::AGENEONNBML* HEJHGJIGEGK; // 0x98
    ::NHDIFJHFKLC* m_EntityFactoryService_k_u_BackingField; // 0xA0
    ::MCJAAIBDGJA* m_ChatServices_k_u_BackingField; // 0xA8
    ::DBBPHCIBIBI* m_AbilityService_k_u_BackingField; // 0xB0
    ::JJAKFICJBBF* m_AIService_k_u_BackingField; // 0xB8
    ::OCCHJLMKMFL* m_RandService_k_u_BackingField; // 0xC0
    ::IKLBNMHBNEL* m_ConfigService_k_u_BackingField; // 0xC8
    ::HNIOFIKKCOI* m_TitleService_k_u_BackingField; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GMIFBFGDGJK*, ::ONIJDACKGJG*, ::AGENEONNBML*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7ACBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GMIFBFGDGJK* a1, ::ONIJDACKGJG* a2, ::AGENEONNBML* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMIFBFGDGJK*, ::ONIJDACKGJG*, ::AGENEONNBML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E7AD320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IHGAMPHMPFI = ::System::Void (*)(void*, ::MPKPFCNKECG*, const ::MethodInfo*);
    struct Hook_IHGAMPHMPFI { static constexpr ::std::uintptr_t rva = 0x1E7ADB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHGAMPHMPFI"; using Fn = Fn_IHGAMPHMPFI; };
    ::System::Void IHGAMPHMPFI(::MPKPFCNKECG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_IHGAMPHMPFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPKPFCNKECG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_IHGAMPHMPFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNMGKFOHGHC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GNMGKFOHGHC { static constexpr ::std::uintptr_t rva = 0x1E7ADD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNMGKFOHGHC"; using Fn = Fn_GNMGKFOHGHC; };
    ::System::Void GNMGKFOHGHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GNMGKFOHGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GNMGKFOHGHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNGENJDLNFH = ::System::Void (*)(void*, ::BAHPIHGCJJJ**, const ::MethodInfo*);
    struct Hook_CNGENJDLNFH { static constexpr ::std::uintptr_t rva = 0x1E79EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNGENJDLNFH"; using Fn = Fn_CNGENJDLNFH; };
    ::System::Void CNGENJDLNFH(::BAHPIHGCJJJ** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_CNGENJDLNFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAHPIHGCJJJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_CNGENJDLNFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APJALAKIGID = ::System::Void (*)(void*, ::EILNMPEFGOM, ::System::Int32, ::RPG::MVector3, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APJALAKIGID { static constexpr ::std::uintptr_t rva = 0x1E7ADE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APJALAKIGID"; using Fn = Fn_APJALAKIGID; };
    ::System::Void APJALAKIGID(::EILNMPEFGOM a1, ::System::Int32 a2, ::RPG::MVector3 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_APJALAKIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EILNMPEFGOM, ::System::Int32, ::RPG::MVector3, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_APJALAKIGID_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FIAAOGLPCBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIAAOGLPCBM { static constexpr ::std::uintptr_t rva = 0x1E7AE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAAOGLPCBM"; using Fn = Fn_FIAAOGLPCBM; };
    ::System::Void FIAAOGLPCBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_FIAAOGLPCBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_FIAAOGLPCBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGKOIPOOHAB = ::System::Void (*)(void*, ::JGNCJOINEMP**, const ::MethodInfo*);
    struct Hook_JGKOIPOOHAB { static constexpr ::std::uintptr_t rva = 0x1E7AE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKOIPOOHAB"; using Fn = Fn_JGKOIPOOHAB; };
    ::System::Void JGKOIPOOHAB(::JGNCJOINEMP** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_JGKOIPOOHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGNCJOINEMP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_JGKOIPOOHAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLCOJMAGPAL = ::System::Void (*)(void*, ::HCFLAPPBPOP*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_LLCOJMAGPAL { static constexpr ::std::uintptr_t rva = 0x1E7ADC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCOJMAGPAL"; using Fn = Fn_LLCOJMAGPAL; };
    ::System::Void LLCOJMAGPAL(::HCFLAPPBPOP* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_LLCOJMAGPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_LLCOJMAGPAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POBFOEPOOOH = ::System::Void (*)(void*, ::System::UInt32, ::PJENKHDODKA*, const ::MethodInfo*);
    struct Hook_POBFOEPOOOH { static constexpr ::std::uintptr_t rva = 0x1E7AE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBFOEPOOOH"; using Fn = Fn_POBFOEPOOOH; };
    ::System::Void POBFOEPOOOH(::System::UInt32 a1, ::PJENKHDODKA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_POBFOEPOOOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PJENKHDODKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_POBFOEPOOOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKCOGKPLNBC = ::System::Void (*)(void*, ::System::UInt32, ::FLOICBDOCNJ*, const ::MethodInfo*);
    struct Hook_PKCOGKPLNBC { static constexpr ::std::uintptr_t rva = 0x1E7AE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKCOGKPLNBC"; using Fn = Fn_PKCOGKPLNBC; };
    ::System::Void PKCOGKPLNBC(::System::UInt32 a1, ::FLOICBDOCNJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_PKCOGKPLNBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::FLOICBDOCNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_PKCOGKPLNBC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GDIMEBJNOKB = ::System::Void (*)(void*, ::System::UInt32, ::IIPAHEHJJJL*, const ::MethodInfo*);
    struct Hook_GDIMEBJNOKB { static constexpr ::std::uintptr_t rva = 0x1E7AE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDIMEBJNOKB"; using Fn = Fn_GDIMEBJNOKB; };
    ::System::Void GDIMEBJNOKB(::System::UInt32 a1, ::IIPAHEHJJJL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GDIMEBJNOKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::IIPAHEHJJJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GDIMEBJNOKB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LOLPCBJNECH = ::System::Void (*)(void*, ::HCFLAPPBPOP*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_LOLPCBJNECH { static constexpr ::std::uintptr_t rva = 0x1E7AE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOLPCBJNECH"; using Fn = Fn_LOLPCBJNECH; };
    ::System::Void LOLPCBJNECH(::HCFLAPPBPOP* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_LOLPCBJNECH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_LOLPCBJNECH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NEGGOHIFJHA = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_NEGGOHIFJHA { static constexpr ::std::uintptr_t rva = 0x1E7AE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEGGOHIFJHA"; using Fn = Fn_NEGGOHIFJHA; };
    ::System::Void NEGGOHIFJHA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_NEGGOHIFJHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_NEGGOHIFJHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNMLBAMFGGK = ::AGENEONNBML* (*)(void*, const ::MethodInfo*);
    struct Hook_FNMLBAMFGGK { static constexpr ::std::uintptr_t rva = 0x1E7AE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMLBAMFGGK"; using Fn = Fn_FNMLBAMFGGK; };
    ::AGENEONNBML* FNMLBAMFGGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_FNMLBAMFGGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGENEONNBML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_FNMLBAMFGGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCDNFGGBKPN = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, const ::MethodInfo*);
    struct Hook_BCDNFGGBKPN { static constexpr ::std::uintptr_t rva = 0x1E7AE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCDNFGGBKPN"; using Fn = Fn_BCDNFGGBKPN; };
    ::System::Void BCDNFGGBKPN(::System::String* a1, ::RPG::Client::LittleGameShare::FightServerLogLevel a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_BCDNFGGBKPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_BCDNFGGBKPN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDBMKAKIDOD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DDBMKAKIDOD { static constexpr ::std::uintptr_t rva = 0x1E7AE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDBMKAKIDOD"; using Fn = Fn_DDBMKAKIDOD; };
    ::System::Void DDBMKAKIDOD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_DDBMKAKIDOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_DDBMKAKIDOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIDAKEJLOHM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PIDAKEJLOHM { static constexpr ::std::uintptr_t rva = 0x1E7AE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIDAKEJLOHM"; using Fn = Fn_PIDAKEJLOHM; };
    ::System::Void PIDAKEJLOHM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_PIDAKEJLOHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_PIDAKEJLOHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGAOCNEGGIJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OGAOCNEGGIJ { static constexpr ::std::uintptr_t rva = 0x1E7AE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGAOCNEGGIJ"; using Fn = Fn_OGAOCNEGGIJ; };
    ::System::Void OGAOCNEGGIJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_OGAOCNEGGIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_OGAOCNEGGIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMCDKOIOBJO = ::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, ::System::UInt32, ::OMLGPGPJGJK**, const ::MethodInfo*);
    struct Hook_CMCDKOIOBJO { static constexpr ::std::uintptr_t rva = 0x1E7AE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMCDKOIOBJO"; using Fn = Fn_CMCDKOIOBJO; };
    ::RPG::Client::LittleGameShare::MsgRetcode CMCDKOIOBJO(::System::UInt32 a1, ::OMLGPGPJGJK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_CMCDKOIOBJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, ::System::UInt32, ::OMLGPGPJGJK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_CMCDKOIOBJO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OEOIEEMGBFH = ::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OEOIEEMGBFH { static constexpr ::std::uintptr_t rva = 0x1E7AEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEOIEEMGBFH"; using Fn = Fn_OEOIEEMGBFH; };
    ::System::Void OEOIEEMGBFH(::IFBFJDCECML* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_OEOIEEMGBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_OEOIEEMGBFH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HJFACAPAIHL = ::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJFACAPAIHL { static constexpr ::std::uintptr_t rva = 0x1E7AEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFACAPAIHL"; using Fn = Fn_HJFACAPAIHL; };
    ::System::Void HJFACAPAIHL(::IFBFJDCECML* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_HJFACAPAIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_HJFACAPAIHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJGKAEIDFLE = ::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJGKAEIDFLE { static constexpr ::std::uintptr_t rva = 0x1E7AEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGKAEIDFLE"; using Fn = Fn_NJGKAEIDFLE; };
    ::System::Void NJGKAEIDFLE(::IFBFJDCECML* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_NJGKAEIDFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_NJGKAEIDFLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NJGKAEIDFLE_2 = ::System::Void (*)(void*, ::IFBFJDCECML*, ::KAJJEJMHCGD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJGKAEIDFLE_2 { static constexpr ::std::uintptr_t rva = 0x1E7AEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGKAEIDFLE"; using Fn = Fn_NJGKAEIDFLE_2; };
    ::System::Void NJGKAEIDFLE_2(::IFBFJDCECML* a1, ::KAJJEJMHCGD* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_NJGKAEIDFLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::KAJJEJMHCGD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_NJGKAEIDFLE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAEHINGKNIC = ::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAEHINGKNIC { static constexpr ::std::uintptr_t rva = 0x1E7AEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAEHINGKNIC"; using Fn = Fn_PAEHINGKNIC; };
    ::System::Void PAEHINGKNIC(::IFBFJDCECML* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_PAEHINGKNIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_PAEHINGKNIC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PAEHINGKNIC_2 = ::System::Void (*)(void*, ::IFBFJDCECML*, ::KAJJEJMHCGD*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAEHINGKNIC_2 { static constexpr ::std::uintptr_t rva = 0x1E7AF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAEHINGKNIC"; using Fn = Fn_PAEHINGKNIC_2; };
    ::System::Void PAEHINGKNIC_2(::IFBFJDCECML* a1, ::KAJJEJMHCGD* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_PAEHINGKNIC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::KAJJEJMHCGD*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_PAEHINGKNIC_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NLDJMANECCD = ::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NLDJMANECCD { static constexpr ::std::uintptr_t rva = 0x1E7AF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDJMANECCD"; using Fn = Fn_NLDJMANECCD; };
    ::System::Void NLDJMANECCD(::IFBFJDCECML* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_NLDJMANECCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_NLDJMANECCD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ENAEEBIPCNK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ENAEEBIPCNK { static constexpr ::std::uintptr_t rva = 0x1E7AF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENAEEBIPCNK"; using Fn = Fn_ENAEEBIPCNK; };
    ::System::Boolean ENAEEBIPCNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_ENAEEBIPCNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_ENAEEBIPCNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnReportSectionBegin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnReportSectionBegin { static constexpr ::std::uintptr_t rva = 0x1E7AF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnReportSectionBegin"; using Fn = Fn_add_OnReportSectionBegin; };
    ::System::Void add_OnReportSectionBegin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_ADD_ONREPORTSECTIONBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_ADD_ONREPORTSECTIONBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnReportSectionBegin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnReportSectionBegin { static constexpr ::std::uintptr_t rva = 0x1E7AF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnReportSectionBegin"; using Fn = Fn_remove_OnReportSectionBegin; };
    ::System::Void remove_OnReportSectionBegin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_REMOVE_ONREPORTSECTIONBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_REMOVE_ONREPORTSECTIONBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnReportSectionEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnReportSectionEnd { static constexpr ::std::uintptr_t rva = 0x1E7AF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnReportSectionEnd"; using Fn = Fn_add_OnReportSectionEnd; };
    ::System::Void add_OnReportSectionEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_ADD_ONREPORTSECTIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_ADD_ONREPORTSECTIONEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnReportSectionEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnReportSectionEnd { static constexpr ::std::uintptr_t rva = 0x1E7AF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnReportSectionEnd"; using Fn = Fn_remove_OnReportSectionEnd; };
    ::System::Void remove_OnReportSectionEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_REMOVE_ONREPORTSECTIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_REMOVE_ONREPORTSECTIONEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnReportRoomSectionSettle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnReportRoomSectionSettle { static constexpr ::std::uintptr_t rva = 0x1E7AF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnReportRoomSectionSettle"; using Fn = Fn_add_OnReportRoomSectionSettle; };
    ::System::Void add_OnReportRoomSectionSettle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_ADD_ONREPORTROOMSECTIONSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_ADD_ONREPORTROOMSECTIONSETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnReportRoomSectionSettle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnReportRoomSectionSettle { static constexpr ::std::uintptr_t rva = 0x1E7AF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnReportRoomSectionSettle"; using Fn = Fn_remove_OnReportRoomSectionSettle; };
    ::System::Void remove_OnReportRoomSectionSettle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_REMOVE_ONREPORTROOMSECTIONSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_REMOVE_ONREPORTROOMSECTIONSETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDMHNBFHLBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDMHNBFHLBA { static constexpr ::std::uintptr_t rva = 0x1E7AF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDMHNBFHLBA"; using Fn = Fn_FDMHNBFHLBA; };
    ::System::Boolean FDMHNBFHLBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_FDMHNBFHLBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_FDMHNBFHLBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::GMIFBFGDGJK* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0x1E7AF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::GMIFBFGDGJK* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMIFBFGDGJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventService = ::GBIDCPEOLMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventService { static constexpr ::std::uintptr_t rva = 0x1E7AF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventService"; using Fn = Fn_get_EventService; };
    ::GBIDCPEOLMH* get_EventService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_EVENTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBIDCPEOLMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_EVENTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventService = ::System::Void (*)(void*, ::GBIDCPEOLMH*, const ::MethodInfo*);
    struct Hook_set_EventService { static constexpr ::std::uintptr_t rva = 0x1E7AF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventService"; using Fn = Fn_set_EventService; };
    ::System::Void set_EventService(::GBIDCPEOLMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_EVENTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBIDCPEOLMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_EVENTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityService = ::DBBPHCIBIBI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityService { static constexpr ::std::uintptr_t rva = 0x1E7AF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityService"; using Fn = Fn_get_AbilityService; };
    ::DBBPHCIBIBI* get_AbilityService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_ABILITYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBBPHCIBIBI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_ABILITYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityService = ::System::Void (*)(void*, ::DBBPHCIBIBI*, const ::MethodInfo*);
    struct Hook_set_AbilityService { static constexpr ::std::uintptr_t rva = 0x1E7AF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityService"; using Fn = Fn_set_AbilityService; };
    ::System::Void set_AbilityService(::DBBPHCIBIBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_ABILITYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBBPHCIBIBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_ABILITYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffService = ::PCOECPCKLEG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffService { static constexpr ::std::uintptr_t rva = 0x1E7AF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffService"; using Fn = Fn_get_BuffService; };
    ::PCOECPCKLEG* get_BuffService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_BUFFSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCOECPCKLEG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_BUFFSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffService = ::System::Void (*)(void*, ::PCOECPCKLEG*, const ::MethodInfo*);
    struct Hook_set_BuffService { static constexpr ::std::uintptr_t rva = 0x1E7AF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffService"; using Fn = Fn_set_BuffService; };
    ::System::Void set_BuffService(::PCOECPCKLEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_BUFFSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCOECPCKLEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_BUFFSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierService = ::LCGEDHMEJAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierService { static constexpr ::std::uintptr_t rva = 0x1E7AF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierService"; using Fn = Fn_get_ModifierService; };
    ::LCGEDHMEJAA* get_ModifierService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_MODIFIERSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCGEDHMEJAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_MODIFIERSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierService = ::System::Void (*)(void*, ::LCGEDHMEJAA*, const ::MethodInfo*);
    struct Hook_set_ModifierService { static constexpr ::std::uintptr_t rva = 0x1E7AF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierService"; using Fn = Fn_set_ModifierService; };
    ::System::Void set_ModifierService(::LCGEDHMEJAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_MODIFIERSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCGEDHMEJAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_MODIFIERSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigService = ::IKLBNMHBNEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigService { static constexpr ::std::uintptr_t rva = 0x1E7AF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigService"; using Fn = Fn_get_ConfigService; };
    ::IKLBNMHBNEL* get_ConfigService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_CONFIGSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKLBNMHBNEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_CONFIGSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigService = ::System::Void (*)(void*, ::IKLBNMHBNEL*, const ::MethodInfo*);
    struct Hook_set_ConfigService { static constexpr ::std::uintptr_t rva = 0x1E7AF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigService"; using Fn = Fn_set_ConfigService; };
    ::System::Void set_ConfigService(::IKLBNMHBNEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_CONFIGSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKLBNMHBNEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_CONFIGSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameService = ::OMCKLMNLANM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameService { static constexpr ::std::uintptr_t rva = 0x1E7AF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameService"; using Fn = Fn_get_GameService; };
    ::OMCKLMNLANM* get_GameService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_GAMESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMCKLMNLANM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_GAMESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameService = ::System::Void (*)(void*, ::OMCKLMNLANM*, const ::MethodInfo*);
    struct Hook_set_GameService { static constexpr ::std::uintptr_t rva = 0x1E7AF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameService"; using Fn = Fn_set_GameService; };
    ::System::Void set_GameService(::OMCKLMNLANM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_GAMESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMCKLMNLANM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_GAMESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeService = ::FKNHCKKBKHA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeService { static constexpr ::std::uintptr_t rva = 0x1E7AF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeService"; using Fn = Fn_get_TimeService; };
    ::FKNHCKKBKHA* get_TimeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_TIMESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKNHCKKBKHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_TIMESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeService = ::System::Void (*)(void*, ::FKNHCKKBKHA*, const ::MethodInfo*);
    struct Hook_set_TimeService { static constexpr ::std::uintptr_t rva = 0x1E7AF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeService"; using Fn = Fn_set_TimeService; };
    ::System::Void set_TimeService(::FKNHCKKBKHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_TIMESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKNHCKKBKHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_TIMESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AIService = ::JJAKFICJBBF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIService { static constexpr ::std::uintptr_t rva = 0x1E7AF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIService"; using Fn = Fn_get_AIService; };
    ::JJAKFICJBBF* get_AIService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_AISERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJAKFICJBBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_AISERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AIService = ::System::Void (*)(void*, ::JJAKFICJBBF*, const ::MethodInfo*);
    struct Hook_set_AIService { static constexpr ::std::uintptr_t rva = 0x1E7AF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AIService"; using Fn = Fn_set_AIService; };
    ::System::Void set_AIService(::JJAKFICJBBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_AISERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJAKFICJBBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_AISERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityFactoryService = ::NHDIFJHFKLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityFactoryService { static constexpr ::std::uintptr_t rva = 0x1E7AF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityFactoryService"; using Fn = Fn_get_EntityFactoryService; };
    ::NHDIFJHFKLC* get_EntityFactoryService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_ENTITYFACTORYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHDIFJHFKLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_ENTITYFACTORYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityFactoryService = ::System::Void (*)(void*, ::NHDIFJHFKLC*, const ::MethodInfo*);
    struct Hook_set_EntityFactoryService { static constexpr ::std::uintptr_t rva = 0x1E7AF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityFactoryService"; using Fn = Fn_set_EntityFactoryService; };
    ::System::Void set_EntityFactoryService(::NHDIFJHFKLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_ENTITYFACTORYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHDIFJHFKLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_ENTITYFACTORYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateTreeService = ::AMMDPDIPOAP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateTreeService { static constexpr ::std::uintptr_t rva = 0x1E7AF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateTreeService"; using Fn = Fn_get_StateTreeService; };
    ::AMMDPDIPOAP* get_StateTreeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_STATETREESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMMDPDIPOAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_STATETREESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateTreeService = ::System::Void (*)(void*, ::AMMDPDIPOAP*, const ::MethodInfo*);
    struct Hook_set_StateTreeService { static constexpr ::std::uintptr_t rva = 0x1E7AF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateTreeService"; using Fn = Fn_set_StateTreeService; };
    ::System::Void set_StateTreeService(::AMMDPDIPOAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_STATETREESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMMDPDIPOAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_STATETREESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelStateService = ::NFAHODNHEKK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelStateService { static constexpr ::std::uintptr_t rva = 0x1E7AF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelStateService"; using Fn = Fn_get_LevelStateService; };
    ::NFAHODNHEKK* get_LevelStateService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_LEVELSTATESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFAHODNHEKK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_LEVELSTATESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelStateService = ::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*);
    struct Hook_set_LevelStateService { static constexpr ::std::uintptr_t rva = 0x1E7AF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelStateService"; using Fn = Fn_set_LevelStateService; };
    ::System::Void set_LevelStateService(::NFAHODNHEKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_LEVELSTATESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFAHODNHEKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_LEVELSTATESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldService = ::IPOPGAAKKAD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldService { static constexpr ::std::uintptr_t rva = 0x1E7AF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldService"; using Fn = Fn_get_FieldService; };
    ::IPOPGAAKKAD* get_FieldService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_FIELDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPOPGAAKKAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_FIELDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldService = ::System::Void (*)(void*, ::IPOPGAAKKAD*, const ::MethodInfo*);
    struct Hook_set_FieldService { static constexpr ::std::uintptr_t rva = 0x1E7AF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldService"; using Fn = Fn_set_FieldService; };
    ::System::Void set_FieldService(::IPOPGAAKKAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_FIELDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPOPGAAKKAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_FIELDSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SyncService = ::AAKOGNIOPLK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncService { static constexpr ::std::uintptr_t rva = 0x1E7AF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SyncService"; using Fn = Fn_get_SyncService; };
    ::AAKOGNIOPLK* get_SyncService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_SYNCSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAKOGNIOPLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_SYNCSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SyncService = ::System::Void (*)(void*, ::AAKOGNIOPLK*, const ::MethodInfo*);
    struct Hook_set_SyncService { static constexpr ::std::uintptr_t rva = 0x1E7AF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SyncService"; using Fn = Fn_set_SyncService; };
    ::System::Void set_SyncService(::AAKOGNIOPLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_SYNCSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAKOGNIOPLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_SYNCSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitleService = ::HNIOFIKKCOI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleService { static constexpr ::std::uintptr_t rva = 0x1E7AF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleService"; using Fn = Fn_get_TitleService; };
    ::HNIOFIKKCOI* get_TitleService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_TITLESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNIOFIKKCOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_TITLESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TitleService = ::System::Void (*)(void*, ::HNIOFIKKCOI*, const ::MethodInfo*);
    struct Hook_set_TitleService { static constexpr ::std::uintptr_t rva = 0x1E7AF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitleService"; using Fn = Fn_set_TitleService; };
    ::System::Void set_TitleService(::HNIOFIKKCOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_TITLESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNIOFIKKCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_TITLESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleService = ::FCFLMBKJPOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleService { static constexpr ::std::uintptr_t rva = 0x1E7AF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleService"; using Fn = Fn_get_SettleService; };
    ::FCFLMBKJPOJ* get_SettleService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_SETTLESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCFLMBKJPOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_SETTLESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleService = ::System::Void (*)(void*, ::FCFLMBKJPOJ*, const ::MethodInfo*);
    struct Hook_set_SettleService { static constexpr ::std::uintptr_t rva = 0x1E7AF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleService"; using Fn = Fn_set_SettleService; };
    ::System::Void set_SettleService(::FCFLMBKJPOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_SETTLESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCFLMBKJPOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_SETTLESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChatServices = ::MCJAAIBDGJA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatServices { static constexpr ::std::uintptr_t rva = 0x1E7AF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatServices"; using Fn = Fn_get_ChatServices; };
    ::MCJAAIBDGJA* get_ChatServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_CHATSERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCJAAIBDGJA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_CHATSERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChatServices = ::System::Void (*)(void*, ::MCJAAIBDGJA*, const ::MethodInfo*);
    struct Hook_set_ChatServices { static constexpr ::std::uintptr_t rva = 0x1E7AF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChatServices"; using Fn = Fn_set_ChatServices; };
    ::System::Void set_ChatServices(::MCJAAIBDGJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_CHATSERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCJAAIBDGJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_CHATSERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandService = ::OCCHJLMKMFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandService { static constexpr ::std::uintptr_t rva = 0x1E7AF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandService"; using Fn = Fn_get_RandService; };
    ::OCCHJLMKMFL* get_RandService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_RANDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCCHJLMKMFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_RANDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandService = ::System::Void (*)(void*, ::OCCHJLMKMFL*, const ::MethodInfo*);
    struct Hook_set_RandService { static constexpr ::std::uintptr_t rva = 0x1E7AF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandService"; using Fn = Fn_set_RandService; };
    ::System::Void set_RandService(::OCCHJLMKMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_RANDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCCHJLMKMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_RANDSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatService = ::GOOPPKCFNLM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatService { static constexpr ::std::uintptr_t rva = 0x1E7AF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatService"; using Fn = Fn_get_StatService; };
    ::GOOPPKCFNLM* get_StatService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_STATSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOOPPKCFNLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_STATSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatService = ::System::Void (*)(void*, ::GOOPPKCFNLM*, const ::MethodInfo*);
    struct Hook_set_StatService { static constexpr ::std::uintptr_t rva = 0x1E7AF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatService"; using Fn = Fn_set_StatService; };
    ::System::Void set_StatService(::GOOPPKCFNLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_STATSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOOPPKCFNLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_STATSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AoeService = ::ODPAAPBOCGA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AoeService { static constexpr ::std::uintptr_t rva = 0x1E7AF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AoeService"; using Fn = Fn_get_AoeService; };
    ::ODPAAPBOCGA* get_AoeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_AOESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODPAAPBOCGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_AOESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AoeService = ::System::Void (*)(void*, ::ODPAAPBOCGA*, const ::MethodInfo*);
    struct Hook_set_AoeService { static constexpr ::std::uintptr_t rva = 0x1E7AF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AoeService"; using Fn = Fn_set_AoeService; };
    ::System::Void set_AoeService(::ODPAAPBOCGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_AOESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODPAAPBOCGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_AOESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReviveService = ::AHKGFBHBEEO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReviveService { static constexpr ::std::uintptr_t rva = 0x1E7AF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReviveService"; using Fn = Fn_get_ReviveService; };
    ::AHKGFBHBEEO* get_ReviveService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_GET_REVIVESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHKGFBHBEEO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_GET_REVIVESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReviveService = ::System::Void (*)(void*, ::AHKGFBHBEEO*, const ::MethodInfo*);
    struct Hook_set_ReviveService { static constexpr ::std::uintptr_t rva = 0x1E7AF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReviveService"; using Fn = Fn_set_ReviveService; };
    ::System::Void set_ReviveService(::AHKGFBHBEEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBGNKMMDBGD_SET_REVIVESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHKGFBHBEEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBGNKMMDBGD_SET_REVIVESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBGNKMMDBGD) == 0xD8, "PBGNKMMDBGD size mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_SettleService_k_u_BackingField) == 0x10, "PBGNKMMDBGD.m_SettleService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_TimeService_k_u_BackingField) == 0x18, "PBGNKMMDBGD.m_TimeService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_StatService_k_u_BackingField) == 0x20, "PBGNKMMDBGD.m_StatService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_ReviveService_k_u_BackingField) == 0x28, "PBGNKMMDBGD.m_ReviveService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_FieldService_k_u_BackingField) == 0x30, "PBGNKMMDBGD.m_FieldService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_LevelStateService_k_u_BackingField) == 0x38, "PBGNKMMDBGD.m_LevelStateService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, EEFMDEHLLFI) == 0x40, "PBGNKMMDBGD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, OnReportSectionEnd) == 0x48, "PBGNKMMDBGD.OnReportSectionEnd offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, OnReportSectionBegin) == 0x50, "PBGNKMMDBGD.OnReportSectionBegin offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, OnReportRoomSectionSettle) == 0x58, "PBGNKMMDBGD.OnReportRoomSectionSettle offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_SyncService_k_u_BackingField) == 0x60, "PBGNKMMDBGD.m_SyncService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_ModifierService_k_u_BackingField) == 0x68, "PBGNKMMDBGD.m_ModifierService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_GameService_k_u_BackingField) == 0x70, "PBGNKMMDBGD.m_GameService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_BuffService_k_u_BackingField) == 0x78, "PBGNKMMDBGD.m_BuffService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_AoeService_k_u_BackingField) == 0x80, "PBGNKMMDBGD.m_AoeService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_EventService_k_u_BackingField) == 0x88, "PBGNKMMDBGD.m_EventService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_StateTreeService_k_u_BackingField) == 0x90, "PBGNKMMDBGD.m_StateTreeService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, HEJHGJIGEGK) == 0x98, "PBGNKMMDBGD.HEJHGJIGEGK offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_EntityFactoryService_k_u_BackingField) == 0xA0, "PBGNKMMDBGD.m_EntityFactoryService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_ChatServices_k_u_BackingField) == 0xA8, "PBGNKMMDBGD.m_ChatServices_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_AbilityService_k_u_BackingField) == 0xB0, "PBGNKMMDBGD.m_AbilityService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_AIService_k_u_BackingField) == 0xB8, "PBGNKMMDBGD.m_AIService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_RandService_k_u_BackingField) == 0xC0, "PBGNKMMDBGD.m_RandService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_ConfigService_k_u_BackingField) == 0xC8, "PBGNKMMDBGD.m_ConfigService_k_u_BackingField offset mismatch");
static_assert(offsetof(PBGNKMMDBGD, m_TitleService_k_u_BackingField) == 0xD0, "PBGNKMMDBGD.m_TitleService_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
