#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceRare.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IFLICGOLBIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17A1DE40)
#define IFLICGOLBIG_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x17A1EA60)
#define IFLICGOLBIG_DLOOIGBEGLN_OFFSET UNITYSDK_OFFSET(0x17A1EC90)
#define IFLICGOLBIG_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0x17A1EF80)
#define IFLICGOLBIG_OPMLFMHMPMC_OFFSET UNITYSDK_OFFSET(0x17A1E680)
#define IFLICGOLBIG_HCCPAFCKNFO_OFFSET UNITYSDK_OFFSET(0x17A1F110)
#define IFLICGOLBIG_BNMCFMBCDKA_OFFSET UNITYSDK_OFFSET(0x17A1F4E0)
#define IFLICGOLBIG_MCGJCAMAPEE_OFFSET UNITYSDK_OFFSET(0x17A1E720)
#define IFLICGOLBIG_AJKDAOHKOJI_OFFSET UNITYSDK_OFFSET(0x17A1F560)
#define IFLICGOLBIG_KDDNNPMHHIP_OFFSET UNITYSDK_OFFSET(0x17A1F6D0)
#define IFLICGOLBIG_JAIINMIHICH_OFFSET UNITYSDK_OFFSET(0x17A1F8F0)
#define IFLICGOLBIG_MKPMDMEEKMG_OFFSET UNITYSDK_OFFSET(0x17A1FC00)
#define IFLICGOLBIG_MILOKMAEDOD_OFFSET UNITYSDK_OFFSET(0x17A1FCD0)
#define IFLICGOLBIG_GOFNOEHHHPD_OFFSET UNITYSDK_OFFSET(0x17A1FD90)
#define IFLICGOLBIG_ANACKKHJOLE_OFFSET UNITYSDK_OFFSET(0x17A202B0)
#define IFLICGOLBIG_MACAOCEALBP_OFFSET UNITYSDK_OFFSET(0x17A204B0)
#define IFLICGOLBIG_PFADCGNDCCC_OFFSET UNITYSDK_OFFSET(0x17A20580)
#define IFLICGOLBIG_BHMCHMCFNEE_OFFSET UNITYSDK_OFFSET(0x17A20610)
#define IFLICGOLBIG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17A20A30)
#define IFLICGOLBIG_IFGOPLNPNJI_OFFSET UNITYSDK_OFFSET(0x17A20B70)
#define IFLICGOLBIG_HINFHOPMNGM_OFFSET UNITYSDK_OFFSET(0x17A21070)
#define IFLICGOLBIG_ONSELECT_OFFSET UNITYSDK_OFFSET(0x17A210D0)
#define IFLICGOLBIG_APLFLIBHHKO_OFFSET UNITYSDK_OFFSET(0x17A21160)
#define IFLICGOLBIG_PCFPACPKHMO_OFFSET UNITYSDK_OFFSET(0x17A211C0)
#define IFLICGOLBIG_FHOGPLHMLMG_OFFSET UNITYSDK_OFFSET(0x17A212E0)
#define IFLICGOLBIG_KIJEOCANFKC_OFFSET UNITYSDK_OFFSET(0x17A21400)
#define IFLICGOLBIG_DNIDKLHDFPC_OFFSET UNITYSDK_OFFSET(0x17A21480)
#define IFLICGOLBIG_PKFKFIBGHCP_OFFSET UNITYSDK_OFFSET(0x17A20E70)
#define IFLICGOLBIG_CKBMHOPHGBK_OFFSET UNITYSDK_OFFSET(0x17A20EC0)
#define IFLICGOLBIG_MMBOIIEPHDG_OFFSET UNITYSDK_OFFSET(0x17A21580)
#define IFLICGOLBIG_AEBIAADHGCA_OFFSET UNITYSDK_OFFSET(0x17A1E7F0)
#define IFLICGOLBIG_MJILMOPECAP_OFFSET UNITYSDK_OFFSET(0x17A1E8F0)
#define IFLICGOLBIG_COMPARETO_OFFSET UNITYSDK_OFFSET(0x17A21620)
#define IFLICGOLBIG_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x17A21960)
#define IFLICGOLBIG_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x17A21970)
#define IFLICGOLBIG_GET_ISPLAYERTEAM_OFFSET UNITYSDK_OFFSET(0x17A21980)
#define IFLICGOLBIG_SET_ISPLAYERTEAM_OFFSET UNITYSDK_OFFSET(0x17A21990)
#define IFLICGOLBIG_GET_ORIGINSCALE_OFFSET UNITYSDK_OFFSET(0x17A219A0)
#define IFLICGOLBIG_SET_ORIGINSCALE_OFFSET UNITYSDK_OFFSET(0x17A219C0)
#define IFLICGOLBIG_MJHIFABJDHJ_OFFSET UNITYSDK_OFFSET(0x17A20B10)
#define IFLICGOLBIG_GET_EFFECTROOT_OFFSET UNITYSDK_OFFSET(0x17A219E0)
#define IFLICGOLBIG_SET_EFFECTROOT_OFFSET UNITYSDK_OFFSET(0x17A219F0)
#define IFLICGOLBIG_FHJDNHCILJC_OFFSET UNITYSDK_OFFSET(0x17A21A00)
#define IFLICGOLBIG_OMBKMCLNPHM_OFFSET UNITYSDK_OFFSET(0x17A20DB0)

