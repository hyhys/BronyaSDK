#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenWorkGameStateBase.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD631C50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xD631DF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_ONREALENTER_OFFSET UNITYSDK_OFFSET(0xD631E40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD631FF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD632040)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_STARTINCIDENT_OFFSET UNITYSDK_OFFSET(0xD632100)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_CONTINUEINCIDENT_OFFSET UNITYSDK_OFFSET(0xD632160)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_SELECTOPTION_OFFSET UNITYSDK_OFFSET(0xD6321C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_STOPINCIDENT_OFFSET UNITYSDK_OFFSET(0xD632230)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_ONSETTLEHIPPLENWORKSCRSP_OFFSET UNITYSDK_OFFSET(0xD632280)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenIncidentGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79087u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x18u;
    static constexpr ::std::size_t kField_m_ContinueEvent = 0x20u;
    static constexpr ::std::size_t kField_m_SelectEvent = 0x28u;
    static constexpr ::std::size_t kField_m_IncidentCtrl = 0x30u;
    static constexpr ::std::size_t kField_m_Config = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD631C50u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xD631DF0u;
    static constexpr int kSlot_get_StateType = 7;
    static constexpr ::std::uintptr_t kRva_OnRealEnter = 0xD631E40u;
    static constexpr int kSlot_OnRealEnter = 8;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xD631FF0u;
    static constexpr int kSlot_OnFinish = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD632040u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_StartIncident = 0xD632100u;
    static constexpr ::std::uintptr_t kRva_ContinueIncident = 0xD632160u;
    static constexpr ::std::uintptr_t kRva_SelectOption = 0xD6321C0u;
    static constexpr ::std::uintptr_t kRva_StopIncident = 0xD632230u;
    static constexpr ::std::uintptr_t kRva_m_OnSettleHipplenWorkScRsp = 0xD632280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenIncidentGameState_TypeDefinitionIndex = 79087u;
#pragma pack(push, 1)
class ActivityHipplenIncidentGameState : public ::RPG::Client::ActivityHipplen::ActivityHipplenWorkGameStateBase {
public:
    ::RPG::GameCore::ActivityHipplenIncidentRow* m_Meta; // 0x18
    ::FOPGGMEFEKC* m_ContinueEvent; // 0x20
    ::MBAFPDAJNAK* m_SelectEvent; // 0x28
    ::PKBOFOOJCGL* m_IncidentCtrl; // 0x30
    ::RPG::GameCore::HipplenIncidentConfig* m_Config; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD631C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xD631DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType CallVirtual_get_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnRealEnter = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_OnRealEnter { static constexpr ::std::uintptr_t rva = 0xD631E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnRealEnter"; using Fn = Fn_OnRealEnter; };
    ::System::Void OnRealEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_ONREALENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_ONREALENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRealEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xD631FF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD632040u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_StartIncident = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartIncident { static constexpr ::std::uintptr_t rva = 0xD632100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartIncident"; using Fn = Fn_StartIncident; };
    ::System::Void StartIncident(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_STARTINCIDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_STARTINCIDENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ContinueIncident = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ContinueIncident { static constexpr ::std::uintptr_t rva = 0xD632160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueIncident"; using Fn = Fn_ContinueIncident; };
    ::System::Void ContinueIncident(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_CONTINUEINCIDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_CONTINUEINCIDENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectOption = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectOption { static constexpr ::std::uintptr_t rva = 0xD6321C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectOption"; using Fn = Fn_SelectOption; };
    ::System::Void SelectOption(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_SELECTOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_SELECTOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopIncident = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopIncident { static constexpr ::std::uintptr_t rva = 0xD632230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopIncident"; using Fn = Fn_StopIncident; };
    ::System::Void StopIncident(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_STOPINCIDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_STOPINCIDENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSettleHipplenWorkScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSettleHipplenWorkScRsp { static constexpr ::std::uintptr_t rva = 0xD632280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSettleHipplenWorkScRsp"; using Fn = Fn_m_OnSettleHipplenWorkScRsp; };
    ::System::Void m_OnSettleHipplenWorkScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_ONSETTLEHIPPLENWORKSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTGAMESTATE_ONSETTLEHIPPLENWORKSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenIncidentGameState) == 0x40, "ActivityHipplenIncidentGameState size mismatch");
static_assert(offsetof(ActivityHipplenIncidentGameState, m_Meta) == 0x18, "ActivityHipplenIncidentGameState.m_Meta offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentGameState, m_ContinueEvent) == 0x20, "ActivityHipplenIncidentGameState.m_ContinueEvent offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentGameState, m_SelectEvent) == 0x28, "ActivityHipplenIncidentGameState.m_SelectEvent offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentGameState, m_IncidentCtrl) == 0x30, "ActivityHipplenIncidentGameState.m_IncidentCtrl offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentGameState, m_Config) == 0x38, "ActivityHipplenIncidentGameState.m_Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
