#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB8CBA0)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB8CB20)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISINFIRSTSECTION_OFFSET UNITYSDK_OFFSET(0xDB8CBB0)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISINLASTSECTION_OFFSET UNITYSDK_OFFSET(0xDB8CD20)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETTOTALSECTIONNUM_OFFSET UNITYSDK_OFFSET(0xDB8D0C0)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTSECTIONNUM_OFFSET UNITYSDK_OFFSET(0xDB8D150)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETSECTIONNAMEBYINDEX_OFFSET UNITYSDK_OFFSET(0xDB8D2C0)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTSECTIONBEGINPOS_OFFSET UNITYSDK_OFFSET(0xDB8D390)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTSECTIONENDPOS_OFFSET UNITYSDK_OFFSET(0xDB8D490)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETSUPPORTCATDATA_OFFSET UNITYSDK_OFFSET(0xDB8D580)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISALLINSUPPORTING_OFFSET UNITYSDK_OFFSET(0xDB8D670)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETEFFECTSOFALLACTIVATEDSECTIONS_OFFSET UNITYSDK_OFFSET(0xDB8DA30)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_HASEFFECT_OFFSET UNITYSDK_OFFSET(0xDB8DA80)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETLASTCATBETODDFACTOR_OFFSET UNITYSDK_OFFSET(0xDB8DAE0)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISGETWINCOINWHENVOTEDCATLAST_OFFSET UNITYSDK_OFFSET(0xDB8DC20)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISONLYALLOWSPECIALBET_OFFSET UNITYSDK_OFFSET(0xDB8DD70)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETUSEBATTLEITEMMAXCD_OFFSET UNITYSDK_OFFSET(0xDB8DEC0)
#define RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTFIELDDATA_OFFSET UNITYSDK_OFFSET(0xDB8CF00)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceFieldSectionGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80010u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SectionViewData = 0x10u;
    static constexpr ::std::size_t kField_m_Services = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB8CBA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB8CB20u;
    static constexpr ::std::uintptr_t kRva_IsInFirstSection = 0xDB8CBB0u;
    static constexpr ::std::uintptr_t kRva_IsInLastSection = 0xDB8CD20u;
    static constexpr ::std::uintptr_t kRva_GetTotalSectionNum = 0xDB8D0C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSectionNum = 0xDB8D150u;
    static constexpr ::std::uintptr_t kRva_GetSectionNameByIndex = 0xDB8D2C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSectionBeginPos = 0xDB8D390u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSectionEndPos = 0xDB8D490u;
    static constexpr ::std::uintptr_t kRva_GetSupportCatData = 0xDB8D580u;
    static constexpr ::std::uintptr_t kRva_IsAllInSupporting = 0xDB8D670u;
    static constexpr ::std::uintptr_t kRva_GetEffectsOfAllActivatedSections = 0xDB8DA30u;
    static constexpr ::std::uintptr_t kRva_HasEffect = 0xDB8DA80u;
    static constexpr ::std::uintptr_t kRva_GetLastCatBetOddFactor = 0xDB8DAE0u;
    static constexpr ::std::uintptr_t kRva_IsGetWinCoinWhenVotedCatLast = 0xDB8DC20u;
    static constexpr ::std::uintptr_t kRva_IsOnlyAllowSpecialBet = 0xDB8DD70u;
    static constexpr ::std::uintptr_t kRva_GetUseBattleItemMaxCd = 0xDB8DEC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentFieldData = 0xDB8CF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceFieldSectionGameData_TypeDefinitionIndex = 80010u;
