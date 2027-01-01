#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanExtraScoreCalculatorConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GDJJHIELCIB_CTOR_OFFSET UNITYSDK_OFFSET(0x17426C90)
#define GDJJHIELCIB_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17426B80)
#define GDJJHIELCIB_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17426B90)
#define GDJJHIELCIB_OBKAHOIEJDJ_OFFSET UNITYSDK_OFFSET(0x17426BA0)
#define GDJJHIELCIB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17426BF0)
#define GDJJHIELCIB_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x17426CA0)
#define GDJJHIELCIB_EAJMLIOEGOD_OFFSET UNITYSDK_OFFSET(0x17426F00)
#define GDJJHIELCIB_FFAHGPFILDJ_OFFSET UNITYSDK_OFFSET(0x17427140)
#define GDJJHIELCIB_PCEGNLLKHKF_OFFSET UNITYSDK_OFFSET(0x17427390)
#define GDJJHIELCIB_JAGDMGFMFAK_OFFSET UNITYSDK_OFFSET(0x17427910)
#define GDJJHIELCIB_FFLPBOJOHGD_OFFSET UNITYSDK_OFFSET(0x174273F0)
#define GDJJHIELCIB_HHLKDIKEFEC_OFFSET UNITYSDK_OFFSET(0x17427770)
#define GDJJHIELCIB_BIGBJFNNCGO_OFFSET UNITYSDK_OFFSET(0x17427BF0)
#define GDJJHIELCIB_MNFMGDHIGDJ_OFFSET UNITYSDK_OFFSET(0x17427C50)
#define GDJJHIELCIB_GEBLNEGPMOH_OFFSET UNITYSDK_OFFSET(0x17427D80)
#define GDJJHIELCIB_JONDFPBGIKB_OFFSET UNITYSDK_OFFSET(0x17427E80)
#define GDJJHIELCIB_LNNFABIAOEK_OFFSET UNITYSDK_OFFSET(0x17428120)

