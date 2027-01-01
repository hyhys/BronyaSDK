#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACESTATIC_GET_COINITEMID_OFFSET UNITYSDK_OFFSET(0xDBBEB20)
#define RPG_CLIENT_CAKERACESTATIC_GET_SCOREITEMID_OFFSET UNITYSDK_OFFSET(0xDBC0FB0)
#define RPG_CLIENT_CAKERACESTATIC_GET_COINITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xDBC4B50)
#define RPG_CLIENT_CAKERACESTATIC_GET_COINITEMICON128SIZEPATH_OFFSET UNITYSDK_OFFSET(0xDBC4CC0)
#define RPG_CLIENT_CAKERACESTATIC_GET_SCOREITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xDBC4E30)
#define RPG_CLIENT_CAKERACESTATIC_GET_SPECIALBETRATIO_OFFSET UNITYSDK_OFFSET(0xDBC4FA0)
#define RPG_CLIENT_CAKERACESTATIC_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xDBC50A0)
#define RPG_CLIENT_CAKERACESTATIC_GETACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xDBC50E0)
#define RPG_CLIENT_CAKERACESTATIC_GET_COINITEMLIMIT_OFFSET UNITYSDK_OFFSET(0xDBC51B0)
#define RPG_CLIENT_CAKERACESTATIC_GET_SCOREITEMLIMIT_OFFSET UNITYSDK_OFFSET(0xDBC52C0)
#define RPG_CLIENT_CAKERACESTATIC_GET_ENTRANCEMAPINFOID_OFFSET UNITYSDK_OFFSET(0xDBC53D0)
#define RPG_CLIENT_CAKERACESTATIC_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDBC54C0)
#define RPG_CLIENT_CAKERACESTATIC_GET_CAMERACHANGEFOLLOWTIME_OFFSET UNITYSDK_OFFSET(0xDBC5540)
#define RPG_CLIENT_CAKERACESTATIC_GET_SHOWSECTIONENDTOASTTIME_OFFSET UNITYSDK_OFFSET(0xDBC5660)
#define RPG_CLIENT_CAKERACESTATIC_GET_CHAMPIONCAMERASHOWTIME_OFFSET UNITYSDK_OFFSET(0xDBC5770)
#define RPG_CLIENT_CAKERACESTATIC_GET_CHAMPIONCAMERACHANGETIME_OFFSET UNITYSDK_OFFSET(0xDBC5880)
#define RPG_CLIENT_CAKERACESTATIC_GET_BETRATIOSHOWSPECIAL_OFFSET UNITYSDK_OFFSET(0xDBC5990)
#define RPG_CLIENT_CAKERACESTATIC_GET_HIGHWINRATETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xDBC5AB0)
#define RPG_CLIENT_CAKERACESTATIC_GET_LOWWINRATETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xDBC5C10)
#define RPG_CLIENT_CAKERACESTATIC_GETCURLOANPERFORMENCEID_OFFSET UNITYSDK_OFFSET(0xDBC5D70)
#define RPG_CLIENT_CAKERACESTATIC_GETSCORERANKRATIO_OFFSET UNITYSDK_OFFSET(0xDBC5F00)

