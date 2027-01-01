#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xDDC1E20)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_RESETPREFCACHE_OFFSET UNITYSDK_OFFSET(0xDDC9070)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_RESETINMEMORYCACHE_OFFSET UNITYSDK_OFFSET(0xDDC9110)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_RESETINSESSIONCACHEWITHFORCESAVE_OFFSET UNITYSDK_OFFSET(0xDDC9150)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ONENDROUNDSHOPSTAGE_OFFSET UNITYSDK_OFFSET(0xDDC3CD0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ONENDROUNDBATTLESTAGE_OFFSET UNITYSDK_OFFSET(0xDDC3E10)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPNEWRARITYSEEN_OFFSET UNITYSDK_OFFSET(0xDDC91F0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPNEWRARITYSEEN_OFFSET UNITYSDK_OFFSET(0xDDC9280)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPAPPLIEDRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDDC92E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_GETSHOPAPPLIEDRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xDDC9390)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPREFRESHUNLOCKHINTSEEN_OFFSET UNITYSDK_OFFSET(0xDDC94B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPREFRESHUNLOCKHINTSEEN_OFFSET UNITYSDK_OFFSET(0xDDC9540)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPITEMSLOTUNLOCKHINTSEEN_OFFSET UNITYSDK_OFFSET(0xDDC95A0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPITEMSLOTUNLOCKHINTSEEN_OFFSET UNITYSDK_OFFSET(0xDDC9630)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPDUELCONFIRMSKIPCHECKED_OFFSET UNITYSDK_OFFSET(0xDDC9690)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPDUELCONFIRMSKIPCHECKED_OFFSET UNITYSDK_OFFSET(0xDDC96E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPSHOULDSKIPDUELCONFIRM_OFFSET UNITYSDK_OFFSET(0xDDC9730)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPSHOULDSKIPDUELCONFIRM_OFFSET UNITYSDK_OFFSET(0xDDC9780)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65938u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_IsShopShouldSkipDuelConfirm = 0x6FF0u;
    static constexpr ::std::uint32_t kStatic_m_IsShopDuelConfirmSkipChecked = 0x6FF1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDC1E20u;
    static constexpr ::std::uintptr_t kRva_ResetPrefCache = 0xDDC9070u;
    static constexpr ::std::uintptr_t kRva_ResetInMemoryCache = 0xDDC9110u;
    static constexpr ::std::uintptr_t kRva_ResetInSessionCacheWithForceSave = 0xDDC9150u;
    static constexpr ::std::uintptr_t kRva_OnEndRoundShopStage = 0xDDC3CD0u;
    static constexpr ::std::uintptr_t kRva_OnEndRoundBattleStage = 0xDDC3E10u;
    static constexpr ::std::uintptr_t kRva_SetShopNewRaritySeen = 0xDDC91F0u;
    static constexpr ::std::uintptr_t kRva_IsShopNewRaritySeen = 0xDDC9280u;
    static constexpr ::std::uintptr_t kRva_SetShopAppliedRecommendation = 0xDDC92E0u;
    static constexpr ::std::uintptr_t kRva_GetShopAppliedRecommendation = 0xDDC9390u;
    static constexpr ::std::uintptr_t kRva_SetShopRefreshUnlockHintSeen = 0xDDC94B0u;
    static constexpr ::std::uintptr_t kRva_IsShopRefreshUnlockHintSeen = 0xDDC9540u;
    static constexpr ::std::uintptr_t kRva_SetShopItemSlotUnlockHintSeen = 0xDDC95A0u;
    static constexpr ::std::uintptr_t kRva_IsShopItemSlotUnlockHintSeen = 0xDDC9630u;
    static constexpr ::std::uintptr_t kRva_IsShopDuelConfirmSkipChecked = 0xDDC9690u;
    static constexpr ::std::uintptr_t kRva_SetShopDuelConfirmSkipChecked = 0xDDC96E0u;
    static constexpr ::std::uintptr_t kRva_IsShopShouldSkipDuelConfirm = 0xDDC9730u;
    static constexpr ::std::uintptr_t kRva_SetShopShouldSkipDuelConfirm = 0xDDC9780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionCache_TypeDefinitionIndex = 65938u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsShopShouldSkipDuelConfirm() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelGameSessionCache_TypeDefinitionIndex, 0x6FF0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsShopDuelConfirmSkipChecked() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelGameSessionCache_TypeDefinitionIndex, 0x6FF1u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDC1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPrefCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetPrefCache { static constexpr ::std::uintptr_t rva = 0xDDC9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPrefCache"; using Fn = Fn_ResetPrefCache; };
    static ::System::Void ResetPrefCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_RESETPREFCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_RESETPREFCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResetInMemoryCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetInMemoryCache { static constexpr ::std::uintptr_t rva = 0xDDC9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInMemoryCache"; using Fn = Fn_ResetInMemoryCache; };
    static ::System::Void ResetInMemoryCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_RESETINMEMORYCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_RESETINMEMORYCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResetInSessionCacheWithForceSave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetInSessionCacheWithForceSave { static constexpr ::std::uintptr_t rva = 0xDDC9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInSessionCacheWithForceSave"; using Fn = Fn_ResetInSessionCacheWithForceSave; };
    ::System::Void ResetInSessionCacheWithForceSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_RESETINSESSIONCACHEWITHFORCESAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_RESETINSESSIONCACHEWITHFORCESAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEndRoundShopStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEndRoundShopStage { static constexpr ::std::uintptr_t rva = 0xDDC3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndRoundShopStage"; using Fn = Fn_OnEndRoundShopStage; };
    ::System::Void OnEndRoundShopStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ONENDROUNDSHOPSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ONENDROUNDSHOPSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEndRoundBattleStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEndRoundBattleStage { static constexpr ::std::uintptr_t rva = 0xDDC3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndRoundBattleStage"; using Fn = Fn_OnEndRoundBattleStage; };
    ::System::Void OnEndRoundBattleStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ONENDROUNDBATTLESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ONENDROUNDBATTLESTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShopNewRaritySeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShopNewRaritySeen { static constexpr ::std::uintptr_t rva = 0xDDC91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShopNewRaritySeen"; using Fn = Fn_SetShopNewRaritySeen; };
    ::System::Void SetShopNewRaritySeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPNEWRARITYSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPNEWRARITYSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShopNewRaritySeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShopNewRaritySeen { static constexpr ::std::uintptr_t rva = 0xDDC9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShopNewRaritySeen"; using Fn = Fn_IsShopNewRaritySeen; };
    ::System::Boolean IsShopNewRaritySeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPNEWRARITYSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPNEWRARITYSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShopAppliedRecommendation = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelMasterRecommendationData*, const ::MethodInfo*);
    struct Hook_SetShopAppliedRecommendation { static constexpr ::std::uintptr_t rva = 0xDDC92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShopAppliedRecommendation"; using Fn = Fn_SetShopAppliedRecommendation; };
    ::System::Void SetShopAppliedRecommendation(::RPG::Client::ChimeraDuelMasterRecommendationData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPAPPLIEDRECOMMENDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelMasterRecommendationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPAPPLIEDRECOMMENDATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShopAppliedRecommendation = ::RPG::Client::ChimeraDuelMasterRecommendationData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShopAppliedRecommendation { static constexpr ::std::uintptr_t rva = 0xDDC9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopAppliedRecommendation"; using Fn = Fn_GetShopAppliedRecommendation; };
    ::RPG::Client::ChimeraDuelMasterRecommendationData* GetShopAppliedRecommendation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_GETSHOPAPPLIEDRECOMMENDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterRecommendationData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_GETSHOPAPPLIEDRECOMMENDATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShopRefreshUnlockHintSeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShopRefreshUnlockHintSeen { static constexpr ::std::uintptr_t rva = 0xDDC94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShopRefreshUnlockHintSeen"; using Fn = Fn_SetShopRefreshUnlockHintSeen; };
    ::System::Void SetShopRefreshUnlockHintSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPREFRESHUNLOCKHINTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPREFRESHUNLOCKHINTSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShopRefreshUnlockHintSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShopRefreshUnlockHintSeen { static constexpr ::std::uintptr_t rva = 0xDDC9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShopRefreshUnlockHintSeen"; using Fn = Fn_IsShopRefreshUnlockHintSeen; };
    ::System::Boolean IsShopRefreshUnlockHintSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPREFRESHUNLOCKHINTSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPREFRESHUNLOCKHINTSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShopItemSlotUnlockHintSeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShopItemSlotUnlockHintSeen { static constexpr ::std::uintptr_t rva = 0xDDC95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShopItemSlotUnlockHintSeen"; using Fn = Fn_SetShopItemSlotUnlockHintSeen; };
    ::System::Void SetShopItemSlotUnlockHintSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPITEMSLOTUNLOCKHINTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPITEMSLOTUNLOCKHINTSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShopItemSlotUnlockHintSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShopItemSlotUnlockHintSeen { static constexpr ::std::uintptr_t rva = 0xDDC9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShopItemSlotUnlockHintSeen"; using Fn = Fn_IsShopItemSlotUnlockHintSeen; };
    ::System::Boolean IsShopItemSlotUnlockHintSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPITEMSLOTUNLOCKHINTSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPITEMSLOTUNLOCKHINTSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShopDuelConfirmSkipChecked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShopDuelConfirmSkipChecked { static constexpr ::std::uintptr_t rva = 0xDDC9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShopDuelConfirmSkipChecked"; using Fn = Fn_IsShopDuelConfirmSkipChecked; };
    ::System::Boolean IsShopDuelConfirmSkipChecked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPDUELCONFIRMSKIPCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPDUELCONFIRMSKIPCHECKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShopDuelConfirmSkipChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShopDuelConfirmSkipChecked { static constexpr ::std::uintptr_t rva = 0xDDC96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShopDuelConfirmSkipChecked"; using Fn = Fn_SetShopDuelConfirmSkipChecked; };
    ::System::Void SetShopDuelConfirmSkipChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPDUELCONFIRMSKIPCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPDUELCONFIRMSKIPCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShopShouldSkipDuelConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShopShouldSkipDuelConfirm { static constexpr ::std::uintptr_t rva = 0xDDC9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShopShouldSkipDuelConfirm"; using Fn = Fn_IsShopShouldSkipDuelConfirm; };
    ::System::Boolean IsShopShouldSkipDuelConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPSHOULDSKIPDUELCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_ISSHOPSHOULDSKIPDUELCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShopShouldSkipDuelConfirm = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShopShouldSkipDuelConfirm { static constexpr ::std::uintptr_t rva = 0xDDC9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShopShouldSkipDuelConfirm"; using Fn = Fn_SetShopShouldSkipDuelConfirm; };
    ::System::Void SetShopShouldSkipDuelConfirm(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPSHOULDSKIPDUELCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCACHE_SETSHOPSHOULDSKIPDUELCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionCache) == 0x10, "ChimeraDuelGameSessionCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
