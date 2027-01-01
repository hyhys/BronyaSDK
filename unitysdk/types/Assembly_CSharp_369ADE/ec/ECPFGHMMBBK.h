#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECPFGHMMBBK_CTOR_OFFSET UNITYSDK_OFFSET(0x15239180)
#define ECPFGHMMBBK_BONIDLOGOJE_OFFSET UNITYSDK_OFFSET(0x15236E60)
#define ECPFGHMMBBK_KJIMKFGPCFE_OFFSET UNITYSDK_OFFSET(0x15238220)
#define ECPFGHMMBBK_GGHFNMCONDH_OFFSET UNITYSDK_OFFSET(0x15238300)
#define ECPFGHMMBBK_GPHAKJMCJDJ_OFFSET UNITYSDK_OFFSET(0x15237150)
#define ECPFGHMMBBK_JKEEGECEIIO_OFFSET UNITYSDK_OFFSET(0x15238370)
#define ECPFGHMMBBK_LEDJHAEALGI_OFFSET UNITYSDK_OFFSET(0x152373E0)
#define ECPFGHMMBBK_MFOGKNIIEAE_OFFSET UNITYSDK_OFFSET(0x15238560)
#define ECPFGHMMBBK_GCEKJEPPALN_OFFSET UNITYSDK_OFFSET(0x15238620)
#define ECPFGHMMBBK_MOBKKGGPHPO_OFFSET UNITYSDK_OFFSET(0x15237720)
#define ECPFGHMMBBK_GNDHOFLIGCI_OFFSET UNITYSDK_OFFSET(0x15237950)
#define ECPFGHMMBBK_BBDMIJENKJG_OFFSET UNITYSDK_OFFSET(0x15238740)
#define ECPFGHMMBBK_GIGHCMCPOJI_OFFSET UNITYSDK_OFFSET(0x15237C50)
#define ECPFGHMMBBK_MNKNHNBCOOF_OFFSET UNITYSDK_OFFSET(0x152387F0)
#define ECPFGHMMBBK_BDHCDGEKCIF_OFFSET UNITYSDK_OFFSET(0x15237EB0)
#define ECPFGHMMBBK_CDGBMNOBJOD_OFFSET UNITYSDK_OFFSET(0x15238B30)
#define ECPFGHMMBBK_POEJNLANOJP_OFFSET UNITYSDK_OFFSET(0x15238F50)
#define ECPFGHMMBBK_OHLGONKDJLH_OFFSET UNITYSDK_OFFSET(0x152370E0)
#define ECPFGHMMBBK_HBFOHEELIAE_OFFSET UNITYSDK_OFFSET(0x152381B0)