#pragma pack(push, 1)
class CakeRaceFieldSectionGameData : public ::Il2CppObject {
public:
    ::LNLAOECCCDM* m_SectionViewData; // 0x10
    ::JBACCAGFHON* m_Services; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LNLAOECCCDM*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB8CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LNLAOECCCDM* a1, ::JBACCAGFHON* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNLAOECCCDM*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRace::CakeRaceFieldSectionGameData* (*)(::LNLAOECCCDM*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB8CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRace::CakeRaceFieldSectionGameData* Create(::LNLAOECCCDM* a1, ::JBACCAGFHON* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceFieldSectionGameData* (*)(::LNLAOECCCDM*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInFirstSection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInFirstSection { static constexpr ::std::uintptr_t rva = 0xDB8CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFirstSection"; using Fn = Fn_IsInFirstSection; };
    ::System::Boolean IsInFirstSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISINFIRSTSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISINFIRSTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInLastSection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInLastSection { static constexpr ::std::uintptr_t rva = 0xDB8CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInLastSection"; using Fn = Fn_IsInLastSection; };
    ::System::Boolean IsInLastSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISINLASTSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISINLASTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalSectionNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalSectionNum { static constexpr ::std::uintptr_t rva = 0xDB8D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalSectionNum"; using Fn = Fn_GetTotalSectionNum; };
    ::System::UInt32 GetTotalSectionNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETTOTALSECTIONNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETTOTALSECTIONNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSectionNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSectionNum { static constexpr ::std::uintptr_t rva = 0xDB8D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSectionNum"; using Fn = Fn_GetCurrentSectionNum; };
    ::System::UInt32 GetCurrentSectionNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTSECTIONNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTSECTIONNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSectionNameByIndex = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSectionNameByIndex { static constexpr ::std::uintptr_t rva = 0xDB8D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionNameByIndex"; using Fn = Fn_GetSectionNameByIndex; };
    static ::RPG::Client::TextID GetSectionNameByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETSECTIONNAMEBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETSECTIONNAMEBYINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentSectionBeginPos = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSectionBeginPos { static constexpr ::std::uintptr_t rva = 0xDB8D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSectionBeginPos"; using Fn = Fn_GetCurrentSectionBeginPos; };
    ::System::Single GetCurrentSectionBeginPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTSECTIONBEGINPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTSECTIONBEGINPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSectionEndPos = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSectionEndPos { static constexpr ::std::uintptr_t rva = 0xDB8D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSectionEndPos"; using Fn = Fn_GetCurrentSectionEndPos; };
    ::System::Single GetCurrentSectionEndPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTSECTIONENDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTSECTIONENDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSupportCatData = ::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSupportCatData { static constexpr ::std::uintptr_t rva = 0xDB8D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSupportCatData"; using Fn = Fn_GetSupportCatData; };
    ::RPG::Client::CakeRaceCatDataItem* GetSupportCatData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETSUPPORTCATDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETSUPPORTCATDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllInSupporting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllInSupporting { static constexpr ::std::uintptr_t rva = 0xDB8D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllInSupporting"; using Fn = Fn_IsAllInSupporting; };
    ::System::Boolean IsAllInSupporting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISALLINSUPPORTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISALLINSUPPORTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectsOfAllActivatedSections = ::Il2CppList<::RPG::Client::CakeRaceEffectDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectsOfAllActivatedSections { static constexpr ::std::uintptr_t rva = 0xDB8DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectsOfAllActivatedSections"; using Fn = Fn_GetEffectsOfAllActivatedSections; };
    ::Il2CppList<::RPG::Client::CakeRaceEffectDataItem*>* GetEffectsOfAllActivatedSections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETEFFECTSOFALLACTIVATEDSECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceEffectDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETEFFECTSOFALLACTIVATEDSECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasEffect = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasEffect { static constexpr ::std::uintptr_t rva = 0xDB8DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEffect"; using Fn = Fn_HasEffect; };
    ::System::Boolean HasEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_HASEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_HASEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLastCatBetOddFactor = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastCatBetOddFactor { static constexpr ::std::uintptr_t rva = 0xDB8DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastCatBetOddFactor"; using Fn = Fn_GetLastCatBetOddFactor; };
    ::System::Int32 GetLastCatBetOddFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETLASTCATBETODDFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETLASTCATBETODDFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGetWinCoinWhenVotedCatLast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGetWinCoinWhenVotedCatLast { static constexpr ::std::uintptr_t rva = 0xDB8DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGetWinCoinWhenVotedCatLast"; using Fn = Fn_IsGetWinCoinWhenVotedCatLast; };
    ::System::Boolean IsGetWinCoinWhenVotedCatLast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISGETWINCOINWHENVOTEDCATLAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISGETWINCOINWHENVOTEDCATLAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOnlyAllowSpecialBet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOnlyAllowSpecialBet { static constexpr ::std::uintptr_t rva = 0xDB8DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlyAllowSpecialBet"; using Fn = Fn_IsOnlyAllowSpecialBet; };
    ::System::Boolean IsOnlyAllowSpecialBet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISONLYALLOWSPECIALBET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_ISONLYALLOWSPECIALBET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUseBattleItemMaxCd = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetUseBattleItemMaxCd { static constexpr ::std::uintptr_t rva = 0xDB8DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUseBattleItemMaxCd"; using Fn = Fn_GetUseBattleItemMaxCd; };
    ::System::Single GetUseBattleItemMaxCd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETUSEBATTLEITEMMAXCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETUSEBATTLEITEMMAXCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentFieldData = ::RPG::Client::CakeRaceFieldData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentFieldData { static constexpr ::std::uintptr_t rva = 0xDB8CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentFieldData"; using Fn = Fn_m_GetCurrentFieldData; };
    ::RPG::Client::CakeRaceFieldData* m_GetCurrentFieldData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTFIELDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceFieldData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACEFIELDSECTIONGAMEDATA_GETCURRENTFIELDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceFieldSectionGameData) == 0x20, "CakeRaceFieldSectionGameData size mismatch");
static_assert(offsetof(CakeRaceFieldSectionGameData, m_SectionViewData) == 0x10, "CakeRaceFieldSectionGameData.m_SectionViewData offset mismatch");
static_assert(offsetof(CakeRaceFieldSectionGameData, m_Services) == 0x18, "CakeRaceFieldSectionGameData.m_Services offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
