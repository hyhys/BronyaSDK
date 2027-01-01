#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComplexAIStrategy.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NKIKDLEONLC_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC88A0)
#define NKIKDLEONLC_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xCCC8910)
#define NKIKDLEONLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCC8980)
#define NKIKDLEONLC_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xCCC8C20)
#define NKIKDLEONLC_MEHCDJAKINK_OFFSET UNITYSDK_OFFSET(0xCCC9080)
#define NKIKDLEONLC_NPOAKKMICOF_OFFSET UNITYSDK_OFFSET(0xCCC9750)
#define NKIKDLEONLC_HEHJLDKINLE_OFFSET UNITYSDK_OFFSET(0xCCC97D0)
#define NKIKDLEONLC_ALHDGMHGMHA_OFFSET UNITYSDK_OFFSET(0xCCC9840)
#define NKIKDLEONLC_TICK_OFFSET UNITYSDK_OFFSET(0xCCC9880)
#define NKIKDLEONLC_CMBOEABJEHH_OFFSET UNITYSDK_OFFSET(0xCCC99E0)
#define NKIKDLEONLC_AKLDAOEALMG_OFFSET UNITYSDK_OFFSET(0xCCC9BC0)
#define NKIKDLEONLC_DHFLDLBNJEI_OFFSET UNITYSDK_OFFSET(0xCCC9C70)
#define NKIKDLEONLC_GMMOKMKOJBF_OFFSET UNITYSDK_OFFSET(0xCCC9D00)
#define NKIKDLEONLC_OOKFNPPHHEK_OFFSET UNITYSDK_OFFSET(0xCCC9D80)
#define NKIKDLEONLC_CFBMBNLGAOD_OFFSET UNITYSDK_OFFSET(0xCCC9F70)
#define NKIKDLEONLC_GBFJEBIOGKP_OFFSET UNITYSDK_OFFSET(0xCCCA1F0)
#define NKIKDLEONLC_JNDCLCLJJJF_OFFSET UNITYSDK_OFFSET(0xCCCA410)
#define NKIKDLEONLC_KKHPDCJJPDN_OFFSET UNITYSDK_OFFSET(0xCCCA4A0)
#define NKIKDLEONLC_LDMMMCJPNFF_OFFSET UNITYSDK_OFFSET(0xCCCA590)
#define NKIKDLEONLC_DGJJFJHAOII_OFFSET UNITYSDK_OFFSET(0xCCCA8A0)
#define NKIKDLEONLC_AJIEDNFLFCE_OFFSET UNITYSDK_OFFSET(0xCCCA0B0)
#define NKIKDLEONLC_KKMHKGGFEPB_OFFSET UNITYSDK_OFFSET(0xCCC8CA0)
#define NKIKDLEONLC_PBDCBFELGMG_OFFSET UNITYSDK_OFFSET(0xCCCA950)
#define NKIKDLEONLC_OCMJALNLAKN_OFFSET UNITYSDK_OFFSET(0xCCCAAA0)
#define NKIKDLEONLC_GEONMPFGNFJ_OFFSET UNITYSDK_OFFSET(0xCCCAB10)
#define NKIKDLEONLC_EHAJGIMOIHI_OFFSET UNITYSDK_OFFSET(0xCCCAC70)
#define NKIKDLEONLC_BFIOHODMOFG_OFFSET UNITYSDK_OFFSET(0xCCC9B50)
#define NKIKDLEONLC_DNLNJDMBEDG_OFFSET UNITYSDK_OFFSET(0xCCCB180)
#define NKIKDLEONLC_OAMODDLELFJ_OFFSET UNITYSDK_OFFSET(0xCCCAE60)
#define NKIKDLEONLC_POOABFGCBCK_OFFSET UNITYSDK_OFFSET(0xCCCAD80)
#define NKIKDLEONLC_MJNHEBBDHEN_OFFSET UNITYSDK_OFFSET(0xCCC9180)
#define NKIKDLEONLC_BGFNGKOMLAD_OFFSET UNITYSDK_OFFSET(0xCCCB2D0)
#define NKIKDLEONLC_FJKFKNBDCHJ_OFFSET UNITYSDK_OFFSET(0xCCCA310)
#define NKIKDLEONLC_GET_AUTODESICIONWHENNOTAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xCCCB3C0)
#define NKIKDLEONLC_SET_AUTODESICIONWHENNOTAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xCCCB3D0)
#define NKIKDLEONLC_ENAKOBLHGIG_OFFSET UNITYSDK_OFFSET(0xCCCB3E0)
#define NKIKDLEONLC_GET_MANUALLYMARKUSETEMPORARYLOCKTARGET_OFFSET UNITYSDK_OFFSET(0xCCCB450)
#define NKIKDLEONLC_SET_MANUALLYMARKUSETEMPORARYLOCKTARGET_OFFSET UNITYSDK_OFFSET(0xCCCB460)
#define NKIKDLEONLC_GET_CURCRAZYAIBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xCCCB470)
#define NKIKDLEONLC_SET_CURCRAZYAIBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xCCCB480)
#define NKIKDLEONLC_GLHJOCBPCJD_OFFSET UNITYSDK_OFFSET(0xCCCA020)
#define NKIKDLEONLC_GET_ISUSINGAUTOINSERTACTION_OFFSET UNITYSDK_OFFSET(0xCCCB490)
#define NKIKDLEONLC_SET_ISUSINGAUTOINSERTACTION_OFFSET UNITYSDK_OFFSET(0xCCCB4A0)
#define NKIKDLEONLC_HEFBIDGOABP_OFFSET UNITYSDK_OFFSET(0xCCCA890)
#define NKIKDLEONLC_EGAPMGDBCHN_OFFSET UNITYSDK_OFFSET(0xCCCB4B0)