namespace offsets {
struct ECPFGHMMBBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65903u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFLDIPMANKA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15239180u;
    static constexpr ::std::uintptr_t kRva_BONIDLOGOJE = 0x15236E60u;
    static constexpr ::std::uintptr_t kRva_KJIMKFGPCFE = 0x15238220u;
    static constexpr ::std::uintptr_t kRva_GGHFNMCONDH = 0x15238300u;
    static constexpr ::std::uintptr_t kRva_GPHAKJMCJDJ = 0x15237150u;
    static constexpr ::std::uintptr_t kRva_JKEEGECEIIO = 0x15238370u;
    static constexpr ::std::uintptr_t kRva_LEDJHAEALGI = 0x152373E0u;
    static constexpr ::std::uintptr_t kRva_MFOGKNIIEAE = 0x15238560u;
    static constexpr ::std::uintptr_t kRva_GCEKJEPPALN = 0x15238620u;
    static constexpr ::std::uintptr_t kRva_MOBKKGGPHPO = 0x15237720u;
    static constexpr ::std::uintptr_t kRva_GNDHOFLIGCI = 0x15237950u;
    static constexpr ::std::uintptr_t kRva_BBDMIJENKJG = 0x15238740u;
    static constexpr ::std::uintptr_t kRva_GIGHCMCPOJI = 0x15237C50u;
    static constexpr ::std::uintptr_t kRva_MNKNHNBCOOF = 0x152387F0u;
    static constexpr ::std::uintptr_t kRva_BDHCDGEKCIF = 0x15237EB0u;
    static constexpr ::std::uintptr_t kRva_CDGBMNOBJOD = 0x15238B30u;
    static constexpr ::std::uintptr_t kRva_POEJNLANOJP = 0x15238F50u;
    static constexpr ::std::uintptr_t kRva_OHLGONKDJLH = 0x152370E0u;
    static constexpr ::std::uintptr_t kRva_HBFOHEELIAE = 0x152381B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPFGHMMBBK_TypeDefinitionIndex = 65903u;
#pragma pack(push, 1)
class ECPFGHMMBBK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* GFLDIPMANKA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15239180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BONIDLOGOJE = ::System::Void (*)(void*, ::HBLIJJHEIAK*, const ::MethodInfo*);
    struct Hook_BONIDLOGOJE { static constexpr ::std::uintptr_t rva = 0x15236E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BONIDLOGOJE"; using Fn = Fn_BONIDLOGOJE; };
    ::System::Void BONIDLOGOJE(::HBLIJJHEIAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_BONIDLOGOJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBLIJJHEIAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_BONIDLOGOJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJIMKFGPCFE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KJIMKFGPCFE { static constexpr ::std::uintptr_t rva = 0x15238220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJIMKFGPCFE"; using Fn = Fn_KJIMKFGPCFE; };
    ::System::Void KJIMKFGPCFE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_KJIMKFGPCFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_KJIMKFGPCFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGHFNMCONDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGHFNMCONDH { static constexpr ::std::uintptr_t rva = 0x15238300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHFNMCONDH"; using Fn = Fn_GGHFNMCONDH; };
    ::System::Void GGHFNMCONDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_GGHFNMCONDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_GGHFNMCONDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPHAKJMCJDJ = ::System::Void (*)(void*, ::RPG::Client::MessageContentAvatarGrowthBlock*, const ::MethodInfo*);
    struct Hook_GPHAKJMCJDJ { static constexpr ::std::uintptr_t rva = 0x15237150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHAKJMCJDJ"; using Fn = Fn_GPHAKJMCJDJ; };
    ::System::Void GPHAKJMCJDJ(::RPG::Client::MessageContentAvatarGrowthBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_GPHAKJMCJDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentAvatarGrowthBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_GPHAKJMCJDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKEEGECEIIO = ::ABMNFJJDDOE* (*)(void*, ::RPG::Client::FarmGuide*, const ::MethodInfo*);
    struct Hook_JKEEGECEIIO { static constexpr ::std::uintptr_t rva = 0x15238370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEEGECEIIO"; using Fn = Fn_JKEEGECEIIO; };
    ::ABMNFJJDDOE* JKEEGECEIIO(::RPG::Client::FarmGuide* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_JKEEGECEIIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABMNFJJDDOE* (*)(void*, ::RPG::Client::FarmGuide*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_JKEEGECEIIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEDJHAEALGI = ::System::Void (*)(void*, ::RPG::Client::MessageContentTeamBuildBlock*, const ::MethodInfo*);
    struct Hook_LEDJHAEALGI { static constexpr ::std::uintptr_t rva = 0x152373E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDJHAEALGI"; using Fn = Fn_LEDJHAEALGI; };
    ::System::Void LEDJHAEALGI(::RPG::Client::MessageContentTeamBuildBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_LEDJHAEALGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentTeamBuildBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_LEDJHAEALGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFOGKNIIEAE = ::System::UInt32 (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentData*, const ::MethodInfo*);
    struct Hook_MFOGKNIIEAE { static constexpr ::std::uintptr_t rva = 0x15238560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOGKNIIEAE"; using Fn = Fn_MFOGKNIIEAE; };
    ::System::UInt32 MFOGKNIIEAE(::RPG::Client::HandbookGrowthGuideEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_MFOGKNIIEAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::HandbookGrowthGuideEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_MFOGKNIIEAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCEKJEPPALN = ::LJEMPEHADKJ* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GCEKJEPPALN { static constexpr ::std::uintptr_t rva = 0x15238620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCEKJEPPALN"; using Fn = Fn_GCEKJEPPALN; };
    ::LJEMPEHADKJ* GCEKJEPPALN(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_GCEKJEPPALN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJEMPEHADKJ* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_GCEKJEPPALN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOBKKGGPHPO = ::System::Void (*)(void*, ::RPG::Client::MessageContentRelicRecommendBlock*, const ::MethodInfo*);
    struct Hook_MOBKKGGPHPO { static constexpr ::std::uintptr_t rva = 0x15237720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBKKGGPHPO"; using Fn = Fn_MOBKKGGPHPO; };
    ::System::Void MOBKKGGPHPO(::RPG::Client::MessageContentRelicRecommendBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_MOBKKGGPHPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentRelicRecommendBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_MOBKKGGPHPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNDHOFLIGCI = ::System::Void (*)(void*, ::RPG::Client::MessageContentLightConeRecommendBlock*, const ::MethodInfo*);
    struct Hook_GNDHOFLIGCI { static constexpr ::std::uintptr_t rva = 0x15237950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNDHOFLIGCI"; using Fn = Fn_GNDHOFLIGCI; };
    ::System::Void GNDHOFLIGCI(::RPG::Client::MessageContentLightConeRecommendBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_GNDHOFLIGCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentLightConeRecommendBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_GNDHOFLIGCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBDMIJENKJG = ::PLHPNBIMIOK* (*)(void*, ::RPG::Client::LightConeGrowthRecommendItem*, const ::MethodInfo*);
    struct Hook_BBDMIJENKJG { static constexpr ::std::uintptr_t rva = 0x15238740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDMIJENKJG"; using Fn = Fn_BBDMIJENKJG; };
    ::PLHPNBIMIOK* BBDMIJENKJG(::RPG::Client::LightConeGrowthRecommendItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_BBDMIJENKJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLHPNBIMIOK* (*)(void*, ::RPG::Client::LightConeGrowthRecommendItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_BBDMIJENKJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIGHCMCPOJI = ::System::Void (*)(void*, ::RPG::Client::MessageContentChallengeTeamBlock*, const ::MethodInfo*);
    struct Hook_GIGHCMCPOJI { static constexpr ::std::uintptr_t rva = 0x15237C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGHCMCPOJI"; using Fn = Fn_GIGHCMCPOJI; };
    ::System::Void GIGHCMCPOJI(::RPG::Client::MessageContentChallengeTeamBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_GIGHCMCPOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentChallengeTeamBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_GIGHCMCPOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNKNHNBCOOF = ::DAMNNJKJOMM* (*)(void*, ::RPG::Client::ChallengeLineup*, const ::MethodInfo*);
    struct Hook_MNKNHNBCOOF { static constexpr ::std::uintptr_t rva = 0x152387F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNKNHNBCOOF"; using Fn = Fn_MNKNHNBCOOF; };
    ::DAMNNJKJOMM* MNKNHNBCOOF(::RPG::Client::ChallengeLineup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_MNKNHNBCOOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAMNNJKJOMM* (*)(void*, ::RPG::Client::ChallengeLineup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_MNKNHNBCOOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDHCDGEKCIF = ::System::Void (*)(void*, ::RPG::Client::MessageContentChallengePeakTeamBlock*, const ::MethodInfo*);
    struct Hook_BDHCDGEKCIF { static constexpr ::std::uintptr_t rva = 0x15237EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDHCDGEKCIF"; using Fn = Fn_BDHCDGEKCIF; };
    ::System::Void BDHCDGEKCIF(::RPG::Client::MessageContentChallengePeakTeamBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_BDHCDGEKCIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentChallengePeakTeamBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_BDHCDGEKCIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDGBMNOBJOD = ::JOLHIMGJGBO* (*)(void*, ::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CDGBMNOBJOD { static constexpr ::std::uintptr_t rva = 0x15238B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDGBMNOBJOD"; using Fn = Fn_CDGBMNOBJOD; };
    ::JOLHIMGJGBO* CDGBMNOBJOD(::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_CDGBMNOBJOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOLHIMGJGBO* (*)(void*, ::RPG::Client::ChallengePeakNormalStatisticsLineupRecommendation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_CDGBMNOBJOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POEJNLANOJP = ::JOLHIMGJGBO* (*)(void*, ::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_POEJNLANOJP { static constexpr ::std::uintptr_t rva = 0x15238F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POEJNLANOJP"; using Fn = Fn_POEJNLANOJP; };
    ::JOLHIMGJGBO* POEJNLANOJP(::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_POEJNLANOJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOLHIMGJGBO* (*)(void*, ::RPG::Client::ChallengePeakBossStatisticsLineupRecommendation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_POEJNLANOJP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHLGONKDJLH = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OHLGONKDJLH { static constexpr ::std::uintptr_t rva = 0x152370E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHLGONKDJLH"; using Fn = Fn_OHLGONKDJLH; };
    ::System::Boolean OHLGONKDJLH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_OHLGONKDJLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_OHLGONKDJLH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBFOHEELIAE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HBFOHEELIAE { static constexpr ::std::uintptr_t rva = 0x152381B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFOHEELIAE"; using Fn = Fn_HBFOHEELIAE; };
    ::System::Void HBFOHEELIAE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPFGHMMBBK_HBFOHEELIAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPFGHMMBBK_HBFOHEELIAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPFGHMMBBK) == 0x18, "ECPFGHMMBBK size mismatch");
static_assert(offsetof(ECPFGHMMBBK, GFLDIPMANKA) == 0x10, "ECPFGHMMBBK.GFLDIPMANKA offset mismatch");
UNITYSDK_DIAG_POP
