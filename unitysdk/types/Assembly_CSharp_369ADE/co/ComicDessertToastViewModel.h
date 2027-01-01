#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertToastType.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE840FA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISGAMEPAUSED_OFFSET UNITYSDK_OFFSET(0xE84A120)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_TOASTTYPE_OFFSET UNITYSDK_OFFSET(0xE84A190)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_TOASTTYPE_OFFSET UNITYSDK_OFFSET(0xE84A1A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xE84A1B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xE84A1C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISTOPINFOVISIBLE_OFFSET UNITYSDK_OFFSET(0xE84A1D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_ISTOPINFOVISIBLE_OFFSET UNITYSDK_OFFSET(0xE84A1E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISGOALACHIEVEDPLAYING_OFFSET UNITYSDK_OFFSET(0xE84A1F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_ISGOALACHIEVEDPLAYING_OFFSET UNITYSDK_OFFSET(0xE84A200)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_GOALACHIEVEDTEXTID_OFFSET UNITYSDK_OFFSET(0xE84A210)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_GOALACHIEVEDTEXTID_OFFSET UNITYSDK_OFFSET(0xE84A220)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_FRIENDSTATE_OFFSET UNITYSDK_OFFSET(0xE84A230)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_FRIENDSTATE_OFFSET UNITYSDK_OFFSET(0xE84A240)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE84A250)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE84A2B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ADD_ONGAMEPAUSECHANGED_OFFSET UNITYSDK_OFFSET(0xE84A310)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_REMOVE_ONGAMEPAUSECHANGED_OFFSET UNITYSDK_OFFSET(0xE84A370)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ISBUSINESSSTART_OFFSET UNITYSDK_OFFSET(0xE84A3D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ISBUSINESSEND_OFFSET UNITYSDK_OFFSET(0xE84A420)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ISFRIENDVISIT_OFFSET UNITYSDK_OFFSET(0xE84A470)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SHOW_OFFSET UNITYSDK_OFFSET(0xE84A4C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_TICK_OFFSET UNITYSDK_OFFSET(0xE84A550)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_CONSUMECOMPLETE_OFFSET UNITYSDK_OFFSET(0xE84A620)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_HIDE_OFFSET UNITYSDK_OFFSET(0xE84A670)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SHOWGOALACHIEVED_OFFSET UNITYSDK_OFFSET(0xE84A710)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_CONSUMEGOALACHIEVED_OFFSET UNITYSDK_OFFSET(0xE84A780)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_NOTIFYGOALACHIEVEDFINISHED_OFFSET UNITYSDK_OFFSET(0xE84A7E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_NOTIFYGAMEPAUSEDCHANGED_OFFSET UNITYSDK_OFFSET(0xE84A820)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertToastViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81718u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FriendState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GameUIService = 0x18u;
    static constexpr ::std::size_t kField_OnGamePauseChanged = 0x20u;
    static constexpr ::std::size_t kField_OnRefresh = 0x28u;
    static constexpr ::std::size_t kField_m_GoalAchievedTextID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsTopInfoVisible_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_ToastType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Timer = 0x40u;
    static constexpr ::std::size_t kField_m_IsGoalAchievedPlaying_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CompletePending = 0x45u;
    static constexpr ::std::size_t kField_m_GoalAchievedPending = 0x46u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE840FA0u;
    static constexpr ::std::uintptr_t kRva_get_IsGamePaused = 0xE84A120u;
    static constexpr ::std::uintptr_t kRva_get_ToastType = 0xE84A190u;
    static constexpr ::std::uintptr_t kRva_set_ToastType = 0xE84A1A0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xE84A1B0u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xE84A1C0u;
    static constexpr ::std::uintptr_t kRva_get_IsTopInfoVisible = 0xE84A1D0u;
    static constexpr ::std::uintptr_t kRva_set_IsTopInfoVisible = 0xE84A1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsGoalAchievedPlaying = 0xE84A1F0u;
    static constexpr ::std::uintptr_t kRva_set_IsGoalAchievedPlaying = 0xE84A200u;
    static constexpr ::std::uintptr_t kRva_get_GoalAchievedTextID = 0xE84A210u;
    static constexpr ::std::uintptr_t kRva_set_GoalAchievedTextID = 0xE84A220u;
    static constexpr ::std::uintptr_t kRva_get_FriendState = 0xE84A230u;
    static constexpr ::std::uintptr_t kRva_set_FriendState = 0xE84A240u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE84A250u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE84A2B0u;
    static constexpr ::std::uintptr_t kRva_add_OnGamePauseChanged = 0xE84A310u;
    static constexpr ::std::uintptr_t kRva_remove_OnGamePauseChanged = 0xE84A370u;
    static constexpr ::std::uintptr_t kRva_IsBusinessStart = 0xE84A3D0u;
    static constexpr ::std::uintptr_t kRva_IsBusinessEnd = 0xE84A420u;
    static constexpr ::std::uintptr_t kRva_IsFriendVisit = 0xE84A470u;
    static constexpr ::std::uintptr_t kRva_Show = 0xE84A4C0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE84A550u;
    static constexpr ::std::uintptr_t kRva_ConsumeComplete = 0xE84A620u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xE84A670u;
    static constexpr ::std::uintptr_t kRva_ShowGoalAchieved = 0xE84A710u;
    static constexpr ::std::uintptr_t kRva_ConsumeGoalAchieved = 0xE84A780u;
    static constexpr ::std::uintptr_t kRva_NotifyGoalAchievedFinished = 0xE84A7E0u;
    static constexpr ::std::uintptr_t kRva_NotifyGamePausedChanged = 0xE84A820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertToastViewModel_TypeDefinitionIndex = 81718u;
