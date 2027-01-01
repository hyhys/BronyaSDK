#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PIMCPBPFGMB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B4650)
#define PIMCPBPFGMB_ODMBCENFGCB_OFFSET UNITYSDK_OFFSET(0xD3B3C10)
#define PIMCPBPFGMB_EHCJPNNPAMH_OFFSET UNITYSDK_OFFSET(0xD3B3C60)
#define PIMCPBPFGMB_JKGDKKEKHBK_OFFSET UNITYSDK_OFFSET(0xD3B3D20)
#define PIMCPBPFGMB_PDPIFMCICLM_OFFSET UNITYSDK_OFFSET(0xD3B3D70)
#define PIMCPBPFGMB_GET_STAGES_OFFSET UNITYSDK_OFFSET(0xD3B3E10)
#define PIMCPBPFGMB_DJAKNKLNGLE_OFFSET UNITYSDK_OFFSET(0xD3B3E20)
#define PIMCPBPFGMB_MLNMJJMCFGP_OFFSET UNITYSDK_OFFSET(0xD3B3E70)
#define PIMCPBPFGMB_EDFGNJLICKE_OFFSET UNITYSDK_OFFSET(0xD3B3EE0)
#define PIMCPBPFGMB_LNPPBODBLCE_OFFSET UNITYSDK_OFFSET(0xD3B40F0)
#define PIMCPBPFGMB_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0xD3B41E0)
#define PIMCPBPFGMB_EJDBEKMBEOA_OFFSET UNITYSDK_OFFSET(0xD3B41F0)
#define PIMCPBPFGMB_OEEPEMKFPMI_OFFSET UNITYSDK_OFFSET(0xD3B4280)
#define PIMCPBPFGMB_GET_CURRENTSESSIONRECORD_OFFSET UNITYSDK_OFFSET(0xD3B4330)
#define PIMCPBPFGMB_OMEINDPFAJH_OFFSET UNITYSDK_OFFSET(0xD3B4340)
#define PIMCPBPFGMB_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD3B43A0)
#define PIMCPBPFGMB_OGNJAICKAOB_OFFSET UNITYSDK_OFFSET(0xD3B43B0)
#define PIMCPBPFGMB_NCOACGFJMMA_OFFSET UNITYSDK_OFFSET(0xD3B4470)
#define PIMCPBPFGMB_ACDNHGLFMLH_OFFSET UNITYSDK_OFFSET(0xD3B4530)
#define PIMCPBPFGMB_APEEPGJMIAM_OFFSET UNITYSDK_OFFSET(0xD3B45F0)
#define PIMCPBPFGMB_GET_SHOWREWARDDETAILCOMMAND_OFFSET UNITYSDK_OFFSET(0xD3B4640)
#define PIMCPBPFGMB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3B4CE0)
#define PIMCPBPFGMB_GET_EXITCOMMAND_B_40_0_OFFSET UNITYSDK_OFFSET(0xD3B5210)
#define PIMCPBPFGMB_GET_RESTARTCOMMAND_B_43_0_OFFSET UNITYSDK_OFFSET(0xD3B5230)
#define PIMCPBPFGMB_GET_CONTINUECOMMAND_B_46_0_OFFSET UNITYSDK_OFFSET(0xD3B5250)
#define PIMCPBPFGMB_GET_CONTINUECOMMAND_B_46_1_OFFSET UNITYSDK_OFFSET(0xD3B5530)

