#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fe/FeverStyle.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE83EF90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_ISGAMEPAUSED_OFFSET UNITYSDK_OFFSET(0xE83EFA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE83F010)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE83F020)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_CHARGE_OFFSET UNITYSDK_OFFSET(0xE83F030)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_THRESHOLD_OFFSET UNITYSDK_OFFSET(0xE83F040)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_FEVERSTATENAME_OFFSET UNITYSDK_OFFSET(0xE83F050)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE83F0E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE83F160)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE83F1C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_ADD_ONGAMEPAUSECHANGED_OFFSET UNITYSDK_OFFSET(0xE83F220)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_REMOVE_ONGAMEPAUSECHANGED_OFFSET UNITYSDK_OFFSET(0xE83F280)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERVISIBLE_OFFSET UNITYSDK_OFFSET(0xE83F2E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERSTATE_OFFSET UNITYSDK_OFFSET(0xE83F360)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERCHARGE_OFFSET UNITYSDK_OFFSET(0xE83F3E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERTIMER_OFFSET UNITYSDK_OFFSET(0xE83F460)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_NOTIFYGAMEPAUSEDCHANGED_OFFSET UNITYSDK_OFFSET(0xE83F560)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertFeverViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81700u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnGamePauseChanged = 0x10u;
    static constexpr ::std::size_t kField_m_GameUIService = 0x18u;
    static constexpr ::std::size_t kField_OnRefresh = 0x20u;
    static constexpr ::std::size_t kField_m_Style = 0x28u;
    static constexpr ::std::size_t kField_m_IsFever = 0x2Cu;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_Threshold = 0x30u;
    static constexpr ::std::size_t kField_m_TimerTotal = 0x34u;
    static constexpr ::std::size_t kField_m_Charge = 0x38u;
    static constexpr ::std::size_t kField_m_TimerLeft = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83EF90u;
    static constexpr ::std::uintptr_t kRva_get_IsGamePaused = 0xE83EFA0u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0xE83F010u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0xE83F020u;
    static constexpr ::std::uintptr_t kRva_get_Charge = 0xE83F030u;
    static constexpr ::std::uintptr_t kRva_get_Threshold = 0xE83F040u;
    static constexpr ::std::uintptr_t kRva_get_FeverStateName = 0xE83F050u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xE83F0E0u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE83F160u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE83F1C0u;
    static constexpr ::std::uintptr_t kRva_add_OnGamePauseChanged = 0xE83F220u;
    static constexpr ::std::uintptr_t kRva_remove_OnGamePauseChanged = 0xE83F280u;
    static constexpr ::std::uintptr_t kRva_SetFeverVisible = 0xE83F2E0u;
    static constexpr ::std::uintptr_t kRva_SetFeverState = 0xE83F360u;
    static constexpr ::std::uintptr_t kRva_SetFeverCharge = 0xE83F3E0u;
    static constexpr ::std::uintptr_t kRva_SetFeverTimer = 0xE83F460u;
    static constexpr ::std::uintptr_t kRva_NotifyGamePausedChanged = 0xE83F560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertFeverViewModel_TypeDefinitionIndex = 81700u;