namespace offsets {
struct GDJJHIELCIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77820u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMEGIHEFBKJ = 0x10u;
    static constexpr ::std::size_t kField_NKEKOAGBKAJ = 0x18u;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x20u;
    static constexpr ::std::size_t kField_JNDIHPNNLLD = 0x28u;
    static constexpr ::std::size_t kField_AALHKIBIOEC = 0x30u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_GNIKJABNEDI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17426C90u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x17426B80u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x17426B90u;
    static constexpr ::std::uintptr_t kRva_OBKAHOIEJDJ = 0x17426BA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17426BF0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x17426CA0u;
    static constexpr ::std::uintptr_t kRva_EAJMLIOEGOD = 0x17426F00u;
    static constexpr ::std::uintptr_t kRva_FFAHGPFILDJ = 0x17427140u;
    static constexpr ::std::uintptr_t kRva_PCEGNLLKHKF = 0x17427390u;
    static constexpr ::std::uintptr_t kRva_JAGDMGFMFAK = 0x17427910u;
    static constexpr ::std::uintptr_t kRva_FFLPBOJOHGD = 0x174273F0u;
    static constexpr ::std::uintptr_t kRva_HHLKDIKEFEC = 0x17427770u;
    static constexpr ::std::uintptr_t kRva_BIGBJFNNCGO = 0x17427BF0u;
    static constexpr ::std::uintptr_t kRva_MNFMGDHIGDJ = 0x17427C50u;
    static constexpr ::std::uintptr_t kRva_GEBLNEGPMOH = 0x17427D80u;
    static constexpr ::std::uintptr_t kRva_JONDFPBGIKB = 0x17427E80u;
    static constexpr ::std::uintptr_t kRva_LNNFABIAOEK = 0x17428120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDJJHIELCIB_TypeDefinitionIndex = 77820u;
#pragma pack(push, 1)
class GDJJHIELCIB : public ::Il2CppObject {
public:
    ::DAIBOFDLEBF* NMEGIHEFBKJ; // 0x10
    ::RPG::GameCore::AvatarRelicRecommendRow* NKEKOAGBKAJ; // 0x18
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x20
    ::RPG::GameCore::FixPoint JNDIHPNNLLD; // 0x28
    ::System::Single AALHKIBIOEC; // 0x30
    ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig m_Config_k_u_BackingField; // 0x34
    ::System::Single GNIKJABNEDI; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17426C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x17426B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_GET_CONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x17426B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBKAHOIEJDJ = ::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig, const ::MethodInfo*);
    struct Hook_OBKAHOIEJDJ { static constexpr ::std::uintptr_t rva = 0x17426BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBKAHOIEJDJ"; using Fn = Fn_OBKAHOIEJDJ; };
    ::System::Boolean OBKAHOIEJDJ(::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_OBKAHOIEJDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_OBKAHOIEJDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GDJJHIELCIB* (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17426BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GDJJHIELCIB* BPLPBPMEODA(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDJJHIELCIB* (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x17426CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::PlanExtraScoreCalculatorConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EAJMLIOEGOD = ::DAIBOFDLEBF* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_EAJMLIOEGOD { static constexpr ::std::uintptr_t rva = 0x17426F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJMLIOEGOD"; using Fn = Fn_EAJMLIOEGOD; };
    ::DAIBOFDLEBF* EAJMLIOEGOD(::Il2CppList<::RPG::Client::RelicItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_EAJMLIOEGOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAIBOFDLEBF* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_EAJMLIOEGOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFAHGPFILDJ = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_FFAHGPFILDJ { static constexpr ::std::uintptr_t rva = 0x17427140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAHGPFILDJ"; using Fn = Fn_FFAHGPFILDJ; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* FFAHGPFILDJ(::Il2CppList<::RPG::Client::RelicItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_FFAHGPFILDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_FFAHGPFILDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCEGNLLKHKF = ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_PCEGNLLKHKF { static constexpr ::std::uintptr_t rva = 0x17427390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCEGNLLKHKF"; using Fn = Fn_PCEGNLLKHKF; };
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* PCEGNLLKHKF(::Il2CppList<::RPG::Client::RelicItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_PCEGNLLKHKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_PCEGNLLKHKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAGDMGFMFAK = ::System::Boolean (*)(::Il2CppList<::RPG::Client::RelicItemData*>*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_JAGDMGFMFAK { static constexpr ::std::uintptr_t rva = 0x17427910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAGDMGFMFAK"; using Fn = Fn_JAGDMGFMFAK; };
    static ::System::Boolean JAGDMGFMFAK(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::Il2CppList<::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_JAGDMGFMFAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::RPG::Client::RelicItemData*>*, ::Il2CppList<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_JAGDMGFMFAK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FFLPBOJOHGD = ::System::Single (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_FFLPBOJOHGD { static constexpr ::std::uintptr_t rva = 0x174273F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFLPBOJOHGD"; using Fn = Fn_FFLPBOJOHGD; };
    ::System::Single FFLPBOJOHGD(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_FFLPBOJOHGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_FFLPBOJOHGD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHLKDIKEFEC = ::System::Single (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HHLKDIKEFEC { static constexpr ::std::uintptr_t rva = 0x17427770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLKDIKEFEC"; using Fn = Fn_HHLKDIKEFEC; };
    ::System::Single HHLKDIKEFEC(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_HHLKDIKEFEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_HHLKDIKEFEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIGBJFNNCGO = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_BIGBJFNNCGO { static constexpr ::std::uintptr_t rva = 0x17427BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGBJFNNCGO"; using Fn = Fn_BIGBJFNNCGO; };
    ::RPG::GameCore::FixPoint BIGBJFNNCGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_BIGBJFNNCGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_BIGBJFNNCGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNFMGDHIGDJ = ::System::Single (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MNFMGDHIGDJ { static constexpr ::std::uintptr_t rva = 0x17427C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFMGDHIGDJ"; using Fn = Fn_MNFMGDHIGDJ; };
    ::System::Single MNFMGDHIGDJ(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_MNFMGDHIGDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_MNFMGDHIGDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEBLNEGPMOH = ::System::Single (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GEBLNEGPMOH { static constexpr ::std::uintptr_t rva = 0x17427D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEBLNEGPMOH"; using Fn = Fn_GEBLNEGPMOH; };
    ::System::Single GEBLNEGPMOH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_GEBLNEGPMOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_GEBLNEGPMOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JONDFPBGIKB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JONDFPBGIKB { static constexpr ::std::uintptr_t rva = 0x17427E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONDFPBGIKB"; using Fn = Fn_JONDFPBGIKB; };
    ::System::Boolean JONDFPBGIKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_JONDFPBGIKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_JONDFPBGIKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNNFABIAOEK = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>*, const ::MethodInfo*);
    struct Hook_LNNFABIAOEK { static constexpr ::std::uintptr_t rva = 0x17428120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNFABIAOEK"; using Fn = Fn_LNNFABIAOEK; };
    ::System::Boolean LNNFABIAOEK(::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJJHIELCIB_LNNFABIAOEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJJHIELCIB_LNNFABIAOEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDJJHIELCIB) == 0x40, "GDJJHIELCIB size mismatch");
static_assert(offsetof(GDJJHIELCIB, NMEGIHEFBKJ) == 0x10, "GDJJHIELCIB.NMEGIHEFBKJ offset mismatch");
static_assert(offsetof(GDJJHIELCIB, NKEKOAGBKAJ) == 0x18, "GDJJHIELCIB.NKEKOAGBKAJ offset mismatch");
static_assert(offsetof(GDJJHIELCIB, BBBMGEAKHEB) == 0x20, "GDJJHIELCIB.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(GDJJHIELCIB, JNDIHPNNLLD) == 0x28, "GDJJHIELCIB.JNDIHPNNLLD offset mismatch");
static_assert(offsetof(GDJJHIELCIB, AALHKIBIOEC) == 0x30, "GDJJHIELCIB.AALHKIBIOEC offset mismatch");
static_assert(offsetof(GDJJHIELCIB, m_Config_k_u_BackingField) == 0x34, "GDJJHIELCIB.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(GDJJHIELCIB, GNIKJABNEDI) == 0x38, "GDJJHIELCIB.GNIKJABNEDI offset mismatch");
UNITYSDK_DIAG_POP
