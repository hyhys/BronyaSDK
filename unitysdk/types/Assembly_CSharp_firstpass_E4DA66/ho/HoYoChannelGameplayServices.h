#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CTOR_OFFSET UNITYSDK_OFFSET(0xB922720)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0xB922730)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0xB91CBC0)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONACHIEVEMENTSCALLBACK_OFFSET UNITYSDK_OFFSET(0xB91B0A0)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_STATISTICS_OFFSET UNITYSDK_OFFSET(0xB91D4C0)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONSTATISTICSCALLBACK_OFFSET UNITYSDK_OFFSET(0xB91B4F0)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_LEADERBOARD_OFFSET UNITYSDK_OFFSET(0xB91DBD0)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONLEADERBOARDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB91B940)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ACTIVITY_OFFSET UNITYSDK_OFFSET(0xB91E2E0)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONACTIVITYCALLBACK_OFFSET UNITYSDK_OFFSET(0xB91BD90)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_INVITE_OFFSET UNITYSDK_OFFSET(0xB91E9F0)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONINVITECALLBACK_OFFSET UNITYSDK_OFFSET(0xB91C1E0)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_RECENTPLAYERS_OFFSET UNITYSDK_OFFSET(0xB91F100)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONRECENTPLAYERSCALLBACK_OFFSET UNITYSDK_OFFSET(0xB91C630)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_REGISTERINVITERECEIVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB91F810)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CLEARINVITERECEIVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB91FB40)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONINVITERECEIVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB91CA80)
#define MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CLEANUPTIMEDOUTCALLBACKS_OFFSET UNITYSDK_OFFSET(0xB91FB80)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelGameplayServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48368u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_statisticsLock = 0x695F0u;
    static constexpr ::std::uint32_t kStatic_s_leaderboardThunk = 0x695F8u;
    static constexpr ::std::uint32_t kStatic_s_statisticsThunk = 0x69600u;
    static constexpr ::std::uint32_t kStatic_s_activityLock = 0x69608u;
    static constexpr ::std::uint32_t kStatic_s_achievementsCallbacks = 0x69610u;
    static constexpr ::std::uint32_t kStatic_s_inviteReceivedCallback = 0x69618u;
    static constexpr ::std::uint32_t kStatic_s_inviteCallbacks = 0x69620u;
    static constexpr ::std::uint32_t kStatic_s_achievementsThunk = 0x69628u;
    static constexpr ::std::uint32_t kStatic_s_inviteLock = 0x69630u;
    static constexpr ::std::uint32_t kStatic_s_achievementsLock = 0x69638u;
    static constexpr ::std::uint32_t kStatic_s_achievementsTimeouts = 0x69640u;
    static constexpr ::std::uint32_t kStatic_s_inviteTimeouts = 0x69648u;
    static constexpr ::std::uint32_t kStatic_s_recentPlayersLock = 0x69650u;
    static constexpr ::std::uint32_t kStatic_s_activityCallbacks = 0x69658u;
    static constexpr ::std::uint32_t kStatic_s_activityTimeouts = 0x69660u;
    static constexpr ::std::uint32_t kStatic_s_statisticsTimeouts = 0x69668u;
    static constexpr ::std::uint32_t kStatic_s_inviteThunk = 0x69670u;
    static constexpr ::std::uint32_t kStatic_s_recentPlayersTimeouts = 0x69678u;
    static constexpr ::std::uint32_t kStatic_s_recentPlayersCallbacks = 0x69680u;
    static constexpr ::std::uint32_t kStatic_s_leaderboardCallbacks = 0x69688u;
    static constexpr ::std::uint32_t kStatic_s_recentPlayersThunk = 0x69690u;
    static constexpr ::std::uint32_t kStatic_s_activityThunk = 0x69698u;
    static constexpr ::std::uint32_t kStatic_s_statisticsCallbacks = 0x696A0u;
    static constexpr ::std::uint32_t kStatic_s_leaderboardTimeouts = 0x696A8u;
    static constexpr ::std::uint32_t kStatic_s_leaderboardLock = 0x696B0u;
    static constexpr ::std::uint32_t kStatic_s_inviteReceivedThunk = 0x696B8u;
    static constexpr ::std::uint32_t kStatic_s_inviteReceivedRegistered = 0x15170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB922720u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB922730u;
    static constexpr ::std::uintptr_t kRva_Achievements = 0xB91CBC0u;
    static constexpr ::std::uintptr_t kRva_OnAchievementsCallback = 0xB91B0A0u;
    static constexpr ::std::uintptr_t kRva_Statistics = 0xB91D4C0u;
    static constexpr ::std::uintptr_t kRva_OnStatisticsCallback = 0xB91B4F0u;
    static constexpr ::std::uintptr_t kRva_Leaderboard = 0xB91DBD0u;
    static constexpr ::std::uintptr_t kRva_OnLeaderboardCallback = 0xB91B940u;
    static constexpr ::std::uintptr_t kRva_Activity = 0xB91E2E0u;
    static constexpr ::std::uintptr_t kRva_OnActivityCallback = 0xB91BD90u;
    static constexpr ::std::uintptr_t kRva_Invite = 0xB91E9F0u;
    static constexpr ::std::uintptr_t kRva_OnInviteCallback = 0xB91C1E0u;
    static constexpr ::std::uintptr_t kRva_RecentPlayers = 0xB91F100u;
    static constexpr ::std::uintptr_t kRva_OnRecentPlayersCallback = 0xB91C630u;
    static constexpr ::std::uintptr_t kRva_RegisterInviteReceivedCallback = 0xB91F810u;
    static constexpr ::std::uintptr_t kRva_ClearInviteReceivedCallback = 0xB91FB40u;
    static constexpr ::std::uintptr_t kRva_OnInviteReceivedCallback = 0xB91CA80u;
    static constexpr ::std::uintptr_t kRva_CleanupTimedOutCallbacks = 0xB91FB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelGameplayServices_TypeDefinitionIndex = 48368u;
