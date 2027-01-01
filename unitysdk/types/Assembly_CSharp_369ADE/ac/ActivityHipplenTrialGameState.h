#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenGameConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenTrialGameState__TrialStep.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6300D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xD647FC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xD648010)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD648500)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_PROGRESSTRIAL_OFFSET UNITYSDK_OFFSET(0xD6485C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD648610)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_ONSETTLEHIPPLENWORKSCRSP_OFFSET UNITYSDK_OFFSET(0xD6486D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_CREATESWITCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xD648340)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_GAMECONFIG_OFFSET UNITYSDK_OFFSET(0xD648780)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_SET_GAMECONFIG_OFFSET UNITYSDK_OFFSET(0xD648790)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_CANSWITCHAUTOMODE_OFFSET UNITYSDK_OFFSET(0xD6487A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_SET_CANSWITCHAUTOMODE_OFFSET UNITYSDK_OFFSET(0xD6487B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD6487C0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenTrialGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79100u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrialData = 0x10u;
    static constexpr ::std::size_t kField_m_GameConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_CurrentStep = 0x28u;
    static constexpr ::std::size_t kField_m_CanSwitchAutoMode_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SkipMissionCheck = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6300D0u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xD647FC0u;
    static constexpr int kSlot_get_StateType = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 0xD648010u;
    static constexpr int kSlot_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = 0xD648500u;
    static constexpr int kSlot_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = 6;
    static constexpr ::std::uintptr_t kRva_ProgressTrial = 0xD6485C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD648610u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnSettleHipplenWorkScRsp = 0xD6486D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateSwitchContext = 0xD648340u;
    static constexpr ::std::uintptr_t kRva_get_GameConfig = 0xD648780u;
    static constexpr int kSlot_get_GameConfig = 7;
    static constexpr ::std::uintptr_t kRva_set_GameConfig = 0xD648790u;
    static constexpr ::std::uintptr_t kRva_get_CanSwitchAutoMode = 0xD6487A0u;
    static constexpr ::std::uintptr_t kRva_set_CanSwitchAutoMode = 0xD6487B0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD6487C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenTrialGameState_TypeDefinitionIndex = 79100u;
#pragma pack(push, 1)
class ActivityHipplenTrialGameState : public ::Il2CppObject {
public:
    using TrialStep = ::RPG::Client::ActivityHipplen::ActivityHipplenTrialGameState__TrialStep;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::ActivityHipplen::ActivityHipplenTrialData* TrialData; // 0x10
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig m_GameConfig_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityHipplen::ActivityHipplenTrialGameState__TrialStep CurrentStep; // 0x28
    ::System::Boolean m_CanSwitchAutoMode_k_u_BackingField; // 0x2C
    ::System::Boolean m_SkipMissionCheck; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenTrialData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6300D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityHipplen::ActivityHipplenTrialData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenTrialData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xD647FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType CallVirtual_get_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter { static constexpr ::std::uintptr_t rva = 0xD648010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnEnter"; using Fn = Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter; };
    ::System::Void RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish { static constexpr ::std::uintptr_t rva = 0xD648500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnFinish"; using Fn = Fn_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish; };
    ::System::Void RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ProgressTrial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProgressTrial { static constexpr ::std::uintptr_t rva = 0xD6485C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProgressTrial"; using Fn = Fn_ProgressTrial; };
    ::System::Void ProgressTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_PROGRESSTRIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_PROGRESSTRIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD648610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnSettleHipplenWorkScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSettleHipplenWorkScRsp { static constexpr ::std::uintptr_t rva = 0xD6486D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSettleHipplenWorkScRsp"; using Fn = Fn_m_OnSettleHipplenWorkScRsp; };
    ::System::Void m_OnSettleHipplenWorkScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_ONSETTLEHIPPLENWORKSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_ONSETTLEHIPPLENWORKSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateSwitchContext = ::NMMNJLDKJMD__JEJJKOLHFCI* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateSwitchContext { static constexpr ::std::uintptr_t rva = 0xD648340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSwitchContext"; using Fn = Fn_m_CreateSwitchContext; };
    ::NMMNJLDKJMD__JEJJKOLHFCI* m_CreateSwitchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_CREATESWITCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMMNJLDKJMD__JEJJKOLHFCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_CREATESWITCHCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameConfig = ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameConfig { static constexpr ::std::uintptr_t rva = 0xD648780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GameConfig"; using Fn = Fn_get_GameConfig; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig get_GameConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_GAMECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_GAMECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig CallVirtual_get_GameConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_GameConfig = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*);
    struct Hook_set_GameConfig { static constexpr ::std::uintptr_t rva = 0xD648790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameConfig"; using Fn = Fn_set_GameConfig; };
    ::System::Void set_GameConfig(::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_SET_GAMECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_SET_GAMECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanSwitchAutoMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSwitchAutoMode { static constexpr ::std::uintptr_t rva = 0xD6487A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSwitchAutoMode"; using Fn = Fn_get_CanSwitchAutoMode; };
    ::System::Boolean get_CanSwitchAutoMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_CANSWITCHAUTOMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_CANSWITCHAUTOMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanSwitchAutoMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanSwitchAutoMode { static constexpr ::std::uintptr_t rva = 0xD6487B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanSwitchAutoMode"; using Fn = Fn_set_CanSwitchAutoMode; };
    ::System::Void set_CanSwitchAutoMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_SET_CANSWITCHAUTOMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_SET_CANSWITCHAUTOMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD6487C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenTrialGameState) == 0x30, "ActivityHipplenTrialGameState size mismatch");
static_assert(offsetof(ActivityHipplenTrialGameState, TrialData) == 0x10, "ActivityHipplenTrialGameState.TrialData offset mismatch");
static_assert(offsetof(ActivityHipplenTrialGameState, m_GameConfig_k_u_BackingField) == 0x18, "ActivityHipplenTrialGameState.m_GameConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenTrialGameState, CurrentStep) == 0x28, "ActivityHipplenTrialGameState.CurrentStep offset mismatch");
static_assert(offsetof(ActivityHipplenTrialGameState, m_CanSwitchAutoMode_k_u_BackingField) == 0x2C, "ActivityHipplenTrialGameState.m_CanSwitchAutoMode_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenTrialGameState, m_SkipMissionCheck) == 0x2D, "ActivityHipplenTrialGameState.m_SkipMissionCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