namespace offsets {
struct PIMCPBPFGMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87064u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Targets_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_KOADDJDNCKO = 0x20u;
    static constexpr ::std::size_t kField_APHMKBFPPPD = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentSessionRecord_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_KNOPHJEEPGJ = 0x38u;
    static constexpr ::std::size_t kField_LCGBLFOHNFA = 0x40u;
    static constexpr ::std::size_t kField_m_ShowRewardDetailCommand_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_GPDIDCGEEEC = 0x50u;
    static constexpr ::std::size_t kField_HBPBNOCLCPA = 0x58u;
    static constexpr ::std::size_t kField_m_Stages_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_PFJGDJPMAMM = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B4650u;
    static constexpr ::std::uintptr_t kRva_ODMBCENFGCB = 0xD3B3C10u;
    static constexpr ::std::uintptr_t kRva_EHCJPNNPAMH = 0xD3B3C60u;
    static constexpr ::std::uintptr_t kRva_JKGDKKEKHBK = 0xD3B3D20u;
    static constexpr ::std::uintptr_t kRva_PDPIFMCICLM = 0xD3B3D70u;
    static constexpr ::std::uintptr_t kRva_get_Stages = 0xD3B3E10u;
    static constexpr ::std::uintptr_t kRva_DJAKNKLNGLE = 0xD3B3E20u;
    static constexpr ::std::uintptr_t kRva_MLNMJJMCFGP = 0xD3B3E70u;
    static constexpr ::std::uintptr_t kRva_EDFGNJLICKE = 0xD3B3EE0u;
    static constexpr ::std::uintptr_t kRva_LNPPBODBLCE = 0xD3B40F0u;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0xD3B41E0u;
    static constexpr ::std::uintptr_t kRva_EJDBEKMBEOA = 0xD3B41F0u;
    static constexpr ::std::uintptr_t kRva_OEEPEMKFPMI = 0xD3B4280u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSessionRecord = 0xD3B4330u;
    static constexpr ::std::uintptr_t kRva_OMEINDPFAJH = 0xD3B4340u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0xD3B43A0u;
    static constexpr ::std::uintptr_t kRva_OGNJAICKAOB = 0xD3B43B0u;
    static constexpr ::std::uintptr_t kRva_NCOACGFJMMA = 0xD3B4470u;
    static constexpr ::std::uintptr_t kRva_ACDNHGLFMLH = 0xD3B4530u;
    static constexpr ::std::uintptr_t kRva_APEEPGJMIAM = 0xD3B45F0u;
    static constexpr ::std::uintptr_t kRva_get_ShowRewardDetailCommand = 0xD3B4640u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3B4CE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva__get_ExitCommand_b_u_40_0 = 0xD3B5210u;
    static constexpr ::std::uintptr_t kRva__get_RestartCommand_b_u_43_0 = 0xD3B5230u;
    static constexpr ::std::uintptr_t kRva__get_ContinueCommand_b_u_46_0 = 0xD3B5250u;
    static constexpr ::std::uintptr_t kRva__get_ContinueCommand_b_u_46_1 = 0xD3B5530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIMCPBPFGMB_TypeDefinitionIndex = 87064u;
#pragma pack(push, 1)
class PIMCPBPFGMB : public ::Il2CppObject {
public:
    using HFENLNGCLOM = ::PIMCPBPFGMB__HFENLNGCLOM;
    using u_u_c = ::PIMCPBPFGMB__u_u_c;
    using u_u_c_u_DisplayClass53_0 = ::PIMCPBPFGMB__u_u_c_u_DisplayClass53_0;
    ::Il2CppObject* m_RewardItems_k_u_BackingField; // 0x10
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* m_Targets_k_u_BackingField; // 0x18
    ::ACNNMGIJMFK* KOADDJDNCKO; // 0x20
    ::Sofa::Core::SimpleCommand* APHMKBFPPPD; // 0x28
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* m_CurrentSessionRecord_k_u_BackingField; // 0x30
    ::Sofa::Core::SimpleCommand* KNOPHJEEPGJ; // 0x38
    ::Sofa::Core::SimpleCommand* LCGBLFOHNFA; // 0x40
    ::CEEGMMCFCBG* m_ShowRewardDetailCommand_k_u_BackingField; // 0x48
    ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel* GPDIDCGEEEC; // 0x50
    ::RPG::Client::ChallengeData* HBPBNOCLCPA; // 0x58
    ::Il2CppObject* m_Stages_k_u_BackingField; // 0x60
    ::ILDNJGBJGPF* PFJGDJPMAMM; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CFPNIJINMJA__MJBPDAENAMO*, ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel__Factory*, ::JBKNCCIENIP*, ::ACNNMGIJMFK*, ::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CFPNIJINMJA__MJBPDAENAMO* a1, ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel__Factory* a2, ::JBKNCCIENIP* a3, ::ACNNMGIJMFK* a4, ::RPG::Client::ChallengeGroupData* a5, ::ILDNJGBJGPF* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFPNIJINMJA__MJBPDAENAMO*, ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel__Factory*, ::JBKNCCIENIP*, ::ACNNMGIJMFK*, ::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ODMBCENFGCB = ::CKCJOCJGHKC* (*)(void*, const ::MethodInfo*);
    struct Hook_ODMBCENFGCB { static constexpr ::std::uintptr_t rva = 0xD3B3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMBCENFGCB"; using Fn = Fn_ODMBCENFGCB; };
    ::CKCJOCJGHKC* ODMBCENFGCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_ODMBCENFGCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKCJOCJGHKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_ODMBCENFGCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHCJPNNPAMH = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_EHCJPNNPAMH { static constexpr ::std::uintptr_t rva = 0xD3B3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHCJPNNPAMH"; using Fn = Fn_EHCJPNNPAMH; };
    ::RPG::Client::TextID EHCJPNNPAMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_EHCJPNNPAMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_EHCJPNNPAMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKGDKKEKHBK = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_JKGDKKEKHBK { static constexpr ::std::uintptr_t rva = 0xD3B3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGDKKEKHBK"; using Fn = Fn_JKGDKKEKHBK; };
    ::RPG::GameCore::ChallengeGroupType JKGDKKEKHBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_JKGDKKEKHBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_JKGDKKEKHBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDPIFMCICLM = ::DHCNDENHLGO* (*)(void*, const ::MethodInfo*);
    struct Hook_PDPIFMCICLM { static constexpr ::std::uintptr_t rva = 0xD3B3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDPIFMCICLM"; using Fn = Fn_PDPIFMCICLM; };
    ::DHCNDENHLGO* PDPIFMCICLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_PDPIFMCICLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHCNDENHLGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_PDPIFMCICLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stages = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stages { static constexpr ::std::uintptr_t rva = 0xD3B3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stages"; using Fn = Fn_get_Stages; };
    ::Il2CppObject* get_Stages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_GET_STAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_GET_STAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJAKNKLNGLE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJAKNKLNGLE { static constexpr ::std::uintptr_t rva = 0xD3B3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJAKNKLNGLE"; using Fn = Fn_DJAKNKLNGLE; };
    ::System::Int32 DJAKNKLNGLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_DJAKNKLNGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_DJAKNKLNGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLNMJJMCFGP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MLNMJJMCFGP { static constexpr ::std::uintptr_t rva = 0xD3B3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLNMJJMCFGP"; using Fn = Fn_MLNMJJMCFGP; };
    ::Il2CppObject* MLNMJJMCFGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_MLNMJJMCFGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_MLNMJJMCFGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDFGNJLICKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDFGNJLICKE { static constexpr ::std::uintptr_t rva = 0xD3B3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFGNJLICKE"; using Fn = Fn_EDFGNJLICKE; };
    ::System::Boolean EDFGNJLICKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_EDFGNJLICKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_EDFGNJLICKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNPPBODBLCE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNPPBODBLCE { static constexpr ::std::uintptr_t rva = 0xD3B40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNPPBODBLCE"; using Fn = Fn_LNPPBODBLCE; };
    ::System::Boolean LNPPBODBLCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_LNPPBODBLCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_LNPPBODBLCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Targets = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0xD3B41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJDBEKMBEOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJDBEKMBEOA { static constexpr ::std::uintptr_t rva = 0xD3B41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDBEKMBEOA"; using Fn = Fn_EJDBEKMBEOA; };
    ::System::Boolean EJDBEKMBEOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_EJDBEKMBEOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_EJDBEKMBEOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEEPEMKFPMI = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*);
    struct Hook_OEEPEMKFPMI { static constexpr ::std::uintptr_t rva = 0xD3B4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEPEMKFPMI"; using Fn = Fn_OEEPEMKFPMI; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* OEEPEMKFPMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_OEEPEMKFPMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_OEEPEMKFPMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSessionRecord = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSessionRecord { static constexpr ::std::uintptr_t rva = 0xD3B4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSessionRecord"; using Fn = Fn_get_CurrentSessionRecord; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* get_CurrentSessionRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_GET_CURRENTSESSIONRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_GET_CURRENTSESSIONRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMEINDPFAJH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMEINDPFAJH { static constexpr ::std::uintptr_t rva = 0xD3B4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMEINDPFAJH"; using Fn = Fn_OMEINDPFAJH; };
    ::System::Boolean OMEINDPFAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_OMEINDPFAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_OMEINDPFAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0xD3B43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppObject* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGNJAICKAOB = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_OGNJAICKAOB { static constexpr ::std::uintptr_t rva = 0xD3B43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGNJAICKAOB"; using Fn = Fn_OGNJAICKAOB; };
    ::CEEGMMCFCBG* OGNJAICKAOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_OGNJAICKAOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_OGNJAICKAOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCOACGFJMMA = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_NCOACGFJMMA { static constexpr ::std::uintptr_t rva = 0xD3B4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOACGFJMMA"; using Fn = Fn_NCOACGFJMMA; };
    ::CEEGMMCFCBG* NCOACGFJMMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_NCOACGFJMMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_NCOACGFJMMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDNHGLFMLH = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_ACDNHGLFMLH { static constexpr ::std::uintptr_t rva = 0xD3B4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDNHGLFMLH"; using Fn = Fn_ACDNHGLFMLH; };
    ::CEEGMMCFCBG* ACDNHGLFMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_ACDNHGLFMLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_ACDNHGLFMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APEEPGJMIAM = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_APEEPGJMIAM { static constexpr ::std::uintptr_t rva = 0xD3B45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APEEPGJMIAM"; using Fn = Fn_APEEPGJMIAM; };
    ::CEEGMMCFCBG* APEEPGJMIAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_APEEPGJMIAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_APEEPGJMIAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRewardDetailCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRewardDetailCommand { static constexpr ::std::uintptr_t rva = 0xD3B4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRewardDetailCommand"; using Fn = Fn_get_ShowRewardDetailCommand; };
    ::CEEGMMCFCBG* get_ShowRewardDetailCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_GET_SHOWREWARDDETAILCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_GET_SHOWREWARDDETAILCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3B4CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn__get_ExitCommand_b_u_40_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ExitCommand_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xD3B5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ExitCommand>b__40_0"; using Fn = Fn__get_ExitCommand_b_u_40_0; };
    ::System::Void _get_ExitCommand_b_u_40_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_GET_EXITCOMMAND_B_40_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_GET_EXITCOMMAND_B_40_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_RestartCommand_b_u_43_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_RestartCommand_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0xD3B5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RestartCommand>b__43_0"; using Fn = Fn__get_RestartCommand_b_u_43_0; };
    ::System::Void _get_RestartCommand_b_u_43_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_GET_RESTARTCOMMAND_B_43_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_GET_RESTARTCOMMAND_B_43_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ContinueCommand_b_u_46_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ContinueCommand_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0xD3B5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ContinueCommand>b__46_0"; using Fn = Fn__get_ContinueCommand_b_u_46_0; };
    ::System::Void _get_ContinueCommand_b_u_46_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_GET_CONTINUECOMMAND_B_46_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_GET_CONTINUECOMMAND_B_46_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ContinueCommand_b_u_46_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__get_ContinueCommand_b_u_46_1 { static constexpr ::std::uintptr_t rva = 0xD3B5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ContinueCommand>b__46_1"; using Fn = Fn__get_ContinueCommand_b_u_46_1; };
    ::System::Void _get_ContinueCommand_b_u_46_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_GET_CONTINUECOMMAND_B_46_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_GET_CONTINUECOMMAND_B_46_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIMCPBPFGMB) == 0x70, "PIMCPBPFGMB size mismatch");
static_assert(offsetof(PIMCPBPFGMB, m_RewardItems_k_u_BackingField) == 0x10, "PIMCPBPFGMB.m_RewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, m_Targets_k_u_BackingField) == 0x18, "PIMCPBPFGMB.m_Targets_k_u_BackingField offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, KOADDJDNCKO) == 0x20, "PIMCPBPFGMB.KOADDJDNCKO offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, APHMKBFPPPD) == 0x28, "PIMCPBPFGMB.APHMKBFPPPD offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, m_CurrentSessionRecord_k_u_BackingField) == 0x30, "PIMCPBPFGMB.m_CurrentSessionRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, KNOPHJEEPGJ) == 0x38, "PIMCPBPFGMB.KNOPHJEEPGJ offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, LCGBLFOHNFA) == 0x40, "PIMCPBPFGMB.LCGBLFOHNFA offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, m_ShowRewardDetailCommand_k_u_BackingField) == 0x48, "PIMCPBPFGMB.m_ShowRewardDetailCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, GPDIDCGEEEC) == 0x50, "PIMCPBPFGMB.GPDIDCGEEEC offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, HBPBNOCLCPA) == 0x58, "PIMCPBPFGMB.HBPBNOCLCPA offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, m_Stages_k_u_BackingField) == 0x60, "PIMCPBPFGMB.m_Stages_k_u_BackingField offset mismatch");
static_assert(offsetof(PIMCPBPFGMB, PFJGDJPMAMM) == 0x68, "PIMCPBPFGMB.PFJGDJPMAMM offset mismatch");
UNITYSDK_DIAG_POP
