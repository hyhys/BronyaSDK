#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertTimePhase.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE840BC0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TIMELEFT_OFFSET UNITYSDK_OFFSET(0xE840500)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_TIMELEFT_OFFSET UNITYSDK_OFFSET(0xE840510)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TOTALTIME_OFFSET UNITYSDK_OFFSET(0xE840520)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_TOTALTIME_OFFSET UNITYSDK_OFFSET(0xE840530)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE840540)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE840550)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0xE840560)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0xE840570)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TIMEPHASE_OFFSET UNITYSDK_OFFSET(0xE840580)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TIMEBONUS_OFFSET UNITYSDK_OFFSET(0xE840590)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_TIMEBONUS_OFFSET UNITYSDK_OFFSET(0xE8405A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE8405B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE840610)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_ADD_ONTIMEBONUS_OFFSET UNITYSDK_OFFSET(0xE840670)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_REMOVE_ONTIMEBONUS_OFFSET UNITYSDK_OFFSET(0xE8406D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SETTIME_OFFSET UNITYSDK_OFFSET(0xE840730)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_COMPUTEPHASE_OFFSET UNITYSDK_OFFSET(0xE8408A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GETURGENTREMAINSECONDS_OFFSET UNITYSDK_OFFSET(0xE8409B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GETLAST10REMAINSECONDS_OFFSET UNITYSDK_OFFSET(0xE840920)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_PULSETIMEBONUS_OFFSET UNITYSDK_OFFSET(0xE840A40)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xE840AC0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SETFROZEN_OFFSET UNITYSDK_OFFSET(0xE840B40)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertGameTimeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81705u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnTimeBonus = 0x10u;
    static constexpr ::std::size_t kField_OnRefresh = 0x18u;
    static constexpr ::std::size_t kField_m_Phase = 0x20u;
    static constexpr ::std::size_t kField_m_Last10RemainSeconds = 0x24u;
    static constexpr ::std::size_t kField_m_TotalTime_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_UrgentRemainSeconds = 0x30u;
    static constexpr ::std::size_t kField_m_TimeLeft_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TimeBonus_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsFrozen_k_u_BackingField = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE840BC0u;
    static constexpr ::std::uintptr_t kRva_get_TimeLeft = 0xE840500u;
    static constexpr ::std::uintptr_t kRva_set_TimeLeft = 0xE840510u;
    static constexpr ::std::uintptr_t kRva_get_TotalTime = 0xE840520u;
    static constexpr ::std::uintptr_t kRva_set_TotalTime = 0xE840530u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0xE840540u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0xE840550u;
    static constexpr ::std::uintptr_t kRva_get_IsFrozen = 0xE840560u;
    static constexpr ::std::uintptr_t kRva_set_IsFrozen = 0xE840570u;
    static constexpr ::std::uintptr_t kRva_get_TimePhase = 0xE840580u;
    static constexpr ::std::uintptr_t kRva_get_TimeBonus = 0xE840590u;
    static constexpr ::std::uintptr_t kRva_set_TimeBonus = 0xE8405A0u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE8405B0u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE840610u;
    static constexpr ::std::uintptr_t kRva_add_OnTimeBonus = 0xE840670u;
    static constexpr ::std::uintptr_t kRva_remove_OnTimeBonus = 0xE8406D0u;
    static constexpr ::std::uintptr_t kRva_SetTime = 0xE840730u;
    static constexpr ::std::uintptr_t kRva_m_ComputePhase = 0xE8408A0u;
    static constexpr ::std::uintptr_t kRva_m_GetUrgentRemainSeconds = 0xE8409B0u;
    static constexpr ::std::uintptr_t kRva_m_GetLast10RemainSeconds = 0xE840920u;
    static constexpr ::std::uintptr_t kRva_PulseTimeBonus = 0xE840A40u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xE840AC0u;
    static constexpr ::std::uintptr_t kRva_SetFrozen = 0xE840B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertGameTimeViewModel_TypeDefinitionIndex = 81705u;