namespace offsets {
struct IFLICGOLBIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62754u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPBLPNJGFIC = 0x10u;
    static constexpr ::std::size_t kField_IEIDPPIBOED = 0x18u;
    static constexpr ::std::size_t kField_ADHDLIKBDPG = 0x20u;
    static constexpr ::std::size_t kField_m_EffectRoot_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_AOMONHPBCJP = 0x30u;
    static constexpr ::std::size_t kField_EBJICJCMKCJ = 0x38u;
    static constexpr ::std::size_t kField_GMHFMJCDJMI = 0x40u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x48u;
    static constexpr ::std::size_t kField_OABLIHKLBNI = 0x50u;
    static constexpr ::std::size_t kField_FGPGBNKEHPL = 0x58u;
    static constexpr ::std::size_t kField_FOIBBKOJEGF = 0x60u;
    static constexpr ::std::size_t kField_NHIKGJCENKF = 0x68u;
    static constexpr ::std::size_t kField_LKDOKJKLMIH = 0x70u;
    static constexpr ::std::size_t kField_LCAGOLEJJJK = 0x78u;
    static constexpr ::std::size_t kField_KHOOJMNKMKC = 0x80u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x88u;
    static constexpr ::std::size_t kField_EFGDMKMFMKM = 0x90u;
    static constexpr ::std::size_t kField_PGFEAIOPMGG = 0x98u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0xA0u;
    static constexpr ::std::size_t kField_LONMALFCKOI = 0xA8u;
    static constexpr ::std::size_t kField_AKLPLKFNMOC = 0xB0u;
    static constexpr ::std::size_t kField_OJGFKCCJAEF = 0xB8u;
    static constexpr ::std::size_t kField_DIGPJMIEBFJ = 0xC0u;
    static constexpr ::std::size_t kField_IBHJMCFFMPL = 0xC8u;
    static constexpr ::std::size_t kField_EJLMIDGOLAH = 0xD0u;
    static constexpr ::std::size_t kField_JJOACHEJAAE = 0xD8u;
    static constexpr ::std::size_t kField_KIKKCLIPHEM = 0xE0u;
    static constexpr ::std::size_t kField_m_IsSpecial_k_u_BackingField = 0xE1u;
    static constexpr ::std::size_t kField_IEFPLNLMFNO = 0xE4u;
    static constexpr ::std::size_t kField_DKFDAEFMFHJ = 0xE8u;
    static constexpr ::std::size_t kField_m_OriginScale_k_u_BackingField = 0xECu;
    static constexpr ::std::size_t kField_CEBDDDJMJIJ = 0xF8u;
    static constexpr ::std::size_t kField_LCPOBJEKCFB = 0xFCu;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x100u;
    static constexpr ::std::size_t kField_HFPKKJLJJHM = 0x104u;
    static constexpr ::std::size_t kField_LPJMDKIBPCG = 0x108u;
    static constexpr ::std::size_t kField_m_IsPlayerTeam_k_u_BackingField = 0x109u;
    static constexpr ::std::size_t kField_HGMDEGPEENE = 0x10Au;
    static constexpr ::std::size_t kField_ALJCMNDHLBE = 0x10Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A1DE40u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x17A1EA60u;
    static constexpr ::std::uintptr_t kRva_DLOOIGBEGLN = 0x17A1EC90u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0x17A1EF80u;
    static constexpr ::std::uintptr_t kRva_OPMLFMHMPMC = 0x17A1E680u;
    static constexpr ::std::uintptr_t kRva_HCCPAFCKNFO = 0x17A1F110u;
    static constexpr ::std::uintptr_t kRva_BNMCFMBCDKA = 0x17A1F4E0u;
    static constexpr ::std::uintptr_t kRva_MCGJCAMAPEE = 0x17A1E720u;
    static constexpr ::std::uintptr_t kRva_AJKDAOHKOJI = 0x17A1F560u;
    static constexpr ::std::uintptr_t kRva_KDDNNPMHHIP = 0x17A1F6D0u;
    static constexpr ::std::uintptr_t kRva_JAIINMIHICH = 0x17A1F8F0u;
    static constexpr ::std::uintptr_t kRva_MKPMDMEEKMG = 0x17A1FC00u;
    static constexpr ::std::uintptr_t kRva_MILOKMAEDOD = 0x17A1FCD0u;
    static constexpr ::std::uintptr_t kRva_GOFNOEHHHPD = 0x17A1FD90u;
    static constexpr ::std::uintptr_t kRva_ANACKKHJOLE = 0x17A202B0u;
    static constexpr ::std::uintptr_t kRva_MACAOCEALBP = 0x17A204B0u;
    static constexpr ::std::uintptr_t kRva_PFADCGNDCCC = 0x17A20580u;
    static constexpr ::std::uintptr_t kRva_BHMCHMCFNEE = 0x17A20610u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17A20A30u;
    static constexpr ::std::uintptr_t kRva_IFGOPLNPNJI = 0x17A20B70u;
    static constexpr ::std::uintptr_t kRva_HINFHOPMNGM = 0x17A21070u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x17A210D0u;
    static constexpr ::std::uintptr_t kRva_APLFLIBHHKO = 0x17A21160u;
    static constexpr ::std::uintptr_t kRva_PCFPACPKHMO = 0x17A211C0u;
    static constexpr ::std::uintptr_t kRva_FHOGPLHMLMG = 0x17A212E0u;
    static constexpr ::std::uintptr_t kRva_KIJEOCANFKC = 0x17A21400u;
    static constexpr ::std::uintptr_t kRva_DNIDKLHDFPC = 0x17A21480u;
    static constexpr ::std::uintptr_t kRva_PKFKFIBGHCP = 0x17A20E70u;
    static constexpr ::std::uintptr_t kRva_CKBMHOPHGBK = 0x17A20EC0u;
    static constexpr ::std::uintptr_t kRva_MMBOIIEPHDG = 0x17A21580u;
    static constexpr ::std::uintptr_t kRva_AEBIAADHGCA = 0x17A1E7F0u;
    static constexpr ::std::uintptr_t kRva_MJILMOPECAP = 0x17A1E8F0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x17A21620u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0x17A21960u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecial = 0x17A21970u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerTeam = 0x17A21980u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayerTeam = 0x17A21990u;
    static constexpr ::std::uintptr_t kRva_get_OriginScale = 0x17A219A0u;
    static constexpr ::std::uintptr_t kRva_set_OriginScale = 0x17A219C0u;
    static constexpr ::std::uintptr_t kRva_MJHIFABJDHJ = 0x17A20B10u;
    static constexpr ::std::uintptr_t kRva_get_EffectRoot = 0x17A219E0u;
    static constexpr ::std::uintptr_t kRva_set_EffectRoot = 0x17A219F0u;
    static constexpr ::std::uintptr_t kRva_FHJDNHCILJC = 0x17A21A00u;
    static constexpr ::std::uintptr_t kRva_OMBKMCLNPHM = 0x17A20DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFLICGOLBIG_TypeDefinitionIndex = 62754u;
#pragma pack(push, 1)
class IFLICGOLBIG : public ::Il2CppObject {
public:
    using DiceCombatDicePlayerOutlineType = ::IFLICGOLBIG__DiceCombatDicePlayerOutlineType;
    ::UnityEngine::AnimationCurve* IPBLPNJGFIC; // 0x10
    ::Il2CppArray<::UnityEngine::MeshRenderer*>* IEIDPPIBOED; // 0x18
    ::UnityEngine::AnimationCurve* ADHDLIKBDPG; // 0x20
    ::UnityEngine::Transform* m_EffectRoot_k_u_BackingField; // 0x28
    ::UnityEngine::Material* AOMONHPBCJP; // 0x30
    ::Il2CppList<::FDPCDGOJKNK*>* EBJICJCMKCJ; // 0x38
    ::UnityEngine::Material* GMHFMJCDJMI; // 0x40
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x48
    ::UnityEngine::MeshRenderer* OABLIHKLBNI; // 0x50
    ::UnityEngine::Transform* FGPGBNKEHPL; // 0x58
    ::UnityEngine::Transform* FOIBBKOJEGF; // 0x60
    ::UnityEngine::Material* NHIKGJCENKF; // 0x68
    ::UnityEngine::Transform* LKDOKJKLMIH; // 0x70
    ::UnityEngine::MaterialPropertyBlock* LCAGOLEJJJK; // 0x78
    ::UnityEngine::Transform* KHOOJMNKMKC; // 0x80
    ::UnityEngine::GameObject* GKNBCPMJHMN; // 0x88
    ::RPG::Client::MonoDiceCombatDice* EFGDMKMFMKM; // 0x90
    ::Il2CppArray<::RPG::GameCore::DiceCombatDiceFunctionTag>* PGFEAIOPMGG; // 0x98
    ::Il2CppArray<::UnityEngine::MeshRenderer*>* MOECGMPCECP; // 0xA0
    ::UnityEngine::Rigidbody* LONMALFCKOI; // 0xA8
    ::UnityEngine::AnimationClip* AKLPLKFNMOC; // 0xB0
    ::UnityEngine::AnimationCurve* OJGFKCCJAEF; // 0xB8
    ::UnityEngine::AnimationCurve* DIGPJMIEBFJ; // 0xC0
    ::UnityEngine::AnimationCurve* IBHJMCFFMPL; // 0xC8
    ::UnityEngine::AnimationCurve* EJLMIDGOLAH; // 0xD0
    ::UnityEngine::AnimationCurve* JJOACHEJAAE; // 0xD8
    ::System::Boolean KIKKCLIPHEM; // 0xE0
    ::System::Boolean m_IsSpecial_k_u_BackingField; // 0xE1
    ::std::uint8_t _pad_0xE2[0x2];
    ::RPG::GameCore::DiceCombatDiceRare IEFPLNLMFNO; // 0xE4
    ::System::UInt32 DKFDAEFMFHJ; // 0xE8
    ::UnityEngine::Vector3 m_OriginScale_k_u_BackingField; // 0xEC
    ::RPG::GameCore::DiceCombatDiceType CEBDDDJMJIJ; // 0xF8
    ::System::UInt32 LCPOBJEKCFB; // 0xFC
    ::System::Int32 GMDBHJKEAEI; // 0x100
    ::System::Int32 HFPKKJLJJHM; // 0x104
    ::System::Boolean LPJMDKIBPCG; // 0x108
    ::System::Boolean m_IsPlayerTeam_k_u_BackingField; // 0x109
    ::System::Boolean HGMDEGPEENE; // 0x10A
    ::System::Boolean ALJCMNDHLBE; // 0x10B
    ::std::uint8_t _tail_pad_0x10C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, ::ANIOGPJFCKF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A1DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::UnityEngine::GameObject* a4, ::System::Boolean a5, ::System::Boolean a6, ::ANIOGPJFCKF* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, ::ANIOGPJFCKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x17A1EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::UnityEngine::GameObject* NBHCPBBGAKA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLOOIGBEGLN = ::System::Void (*)(void*, ::IFLICGOLBIG__DiceCombatDicePlayerOutlineType, const ::MethodInfo*);
    struct Hook_DLOOIGBEGLN { static constexpr ::std::uintptr_t rva = 0x17A1EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLOOIGBEGLN"; using Fn = Fn_DLOOIGBEGLN; };
    ::System::Void DLOOIGBEGLN(::IFLICGOLBIG__DiceCombatDicePlayerOutlineType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_DLOOIGBEGLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFLICGOLBIG__DiceCombatDicePlayerOutlineType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_DLOOIGBEGLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0x17A1EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPMLFMHMPMC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OPMLFMHMPMC { static constexpr ::std::uintptr_t rva = 0x17A1E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPMLFMHMPMC"; using Fn = Fn_OPMLFMHMPMC; };
    ::System::Void OPMLFMHMPMC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_OPMLFMHMPMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_OPMLFMHMPMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCCPAFCKNFO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCPAFCKNFO { static constexpr ::std::uintptr_t rva = 0x17A1F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCPAFCKNFO"; using Fn = Fn_HCCPAFCKNFO; };
    ::System::Void HCCPAFCKNFO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_HCCPAFCKNFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_HCCPAFCKNFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNMCFMBCDKA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BNMCFMBCDKA { static constexpr ::std::uintptr_t rva = 0x17A1F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMCFMBCDKA"; using Fn = Fn_BNMCFMBCDKA; };
    ::System::Void BNMCFMBCDKA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_BNMCFMBCDKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_BNMCFMBCDKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCGJCAMAPEE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MCGJCAMAPEE { static constexpr ::std::uintptr_t rva = 0x17A1E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCGJCAMAPEE"; using Fn = Fn_MCGJCAMAPEE; };
    ::System::Void MCGJCAMAPEE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_MCGJCAMAPEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_MCGJCAMAPEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJKDAOHKOJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJKDAOHKOJI { static constexpr ::std::uintptr_t rva = 0x17A1F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJKDAOHKOJI"; using Fn = Fn_AJKDAOHKOJI; };
    ::System::Void AJKDAOHKOJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_AJKDAOHKOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_AJKDAOHKOJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDDNNPMHHIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KDDNNPMHHIP { static constexpr ::std::uintptr_t rva = 0x17A1F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDDNNPMHHIP"; using Fn = Fn_KDDNNPMHHIP; };
    ::System::Void KDDNNPMHHIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_KDDNNPMHHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_KDDNNPMHHIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAIINMIHICH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAIINMIHICH { static constexpr ::std::uintptr_t rva = 0x17A1F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAIINMIHICH"; using Fn = Fn_JAIINMIHICH; };
    ::System::Void JAIINMIHICH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_JAIINMIHICH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_JAIINMIHICH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKPMDMEEKMG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MKPMDMEEKMG { static constexpr ::std::uintptr_t rva = 0x17A1FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKPMDMEEKMG"; using Fn = Fn_MKPMDMEEKMG; };
    ::System::Void MKPMDMEEKMG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_MKPMDMEEKMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_MKPMDMEEKMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MILOKMAEDOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MILOKMAEDOD { static constexpr ::std::uintptr_t rva = 0x17A1FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILOKMAEDOD"; using Fn = Fn_MILOKMAEDOD; };
    ::System::Void MILOKMAEDOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_MILOKMAEDOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_MILOKMAEDOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOFNOEHHHPD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GOFNOEHHHPD { static constexpr ::std::uintptr_t rva = 0x17A1FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFNOEHHHPD"; using Fn = Fn_GOFNOEHHHPD; };
    ::Il2CppObject* GOFNOEHHHPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_GOFNOEHHHPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_GOFNOEHHHPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANACKKHJOLE = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ANACKKHJOLE { static constexpr ::std::uintptr_t rva = 0x17A202B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANACKKHJOLE"; using Fn = Fn_ANACKKHJOLE; };
    ::System::UInt32 ANACKKHJOLE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_ANACKKHJOLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_ANACKKHJOLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MACAOCEALBP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MACAOCEALBP { static constexpr ::std::uintptr_t rva = 0x17A204B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MACAOCEALBP"; using Fn = Fn_MACAOCEALBP; };
    ::System::Void MACAOCEALBP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_MACAOCEALBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_MACAOCEALBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFADCGNDCCC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PFADCGNDCCC { static constexpr ::std::uintptr_t rva = 0x17A20580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFADCGNDCCC"; using Fn = Fn_PFADCGNDCCC; };
    ::System::Int32 PFADCGNDCCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_PFADCGNDCCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_PFADCGNDCCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHMCHMCFNEE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHMCHMCFNEE { static constexpr ::std::uintptr_t rva = 0x17A20610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMCHMCFNEE"; using Fn = Fn_BHMCHMCFNEE; };
    ::System::Void BHMCHMCFNEE(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_BHMCHMCFNEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_BHMCHMCFNEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17A20A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFGOPLNPNJI = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IFGOPLNPNJI { static constexpr ::std::uintptr_t rva = 0x17A20B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFGOPLNPNJI"; using Fn = Fn_IFGOPLNPNJI; };
    ::System::Void IFGOPLNPNJI(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_IFGOPLNPNJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_IFGOPLNPNJI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HINFHOPMNGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HINFHOPMNGM { static constexpr ::std::uintptr_t rva = 0x17A21070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINFHOPMNGM"; using Fn = Fn_HINFHOPMNGM; };
    ::System::Boolean HINFHOPMNGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_HINFHOPMNGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_HINFHOPMNGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x17A210D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APLFLIBHHKO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_APLFLIBHHKO { static constexpr ::std::uintptr_t rva = 0x17A21160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APLFLIBHHKO"; using Fn = Fn_APLFLIBHHKO; };
    ::System::Void APLFLIBHHKO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_APLFLIBHHKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_APLFLIBHHKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCFPACPKHMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCFPACPKHMO { static constexpr ::std::uintptr_t rva = 0x17A211C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFPACPKHMO"; using Fn = Fn_PCFPACPKHMO; };
    ::System::Void PCFPACPKHMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_PCFPACPKHMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_PCFPACPKHMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHOGPLHMLMG = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_FHOGPLHMLMG { static constexpr ::std::uintptr_t rva = 0x17A212E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOGPLHMLMG"; using Fn = Fn_FHOGPLHMLMG; };
    ::System::Boolean FHOGPLHMLMG(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_FHOGPLHMLMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_FHOGPLHMLMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIJEOCANFKC = ::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatDiceFunctionTag, const ::MethodInfo*);
    struct Hook_KIJEOCANFKC { static constexpr ::std::uintptr_t rva = 0x17A21400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIJEOCANFKC"; using Fn = Fn_KIJEOCANFKC; };
    ::System::Boolean KIJEOCANFKC(::RPG::GameCore::DiceCombatDiceFunctionTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_KIJEOCANFKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatDiceFunctionTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_KIJEOCANFKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNIDKLHDFPC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DNIDKLHDFPC { static constexpr ::std::uintptr_t rva = 0x17A21480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNIDKLHDFPC"; using Fn = Fn_DNIDKLHDFPC; };
    ::System::Void DNIDKLHDFPC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_DNIDKLHDFPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_DNIDKLHDFPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKFKFIBGHCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKFKFIBGHCP { static constexpr ::std::uintptr_t rva = 0x17A20E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFKFIBGHCP"; using Fn = Fn_PKFKFIBGHCP; };
    ::System::Void PKFKFIBGHCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_PKFKFIBGHCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_PKFKFIBGHCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKBMHOPHGBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKBMHOPHGBK { static constexpr ::std::uintptr_t rva = 0x17A20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBMHOPHGBK"; using Fn = Fn_CKBMHOPHGBK; };
    ::System::Void CKBMHOPHGBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_CKBMHOPHGBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_CKBMHOPHGBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMBOIIEPHDG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MMBOIIEPHDG { static constexpr ::std::uintptr_t rva = 0x17A21580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMBOIIEPHDG"; using Fn = Fn_MMBOIIEPHDG; };
    ::System::Void MMBOIIEPHDG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_MMBOIIEPHDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_MMBOIIEPHDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEBIAADHGCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEBIAADHGCA { static constexpr ::std::uintptr_t rva = 0x17A1E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEBIAADHGCA"; using Fn = Fn_AEBIAADHGCA; };
    ::System::Void AEBIAADHGCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_AEBIAADHGCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_AEBIAADHGCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJILMOPECAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJILMOPECAP { static constexpr ::std::uintptr_t rva = 0x17A1E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJILMOPECAP"; using Fn = Fn_MJILMOPECAP; };
    ::System::Void MJILMOPECAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_MJILMOPECAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_MJILMOPECAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::IFLICGOLBIG*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x17A21620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::IFLICGOLBIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IFLICGOLBIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::IFLICGOLBIG* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0x17A21960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecial { static constexpr ::std::uintptr_t rva = 0x17A21970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecial"; using Fn = Fn_set_IsSpecial; };
    ::System::Void set_IsSpecial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_SET_ISSPECIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_SET_ISSPECIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayerTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerTeam { static constexpr ::std::uintptr_t rva = 0x17A21980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerTeam"; using Fn = Fn_get_IsPlayerTeam; };
    ::System::Boolean get_IsPlayerTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_GET_ISPLAYERTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_GET_ISPLAYERTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayerTeam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayerTeam { static constexpr ::std::uintptr_t rva = 0x17A21990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayerTeam"; using Fn = Fn_set_IsPlayerTeam; };
    ::System::Void set_IsPlayerTeam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_SET_ISPLAYERTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_SET_ISPLAYERTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginScale { static constexpr ::std::uintptr_t rva = 0x17A219A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginScale"; using Fn = Fn_get_OriginScale; };
    ::UnityEngine::Vector3 get_OriginScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_GET_ORIGINSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_GET_ORIGINSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_OriginScale { static constexpr ::std::uintptr_t rva = 0x17A219C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginScale"; using Fn = Fn_set_OriginScale; };
    ::System::Void set_OriginScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_SET_ORIGINSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_SET_ORIGINSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJHIFABJDHJ = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_MJHIFABJDHJ { static constexpr ::std::uintptr_t rva = 0x17A20B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHIFABJDHJ"; using Fn = Fn_MJHIFABJDHJ; };
    ::UnityEngine::Transform* MJHIFABJDHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_MJHIFABJDHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_MJHIFABJDHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectRoot { static constexpr ::std::uintptr_t rva = 0x17A219E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectRoot"; using Fn = Fn_get_EffectRoot; };
    ::UnityEngine::Transform* get_EffectRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_GET_EFFECTROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_GET_EFFECTROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_EffectRoot { static constexpr ::std::uintptr_t rva = 0x17A219F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectRoot"; using Fn = Fn_set_EffectRoot; };
    ::System::Void set_EffectRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_SET_EFFECTROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_SET_EFFECTROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHJDNHCILJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHJDNHCILJC { static constexpr ::std::uintptr_t rva = 0x17A21A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJDNHCILJC"; using Fn = Fn_FHJDNHCILJC; };
    ::System::Boolean FHJDNHCILJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_FHJDNHCILJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_FHJDNHCILJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMBKMCLNPHM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMBKMCLNPHM { static constexpr ::std::uintptr_t rva = 0x17A20DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBKMCLNPHM"; using Fn = Fn_OMBKMCLNPHM; };
    ::System::Boolean OMBKMCLNPHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFLICGOLBIG_OMBKMCLNPHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFLICGOLBIG_OMBKMCLNPHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFLICGOLBIG) == 0x110, "IFLICGOLBIG size mismatch");
static_assert(offsetof(IFLICGOLBIG, IPBLPNJGFIC) == 0x10, "IFLICGOLBIG.IPBLPNJGFIC offset mismatch");
static_assert(offsetof(IFLICGOLBIG, IEIDPPIBOED) == 0x18, "IFLICGOLBIG.IEIDPPIBOED offset mismatch");
static_assert(offsetof(IFLICGOLBIG, ADHDLIKBDPG) == 0x20, "IFLICGOLBIG.ADHDLIKBDPG offset mismatch");
static_assert(offsetof(IFLICGOLBIG, m_EffectRoot_k_u_BackingField) == 0x28, "IFLICGOLBIG.m_EffectRoot_k_u_BackingField offset mismatch");
static_assert(offsetof(IFLICGOLBIG, AOMONHPBCJP) == 0x30, "IFLICGOLBIG.AOMONHPBCJP offset mismatch");
static_assert(offsetof(IFLICGOLBIG, EBJICJCMKCJ) == 0x38, "IFLICGOLBIG.EBJICJCMKCJ offset mismatch");
static_assert(offsetof(IFLICGOLBIG, GMHFMJCDJMI) == 0x40, "IFLICGOLBIG.GMHFMJCDJMI offset mismatch");
static_assert(offsetof(IFLICGOLBIG, PMOJILOJEPE) == 0x48, "IFLICGOLBIG.PMOJILOJEPE offset mismatch");
static_assert(offsetof(IFLICGOLBIG, OABLIHKLBNI) == 0x50, "IFLICGOLBIG.OABLIHKLBNI offset mismatch");
static_assert(offsetof(IFLICGOLBIG, FGPGBNKEHPL) == 0x58, "IFLICGOLBIG.FGPGBNKEHPL offset mismatch");
static_assert(offsetof(IFLICGOLBIG, FOIBBKOJEGF) == 0x60, "IFLICGOLBIG.FOIBBKOJEGF offset mismatch");
static_assert(offsetof(IFLICGOLBIG, NHIKGJCENKF) == 0x68, "IFLICGOLBIG.NHIKGJCENKF offset mismatch");
static_assert(offsetof(IFLICGOLBIG, LKDOKJKLMIH) == 0x70, "IFLICGOLBIG.LKDOKJKLMIH offset mismatch");
static_assert(offsetof(IFLICGOLBIG, LCAGOLEJJJK) == 0x78, "IFLICGOLBIG.LCAGOLEJJJK offset mismatch");
static_assert(offsetof(IFLICGOLBIG, KHOOJMNKMKC) == 0x80, "IFLICGOLBIG.KHOOJMNKMKC offset mismatch");
static_assert(offsetof(IFLICGOLBIG, GKNBCPMJHMN) == 0x88, "IFLICGOLBIG.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(IFLICGOLBIG, EFGDMKMFMKM) == 0x90, "IFLICGOLBIG.EFGDMKMFMKM offset mismatch");
static_assert(offsetof(IFLICGOLBIG, PGFEAIOPMGG) == 0x98, "IFLICGOLBIG.PGFEAIOPMGG offset mismatch");
static_assert(offsetof(IFLICGOLBIG, MOECGMPCECP) == 0xA0, "IFLICGOLBIG.MOECGMPCECP offset mismatch");
static_assert(offsetof(IFLICGOLBIG, LONMALFCKOI) == 0xA8, "IFLICGOLBIG.LONMALFCKOI offset mismatch");
static_assert(offsetof(IFLICGOLBIG, AKLPLKFNMOC) == 0xB0, "IFLICGOLBIG.AKLPLKFNMOC offset mismatch");
static_assert(offsetof(IFLICGOLBIG, OJGFKCCJAEF) == 0xB8, "IFLICGOLBIG.OJGFKCCJAEF offset mismatch");
static_assert(offsetof(IFLICGOLBIG, DIGPJMIEBFJ) == 0xC0, "IFLICGOLBIG.DIGPJMIEBFJ offset mismatch");
static_assert(offsetof(IFLICGOLBIG, IBHJMCFFMPL) == 0xC8, "IFLICGOLBIG.IBHJMCFFMPL offset mismatch");
static_assert(offsetof(IFLICGOLBIG, EJLMIDGOLAH) == 0xD0, "IFLICGOLBIG.EJLMIDGOLAH offset mismatch");
static_assert(offsetof(IFLICGOLBIG, JJOACHEJAAE) == 0xD8, "IFLICGOLBIG.JJOACHEJAAE offset mismatch");
static_assert(offsetof(IFLICGOLBIG, KIKKCLIPHEM) == 0xE0, "IFLICGOLBIG.KIKKCLIPHEM offset mismatch");
static_assert(offsetof(IFLICGOLBIG, m_IsSpecial_k_u_BackingField) == 0xE1, "IFLICGOLBIG.m_IsSpecial_k_u_BackingField offset mismatch");
static_assert(offsetof(IFLICGOLBIG, IEFPLNLMFNO) == 0xE4, "IFLICGOLBIG.IEFPLNLMFNO offset mismatch");
static_assert(offsetof(IFLICGOLBIG, DKFDAEFMFHJ) == 0xE8, "IFLICGOLBIG.DKFDAEFMFHJ offset mismatch");
static_assert(offsetof(IFLICGOLBIG, m_OriginScale_k_u_BackingField) == 0xEC, "IFLICGOLBIG.m_OriginScale_k_u_BackingField offset mismatch");
static_assert(offsetof(IFLICGOLBIG, CEBDDDJMJIJ) == 0xF8, "IFLICGOLBIG.CEBDDDJMJIJ offset mismatch");
static_assert(offsetof(IFLICGOLBIG, LCPOBJEKCFB) == 0xFC, "IFLICGOLBIG.LCPOBJEKCFB offset mismatch");
static_assert(offsetof(IFLICGOLBIG, GMDBHJKEAEI) == 0x100, "IFLICGOLBIG.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(IFLICGOLBIG, HFPKKJLJJHM) == 0x104, "IFLICGOLBIG.HFPKKJLJJHM offset mismatch");
static_assert(offsetof(IFLICGOLBIG, LPJMDKIBPCG) == 0x108, "IFLICGOLBIG.LPJMDKIBPCG offset mismatch");
static_assert(offsetof(IFLICGOLBIG, m_IsPlayerTeam_k_u_BackingField) == 0x109, "IFLICGOLBIG.m_IsPlayerTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(IFLICGOLBIG, HGMDEGPEENE) == 0x10A, "IFLICGOLBIG.HGMDEGPEENE offset mismatch");
static_assert(offsetof(IFLICGOLBIG, ALJCMNDHLBE) == 0x10B, "IFLICGOLBIG.ALJCMNDHLBE offset mismatch");
UNITYSDK_DIAG_POP
