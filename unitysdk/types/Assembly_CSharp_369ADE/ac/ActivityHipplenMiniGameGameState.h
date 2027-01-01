#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenGameConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenWorkGameStateBase.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD63CFD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xD63D2D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_ONREALENTER_OFFSET UNITYSDK_OFFSET(0xD63D320)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD63D4C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_SETTLEGAME_OFFSET UNITYSDK_OFFSET(0xD63D510)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_DEBUGFORCESETGAMECONFIG_OFFSET UNITYSDK_OFFSET(0xD63D680)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_CYCLEDATA_OFFSET UNITYSDK_OFFSET(0xD63D230)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_GAMECONFIG_OFFSET UNITYSDK_OFFSET(0xD63D6E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_SET_GAMECONFIG_OFFSET UNITYSDK_OFFSET(0xD63D6F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_CANSWITCHAUTOMODE_OFFSET UNITYSDK_OFFSET(0xD63D700)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_SET_CANSWITCHAUTOMODE_OFFSET UNITYSDK_OFFSET(0xD63D710)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenMiniGameGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79090u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CanSwitchAutoMode_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD63CFD0u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xD63D2D0u;
    static constexpr int kSlot_get_StateType = 7;
    static constexpr ::std::uintptr_t kRva_OnRealEnter = 0xD63D320u;
    static constexpr int kSlot_OnRealEnter = 8;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xD63D4C0u;
    static constexpr int kSlot_OnFinish = 9;
    static constexpr ::std::uintptr_t kRva_SettleGame = 0xD63D510u;
    static constexpr ::std::uintptr_t kRva_DebugForceSetGameConfig = 0xD63D680u;
    static constexpr ::std::uintptr_t kRva_get_u_CycleData = 0xD63D230u;
    static constexpr ::std::uintptr_t kRva_get_GameConfig = 0xD63D6E0u;
    static constexpr int kSlot_get_GameConfig = 10;
    static constexpr ::std::uintptr_t kRva_set_GameConfig = 0xD63D6F0u;
    static constexpr ::std::uintptr_t kRva_get_CanSwitchAutoMode = 0xD63D700u;
    static constexpr ::std::uintptr_t kRva_set_CanSwitchAutoMode = 0xD63D710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenMiniGameGameState_TypeDefinitionIndex = 79090u;
#pragma pack(push, 1)
class ActivityHipplenMiniGameGameState : public ::RPG::Client::ActivityHipplen::ActivityHipplenWorkGameStateBase {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameGameState__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig m_GameConfig_k_u_BackingField; // 0x18
    ::System::Boolean m_CanSwitchAutoMode_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD63CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xD63D2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType CallVirtual_get_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnRealEnter = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_OnRealEnter { static constexpr ::std::uintptr_t rva = 0xD63D320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnRealEnter"; using Fn = Fn_OnRealEnter; };
    ::System::Void OnRealEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_ONREALENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_ONREALENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRealEnter(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xD63D4C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinish(::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_SettleGame = ::System::Void (*)(void*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*);
    struct Hook_SettleGame { static constexpr ::std::uintptr_t rva = 0xD63D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SettleGame"; using Fn = Fn_SettleGame; };
    ::System::Void SettleGame(::RPG::GameCore::HipplenGameGradeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_SETTLEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_SETTLEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DebugForceSetGameConfig = ::System::Void (*)(void*, ::RPG::GameCore::HipplenMiniGameType, ::System::String*, const ::MethodInfo*);
    struct Hook_DebugForceSetGameConfig { static constexpr ::std::uintptr_t rva = 0xD63D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugForceSetGameConfig"; using Fn = Fn_DebugForceSetGameConfig; };
    ::System::Void DebugForceSetGameConfig(::RPG::GameCore::HipplenMiniGameType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_DEBUGFORCESETGAMECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenMiniGameType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_DEBUGFORCESETGAMECONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_CycleData = ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CycleData { static constexpr ::std::uintptr_t rva = 0xD63D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CycleData"; using Fn = Fn_get_u_CycleData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData* get_u_CycleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_CYCLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_CYCLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameConfig = ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameConfig { static constexpr ::std::uintptr_t rva = 0xD63D6E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_GameConfig"; using Fn = Fn_get_GameConfig; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig get_GameConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_GAMECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_GAMECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig CallVirtual_get_GameConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_GameConfig = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*);
    struct Hook_set_GameConfig { static constexpr ::std::uintptr_t rva = 0xD63D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameConfig"; using Fn = Fn_set_GameConfig; };
    ::System::Void set_GameConfig(::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_SET_GAMECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_SET_GAMECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanSwitchAutoMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSwitchAutoMode { static constexpr ::std::uintptr_t rva = 0xD63D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSwitchAutoMode"; using Fn = Fn_get_CanSwitchAutoMode; };
    ::System::Boolean get_CanSwitchAutoMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_CANSWITCHAUTOMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_GET_CANSWITCHAUTOMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanSwitchAutoMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanSwitchAutoMode { static constexpr ::std::uintptr_t rva = 0xD63D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanSwitchAutoMode"; using Fn = Fn_set_CanSwitchAutoMode; };
    ::System::Void set_CanSwitchAutoMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_SET_CANSWITCHAUTOMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEGAMESTATE_SET_CANSWITCHAUTOMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenMiniGameGameState) == 0x30, "ActivityHipplenMiniGameGameState size mismatch");
static_assert(offsetof(ActivityHipplenMiniGameGameState, m_GameConfig_k_u_BackingField) == 0x18, "ActivityHipplenMiniGameGameState.m_GameConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameGameState, m_CanSwitchAutoMode_k_u_BackingField) == 0x28, "ActivityHipplenMiniGameGameState.m_CanSwitchAutoMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