namespace RPG::Client {
namespace offsets {
struct CakeRaceStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_CoinItemID = 0xDBBEB20u;
    static constexpr ::std::uintptr_t kRva_get_ScoreItemID = 0xDBC0FB0u;
    static constexpr ::std::uintptr_t kRva_get_CoinItemIconPath = 0xDBC4B50u;
    static constexpr ::std::uintptr_t kRva_get_CoinItemIcon128SizePath = 0xDBC4CC0u;
    static constexpr ::std::uintptr_t kRva_get_ScoreItemIconPath = 0xDBC4E30u;
    static constexpr ::std::uintptr_t kRva_get_SpecialBetRatio = 0xDBC4FA0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xDBC50A0u;
    static constexpr ::std::uintptr_t kRva_GetActivityRewardID = 0xDBC50E0u;
    static constexpr ::std::uintptr_t kRva_get_CoinItemLimit = 0xDBC51B0u;
    static constexpr ::std::uintptr_t kRva_get_ScoreItemLimit = 0xDBC52C0u;
    static constexpr ::std::uintptr_t kRva_get_EntranceMapInfoID = 0xDBC53D0u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xDBC54C0u;
    static constexpr ::std::uintptr_t kRva_get_CameraChangeFollowTime = 0xDBC5540u;
    static constexpr ::std::uintptr_t kRva_get_ShowSectionEndToastTime = 0xDBC5660u;
    static constexpr ::std::uintptr_t kRva_get_ChampionCameraShowTime = 0xDBC5770u;
    static constexpr ::std::uintptr_t kRva_get_ChampionCameraChangeTime = 0xDBC5880u;
    static constexpr ::std::uintptr_t kRva_get_BetRatioShowSpecial = 0xDBC5990u;
    static constexpr ::std::uintptr_t kRva_get_HighWinRateThreshold = 0xDBC5AB0u;
    static constexpr ::std::uintptr_t kRva_get_LowWinRateThreshold = 0xDBC5C10u;
    static constexpr ::std::uintptr_t kRva_GetCurLoanPerformenceID = 0xDBC5D70u;
    static constexpr ::std::uintptr_t kRva_GetScoreRankRatio = 0xDBC5F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceStatic_TypeDefinitionIndex = 65633u;
#pragma pack(push, 1)
class CakeRaceStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_CoinItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_CoinItemID { static constexpr ::std::uintptr_t rva = 0xDBBEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinItemID"; using Fn = Fn_get_CoinItemID; };
    static ::System::UInt32 get_CoinItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_COINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_COINITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ScoreItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ScoreItemID { static constexpr ::std::uintptr_t rva = 0xDBC0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreItemID"; using Fn = Fn_get_ScoreItemID; };
    static ::System::UInt32 get_ScoreItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_SCOREITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_SCOREITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CoinItemIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_CoinItemIconPath { static constexpr ::std::uintptr_t rva = 0xDBC4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinItemIconPath"; using Fn = Fn_get_CoinItemIconPath; };
    static ::System::String* get_CoinItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_COINITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_COINITEMICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CoinItemIcon128SizePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_CoinItemIcon128SizePath { static constexpr ::std::uintptr_t rva = 0xDBC4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinItemIcon128SizePath"; using Fn = Fn_get_CoinItemIcon128SizePath; };
    static ::System::String* get_CoinItemIcon128SizePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_COINITEMICON128SIZEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_COINITEMICON128SIZEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ScoreItemIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ScoreItemIconPath { static constexpr ::std::uintptr_t rva = 0xDBC4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreItemIconPath"; using Fn = Fn_get_ScoreItemIconPath; };
    static ::System::String* get_ScoreItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_SCOREITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_SCOREITEMICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SpecialBetRatio = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_SpecialBetRatio { static constexpr ::std::uintptr_t rva = 0xDBC4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialBetRatio"; using Fn = Fn_get_SpecialBetRatio; };
    static ::System::UInt32 get_SpecialBetRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_SPECIALBETRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_SPECIALBETRATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xDBC50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    static ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_ACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActivityRewardID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetActivityRewardID { static constexpr ::std::uintptr_t rva = 0xDBC50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityRewardID"; using Fn = Fn_GetActivityRewardID; };
    static ::System::UInt32 GetActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GETACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GETACTIVITYREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CoinItemLimit = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_CoinItemLimit { static constexpr ::std::uintptr_t rva = 0xDBC51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinItemLimit"; using Fn = Fn_get_CoinItemLimit; };
    static ::System::UInt32 get_CoinItemLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_COINITEMLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_COINITEMLIMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ScoreItemLimit = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ScoreItemLimit { static constexpr ::std::uintptr_t rva = 0xDBC52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreItemLimit"; using Fn = Fn_get_ScoreItemLimit; };
    static ::System::UInt32 get_ScoreItemLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_SCOREITEMLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_SCOREITEMLIMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_EntranceMapInfoID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_EntranceMapInfoID { static constexpr ::std::uintptr_t rva = 0xDBC53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntranceMapInfoID"; using Fn = Fn_get_EntranceMapInfoID; };
    static ::System::UInt32 get_EntranceMapInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_ENTRANCEMAPINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_ENTRANCEMAPINFOID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xDBC54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    static ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_ENTRANCEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CameraChangeFollowTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_CameraChangeFollowTime { static constexpr ::std::uintptr_t rva = 0xDBC5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraChangeFollowTime"; using Fn = Fn_get_CameraChangeFollowTime; };
    static ::System::Single get_CameraChangeFollowTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_CAMERACHANGEFOLLOWTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_CAMERACHANGEFOLLOWTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ShowSectionEndToastTime = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ShowSectionEndToastTime { static constexpr ::std::uintptr_t rva = 0xDBC5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowSectionEndToastTime"; using Fn = Fn_get_ShowSectionEndToastTime; };
    static ::System::UInt32 get_ShowSectionEndToastTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_SHOWSECTIONENDTOASTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_SHOWSECTIONENDTOASTTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ChampionCameraShowTime = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ChampionCameraShowTime { static constexpr ::std::uintptr_t rva = 0xDBC5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChampionCameraShowTime"; using Fn = Fn_get_ChampionCameraShowTime; };
    static ::System::UInt32 get_ChampionCameraShowTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_CHAMPIONCAMERASHOWTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_CHAMPIONCAMERASHOWTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ChampionCameraChangeTime = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ChampionCameraChangeTime { static constexpr ::std::uintptr_t rva = 0xDBC5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChampionCameraChangeTime"; using Fn = Fn_get_ChampionCameraChangeTime; };
    static ::System::UInt32 get_ChampionCameraChangeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_CHAMPIONCAMERACHANGETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_CHAMPIONCAMERACHANGETIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BetRatioShowSpecial = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_BetRatioShowSpecial { static constexpr ::std::uintptr_t rva = 0xDBC5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BetRatioShowSpecial"; using Fn = Fn_get_BetRatioShowSpecial; };
    static ::System::Single get_BetRatioShowSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_BETRATIOSHOWSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_BETRATIOSHOWSPECIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HighWinRateThreshold = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_HighWinRateThreshold { static constexpr ::std::uintptr_t rva = 0xDBC5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighWinRateThreshold"; using Fn = Fn_get_HighWinRateThreshold; };
    static ::System::Single get_HighWinRateThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_HIGHWINRATETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_HIGHWINRATETHRESHOLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LowWinRateThreshold = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_LowWinRateThreshold { static constexpr ::std::uintptr_t rva = 0xDBC5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowWinRateThreshold"; using Fn = Fn_get_LowWinRateThreshold; };
    static ::System::Single get_LowWinRateThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GET_LOWWINRATETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GET_LOWWINRATETHRESHOLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurLoanPerformenceID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCurLoanPerformenceID { static constexpr ::std::uintptr_t rva = 0xDBC5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurLoanPerformenceID"; using Fn = Fn_GetCurLoanPerformenceID; };
    static ::System::UInt32 GetCurLoanPerformenceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GETCURLOANPERFORMENCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GETCURLOANPERFORMENCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScoreRankRatio = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScoreRankRatio { static constexpr ::std::uintptr_t rva = 0xDBC5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreRankRatio"; using Fn = Fn_GetScoreRankRatio; };
    static ::System::Single GetScoreRankRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESTATIC_GETSCORERANKRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESTATIC_GETSCORERANKRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceStatic) == 0x10, "CakeRaceStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
