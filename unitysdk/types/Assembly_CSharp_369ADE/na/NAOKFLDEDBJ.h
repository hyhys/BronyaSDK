#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nl/NLIIOJPPABJ.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/ProjectileState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/ProjectileMoveBehavior.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NAOKFLDEDBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB0F090)
#define NAOKFLDEDBJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB13820)
#define NAOKFLDEDBJ_GAKDFPGOBGF_OFFSET UNITYSDK_OFFSET(0xCB0EE40)
#define NAOKFLDEDBJ_FOCEDEPCJIJ_OFFSET UNITYSDK_OFFSET(0xCB0EF20)
#define NAOKFLDEDBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB0F7B0)
#define NAOKFLDEDBJ_KDONLCELGKG_OFFSET UNITYSDK_OFFSET(0xCB0F9D0)
#define NAOKFLDEDBJ_BHBLCFAHJKP_OFFSET UNITYSDK_OFFSET(0xCB0FB70)
#define NAOKFLDEDBJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCB0FBE0)
#define NAOKFLDEDBJ_GOHLINALEDE_OFFSET UNITYSDK_OFFSET(0xCB0FF00)
#define NAOKFLDEDBJ_NIDODGIADIA_OFFSET UNITYSDK_OFFSET(0xCB10000)
#define NAOKFLDEDBJ_OOCFMHJIDPD_OFFSET UNITYSDK_OFFSET(0xCB10110)
#define NAOKFLDEDBJ_JACJJOAKCME_OFFSET UNITYSDK_OFFSET(0xCB10230)
#define NAOKFLDEDBJ_KGKBLKFGIGF_OFFSET UNITYSDK_OFFSET(0xCB10330)
#define NAOKFLDEDBJ_FIOGIHDLLEN_OFFSET UNITYSDK_OFFSET(0xCB10370)
#define NAOKFLDEDBJ_OPIGIBDAEMP_OFFSET UNITYSDK_OFFSET(0xCB10670)
#define NAOKFLDEDBJ_DHPNJCIFJBL_OFFSET UNITYSDK_OFFSET(0xCB108D0)
#define NAOKFLDEDBJ_DIMEJEACBCP_OFFSET UNITYSDK_OFFSET(0xCB115F0)
#define NAOKFLDEDBJ_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xCB11630)
#define NAOKFLDEDBJ_LHIOJHIKGDA_OFFSET UNITYSDK_OFFSET(0xCB11680)
#define NAOKFLDEDBJ_GLCKDFOBJEI_OFFSET UNITYSDK_OFFSET(0xCB11740)
#define NAOKFLDEDBJ_GET_STATE_OFFSET UNITYSDK_OFFSET(0xCB117C0)
#define NAOKFLDEDBJ_SET_STATE_OFFSET UNITYSDK_OFFSET(0xCB117D0)
#define NAOKFLDEDBJ_GET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xCB117E0)
#define NAOKFLDEDBJ_SET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xCB117F0)
#define NAOKFLDEDBJ_GET_TARGETPOSENTITY_OFFSET UNITYSDK_OFFSET(0xCB11800)
#define NAOKFLDEDBJ_SET_TARGETPOSENTITY_OFFSET UNITYSDK_OFFSET(0xCB11810)
#define NAOKFLDEDBJ_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xCB11820)
#define NAOKFLDEDBJ_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xCB11830)
#define NAOKFLDEDBJ_GET_OWNERABILITYREF_OFFSET UNITYSDK_OFFSET(0xCB11840)
#define NAOKFLDEDBJ_SET_OWNERABILITYREF_OFFSET UNITYSDK_OFFSET(0xCB11850)
#define NAOKFLDEDBJ_GET_DATAREF_OFFSET UNITYSDK_OFFSET(0xCB11860)
#define NAOKFLDEDBJ_SET_DATAREF_OFFSET UNITYSDK_OFFSET(0xCB11870)
#define NAOKFLDEDBJ_GET_DATABEHAVIORTYPE_OFFSET UNITYSDK_OFFSET(0xCB11880)
#define NAOKFLDEDBJ_SET_DATABEHAVIORTYPE_OFFSET UNITYSDK_OFFSET(0xCB11890)
#define NAOKFLDEDBJ_GET_ISHIT_OFFSET UNITYSDK_OFFSET(0xCB118A0)
#define NAOKFLDEDBJ_SET_ISHIT_OFFSET UNITYSDK_OFFSET(0xCB118B0)
#define NAOKFLDEDBJ_GET_ONPROJECTILEHIT_OFFSET UNITYSDK_OFFSET(0xCB118C0)
#define NAOKFLDEDBJ_SET_ONPROJECTILEHIT_OFFSET UNITYSDK_OFFSET(0xCB118D0)
#define NAOKFLDEDBJ_GET_ONPROJECTILELIFETIMEFINISH_OFFSET UNITYSDK_OFFSET(0xCB118E0)
#define NAOKFLDEDBJ_SET_ONPROJECTILELIFETIMEFINISH_OFFSET UNITYSDK_OFFSET(0xCB118F0)
#define NAOKFLDEDBJ_GET_SKILLCONTEXT_OFFSET UNITYSDK_OFFSET(0xCB11900)
#define NAOKFLDEDBJ_SET_SKILLCONTEXT_OFFSET UNITYSDK_OFFSET(0xCB11910)
#define NAOKFLDEDBJ_GET_ENSURECALLBACKORDER_OFFSET UNITYSDK_OFFSET(0xCB11920)
#define NAOKFLDEDBJ_SET_ENSURECALLBACKORDER_OFFSET UNITYSDK_OFFSET(0xCB11930)
#define NAOKFLDEDBJ_GET_PREVIOUSPROJECTILE_OFFSET UNITYSDK_OFFSET(0xCB11940)
#define NAOKFLDEDBJ_SET_PREVIOUSPROJECTILE_OFFSET UNITYSDK_OFFSET(0xCB11950)
#define NAOKFLDEDBJ_AINDLKCHGGE_OFFSET UNITYSDK_OFFSET(0xCB11960)
#define NAOKFLDEDBJ_GET_ID_OFFSET UNITYSDK_OFFSET(0xCB119C0)
#define NAOKFLDEDBJ_SET_ID_OFFSET UNITYSDK_OFFSET(0xCB119D0)
#define NAOKFLDEDBJ_JJKHEFMPNEP_OFFSET UNITYSDK_OFFSET(0xCB119E0)
#define NAOKFLDEDBJ_DPMCKGFPGKO_OFFSET UNITYSDK_OFFSET(0xCB123F0)
#define NAOKFLDEDBJ_HKBIDEOPEPM_OFFSET UNITYSDK_OFFSET(0xCB12DF0)
#define NAOKFLDEDBJ_GNNDEKJDPIF_OFFSET UNITYSDK_OFFSET(0xCB12F10)
#define NAOKFLDEDBJ_DJIIOPOPDCD_OFFSET UNITYSDK_OFFSET(0xCB13190)
#define NAOKFLDEDBJ_AIABMLAOBCC_OFFSET UNITYSDK_OFFSET(0xCB0FCF0)
#define NAOKFLDEDBJ_BJMIADCJBOL_OFFSET UNITYSDK_OFFSET(0xCB0FD80)
#define NAOKFLDEDBJ_MLAIPFDKEIP_OFFSET UNITYSDK_OFFSET(0xCB13240)
#define NAOKFLDEDBJ_FIMNFOAEOHH_OFFSET UNITYSDK_OFFSET(0xCB13550)
#define NAOKFLDEDBJ_JKLHKEKFIAN_OFFSET UNITYSDK_OFFSET(0xCB135E0)
#define NAOKFLDEDBJ_CTOR_B_4_0_OFFSET UNITYSDK_OFFSET(0xCB138E0)