#pragma pack(push, 1)
class ComicDessertGameTimeViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnTimeBonus; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertTimePhase m_Phase; // 0x20
    ::std::uint8_t m_Last10RemainSeconds[0x8]; // 0x24 (opaque: System.Nullable<System.Single>)
    ::System::Single m_TotalTime_k_u_BackingField; // 0x2C
    ::std::uint8_t m_UrgentRemainSeconds[0x8]; // 0x30 (opaque: System.Nullable<System.Single>)
    ::System::Single m_TimeLeft_k_u_BackingField; // 0x38
    ::System::Single m_TimeBonus_k_u_BackingField; // 0x3C
    ::System::Boolean m_Visible_k_u_BackingField; // 0x40
    ::System::Boolean m_IsFrozen_k_u_BackingField; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE840BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeLeft = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeLeft { static constexpr ::std::uintptr_t rva = 0xE840500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeLeft"; using Fn = Fn_get_TimeLeft; };
    ::System::Single get_TimeLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TIMELEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TIMELEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeLeft = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeLeft { static constexpr ::std::uintptr_t rva = 0xE840510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeLeft"; using Fn = Fn_set_TimeLeft; };
    ::System::Void set_TimeLeft(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_TIMELEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_TIMELEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalTime { static constexpr ::std::uintptr_t rva = 0xE840520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalTime"; using Fn = Fn_get_TotalTime; };
    ::System::Single get_TotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TOTALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TOTALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TotalTime { static constexpr ::std::uintptr_t rva = 0xE840530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalTime"; using Fn = Fn_set_TotalTime; };
    ::System::Void set_TotalTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_TOTALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_TOTALTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0xE840540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0xE840550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFrozen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFrozen { static constexpr ::std::uintptr_t rva = 0xE840560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFrozen"; using Fn = Fn_get_IsFrozen; };
    ::System::Boolean get_IsFrozen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_ISFROZEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_ISFROZEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFrozen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFrozen { static constexpr ::std::uintptr_t rva = 0xE840570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFrozen"; using Fn = Fn_set_IsFrozen; };
    ::System::Void set_IsFrozen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_ISFROZEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_ISFROZEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimePhase = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimePhase { static constexpr ::std::uintptr_t rva = 0xE840580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimePhase"; using Fn = Fn_get_TimePhase; };
    ::System::Int32 get_TimePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TIMEPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TIMEPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeBonus = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeBonus { static constexpr ::std::uintptr_t rva = 0xE840590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeBonus"; using Fn = Fn_get_TimeBonus; };
    ::System::Single get_TimeBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TIMEBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GET_TIMEBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeBonus = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeBonus { static constexpr ::std::uintptr_t rva = 0xE8405A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeBonus"; using Fn = Fn_set_TimeBonus; };
    ::System::Void set_TimeBonus(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_TIMEBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SET_TIMEBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE8405B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE840610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnTimeBonus = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnTimeBonus { static constexpr ::std::uintptr_t rva = 0xE840670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnTimeBonus"; using Fn = Fn_add_OnTimeBonus; };
    ::System::Void add_OnTimeBonus(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_ADD_ONTIMEBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_ADD_ONTIMEBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnTimeBonus = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnTimeBonus { static constexpr ::std::uintptr_t rva = 0xE8406D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnTimeBonus"; using Fn = Fn_remove_OnTimeBonus; };
    ::System::Void remove_OnTimeBonus(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_REMOVE_ONTIMEBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_REMOVE_ONTIMEBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTime = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTime { static constexpr ::std::uintptr_t rva = 0xE840730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTime"; using Fn = Fn_SetTime; };
    ::System::Void SetTime(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SETTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ComputePhase = ::RPG::Client::LittleGame::ComicDessert::ComicDessertTimePhase (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ComputePhase { static constexpr ::std::uintptr_t rva = 0xE8408A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputePhase"; using Fn = Fn_m_ComputePhase; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertTimePhase m_ComputePhase(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_COMPUTEPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertTimePhase (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_COMPUTEPHASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUrgentRemainSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUrgentRemainSeconds { static constexpr ::std::uintptr_t rva = 0xE8409B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUrgentRemainSeconds"; using Fn = Fn_m_GetUrgentRemainSeconds; };
    ::System::Single m_GetUrgentRemainSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GETURGENTREMAINSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GETURGENTREMAINSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLast10RemainSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLast10RemainSeconds { static constexpr ::std::uintptr_t rva = 0xE840920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLast10RemainSeconds"; using Fn = Fn_m_GetLast10RemainSeconds; };
    ::System::Single m_GetLast10RemainSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GETLAST10REMAINSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_GETLAST10REMAINSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PulseTimeBonus = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PulseTimeBonus { static constexpr ::std::uintptr_t rva = 0xE840A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PulseTimeBonus"; using Fn = Fn_PulseTimeBonus; };
    ::System::Void PulseTimeBonus(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_PULSETIMEBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_PULSETIMEBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xE840AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFrozen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFrozen { static constexpr ::std::uintptr_t rva = 0xE840B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrozen"; using Fn = Fn_SetFrozen; };
    ::System::Void SetFrozen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SETFROZEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMETIMEVIEWMODEL_SETFROZEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertGameTimeViewModel) == 0x48, "ComicDessertGameTimeViewModel size mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, OnTimeBonus) == 0x10, "ComicDessertGameTimeViewModel.OnTimeBonus offset mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, OnRefresh) == 0x18, "ComicDessertGameTimeViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, m_Phase) == 0x20, "ComicDessertGameTimeViewModel.m_Phase offset mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, m_Last10RemainSeconds) == 0x24, "ComicDessertGameTimeViewModel.m_Last10RemainSeconds offset mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, m_TotalTime_k_u_BackingField) == 0x2C, "ComicDessertGameTimeViewModel.m_TotalTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, m_UrgentRemainSeconds) == 0x30, "ComicDessertGameTimeViewModel.m_UrgentRemainSeconds offset mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, m_TimeLeft_k_u_BackingField) == 0x38, "ComicDessertGameTimeViewModel.m_TimeLeft_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, m_TimeBonus_k_u_BackingField) == 0x3C, "ComicDessertGameTimeViewModel.m_TimeBonus_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, m_Visible_k_u_BackingField) == 0x40, "ComicDessertGameTimeViewModel.m_Visible_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertGameTimeViewModel, m_IsFrozen_k_u_BackingField) == 0x41, "ComicDessertGameTimeViewModel.m_IsFrozen_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