#pragma pack(push, 1)
class HoYoChannelGameplayServices : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass36_0 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass42_0 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass42_0;
    using u_u_c_u_DisplayClass48_0 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_0;
    using u_u_c_u_DisplayClass48_1 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_1;
    using u_u_c_u_DisplayClass48_2 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_2;
    using u_u_c_u_DisplayClass48_3 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_3;
    using u_u_c_u_DisplayClass48_4 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_4;
    using u_u_c_u_DisplayClass48_5 = ::MiHoYo::SDK::HoYoChannelGameplayServices__u_u_c_u_DisplayClass48_5;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_statisticsLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x695F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_leaderboardThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x695F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_statisticsThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69600u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_activityLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69608u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_achievementsCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69610u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_inviteReceivedCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69618u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_inviteCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69620u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_achievementsThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69628u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_inviteLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69630u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_achievementsLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69638u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_achievementsTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69640u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_inviteTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69648u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_recentPlayersLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69650u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_activityCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69658u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_activityTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69660u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_statisticsTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69668u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_inviteThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69670u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_recentPlayersTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69678u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_recentPlayersCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69680u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_leaderboardCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69688u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_recentPlayersThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69690u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_activityThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x69698u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_statisticsCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x696A0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_leaderboardTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x696A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_leaderboardLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x696B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_inviteReceivedThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x696B8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_inviteReceivedRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGameplayServices_TypeDefinitionIndex, 0x15170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB922720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB922730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Achievements = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAchievementsParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Achievements { static constexpr ::std::uintptr_t rva = 0xB91CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Achievements"; using Fn = Fn_Achievements; };
    ::System::Void Achievements(::MiHoYo::SDK::PC::OS::HoYoChannelAchievementsParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ACHIEVEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAchievementsParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ACHIEVEMENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnAchievementsCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAchievementsCallback { static constexpr ::std::uintptr_t rva = 0xB91B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAchievementsCallback"; using Fn = Fn_OnAchievementsCallback; };
    static ::System::Void OnAchievementsCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONACHIEVEMENTSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONACHIEVEMENTSCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Statistics = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelStatisticsParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Statistics { static constexpr ::std::uintptr_t rva = 0xB91D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Statistics"; using Fn = Fn_Statistics; };
    ::System::Void Statistics(::MiHoYo::SDK::PC::OS::HoYoChannelStatisticsParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_STATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelStatisticsParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_STATISTICS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnStatisticsCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnStatisticsCallback { static constexpr ::std::uintptr_t rva = 0xB91B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStatisticsCallback"; using Fn = Fn_OnStatisticsCallback; };
    static ::System::Void OnStatisticsCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONSTATISTICSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONSTATISTICSCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Leaderboard = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLeaderboardParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Leaderboard { static constexpr ::std::uintptr_t rva = 0xB91DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Leaderboard"; using Fn = Fn_Leaderboard; };
    ::System::Void Leaderboard(::MiHoYo::SDK::PC::OS::HoYoChannelLeaderboardParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_LEADERBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLeaderboardParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_LEADERBOARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLeaderboardCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLeaderboardCallback { static constexpr ::std::uintptr_t rva = 0xB91B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLeaderboardCallback"; using Fn = Fn_OnLeaderboardCallback; };
    static ::System::Void OnLeaderboardCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONLEADERBOARDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONLEADERBOARDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Activity = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelActivityParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Activity { static constexpr ::std::uintptr_t rva = 0xB91E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Activity"; using Fn = Fn_Activity; };
    ::System::Void Activity(::MiHoYo::SDK::PC::OS::HoYoChannelActivityParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelActivityParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnActivityCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnActivityCallback { static constexpr ::std::uintptr_t rva = 0xB91BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnActivityCallback"; using Fn = Fn_OnActivityCallback; };
    static ::System::Void OnActivityCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONACTIVITYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONACTIVITYCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Invite = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelInviteParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Invite { static constexpr ::std::uintptr_t rva = 0xB91E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invite"; using Fn = Fn_Invite; };
    ::System::Void Invite(::MiHoYo::SDK::PC::OS::HoYoChannelInviteParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_INVITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelInviteParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_INVITE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnInviteCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInviteCallback { static constexpr ::std::uintptr_t rva = 0xB91C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInviteCallback"; using Fn = Fn_OnInviteCallback; };
    static ::System::Void OnInviteCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONINVITECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONINVITECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RecentPlayers = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelRecentPlayersParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RecentPlayers { static constexpr ::std::uintptr_t rva = 0xB91F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecentPlayers"; using Fn = Fn_RecentPlayers; };
    ::System::Void RecentPlayers(::MiHoYo::SDK::PC::OS::HoYoChannelRecentPlayersParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_RECENTPLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelRecentPlayersParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_RECENTPLAYERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRecentPlayersCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnRecentPlayersCallback { static constexpr ::std::uintptr_t rva = 0xB91C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRecentPlayersCallback"; using Fn = Fn_OnRecentPlayersCallback; };
    static ::System::Void OnRecentPlayersCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONRECENTPLAYERSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONRECENTPLAYERSCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterInviteReceivedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterInviteReceivedCallback { static constexpr ::std::uintptr_t rva = 0xB91F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInviteReceivedCallback"; using Fn = Fn_RegisterInviteReceivedCallback; };
    ::System::Void RegisterInviteReceivedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_REGISTERINVITERECEIVEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_REGISTERINVITERECEIVEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearInviteReceivedCallback = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearInviteReceivedCallback { static constexpr ::std::uintptr_t rva = 0xB91FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInviteReceivedCallback"; using Fn = Fn_ClearInviteReceivedCallback; };
    static ::System::Void ClearInviteReceivedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CLEARINVITERECEIVEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CLEARINVITERECEIVEDCALLBACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnInviteReceivedCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInviteReceivedCallback { static constexpr ::std::uintptr_t rva = 0xB91CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInviteReceivedCallback"; using Fn = Fn_OnInviteReceivedCallback; };
    static ::System::Void OnInviteReceivedCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONINVITERECEIVEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_ONINVITERECEIVEDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CleanupTimedOutCallbacks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupTimedOutCallbacks { static constexpr ::std::uintptr_t rva = 0xB91FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupTimedOutCallbacks"; using Fn = Fn_CleanupTimedOutCallbacks; };
    static ::System::Void CleanupTimedOutCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CLEANUPTIMEDOUTCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELGAMEPLAYSERVICES_CLEANUPTIMEDOUTCALLBACKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelGameplayServices) == 0x10, "HoYoChannelGameplayServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