namespace offsets {
struct NKIKDLEONLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60130u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJEPDDDKCEN = 0x18u;
    static constexpr ::std::size_t kField_CJKDIDKBCCM = 0x20u;
    static constexpr ::std::size_t kField_JKEIMPIGLAJ = 0x28u;
    static constexpr ::std::size_t kField_LHJBPEBMKDN = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_LAGCJLPFKFC = 0x40u;
    static constexpr ::std::size_t kField_ENAIBJGFMFI = 0x48u;
    static constexpr ::std::size_t kField_NFLJKDPFABB = 0x50u;
    static constexpr ::std::size_t kField_APLHOPPLHBJ = 0x58u;
    static constexpr ::std::size_t kField_LAPCOHEMCJN = 0x60u;
    static constexpr ::std::size_t kField_PICPIBKHDPJ = 0x68u;
    static constexpr ::std::size_t kField_PMLHEMADKBJ = 0x70u;
    static constexpr ::std::size_t kField_m_CurCrazyAIBehavior_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_HLCBMLFOJKH = 0x80u;
    static constexpr ::std::size_t kField_BECGJJCLLPI = 0x88u;
    static constexpr ::std::size_t kField_m_AutoDesicionWhenNotAutoBattle_k_u_BackingField = 0x89u;
    static constexpr ::std::size_t kField_m_ManuallyMarkUseTemporaryLockTarget_k_u_BackingField = 0x8Au;
    static constexpr ::std::size_t kField_m_IsUsingAutoInsertAction_k_u_BackingField = 0x8Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC88A0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xCCC8910u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCC8980u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xCCC8C20u;
    static constexpr ::std::uintptr_t kRva_MEHCDJAKINK = 0xCCC9080u;
    static constexpr ::std::uintptr_t kRva_NPOAKKMICOF = 0xCCC9750u;
    static constexpr ::std::uintptr_t kRva_HEHJLDKINLE = 0xCCC97D0u;
    static constexpr ::std::uintptr_t kRva_ALHDGMHGMHA = 0xCCC9840u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCCC9880u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_CMBOEABJEHH = 0xCCC99E0u;
    static constexpr ::std::uintptr_t kRva_AKLDAOEALMG = 0xCCC9BC0u;
    static constexpr ::std::uintptr_t kRva_DHFLDLBNJEI = 0xCCC9C70u;
    static constexpr ::std::uintptr_t kRva_GMMOKMKOJBF = 0xCCC9D00u;
    static constexpr ::std::uintptr_t kRva_OOKFNPPHHEK = 0xCCC9D80u;
    static constexpr ::std::uintptr_t kRva_CFBMBNLGAOD = 0xCCC9F70u;
    static constexpr ::std::uintptr_t kRva_GBFJEBIOGKP = 0xCCCA1F0u;
    static constexpr ::std::uintptr_t kRva_JNDCLCLJJJF = 0xCCCA410u;
    static constexpr ::std::uintptr_t kRva_KKHPDCJJPDN = 0xCCCA4A0u;
    static constexpr ::std::uintptr_t kRva_LDMMMCJPNFF = 0xCCCA590u;
    static constexpr ::std::uintptr_t kRva_DGJJFJHAOII = 0xCCCA8A0u;
    static constexpr ::std::uintptr_t kRva_AJIEDNFLFCE = 0xCCCA0B0u;
    static constexpr ::std::uintptr_t kRva_KKMHKGGFEPB = 0xCCC8CA0u;
    static constexpr ::std::uintptr_t kRva_PBDCBFELGMG = 0xCCCA950u;
    static constexpr ::std::uintptr_t kRva_OCMJALNLAKN = 0xCCCAAA0u;
    static constexpr ::std::uintptr_t kRva_GEONMPFGNFJ = 0xCCCAB10u;
    static constexpr ::std::uintptr_t kRva_EHAJGIMOIHI = 0xCCCAC70u;
    static constexpr ::std::uintptr_t kRva_BFIOHODMOFG = 0xCCC9B50u;
    static constexpr ::std::uintptr_t kRva_DNLNJDMBEDG = 0xCCCB180u;
    static constexpr ::std::uintptr_t kRva_OAMODDLELFJ = 0xCCCAE60u;
    static constexpr ::std::uintptr_t kRva_POOABFGCBCK = 0xCCCAD80u;
    static constexpr ::std::uintptr_t kRva_MJNHEBBDHEN = 0xCCC9180u;
    static constexpr ::std::uintptr_t kRva_BGFNGKOMLAD = 0xCCCB2D0u;
    static constexpr ::std::uintptr_t kRva_FJKFKNBDCHJ = 0xCCCA310u;
    static constexpr ::std::uintptr_t kRva_get_AutoDesicionWhenNotAutoBattle = 0xCCCB3C0u;
    static constexpr ::std::uintptr_t kRva_set_AutoDesicionWhenNotAutoBattle = 0xCCCB3D0u;
    static constexpr ::std::uintptr_t kRva_ENAKOBLHGIG = 0xCCCB3E0u;
    static constexpr ::std::uintptr_t kRva_get_ManuallyMarkUseTemporaryLockTarget = 0xCCCB450u;
    static constexpr ::std::uintptr_t kRva_set_ManuallyMarkUseTemporaryLockTarget = 0xCCCB460u;
    static constexpr ::std::uintptr_t kRva_get_CurCrazyAIBehavior = 0xCCCB470u;
    static constexpr ::std::uintptr_t kRva_set_CurCrazyAIBehavior = 0xCCCB480u;
    static constexpr ::std::uintptr_t kRva_GLHJOCBPCJD = 0xCCCA020u;
    static constexpr ::std::uintptr_t kRva_get_IsUsingAutoInsertAction = 0xCCCB490u;
    static constexpr ::std::uintptr_t kRva_set_IsUsingAutoInsertAction = 0xCCCB4A0u;
    static constexpr ::std::uintptr_t kRva_HEFBIDGOABP = 0xCCCA890u;
    static constexpr ::std::uintptr_t kRva_EGAPMGDBCHN = 0xCCCB4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKIKDLEONLC_TypeDefinitionIndex = 60130u;
#pragma pack(push, 1)
class NKIKDLEONLC : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::EJFAHBINDIN*>* MJEPDDDKCEN; // 0x18
    ::RPG::GameCore::GameEntity* CJKDIDKBCCM; // 0x20
    ::RPG::GameCore::SkillCharacterComponent* JKEIMPIGLAJ; // 0x28
    ::GELIALJDFBL* LHJBPEBMKDN; // 0x30
    ::RPG::GameCore::AIConfig* OFKGLJOAMLD; // 0x38
    ::Il2CppList<::FOEAEFCBCOM*>* LAGCJLPFKFC; // 0x40
    ::KDJNAAOFMMJ* ENAIBJGFMFI; // 0x48
    ::RPG::GameCore::StandaloneComplexSkillAIConfig* NFLJKDPFABB; // 0x50
    ::Il2CppArray<::RPG::GameCore::FixPoint>* APLHOPPLHBJ; // 0x58
    ::OONGDLIDJJJ* LAPCOHEMCJN; // 0x60
    ::Il2CppList<::RPG::GameCore::StandaloneComplexSkillAIConfig*>* PICPIBKHDPJ; // 0x68
    ::EJFAHBINDIN* PMLHEMADKBJ; // 0x70
    ::FOEAEFCBCOM* m_CurCrazyAIBehavior_k_u_BackingField; // 0x78
    ::BAGIHIEADIL* HLCBMLFOJKH; // 0x80
    ::RPG::GameCore::ComplexAIStrategy BECGJJCLLPI; // 0x88
    ::System::Boolean m_AutoDesicionWhenNotAutoBattle_k_u_BackingField; // 0x89
    ::System::Boolean m_ManuallyMarkUseTemporaryLockTarget_k_u_BackingField; // 0x8A
    ::System::Boolean m_IsUsingAutoInsertAction_k_u_BackingField; // 0x8B
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xCCC8910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCC8980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xCCC8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEHCDJAKINK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEHCDJAKINK { static constexpr ::std::uintptr_t rva = 0xCCC9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEHCDJAKINK"; using Fn = Fn_MEHCDJAKINK; };
    ::System::Void MEHCDJAKINK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_MEHCDJAKINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_MEHCDJAKINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPOAKKMICOF = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NPOAKKMICOF { static constexpr ::std::uintptr_t rva = 0xCCC9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPOAKKMICOF"; using Fn = Fn_NPOAKKMICOF; };
    ::System::Void NPOAKKMICOF(::RPG::GameCore::StringHash a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_NPOAKKMICOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_NPOAKKMICOF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HEHJLDKINLE = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, const ::MethodInfo*);
    struct Hook_HEHJLDKINLE { static constexpr ::std::uintptr_t rva = 0xCCC97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHJLDKINLE"; using Fn = Fn_HEHJLDKINLE; };
    ::System::Void HEHJLDKINLE(::RPG::GameCore::StringHash a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_HEHJLDKINLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_HEHJLDKINLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALHDGMHGMHA = ::OONGDLIDJJJ* (*)(void*, const ::MethodInfo*);
    struct Hook_ALHDGMHGMHA { static constexpr ::std::uintptr_t rva = 0xCCC9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALHDGMHGMHA"; using Fn = Fn_ALHDGMHGMHA; };
    ::OONGDLIDJJJ* ALHDGMHGMHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_ALHDGMHGMHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OONGDLIDJJJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_ALHDGMHGMHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCCC9880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CMBOEABJEHH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CMBOEABJEHH { static constexpr ::std::uintptr_t rva = 0xCCC99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMBOEABJEHH"; using Fn = Fn_CMBOEABJEHH; };
    ::System::Void CMBOEABJEHH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_CMBOEABJEHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_CMBOEABJEHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKLDAOEALMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKLDAOEALMG { static constexpr ::std::uintptr_t rva = 0xCCC9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKLDAOEALMG"; using Fn = Fn_AKLDAOEALMG; };
    ::System::Void AKLDAOEALMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_AKLDAOEALMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_AKLDAOEALMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHFLDLBNJEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFLDLBNJEI { static constexpr ::std::uintptr_t rva = 0xCCC9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFLDLBNJEI"; using Fn = Fn_DHFLDLBNJEI; };
    ::System::Void DHFLDLBNJEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_DHFLDLBNJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_DHFLDLBNJEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMMOKMKOJBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMMOKMKOJBF { static constexpr ::std::uintptr_t rva = 0xCCC9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMMOKMKOJBF"; using Fn = Fn_GMMOKMKOJBF; };
    ::System::Void GMMOKMKOJBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_GMMOKMKOJBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_GMMOKMKOJBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOKFNPPHHEK = ::EJFAHBINDIN* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OOKFNPPHHEK { static constexpr ::std::uintptr_t rva = 0xCCC9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKFNPPHHEK"; using Fn = Fn_OOKFNPPHHEK; };
    ::EJFAHBINDIN* OOKFNPPHHEK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_OOKFNPPHHEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_OOKFNPPHHEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFBMBNLGAOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CFBMBNLGAOD { static constexpr ::std::uintptr_t rva = 0xCCC9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFBMBNLGAOD"; using Fn = Fn_CFBMBNLGAOD; };
    ::System::Boolean CFBMBNLGAOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_CFBMBNLGAOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_CFBMBNLGAOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBFJEBIOGKP = ::System::Void (*)(void*, ::FOEAEFCBCOM*, const ::MethodInfo*);
    struct Hook_GBFJEBIOGKP { static constexpr ::std::uintptr_t rva = 0xCCCA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBFJEBIOGKP"; using Fn = Fn_GBFJEBIOGKP; };
    ::System::Void GBFJEBIOGKP(::FOEAEFCBCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_GBFJEBIOGKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOEAEFCBCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_GBFJEBIOGKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNDCLCLJJJF = ::System::Void (*)(void*, ::FOEAEFCBCOM*, const ::MethodInfo*);
    struct Hook_JNDCLCLJJJF { static constexpr ::std::uintptr_t rva = 0xCCCA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDCLCLJJJF"; using Fn = Fn_JNDCLCLJJJF; };
    ::System::Void JNDCLCLJJJF(::FOEAEFCBCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_JNDCLCLJJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOEAEFCBCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_JNDCLCLJJJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKHPDCJJPDN = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KKHPDCJJPDN { static constexpr ::std::uintptr_t rva = 0xCCCA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHPDCJJPDN"; using Fn = Fn_KKHPDCJJPDN; };
    ::System::Boolean KKHPDCJJPDN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_KKHPDCJJPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_KKHPDCJJPDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDMMMCJPNFF = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAIDecisionResult*, const ::MethodInfo*);
    struct Hook_LDMMMCJPNFF { static constexpr ::std::uintptr_t rva = 0xCCCA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDMMMCJPNFF"; using Fn = Fn_LDMMMCJPNFF; };
    ::System::Void LDMMMCJPNFF(::RPG::GameCore::TurnBasedAIDecisionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_LDMMMCJPNFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAIDecisionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_LDMMMCJPNFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGJJFJHAOII = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DGJJFJHAOII { static constexpr ::std::uintptr_t rva = 0xCCCA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJJFJHAOII"; using Fn = Fn_DGJJFJHAOII; };
    ::System::Boolean DGJJFJHAOII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_DGJJFJHAOII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_DGJJFJHAOII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJIEDNFLFCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJIEDNFLFCE { static constexpr ::std::uintptr_t rva = 0xCCCA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJIEDNFLFCE"; using Fn = Fn_AJIEDNFLFCE; };
    ::System::Void AJIEDNFLFCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_AJIEDNFLFCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_AJIEDNFLFCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKMHKGGFEPB = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_KKMHKGGFEPB { static constexpr ::std::uintptr_t rva = 0xCCC8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKMHKGGFEPB"; using Fn = Fn_KKMHKGGFEPB; };
    ::System::Void KKMHKGGFEPB(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_KKMHKGGFEPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_KKMHKGGFEPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PBDCBFELGMG = ::RPG::GameCore::TaskContext* (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_PBDCBFELGMG { static constexpr ::std::uintptr_t rva = 0xCCCA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDCBFELGMG"; using Fn = Fn_PBDCBFELGMG; };
    ::RPG::GameCore::TaskContext* PBDCBFELGMG(::OONGDLIDJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_PBDCBFELGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_PBDCBFELGMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCMJALNLAKN = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook_OCMJALNLAKN { static constexpr ::std::uintptr_t rva = 0xCCCAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMJALNLAKN"; using Fn = Fn_OCMJALNLAKN; };
    ::System::Void OCMJALNLAKN(::Il2CppArray<::RPG::GameCore::AIVariable*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_OCMJALNLAKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_OCMJALNLAKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEONMPFGNFJ = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_GEONMPFGNFJ { static constexpr ::std::uintptr_t rva = 0xCCCAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEONMPFGNFJ"; using Fn = Fn_GEONMPFGNFJ; };
    ::System::Void GEONMPFGNFJ(::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_GEONMPFGNFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_GEONMPFGNFJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHAJGIMOIHI = ::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_EHAJGIMOIHI { static constexpr ::std::uintptr_t rva = 0xCCCAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAJGIMOIHI"; using Fn = Fn_EHAJGIMOIHI; };
    ::System::Void EHAJGIMOIHI(::RPG::GameCore::TaskConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_EHAJGIMOIHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_EHAJGIMOIHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BFIOHODMOFG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BFIOHODMOFG { static constexpr ::std::uintptr_t rva = 0xCCC9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFIOHODMOFG"; using Fn = Fn_BFIOHODMOFG; };
    ::System::Void BFIOHODMOFG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_BFIOHODMOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_BFIOHODMOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNLNJDMBEDG = ::System::Void (*)(void*, ::EJFAHBINDIN*, const ::MethodInfo*);
    struct Hook_DNLNJDMBEDG { static constexpr ::std::uintptr_t rva = 0xCCCB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNLNJDMBEDG"; using Fn = Fn_DNLNJDMBEDG; };
    ::System::Void DNLNJDMBEDG(::EJFAHBINDIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_DNLNJDMBEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJFAHBINDIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_DNLNJDMBEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAMODDLELFJ = ::EJFAHBINDIN* (*)(void*, const ::MethodInfo*);
    struct Hook_OAMODDLELFJ { static constexpr ::std::uintptr_t rva = 0xCCCAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMODDLELFJ"; using Fn = Fn_OAMODDLELFJ; };
    ::EJFAHBINDIN* OAMODDLELFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_OAMODDLELFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_OAMODDLELFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POOABFGCBCK = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_POOABFGCBCK { static constexpr ::std::uintptr_t rva = 0xCCCAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POOABFGCBCK"; using Fn = Fn_POOABFGCBCK; };
    ::System::Void POOABFGCBCK(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TaskConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_POOABFGCBCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_POOABFGCBCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJNHEBBDHEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJNHEBBDHEN { static constexpr ::std::uintptr_t rva = 0xCCC9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJNHEBBDHEN"; using Fn = Fn_MJNHEBBDHEN; };
    ::System::Void MJNHEBBDHEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_MJNHEBBDHEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_MJNHEBBDHEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGFNGKOMLAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BGFNGKOMLAD { static constexpr ::std::uintptr_t rva = 0xCCCB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGFNGKOMLAD"; using Fn = Fn_BGFNGKOMLAD; };
    ::System::Boolean BGFNGKOMLAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_BGFNGKOMLAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_BGFNGKOMLAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJKFKNBDCHJ = ::FOEAEFCBCOM* (*)(void*, const ::MethodInfo*);
    struct Hook_FJKFKNBDCHJ { static constexpr ::std::uintptr_t rva = 0xCCCA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJKFKNBDCHJ"; using Fn = Fn_FJKFKNBDCHJ; };
    ::FOEAEFCBCOM* FJKFKNBDCHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_FJKFKNBDCHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOEAEFCBCOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_FJKFKNBDCHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoDesicionWhenNotAutoBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoDesicionWhenNotAutoBattle { static constexpr ::std::uintptr_t rva = 0xCCCB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoDesicionWhenNotAutoBattle"; using Fn = Fn_get_AutoDesicionWhenNotAutoBattle; };
    ::System::Boolean get_AutoDesicionWhenNotAutoBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_GET_AUTODESICIONWHENNOTAUTOBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_GET_AUTODESICIONWHENNOTAUTOBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoDesicionWhenNotAutoBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoDesicionWhenNotAutoBattle { static constexpr ::std::uintptr_t rva = 0xCCCB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoDesicionWhenNotAutoBattle"; using Fn = Fn_set_AutoDesicionWhenNotAutoBattle; };
    ::System::Void set_AutoDesicionWhenNotAutoBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_SET_AUTODESICIONWHENNOTAUTOBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_SET_AUTODESICIONWHENNOTAUTOBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENAKOBLHGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ENAKOBLHGIG { static constexpr ::std::uintptr_t rva = 0xCCCB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENAKOBLHGIG"; using Fn = Fn_ENAKOBLHGIG; };
    ::System::Boolean ENAKOBLHGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_ENAKOBLHGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_ENAKOBLHGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManuallyMarkUseTemporaryLockTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManuallyMarkUseTemporaryLockTarget { static constexpr ::std::uintptr_t rva = 0xCCCB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManuallyMarkUseTemporaryLockTarget"; using Fn = Fn_get_ManuallyMarkUseTemporaryLockTarget; };
    ::System::Boolean get_ManuallyMarkUseTemporaryLockTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_GET_MANUALLYMARKUSETEMPORARYLOCKTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_GET_MANUALLYMARKUSETEMPORARYLOCKTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManuallyMarkUseTemporaryLockTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ManuallyMarkUseTemporaryLockTarget { static constexpr ::std::uintptr_t rva = 0xCCCB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManuallyMarkUseTemporaryLockTarget"; using Fn = Fn_set_ManuallyMarkUseTemporaryLockTarget; };
    ::System::Void set_ManuallyMarkUseTemporaryLockTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_SET_MANUALLYMARKUSETEMPORARYLOCKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_SET_MANUALLYMARKUSETEMPORARYLOCKTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurCrazyAIBehavior = ::FOEAEFCBCOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCrazyAIBehavior { static constexpr ::std::uintptr_t rva = 0xCCCB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCrazyAIBehavior"; using Fn = Fn_get_CurCrazyAIBehavior; };
    ::FOEAEFCBCOM* get_CurCrazyAIBehavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_GET_CURCRAZYAIBEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOEAEFCBCOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_GET_CURCRAZYAIBEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurCrazyAIBehavior = ::System::Void (*)(void*, ::FOEAEFCBCOM*, const ::MethodInfo*);
    struct Hook_set_CurCrazyAIBehavior { static constexpr ::std::uintptr_t rva = 0xCCCB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurCrazyAIBehavior"; using Fn = Fn_set_CurCrazyAIBehavior; };
    ::System::Void set_CurCrazyAIBehavior(::FOEAEFCBCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_SET_CURCRAZYAIBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOEAEFCBCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_SET_CURCRAZYAIBEHAVIOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLHJOCBPCJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLHJOCBPCJD { static constexpr ::std::uintptr_t rva = 0xCCCA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHJOCBPCJD"; using Fn = Fn_GLHJOCBPCJD; };
    ::System::Boolean GLHJOCBPCJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_GLHJOCBPCJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_GLHJOCBPCJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUsingAutoInsertAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUsingAutoInsertAction { static constexpr ::std::uintptr_t rva = 0xCCCB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUsingAutoInsertAction"; using Fn = Fn_get_IsUsingAutoInsertAction; };
    ::System::Boolean get_IsUsingAutoInsertAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_GET_ISUSINGAUTOINSERTACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_GET_ISUSINGAUTOINSERTACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUsingAutoInsertAction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUsingAutoInsertAction { static constexpr ::std::uintptr_t rva = 0xCCCB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUsingAutoInsertAction"; using Fn = Fn_set_IsUsingAutoInsertAction; };
    ::System::Void set_IsUsingAutoInsertAction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_SET_ISUSINGAUTOINSERTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_SET_ISUSINGAUTOINSERTACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEFBIDGOABP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HEFBIDGOABP { static constexpr ::std::uintptr_t rva = 0xCCCA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFBIDGOABP"; using Fn = Fn_HEFBIDGOABP; };
    ::System::Boolean HEFBIDGOABP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_HEFBIDGOABP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_HEFBIDGOABP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGAPMGDBCHN = ::BAGIHIEADIL* (*)(void*, const ::MethodInfo*);
    struct Hook_EGAPMGDBCHN { static constexpr ::std::uintptr_t rva = 0xCCCB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGAPMGDBCHN"; using Fn = Fn_EGAPMGDBCHN; };
    ::BAGIHIEADIL* EGAPMGDBCHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIKDLEONLC_EGAPMGDBCHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAGIHIEADIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIKDLEONLC_EGAPMGDBCHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKIKDLEONLC) == 0x90, "NKIKDLEONLC size mismatch");
static_assert(offsetof(NKIKDLEONLC, MJEPDDDKCEN) == 0x18, "NKIKDLEONLC.MJEPDDDKCEN offset mismatch");
static_assert(offsetof(NKIKDLEONLC, CJKDIDKBCCM) == 0x20, "NKIKDLEONLC.CJKDIDKBCCM offset mismatch");
static_assert(offsetof(NKIKDLEONLC, JKEIMPIGLAJ) == 0x28, "NKIKDLEONLC.JKEIMPIGLAJ offset mismatch");
static_assert(offsetof(NKIKDLEONLC, LHJBPEBMKDN) == 0x30, "NKIKDLEONLC.LHJBPEBMKDN offset mismatch");
static_assert(offsetof(NKIKDLEONLC, OFKGLJOAMLD) == 0x38, "NKIKDLEONLC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NKIKDLEONLC, LAGCJLPFKFC) == 0x40, "NKIKDLEONLC.LAGCJLPFKFC offset mismatch");
static_assert(offsetof(NKIKDLEONLC, ENAIBJGFMFI) == 0x48, "NKIKDLEONLC.ENAIBJGFMFI offset mismatch");
static_assert(offsetof(NKIKDLEONLC, NFLJKDPFABB) == 0x50, "NKIKDLEONLC.NFLJKDPFABB offset mismatch");
static_assert(offsetof(NKIKDLEONLC, APLHOPPLHBJ) == 0x58, "NKIKDLEONLC.APLHOPPLHBJ offset mismatch");
static_assert(offsetof(NKIKDLEONLC, LAPCOHEMCJN) == 0x60, "NKIKDLEONLC.LAPCOHEMCJN offset mismatch");
static_assert(offsetof(NKIKDLEONLC, PICPIBKHDPJ) == 0x68, "NKIKDLEONLC.PICPIBKHDPJ offset mismatch");
static_assert(offsetof(NKIKDLEONLC, PMLHEMADKBJ) == 0x70, "NKIKDLEONLC.PMLHEMADKBJ offset mismatch");
static_assert(offsetof(NKIKDLEONLC, m_CurCrazyAIBehavior_k_u_BackingField) == 0x78, "NKIKDLEONLC.m_CurCrazyAIBehavior_k_u_BackingField offset mismatch");
static_assert(offsetof(NKIKDLEONLC, HLCBMLFOJKH) == 0x80, "NKIKDLEONLC.HLCBMLFOJKH offset mismatch");
static_assert(offsetof(NKIKDLEONLC, BECGJJCLLPI) == 0x88, "NKIKDLEONLC.BECGJJCLLPI offset mismatch");
static_assert(offsetof(NKIKDLEONLC, m_AutoDesicionWhenNotAutoBattle_k_u_BackingField) == 0x89, "NKIKDLEONLC.m_AutoDesicionWhenNotAutoBattle_k_u_BackingField offset mismatch");
static_assert(offsetof(NKIKDLEONLC, m_ManuallyMarkUseTemporaryLockTarget_k_u_BackingField) == 0x8A, "NKIKDLEONLC.m_ManuallyMarkUseTemporaryLockTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(NKIKDLEONLC, m_IsUsingAutoInsertAction_k_u_BackingField) == 0x8B, "NKIKDLEONLC.m_IsUsingAutoInsertAction_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