#pragma pack(push, 1)
class ComicDessertToastViewModel : public ::Il2CppObject {
public:
    ::System::String* m_FriendState_k_u_BackingField; // 0x10
    ::DFMAEHCEIHC* m_GameUIService; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnGamePauseChanged; // 0x20
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x28
    ::System::String* m_GoalAchievedTextID_k_u_BackingField; // 0x30
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0x38
    ::System::Boolean m_IsTopInfoVisible_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType m_ToastType_k_u_BackingField; // 0x3C
    ::System::Single m_Timer; // 0x40
    ::System::Boolean m_IsGoalAchievedPlaying_k_u_BackingField; // 0x44
    ::System::Boolean m_CompletePending; // 0x45
    ::System::Boolean m_GoalAchievedPending; // 0x46
    ::std::uint8_t _tail_pad_0x47[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFMAEHCEIHC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE840FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFMAEHCEIHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFMAEHCEIHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGamePaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGamePaused { static constexpr ::std::uintptr_t rva = 0xE84A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGamePaused"; using Fn = Fn_get_IsGamePaused; };
    ::System::Boolean get_IsGamePaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISGAMEPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISGAMEPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToastType = ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastType { static constexpr ::std::uintptr_t rva = 0xE84A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToastType"; using Fn = Fn_get_ToastType; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType get_ToastType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_TOASTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_TOASTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToastType = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType, const ::MethodInfo*);
    struct Hook_set_ToastType { static constexpr ::std::uintptr_t rva = 0xE84A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToastType"; using Fn = Fn_set_ToastType; };
    ::System::Void set_ToastType(::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_TOASTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_TOASTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xE84A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xE84A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTopInfoVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTopInfoVisible { static constexpr ::std::uintptr_t rva = 0xE84A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTopInfoVisible"; using Fn = Fn_get_IsTopInfoVisible; };
    ::System::Boolean get_IsTopInfoVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISTOPINFOVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISTOPINFOVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTopInfoVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTopInfoVisible { static constexpr ::std::uintptr_t rva = 0xE84A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTopInfoVisible"; using Fn = Fn_set_IsTopInfoVisible; };
    ::System::Void set_IsTopInfoVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_ISTOPINFOVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_ISTOPINFOVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGoalAchievedPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGoalAchievedPlaying { static constexpr ::std::uintptr_t rva = 0xE84A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGoalAchievedPlaying"; using Fn = Fn_get_IsGoalAchievedPlaying; };
    ::System::Boolean get_IsGoalAchievedPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISGOALACHIEVEDPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_ISGOALACHIEVEDPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGoalAchievedPlaying = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGoalAchievedPlaying { static constexpr ::std::uintptr_t rva = 0xE84A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGoalAchievedPlaying"; using Fn = Fn_set_IsGoalAchievedPlaying; };
    ::System::Void set_IsGoalAchievedPlaying(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_ISGOALACHIEVEDPLAYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_ISGOALACHIEVEDPLAYING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoalAchievedTextID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoalAchievedTextID { static constexpr ::std::uintptr_t rva = 0xE84A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoalAchievedTextID"; using Fn = Fn_get_GoalAchievedTextID; };
    ::System::String* get_GoalAchievedTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_GOALACHIEVEDTEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_GOALACHIEVEDTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoalAchievedTextID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GoalAchievedTextID { static constexpr ::std::uintptr_t rva = 0xE84A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoalAchievedTextID"; using Fn = Fn_set_GoalAchievedTextID; };
    ::System::Void set_GoalAchievedTextID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_GOALACHIEVEDTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_GOALACHIEVEDTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FriendState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendState { static constexpr ::std::uintptr_t rva = 0xE84A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendState"; using Fn = Fn_get_FriendState; };
    ::System::String* get_FriendState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_FRIENDSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_GET_FRIENDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FriendState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FriendState { static constexpr ::std::uintptr_t rva = 0xE84A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FriendState"; using Fn = Fn_set_FriendState; };
    ::System::Void set_FriendState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_FRIENDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SET_FRIENDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE84A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE84A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnGamePauseChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnGamePauseChanged { static constexpr ::std::uintptr_t rva = 0xE84A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnGamePauseChanged"; using Fn = Fn_add_OnGamePauseChanged; };
    ::System::Void add_OnGamePauseChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ADD_ONGAMEPAUSECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ADD_ONGAMEPAUSECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnGamePauseChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnGamePauseChanged { static constexpr ::std::uintptr_t rva = 0xE84A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnGamePauseChanged"; using Fn = Fn_remove_OnGamePauseChanged; };
    ::System::Void remove_OnGamePauseChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_REMOVE_ONGAMEPAUSECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_REMOVE_ONGAMEPAUSECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBusinessStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBusinessStart { static constexpr ::std::uintptr_t rva = 0xE84A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBusinessStart"; using Fn = Fn_IsBusinessStart; };
    ::System::Boolean IsBusinessStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ISBUSINESSSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ISBUSINESSSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBusinessEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBusinessEnd { static constexpr ::std::uintptr_t rva = 0xE84A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBusinessEnd"; using Fn = Fn_IsBusinessEnd; };
    ::System::Boolean IsBusinessEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ISBUSINESSEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ISBUSINESSEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFriendVisit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFriendVisit { static constexpr ::std::uintptr_t rva = 0xE84A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFriendVisit"; using Fn = Fn_IsFriendVisit; };
    ::System::Boolean IsFriendVisit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ISFRIENDVISIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_ISFRIENDVISIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE84A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertToastType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE84A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConsumeComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ConsumeComplete { static constexpr ::std::uintptr_t rva = 0xE84A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeComplete"; using Fn = Fn_ConsumeComplete; };
    ::System::Boolean ConsumeComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_CONSUMECOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_CONSUMECOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xE84A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowGoalAchieved = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowGoalAchieved { static constexpr ::std::uintptr_t rva = 0xE84A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGoalAchieved"; using Fn = Fn_ShowGoalAchieved; };
    ::System::Void ShowGoalAchieved(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SHOWGOALACHIEVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_SHOWGOALACHIEVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConsumeGoalAchieved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ConsumeGoalAchieved { static constexpr ::std::uintptr_t rva = 0xE84A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeGoalAchieved"; using Fn = Fn_ConsumeGoalAchieved; };
    ::System::Boolean ConsumeGoalAchieved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_CONSUMEGOALACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_CONSUMEGOALACHIEVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyGoalAchievedFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyGoalAchievedFinished { static constexpr ::std::uintptr_t rva = 0xE84A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyGoalAchievedFinished"; using Fn = Fn_NotifyGoalAchievedFinished; };
    ::System::Void NotifyGoalAchievedFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_NOTIFYGOALACHIEVEDFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_NOTIFYGOALACHIEVEDFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyGamePausedChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyGamePausedChanged { static constexpr ::std::uintptr_t rva = 0xE84A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyGamePausedChanged"; using Fn = Fn_NotifyGamePausedChanged; };
    ::System::Void NotifyGamePausedChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_NOTIFYGAMEPAUSEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTOASTVIEWMODEL_NOTIFYGAMEPAUSEDCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertToastViewModel) == 0x48, "ComicDessertToastViewModel size mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_FriendState_k_u_BackingField) == 0x10, "ComicDessertToastViewModel.m_FriendState_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_GameUIService) == 0x18, "ComicDessertToastViewModel.m_GameUIService offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, OnGamePauseChanged) == 0x20, "ComicDessertToastViewModel.OnGamePauseChanged offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, OnRefresh) == 0x28, "ComicDessertToastViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_GoalAchievedTextID_k_u_BackingField) == 0x30, "ComicDessertToastViewModel.m_GoalAchievedTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_IsVisible_k_u_BackingField) == 0x38, "ComicDessertToastViewModel.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_IsTopInfoVisible_k_u_BackingField) == 0x39, "ComicDessertToastViewModel.m_IsTopInfoVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_ToastType_k_u_BackingField) == 0x3C, "ComicDessertToastViewModel.m_ToastType_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_Timer) == 0x40, "ComicDessertToastViewModel.m_Timer offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_IsGoalAchievedPlaying_k_u_BackingField) == 0x44, "ComicDessertToastViewModel.m_IsGoalAchievedPlaying_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_CompletePending) == 0x45, "ComicDessertToastViewModel.m_CompletePending offset mismatch");
static_assert(offsetof(ComicDessertToastViewModel, m_GoalAchievedPending) == 0x46, "ComicDessertToastViewModel.m_GoalAchievedPending offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