#pragma pack(push, 1)
class ComicDessertFeverViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnGamePauseChanged; // 0x10
    ::DFMAEHCEIHC* m_GameUIService; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x20
    ::RPG::Client::LittleGame::ComicDessert::FeverStyle m_Style; // 0x28
    ::System::Boolean m_IsFever; // 0x2C
    ::System::Boolean m_Visible_k_u_BackingField; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Int32 m_Threshold; // 0x30
    ::System::Single m_TimerTotal; // 0x34
    ::System::Int32 m_Charge; // 0x38
    ::System::Single m_TimerLeft; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFMAEHCEIHC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFMAEHCEIHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFMAEHCEIHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGamePaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGamePaused { static constexpr ::std::uintptr_t rva = 0xE83EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGamePaused"; using Fn = Fn_get_IsGamePaused; };
    ::System::Boolean get_IsGamePaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_ISGAMEPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_ISGAMEPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0xE83F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0xE83F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Charge = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Charge { static constexpr ::std::uintptr_t rva = 0xE83F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Charge"; using Fn = Fn_get_Charge; };
    ::System::Int32 get_Charge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_CHARGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_CHARGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Threshold = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Threshold { static constexpr ::std::uintptr_t rva = 0xE83F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Threshold"; using Fn = Fn_get_Threshold; };
    ::System::Int32 get_Threshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_THRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_THRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FeverStateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverStateName { static constexpr ::std::uintptr_t rva = 0xE83F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverStateName"; using Fn = Fn_get_FeverStateName; };
    ::System::String* get_FeverStateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_FEVERSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_FEVERSTATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xE83F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE83F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE83F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnGamePauseChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnGamePauseChanged { static constexpr ::std::uintptr_t rva = 0xE83F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnGamePauseChanged"; using Fn = Fn_add_OnGamePauseChanged; };
    ::System::Void add_OnGamePauseChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_ADD_ONGAMEPAUSECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_ADD_ONGAMEPAUSECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnGamePauseChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnGamePauseChanged { static constexpr ::std::uintptr_t rva = 0xE83F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnGamePauseChanged"; using Fn = Fn_remove_OnGamePauseChanged; };
    ::System::Void remove_OnGamePauseChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_REMOVE_ONGAMEPAUSECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_REMOVE_ONGAMEPAUSECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFeverVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFeverVisible { static constexpr ::std::uintptr_t rva = 0xE83F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFeverVisible"; using Fn = Fn_SetFeverVisible; };
    ::System::Void SetFeverVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFeverState = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::FeverStyle, const ::MethodInfo*);
    struct Hook_SetFeverState { static constexpr ::std::uintptr_t rva = 0xE83F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFeverState"; using Fn = Fn_SetFeverState; };
    ::System::Void SetFeverState(::System::Boolean a1, ::RPG::Client::LittleGame::ComicDessert::FeverStyle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::FeverStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFeverCharge = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFeverCharge { static constexpr ::std::uintptr_t rva = 0xE83F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFeverCharge"; using Fn = Fn_SetFeverCharge; };
    ::System::Void SetFeverCharge(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERCHARGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERCHARGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFeverTimer = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFeverTimer { static constexpr ::std::uintptr_t rva = 0xE83F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFeverTimer"; using Fn = Fn_SetFeverTimer; };
    ::System::Void SetFeverTimer(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_SETFEVERTIMER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyGamePausedChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyGamePausedChanged { static constexpr ::std::uintptr_t rva = 0xE83F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyGamePausedChanged"; using Fn = Fn_NotifyGamePausedChanged; };
    ::System::Void NotifyGamePausedChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_NOTIFYGAMEPAUSEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTFEVERVIEWMODEL_NOTIFYGAMEPAUSEDCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertFeverViewModel) == 0x40, "ComicDessertFeverViewModel size mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, OnGamePauseChanged) == 0x10, "ComicDessertFeverViewModel.OnGamePauseChanged offset mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, m_GameUIService) == 0x18, "ComicDessertFeverViewModel.m_GameUIService offset mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, OnRefresh) == 0x20, "ComicDessertFeverViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, m_Style) == 0x28, "ComicDessertFeverViewModel.m_Style offset mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, m_IsFever) == 0x2C, "ComicDessertFeverViewModel.m_IsFever offset mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, m_Visible_k_u_BackingField) == 0x2D, "ComicDessertFeverViewModel.m_Visible_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, m_Threshold) == 0x30, "ComicDessertFeverViewModel.m_Threshold offset mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, m_TimerTotal) == 0x34, "ComicDessertFeverViewModel.m_TimerTotal offset mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, m_Charge) == 0x38, "ComicDessertFeverViewModel.m_Charge offset mismatch");
static_assert(offsetof(ComicDessertFeverViewModel, m_TimerLeft) == 0x3C, "ComicDessertFeverViewModel.m_TimerLeft offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