namespace offsets {
struct NAOKFLDEDBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57053u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCKCHPNEEKB = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerAbilityRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OELNPDNHMPG = 0x20u;
    static constexpr ::std::size_t kField_m_PreviousProjectile_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_MGHMMOLGFKL = 0x30u;
    static constexpr ::std::size_t kField_m_SkillContext_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_CJDIGEBAGBO = 0x40u;
    static constexpr ::std::size_t kField_m_OnProjectileLifetimeFinish_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_MJMHMMFKBCC = 0x50u;
    static constexpr ::std::size_t kField_m_TargetEntity_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OnProjectileHit_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_NCLFBGFOJKC = 0x68u;
    static constexpr ::std::size_t kField_m_OwnerEntity_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_LKNBIAHBIFP = 0x78u;
    static constexpr ::std::size_t kField_m_DataRef_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_LLEDDKCJBBM = 0x88u;
    static constexpr ::std::size_t kField_LBGEHJJFKCL = 0x90u;
    static constexpr ::std::size_t kField_m_TargetPosEntity_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_DBGPPLMHKHJ = 0xA0u;
    static constexpr ::std::size_t kField_m_IsHit_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_NIPHGONDDHC = 0xADu;
    static constexpr ::std::size_t kField_FHHPOKGHNBG = 0xAEu;
    static constexpr ::std::size_t kField_m_EnsureCallbackOrder_k_u_BackingField = 0xAFu;
    static constexpr ::std::size_t kField_FPHNBMKFDDN = 0xB0u;
    static constexpr ::std::size_t kField_INIEIBBFCIM = 0xB4u;
    static constexpr ::std::size_t kField_CNCEDLKOHFL = 0xB8u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0xC4u;
    static constexpr ::std::size_t kField_BILLIIBBKPE = 0xC8u;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0xCCu;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_DNPEHPPLEOA = 0xDCu;
    static constexpr ::std::size_t kField_EGHDMDEJICM = 0xE0u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0xECu;
    static constexpr ::std::size_t kField_NNGCDEHEDJE = 0xF8u;
    static constexpr ::std::size_t kField_m_DataBehaviorType_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_MHHGMIHOCMJ = 0x104u;
    static constexpr ::std::size_t kField_KONBAMDOGDH = 0x110u;
    static constexpr ::std::size_t kField_HFOMPEEAPCG = 0x11Cu;
    static constexpr ::std::size_t kField_HFCLFJMMFJK = 0x128u;
    static constexpr ::std::size_t kField_IFIEBIEIKIE = 0x134u;
    static constexpr ::std::size_t kField_AKOIKFDLNID = 0x140u;
    static constexpr ::std::uint32_t kStatic_LBGAAPBDIDI = 0x1BE00u;
    static constexpr ::std::uint32_t kStatic_BGGJAPNALIN = 0x1BE08u;
    static constexpr ::std::uint32_t kStatic_IMBCEMCKDGO = 0x1BE10u;
    static constexpr ::std::uint32_t kStatic_IKADOAGOFEM = 0x1BE18u;
    static constexpr ::std::uint32_t kStatic_LIPDNJHCKGC = 0x7310u;
    static constexpr ::std::uint32_t kStatic_BNGOLNHFADJ = 0x7314u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB0F090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB13820u;
    static constexpr ::std::uintptr_t kRva_GAKDFPGOBGF = 0xCB0EE40u;
    static constexpr ::std::uintptr_t kRva_FOCEDEPCJIJ = 0xCB0EF20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB0F7B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KDONLCELGKG = 0xCB0F9D0u;
    static constexpr int kSlot_KDONLCELGKG = 6;
    static constexpr ::std::uintptr_t kRva_BHBLCFAHJKP = 0xCB0FB70u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCB0FBE0u;
    static constexpr ::std::uintptr_t kRva_GOHLINALEDE = 0xCB0FF00u;
    static constexpr ::std::uintptr_t kRva_NIDODGIADIA = 0xCB10000u;
    static constexpr ::std::uintptr_t kRva_OOCFMHJIDPD = 0xCB10110u;
    static constexpr ::std::uintptr_t kRva_JACJJOAKCME = 0xCB10230u;
    static constexpr ::std::uintptr_t kRva_KGKBLKFGIGF = 0xCB10330u;
    static constexpr int kSlot_KGKBLKFGIGF = 7;
    static constexpr ::std::uintptr_t kRva_FIOGIHDLLEN = 0xCB10370u;
    static constexpr ::std::uintptr_t kRva_OPIGIBDAEMP = 0xCB10670u;
    static constexpr ::std::uintptr_t kRva_DHPNJCIFJBL = 0xCB108D0u;
    static constexpr ::std::uintptr_t kRva_DIMEJEACBCP = 0xCB115F0u;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0xCB11630u;
    static constexpr ::std::uintptr_t kRva_LHIOJHIKGDA = 0xCB11680u;
    static constexpr ::std::uintptr_t kRva_GLCKDFOBJEI = 0xCB11740u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xCB117C0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xCB117D0u;
    static constexpr ::std::uintptr_t kRva_get_TargetEntity = 0xCB117E0u;
    static constexpr ::std::uintptr_t kRva_set_TargetEntity = 0xCB117F0u;
    static constexpr ::std::uintptr_t kRva_get_TargetPosEntity = 0xCB11800u;
    static constexpr ::std::uintptr_t kRva_set_TargetPosEntity = 0xCB11810u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntity = 0xCB11820u;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntity = 0xCB11830u;
    static constexpr ::std::uintptr_t kRva_get_OwnerAbilityRef = 0xCB11840u;
    static constexpr ::std::uintptr_t kRva_set_OwnerAbilityRef = 0xCB11850u;
    static constexpr ::std::uintptr_t kRva_get_DataRef = 0xCB11860u;
    static constexpr ::std::uintptr_t kRva_set_DataRef = 0xCB11870u;
    static constexpr ::std::uintptr_t kRva_get_DataBehaviorType = 0xCB11880u;
    static constexpr ::std::uintptr_t kRva_set_DataBehaviorType = 0xCB11890u;
    static constexpr ::std::uintptr_t kRva_get_IsHit = 0xCB118A0u;
    static constexpr ::std::uintptr_t kRva_set_IsHit = 0xCB118B0u;
    static constexpr ::std::uintptr_t kRva_get_OnProjectileHit = 0xCB118C0u;
    static constexpr ::std::uintptr_t kRva_set_OnProjectileHit = 0xCB118D0u;
    static constexpr ::std::uintptr_t kRva_get_OnProjectileLifetimeFinish = 0xCB118E0u;
    static constexpr ::std::uintptr_t kRva_set_OnProjectileLifetimeFinish = 0xCB118F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillContext = 0xCB11900u;
    static constexpr ::std::uintptr_t kRva_set_SkillContext = 0xCB11910u;
    static constexpr ::std::uintptr_t kRva_get_EnsureCallbackOrder = 0xCB11920u;
    static constexpr ::std::uintptr_t kRva_set_EnsureCallbackOrder = 0xCB11930u;
    static constexpr ::std::uintptr_t kRva_get_PreviousProjectile = 0xCB11940u;
    static constexpr ::std::uintptr_t kRva_set_PreviousProjectile = 0xCB11950u;
    static constexpr ::std::uintptr_t kRva_AINDLKCHGGE = 0xCB11960u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCB119C0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xCB119D0u;
    static constexpr ::std::uintptr_t kRva_JJKHEFMPNEP = 0xCB119E0u;
    static constexpr int kSlot_JJKHEFMPNEP = 8;
    static constexpr ::std::uintptr_t kRva_DPMCKGFPGKO = 0xCB123F0u;
    static constexpr int kSlot_DPMCKGFPGKO = 9;
    static constexpr ::std::uintptr_t kRva_HKBIDEOPEPM = 0xCB12DF0u;
    static constexpr ::std::uintptr_t kRva_GNNDEKJDPIF = 0xCB12F10u;
    static constexpr int kSlot_GNNDEKJDPIF = 10;
    static constexpr ::std::uintptr_t kRva_DJIIOPOPDCD = 0xCB13190u;
    static constexpr ::std::uintptr_t kRva_AIABMLAOBCC = 0xCB0FCF0u;
    static constexpr ::std::uintptr_t kRva_BJMIADCJBOL = 0xCB0FD80u;
    static constexpr ::std::uintptr_t kRva_MLAIPFDKEIP = 0xCB13240u;
    static constexpr ::std::uintptr_t kRva_FIMNFOAEOHH = 0xCB13550u;
    static constexpr ::std::uintptr_t kRva_JKLHKEKFIAN = 0xCB135E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_4_0 = 0xCB138E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAOKFLDEDBJ_TypeDefinitionIndex = 57053u;
#pragma pack(push, 1)
class NAOKFLDEDBJ : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* FCKCHPNEEKB; // 0x10
    ::HPICNGFLLCA* m_OwnerAbilityRef_k_u_BackingField; // 0x18
    ::UnityEngine::Animator* OELNPDNHMPG; // 0x20
    ::NAOKFLDEDBJ* m_PreviousProjectile_k_u_BackingField; // 0x28
    ::System::String* MGHMMOLGFKL; // 0x30
    ::OHHPOGMFPBF* m_SkillContext_k_u_BackingField; // 0x38
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CJDIGEBAGBO; // 0x40
    ::LACOFPCJAFI* m_OnProjectileLifetimeFinish_k_u_BackingField; // 0x48
    ::UnityEngine::Transform* MJMHMMFKBCC; // 0x50
    ::RPG::GameCore::GameEntity* m_TargetEntity_k_u_BackingField; // 0x58
    ::NBHAKGBHPOE* m_OnProjectileHit_k_u_BackingField; // 0x60
    ::UnityEngine::Rigidbody* NCLFBGFOJKC; // 0x68
    ::RPG::GameCore::GameEntity* m_OwnerEntity_k_u_BackingField; // 0x70
    ::GGJEMEHMBNL* LKNBIAHBIFP; // 0x78
    ::RPG::GameCore::NewProjectileConfig* m_DataRef_k_u_BackingField; // 0x80
    ::RPG::Client::MonoProjectileEffect* LLEDDKCJBBM; // 0x88
    ::System::String* LBGEHJJFKCL; // 0x90
    ::RPG::GameCore::GameEntity* m_TargetPosEntity_k_u_BackingField; // 0x98
    ::UnityEngine::Vector3 DBGPPLMHKHJ; // 0xA0
    ::System::Boolean m_IsHit_k_u_BackingField; // 0xAC
    ::System::Boolean NIPHGONDDHC; // 0xAD
    ::System::Boolean FHHPOKGHNBG; // 0xAE
    ::System::Boolean m_EnsureCallbackOrder_k_u_BackingField; // 0xAF
    ::System::Single FPHNBMKFDDN; // 0xB0
    ::System::Single INIEIBBFCIM; // 0xB4
    ::UnityEngine::Vector3 CNCEDLKOHFL; // 0xB8
    ::System::Int32 m_ID_k_u_BackingField; // 0xC4
    ::System::Int32 BILLIIBBKPE; // 0xC8
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0xCC
    ::RPG::GameCore::ProjectileState m_State_k_u_BackingField; // 0xD8
    ::System::Single DNPEHPPLEOA; // 0xDC
    ::UnityEngine::Vector3 EGHDMDEJICM; // 0xE0
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0xEC
    ::NLIIOJPPABJ NNGCDEHEDJE; // 0xF8
    ::RPG::GameCore::ProjectileMoveBehavior m_DataBehaviorType_k_u_BackingField; // 0x100
    ::UnityEngine::Vector3 MHHGMIHOCMJ; // 0x104
    ::UnityEngine::Vector3 KONBAMDOGDH; // 0x110
    ::UnityEngine::Vector3 HFOMPEEAPCG; // 0x11C
    ::UnityEngine::Vector3 HFCLFJMMFJK; // 0x128
    ::UnityEngine::Vector3 IFIEBIEIKIE; // 0x134
    ::UnityEngine::Vector3 AKOIKFDLNID; // 0x140
    ::std::uint8_t _tail_pad_0x14C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_LBGAAPBDIDI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(NAOKFLDEDBJ_TypeDefinitionIndex, 0x1BE00u));
    }
    [[nodiscard]] static ::RPG::GameCore::ProjectileTemplateConfig** StaticGet_BGGJAPNALIN() noexcept {
        return reinterpret_cast<::RPG::GameCore::ProjectileTemplateConfig**>(::Il2CppClass::GetStaticFieldFromIndex(NAOKFLDEDBJ_TypeDefinitionIndex, 0x1BE08u));
    }
    [[nodiscard]] static ::RPG::GameCore::ColliderConfig** StaticGet_IMBCEMCKDGO() noexcept {
        return reinterpret_cast<::RPG::GameCore::ColliderConfig**>(::Il2CppClass::GetStaticFieldFromIndex(NAOKFLDEDBJ_TypeDefinitionIndex, 0x1BE10u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_IKADOAGOFEM() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(NAOKFLDEDBJ_TypeDefinitionIndex, 0x1BE18u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LIPDNJHCKGC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NAOKFLDEDBJ_TypeDefinitionIndex, 0x7310u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BNGOLNHFADJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NAOKFLDEDBJ_TypeDefinitionIndex, 0x7314u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ProjectileData*, ::HPICNGFLLCA*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::NBHAKGBHPOE*, ::OHHPOGMFPBF*, ::LACOFPCJAFI*, ::System::Boolean, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB0F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ProjectileData* a1, ::HPICNGFLLCA* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::GameEntity* a4, ::NBHAKGBHPOE* a5, ::OHHPOGMFPBF* a6, ::LACOFPCJAFI* a7, ::System::Boolean a8, ::RPG::GameCore::NewProjectileConfig* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ProjectileData*, ::HPICNGFLLCA*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::NBHAKGBHPOE*, ::OHHPOGMFPBF*, ::LACOFPCJAFI*, ::System::Boolean, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB13820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GAKDFPGOBGF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GAKDFPGOBGF { static constexpr ::std::uintptr_t rva = 0xCB0EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAKDFPGOBGF"; using Fn = Fn_GAKDFPGOBGF; };
    static ::System::Void GAKDFPGOBGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GAKDFPGOBGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GAKDFPGOBGF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FOCEDEPCJIJ = ::RPG::GameCore::ProjectileTemplateData* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FOCEDEPCJIJ { static constexpr ::std::uintptr_t rva = 0xCB0EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOCEDEPCJIJ"; using Fn = Fn_FOCEDEPCJIJ; };
    static ::RPG::GameCore::ProjectileTemplateData* FOCEDEPCJIJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_FOCEDEPCJIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ProjectileTemplateData* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_FOCEDEPCJIJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB0F7B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KDONLCELGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDONLCELGKG { static constexpr ::std::uintptr_t rva = 0xCB0F9D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KDONLCELGKG"; using Fn = Fn_KDONLCELGKG; };
    ::System::Void KDONLCELGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_KDONLCELGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_KDONLCELGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KDONLCELGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BHBLCFAHJKP = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BHBLCFAHJKP { static constexpr ::std::uintptr_t rva = 0xCB0FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBLCFAHJKP"; using Fn = Fn_BHBLCFAHJKP; };
    ::System::Boolean BHBLCFAHJKP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_BHBLCFAHJKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_BHBLCFAHJKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCB0FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOHLINALEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOHLINALEDE { static constexpr ::std::uintptr_t rva = 0xCB0FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOHLINALEDE"; using Fn = Fn_GOHLINALEDE; };
    ::System::Void GOHLINALEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GOHLINALEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GOHLINALEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIDODGIADIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIDODGIADIA { static constexpr ::std::uintptr_t rva = 0xCB10000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDODGIADIA"; using Fn = Fn_NIDODGIADIA; };
    ::System::Void NIDODGIADIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_NIDODGIADIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_NIDODGIADIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOCFMHJIDPD = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OOCFMHJIDPD { static constexpr ::std::uintptr_t rva = 0xCB10110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCFMHJIDPD"; using Fn = Fn_OOCFMHJIDPD; };
    ::System::Void OOCFMHJIDPD(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_OOCFMHJIDPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_OOCFMHJIDPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JACJJOAKCME = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_JACJJOAKCME { static constexpr ::std::uintptr_t rva = 0xCB10230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JACJJOAKCME"; using Fn = Fn_JACJJOAKCME; };
    ::System::Void JACJJOAKCME(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_JACJJOAKCME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_JACJJOAKCME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGKBLKFGIGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGKBLKFGIGF { static constexpr ::std::uintptr_t rva = 0xCB10330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KGKBLKFGIGF"; using Fn = Fn_KGKBLKFGIGF; };
    ::System::Void KGKBLKFGIGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_KGKBLKFGIGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_KGKBLKFGIGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGKBLKFGIGF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FIOGIHDLLEN = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FIOGIHDLLEN { static constexpr ::std::uintptr_t rva = 0xCB10370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOGIHDLLEN"; using Fn = Fn_FIOGIHDLLEN; };
    ::System::Boolean FIOGIHDLLEN(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_FIOGIHDLLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_FIOGIHDLLEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPIGIBDAEMP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OPIGIBDAEMP { static constexpr ::std::uintptr_t rva = 0xCB10670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPIGIBDAEMP"; using Fn = Fn_OPIGIBDAEMP; };
    ::System::Boolean OPIGIBDAEMP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::RaycastHit* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_OPIGIBDAEMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_OPIGIBDAEMP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DHPNJCIFJBL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Collider**, const ::MethodInfo*);
    struct Hook_DHPNJCIFJBL { static constexpr ::std::uintptr_t rva = 0xCB108D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHPNJCIFJBL"; using Fn = Fn_DHPNJCIFJBL; };
    ::System::Void DHPNJCIFJBL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Collider** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_DHPNJCIFJBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Collider**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_DHPNJCIFJBL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DIMEJEACBCP = ::MBBEBLGELAP* (*)(void*, const ::MethodInfo*);
    struct Hook_DIMEJEACBCP { static constexpr ::std::uintptr_t rva = 0xCB115F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIMEJEACBCP"; using Fn = Fn_DIMEJEACBCP; };
    ::MBBEBLGELAP* DIMEJEACBCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_DIMEJEACBCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_DIMEJEACBCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0xCB11630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHIOJHIKGDA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LHIOJHIKGDA { static constexpr ::std::uintptr_t rva = 0xCB11680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIOJHIKGDA"; using Fn = Fn_LHIOJHIKGDA; };
    ::System::Void LHIOJHIKGDA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_LHIOJHIKGDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_LHIOJHIKGDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLCKDFOBJEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLCKDFOBJEI { static constexpr ::std::uintptr_t rva = 0xCB11740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLCKDFOBJEI"; using Fn = Fn_GLCKDFOBJEI; };
    ::System::Void GLCKDFOBJEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GLCKDFOBJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GLCKDFOBJEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::GameCore::ProjectileState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xCB117C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::GameCore::ProjectileState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ProjectileState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::GameCore::ProjectileState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xCB117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::GameCore::ProjectileState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ProjectileState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEntity { static constexpr ::std::uintptr_t rva = 0xCB117E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEntity"; using Fn = Fn_get_TargetEntity; };
    ::RPG::GameCore::GameEntity* get_TargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_TARGETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_TARGETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_TargetEntity { static constexpr ::std::uintptr_t rva = 0xCB117F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEntity"; using Fn = Fn_set_TargetEntity; };
    ::System::Void set_TargetEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_TARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_TARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetPosEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPosEntity { static constexpr ::std::uintptr_t rva = 0xCB11800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPosEntity"; using Fn = Fn_get_TargetPosEntity; };
    ::RPG::GameCore::GameEntity* get_TargetPosEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_TARGETPOSENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_TARGETPOSENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPosEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_TargetPosEntity { static constexpr ::std::uintptr_t rva = 0xCB11810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPosEntity"; using Fn = Fn_set_TargetPosEntity; };
    ::System::Void set_TargetPosEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_TARGETPOSENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_TARGETPOSENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntity { static constexpr ::std::uintptr_t rva = 0xCB11820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerEntity"; using Fn = Fn_get_OwnerEntity; };
    ::RPG::GameCore::GameEntity* get_OwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_OWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_OWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_OwnerEntity { static constexpr ::std::uintptr_t rva = 0xCB11830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerEntity"; using Fn = Fn_set_OwnerEntity; };
    ::System::Void set_OwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_OWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_OWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerAbilityRef = ::HPICNGFLLCA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerAbilityRef { static constexpr ::std::uintptr_t rva = 0xCB11840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerAbilityRef"; using Fn = Fn_get_OwnerAbilityRef; };
    ::HPICNGFLLCA* get_OwnerAbilityRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_OWNERABILITYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPICNGFLLCA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_OWNERABILITYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerAbilityRef = ::System::Void (*)(void*, ::HPICNGFLLCA*, const ::MethodInfo*);
    struct Hook_set_OwnerAbilityRef { static constexpr ::std::uintptr_t rva = 0xCB11850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerAbilityRef"; using Fn = Fn_set_OwnerAbilityRef; };
    ::System::Void set_OwnerAbilityRef(::HPICNGFLLCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_OWNERABILITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPICNGFLLCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_OWNERABILITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataRef = ::RPG::GameCore::NewProjectileConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataRef { static constexpr ::std::uintptr_t rva = 0xCB11860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataRef"; using Fn = Fn_get_DataRef; };
    ::RPG::GameCore::NewProjectileConfig* get_DataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_DATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NewProjectileConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_DATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataRef = ::System::Void (*)(void*, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*);
    struct Hook_set_DataRef { static constexpr ::std::uintptr_t rva = 0xCB11870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataRef"; using Fn = Fn_set_DataRef; };
    ::System::Void set_DataRef(::RPG::GameCore::NewProjectileConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_DATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NewProjectileConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_DATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataBehaviorType = ::RPG::GameCore::ProjectileMoveBehavior (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataBehaviorType { static constexpr ::std::uintptr_t rva = 0xCB11880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataBehaviorType"; using Fn = Fn_get_DataBehaviorType; };
    ::RPG::GameCore::ProjectileMoveBehavior get_DataBehaviorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_DATABEHAVIORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ProjectileMoveBehavior (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_DATABEHAVIORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataBehaviorType = ::System::Void (*)(void*, ::RPG::GameCore::ProjectileMoveBehavior, const ::MethodInfo*);
    struct Hook_set_DataBehaviorType { static constexpr ::std::uintptr_t rva = 0xCB11890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataBehaviorType"; using Fn = Fn_set_DataBehaviorType; };
    ::System::Void set_DataBehaviorType(::RPG::GameCore::ProjectileMoveBehavior a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_DATABEHAVIORTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ProjectileMoveBehavior, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_DATABEHAVIORTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHit { static constexpr ::std::uintptr_t rva = 0xCB118A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHit"; using Fn = Fn_get_IsHit; };
    ::System::Boolean get_IsHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_ISHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_ISHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHit { static constexpr ::std::uintptr_t rva = 0xCB118B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHit"; using Fn = Fn_set_IsHit; };
    ::System::Void set_IsHit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_ISHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_ISHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnProjectileHit = ::NBHAKGBHPOE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnProjectileHit { static constexpr ::std::uintptr_t rva = 0xCB118C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnProjectileHit"; using Fn = Fn_get_OnProjectileHit; };
    ::NBHAKGBHPOE* get_OnProjectileHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_ONPROJECTILEHIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBHAKGBHPOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_ONPROJECTILEHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnProjectileHit = ::System::Void (*)(void*, ::NBHAKGBHPOE*, const ::MethodInfo*);
    struct Hook_set_OnProjectileHit { static constexpr ::std::uintptr_t rva = 0xCB118D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnProjectileHit"; using Fn = Fn_set_OnProjectileHit; };
    ::System::Void set_OnProjectileHit(::NBHAKGBHPOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_ONPROJECTILEHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBHAKGBHPOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_ONPROJECTILEHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnProjectileLifetimeFinish = ::LACOFPCJAFI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnProjectileLifetimeFinish { static constexpr ::std::uintptr_t rva = 0xCB118E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnProjectileLifetimeFinish"; using Fn = Fn_get_OnProjectileLifetimeFinish; };
    ::LACOFPCJAFI* get_OnProjectileLifetimeFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_ONPROJECTILELIFETIMEFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LACOFPCJAFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_ONPROJECTILELIFETIMEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnProjectileLifetimeFinish = ::System::Void (*)(void*, ::LACOFPCJAFI*, const ::MethodInfo*);
    struct Hook_set_OnProjectileLifetimeFinish { static constexpr ::std::uintptr_t rva = 0xCB118F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnProjectileLifetimeFinish"; using Fn = Fn_set_OnProjectileLifetimeFinish; };
    ::System::Void set_OnProjectileLifetimeFinish(::LACOFPCJAFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_ONPROJECTILELIFETIMEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LACOFPCJAFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_ONPROJECTILELIFETIMEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillContext = ::OHHPOGMFPBF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillContext { static constexpr ::std::uintptr_t rva = 0xCB11900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillContext"; using Fn = Fn_get_SkillContext; };
    ::OHHPOGMFPBF* get_SkillContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_SKILLCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHHPOGMFPBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_SKILLCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillContext = ::System::Void (*)(void*, ::OHHPOGMFPBF*, const ::MethodInfo*);
    struct Hook_set_SkillContext { static constexpr ::std::uintptr_t rva = 0xCB11910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillContext"; using Fn = Fn_set_SkillContext; };
    ::System::Void set_SkillContext(::OHHPOGMFPBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_SKILLCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHHPOGMFPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_SKILLCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnsureCallbackOrder = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnsureCallbackOrder { static constexpr ::std::uintptr_t rva = 0xCB11920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnsureCallbackOrder"; using Fn = Fn_get_EnsureCallbackOrder; };
    ::System::Boolean get_EnsureCallbackOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_ENSURECALLBACKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_ENSURECALLBACKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnsureCallbackOrder = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnsureCallbackOrder { static constexpr ::std::uintptr_t rva = 0xCB11930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnsureCallbackOrder"; using Fn = Fn_set_EnsureCallbackOrder; };
    ::System::Void set_EnsureCallbackOrder(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_ENSURECALLBACKORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_ENSURECALLBACKORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviousProjectile = ::NAOKFLDEDBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousProjectile { static constexpr ::std::uintptr_t rva = 0xCB11940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousProjectile"; using Fn = Fn_get_PreviousProjectile; };
    ::NAOKFLDEDBJ* get_PreviousProjectile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_PREVIOUSPROJECTILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAOKFLDEDBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_PREVIOUSPROJECTILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviousProjectile = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook_set_PreviousProjectile { static constexpr ::std::uintptr_t rva = 0xCB11950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviousProjectile"; using Fn = Fn_set_PreviousProjectile; };
    ::System::Void set_PreviousProjectile(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_PREVIOUSPROJECTILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_PREVIOUSPROJECTILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AINDLKCHGGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AINDLKCHGGE { static constexpr ::std::uintptr_t rva = 0xCB11960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINDLKCHGGE"; using Fn = Fn_AINDLKCHGGE; };
    ::System::Boolean AINDLKCHGGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_AINDLKCHGGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_AINDLKCHGGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCB119C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::Int32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xCB119D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJKHEFMPNEP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JJKHEFMPNEP { static constexpr ::std::uintptr_t rva = 0xCB119E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JJKHEFMPNEP"; using Fn = Fn_JJKHEFMPNEP; };
    ::System::Void JJKHEFMPNEP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_JJKHEFMPNEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_JJKHEFMPNEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJKHEFMPNEP(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DPMCKGFPGKO = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_DPMCKGFPGKO { static constexpr ::std::uintptr_t rva = 0xCB123F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DPMCKGFPGKO"; using Fn = Fn_DPMCKGFPGKO; };
    ::UnityEngine::GameObject* DPMCKGFPGKO(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_DPMCKGFPGKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_DPMCKGFPGKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_DPMCKGFPGKO(::RPG::Client::MonoEffect* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HKBIDEOPEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKBIDEOPEPM { static constexpr ::std::uintptr_t rva = 0xCB12DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKBIDEOPEPM"; using Fn = Fn_HKBIDEOPEPM; };
    ::System::Void HKBIDEOPEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_HKBIDEOPEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_HKBIDEOPEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNDEKJDPIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNNDEKJDPIF { static constexpr ::std::uintptr_t rva = 0xCB12F10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GNNDEKJDPIF"; using Fn = Fn_GNNDEKJDPIF; };
    ::System::Void GNNDEKJDPIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_GNNDEKJDPIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_GNNDEKJDPIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNNDEKJDPIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DJIIOPOPDCD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJIIOPOPDCD { static constexpr ::std::uintptr_t rva = 0xCB13190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJIIOPOPDCD"; using Fn = Fn_DJIIOPOPDCD; };
    ::System::Void DJIIOPOPDCD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_DJIIOPOPDCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_DJIIOPOPDCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIABMLAOBCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AIABMLAOBCC { static constexpr ::std::uintptr_t rva = 0xCB0FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIABMLAOBCC"; using Fn = Fn_AIABMLAOBCC; };
    ::System::Boolean AIABMLAOBCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_AIABMLAOBCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_AIABMLAOBCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMIADCJBOL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BJMIADCJBOL { static constexpr ::std::uintptr_t rva = 0xCB0FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMIADCJBOL"; using Fn = Fn_BJMIADCJBOL; };
    ::System::Void BJMIADCJBOL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_BJMIADCJBOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_BJMIADCJBOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLAIPFDKEIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLAIPFDKEIP { static constexpr ::std::uintptr_t rva = 0xCB13240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLAIPFDKEIP"; using Fn = Fn_MLAIPFDKEIP; };
    ::System::Void MLAIPFDKEIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_MLAIPFDKEIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_MLAIPFDKEIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIMNFOAEOHH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FIMNFOAEOHH { static constexpr ::std::uintptr_t rva = 0xCB13550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIMNFOAEOHH"; using Fn = Fn_FIMNFOAEOHH; };
    ::System::Single FIMNFOAEOHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_FIMNFOAEOHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_FIMNFOAEOHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKLHKEKFIAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKLHKEKFIAN { static constexpr ::std::uintptr_t rva = 0xCB135E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLHKEKFIAN"; using Fn = Fn_JKLHKEKFIAN; };
    ::System::Void JKLHKEKFIAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_JKLHKEKFIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_JKLHKEKFIAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xCB138E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__4_0"; using Fn = Fn_u_u_ctor_b_u_4_0; };
    ::System::Void u_u_ctor_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOKFLDEDBJ_CTOR_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOKFLDEDBJ_CTOR_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAOKFLDEDBJ) == 0x150, "NAOKFLDEDBJ size mismatch");
static_assert(offsetof(NAOKFLDEDBJ, FCKCHPNEEKB) == 0x10, "NAOKFLDEDBJ.FCKCHPNEEKB offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_OwnerAbilityRef_k_u_BackingField) == 0x18, "NAOKFLDEDBJ.m_OwnerAbilityRef_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, OELNPDNHMPG) == 0x20, "NAOKFLDEDBJ.OELNPDNHMPG offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_PreviousProjectile_k_u_BackingField) == 0x28, "NAOKFLDEDBJ.m_PreviousProjectile_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, MGHMMOLGFKL) == 0x30, "NAOKFLDEDBJ.MGHMMOLGFKL offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_SkillContext_k_u_BackingField) == 0x38, "NAOKFLDEDBJ.m_SkillContext_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, CJDIGEBAGBO) == 0x40, "NAOKFLDEDBJ.CJDIGEBAGBO offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_OnProjectileLifetimeFinish_k_u_BackingField) == 0x48, "NAOKFLDEDBJ.m_OnProjectileLifetimeFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, MJMHMMFKBCC) == 0x50, "NAOKFLDEDBJ.MJMHMMFKBCC offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_TargetEntity_k_u_BackingField) == 0x58, "NAOKFLDEDBJ.m_TargetEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_OnProjectileHit_k_u_BackingField) == 0x60, "NAOKFLDEDBJ.m_OnProjectileHit_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, NCLFBGFOJKC) == 0x68, "NAOKFLDEDBJ.NCLFBGFOJKC offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_OwnerEntity_k_u_BackingField) == 0x70, "NAOKFLDEDBJ.m_OwnerEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, LKNBIAHBIFP) == 0x78, "NAOKFLDEDBJ.LKNBIAHBIFP offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_DataRef_k_u_BackingField) == 0x80, "NAOKFLDEDBJ.m_DataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, LLEDDKCJBBM) == 0x88, "NAOKFLDEDBJ.LLEDDKCJBBM offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, LBGEHJJFKCL) == 0x90, "NAOKFLDEDBJ.LBGEHJJFKCL offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_TargetPosEntity_k_u_BackingField) == 0x98, "NAOKFLDEDBJ.m_TargetPosEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, DBGPPLMHKHJ) == 0xA0, "NAOKFLDEDBJ.DBGPPLMHKHJ offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_IsHit_k_u_BackingField) == 0xAC, "NAOKFLDEDBJ.m_IsHit_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, NIPHGONDDHC) == 0xAD, "NAOKFLDEDBJ.NIPHGONDDHC offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, FHHPOKGHNBG) == 0xAE, "NAOKFLDEDBJ.FHHPOKGHNBG offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_EnsureCallbackOrder_k_u_BackingField) == 0xAF, "NAOKFLDEDBJ.m_EnsureCallbackOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, FPHNBMKFDDN) == 0xB0, "NAOKFLDEDBJ.FPHNBMKFDDN offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, INIEIBBFCIM) == 0xB4, "NAOKFLDEDBJ.INIEIBBFCIM offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, CNCEDLKOHFL) == 0xB8, "NAOKFLDEDBJ.CNCEDLKOHFL offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_ID_k_u_BackingField) == 0xC4, "NAOKFLDEDBJ.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, BILLIIBBKPE) == 0xC8, "NAOKFLDEDBJ.BILLIIBBKPE offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, PGJJCGGBCKK) == 0xCC, "NAOKFLDEDBJ.PGJJCGGBCKK offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_State_k_u_BackingField) == 0xD8, "NAOKFLDEDBJ.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, DNPEHPPLEOA) == 0xDC, "NAOKFLDEDBJ.DNPEHPPLEOA offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, EGHDMDEJICM) == 0xE0, "NAOKFLDEDBJ.EGHDMDEJICM offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, DLKMKNFJLIK) == 0xEC, "NAOKFLDEDBJ.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, NNGCDEHEDJE) == 0xF8, "NAOKFLDEDBJ.NNGCDEHEDJE offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, m_DataBehaviorType_k_u_BackingField) == 0x100, "NAOKFLDEDBJ.m_DataBehaviorType_k_u_BackingField offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, MHHGMIHOCMJ) == 0x104, "NAOKFLDEDBJ.MHHGMIHOCMJ offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, KONBAMDOGDH) == 0x110, "NAOKFLDEDBJ.KONBAMDOGDH offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, HFOMPEEAPCG) == 0x11C, "NAOKFLDEDBJ.HFOMPEEAPCG offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, HFCLFJMMFJK) == 0x128, "NAOKFLDEDBJ.HFCLFJMMFJK offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, IFIEBIEIKIE) == 0x134, "NAOKFLDEDBJ.IFIEBIEIKIE offset mismatch");
static_assert(offsetof(NAOKFLDEDBJ, AKOIKFDLNID) == 0x140, "NAOKFLDEDBJ.AKOIKFDLNID offset mismatch");
UNITYSDK_DIAG_POP
