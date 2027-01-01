#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AAAE0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xE1AA940)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xE1AA990)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPICONPATH_OFFSET UNITYSDK_OFFSET(0xE1AA9F0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAXDAILYCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1AAA40)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_REMAININGCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1AAA90)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_INITRANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AAAF0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE1AABA0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTATE_OFFSET UNITYSDK_OFFSET(0xE1AAC30)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTARS_OFFSET UNITYSDK_OFFSET(0xE1AACD0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETRANKVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AAD20)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETUNLOCKTIP_OFFSET UNITYSDK_OFFSET(0xE1AAF10)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETBEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE1AB210)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_MARKMAPSEEN_OFFSET UNITYSDK_OFFSET(0xE1AB2C0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleMapItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66570u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Map = 0x10u;
    static constexpr ::std::size_t kField_m_RankViewModel = 0x18u;
    static constexpr ::std::size_t kField_m_ViewModelFactory = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1AAAE0u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xE1AA940u;
    static constexpr ::std::uintptr_t kRva_get_MapName = 0xE1AA990u;
    static constexpr ::std::uintptr_t kRva_get_MapIconPath = 0xE1AA9F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxDailyChallengeCount = 0xE1AAA40u;
    static constexpr ::std::uintptr_t kRva_get_RemainingChallengeCount = 0xE1AAA90u;
    static constexpr ::std::uintptr_t kRva_m_InitRankViewModel = 0xE1AAAF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1AABA0u;
    static constexpr ::std::uintptr_t kRva_GetState = 0xE1AAC30u;
    static constexpr ::std::uintptr_t kRva_GetStars = 0xE1AACD0u;
    static constexpr ::std::uintptr_t kRva_GetRankViewModel = 0xE1AAD20u;
    static constexpr ::std::uintptr_t kRva_GetUnlockTip = 0xE1AAF10u;
    static constexpr ::std::uintptr_t kRva_GetBeginTimeStamp = 0xE1AB210u;
    static constexpr ::std::uintptr_t kRva_MarkMapSeen = 0xE1AB2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleMapItemViewModel_TypeDefinitionIndex = 66570u;
#pragma pack(push, 1)
class ExpeditionBattleMapItemViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ExpeditionBattleMap* m_Map; // 0x10
    ::RPG::Client::ExpeditionBattleRankViewModel* m_RankViewModel; // 0x18
    ::FONPCMBPHFN* m_ViewModelFactory; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1AAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ExpeditionBattleMap* a1, ::FONPCMBPHFN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xE1AA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapName { static constexpr ::std::uintptr_t rva = 0xE1AA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapName"; using Fn = Fn_get_MapName; };
    ::RPG::Client::TextID get_MapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconPath { static constexpr ::std::uintptr_t rva = 0xE1AA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapIconPath"; using Fn = Fn_get_MapIconPath; };
    ::System::String* get_MapIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxDailyChallengeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDailyChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1AAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDailyChallengeCount"; using Fn = Fn_get_MaxDailyChallengeCount; };
    ::System::UInt32 get_MaxDailyChallengeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAXDAILYCHALLENGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_MAXDAILYCHALLENGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingChallengeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1AAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingChallengeCount"; using Fn = Fn_get_RemainingChallengeCount; };
    ::System::UInt32 get_RemainingChallengeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_REMAININGCHALLENGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GET_REMAININGCHALLENGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRankViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRankViewModel { static constexpr ::std::uintptr_t rva = 0xE1AAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRankViewModel"; using Fn = Fn_m_InitRankViewModel; };
    ::System::Void m_InitRankViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_INITRANKVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_INITRANKVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ExpeditionBattleMapItemViewModel* (*)(::RPG::Client::ExpeditionBattleMap*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1AABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ExpeditionBattleMapItemViewModel* Create(::RPG::Client::ExpeditionBattleMap* a1, ::FONPCMBPHFN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapItemViewModel* (*)(::RPG::Client::ExpeditionBattleMap*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetState = ::RPG::Client::ExpeditionBattleMapState (*)(void*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0xE1AAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::RPG::Client::ExpeditionBattleMapState GetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStars = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStars { static constexpr ::std::uintptr_t rva = 0xE1AACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStars"; using Fn = Fn_GetStars; };
    ::System::UInt32 GetStars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETSTARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankViewModel = ::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankViewModel { static constexpr ::std::uintptr_t rva = 0xE1AAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankViewModel"; using Fn = Fn_GetRankViewModel; };
    ::RPG::Client::ExpeditionBattleRankViewModel* GetRankViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETRANKVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETRANKVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockTip = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockTip { static constexpr ::std::uintptr_t rva = 0xE1AAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockTip"; using Fn = Fn_GetUnlockTip; };
    ::System::String* GetUnlockTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETUNLOCKTIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETUNLOCKTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xE1AB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeginTimeStamp"; using Fn = Fn_GetBeginTimeStamp; };
    ::System::UInt32 GetBeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETBEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_GETBEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkMapSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkMapSeen { static constexpr ::std::uintptr_t rva = 0xE1AB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkMapSeen"; using Fn = Fn_MarkMapSeen; };
    ::System::Void MarkMapSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_MARKMAPSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPITEMVIEWMODEL_MARKMAPSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleMapItemViewModel) == 0x28, "ExpeditionBattleMapItemViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleMapItemViewModel, m_Map) == 0x10, "ExpeditionBattleMapItemViewModel.m_Map offset mismatch");
static_assert(offsetof(ExpeditionBattleMapItemViewModel, m_RankViewModel) == 0x18, "ExpeditionBattleMapItemViewModel.m_RankViewModel offset mismatch");
static_assert(offsetof(ExpeditionBattleMapItemViewModel, m_ViewModelFactory) == 0x20, "ExpeditionBattleMapItemViewModel.m_ViewModelFactory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
