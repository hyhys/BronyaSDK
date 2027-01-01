#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD62ED10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_INIT_OFFSET UNITYSDK_OFFSET(0xD62ED20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD62F140)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SYNC_OFFSET UNITYSDK_OFFSET(0xD62F4B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xD62FC00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_ENTERGAME_OFFSET UNITYSDK_OFFSET(0xD62FE90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_EXITGAME_OFFSET UNITYSDK_OFFSET(0xD62F2D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_ISINTRIAL_OFFSET UNITYSDK_OFFSET(0xD6307D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_FINISHGAMESTATE_OFFSET UNITYSDK_OFFSET(0xD630940)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_GAMESTATEMGR_OFFSET UNITYSDK_OFFSET(0xD630F40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_GAMESTATEMGR_OFFSET UNITYSDK_OFFSET(0xD630F50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_ROUTINEMGR_OFFSET UNITYSDK_OFFSET(0xD630F60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_ROUTINEMGR_OFFSET UNITYSDK_OFFSET(0xD630F70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_PERFORMANCEMGR_OFFSET UNITYSDK_OFFSET(0xD630F80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_PERFORMANCEMGR_OFFSET UNITYSDK_OFFSET(0xD630F90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_EFFECTCALCULATOR_OFFSET UNITYSDK_OFFSET(0xD630FA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_EFFECTCALCULATOR_OFFSET UNITYSDK_OFFSET(0xD630FB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_GAMECYCLEDATA_OFFSET UNITYSDK_OFFSET(0xD630FC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_GAMECYCLEDATA_OFFSET UNITYSDK_OFFSET(0xD630FD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_MAINCTRL_OFFSET UNITYSDK_OFFSET(0xD630FE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_MAINCTRL_OFFSET UNITYSDK_OFFSET(0xD630FF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_STARTNEWPHASE_OFFSET UNITYSDK_OFFSET(0xD631000)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_STARTNEWPHASE_OFFSET UNITYSDK_OFFSET(0xD631010)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenGameInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79044u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformanceMgr_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EffectCalculator_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MainCtrl_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GameStateMgr_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GameCycleData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RoutineMgr_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_StartNewPhase_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Inited = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD62ED10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD62ED20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD62F140u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD62F4B0u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xD62FC00u;
    static constexpr ::std::uintptr_t kRva_EnterGame = 0xD62FE90u;
    static constexpr ::std::uintptr_t kRva_ExitGame = 0xD62F2D0u;
    static constexpr ::std::uintptr_t kRva_IsInTrial = 0xD6307D0u;
    static constexpr ::std::uintptr_t kRva_FinishGameState = 0xD630940u;
    static constexpr ::std::uintptr_t kRva_get_GameStateMgr = 0xD630F40u;
    static constexpr ::std::uintptr_t kRva_set_GameStateMgr = 0xD630F50u;
    static constexpr ::std::uintptr_t kRva_get_RoutineMgr = 0xD630F60u;
    static constexpr ::std::uintptr_t kRva_set_RoutineMgr = 0xD630F70u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceMgr = 0xD630F80u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceMgr = 0xD630F90u;
    static constexpr ::std::uintptr_t kRva_get_EffectCalculator = 0xD630FA0u;
    static constexpr ::std::uintptr_t kRva_set_EffectCalculator = 0xD630FB0u;
    static constexpr ::std::uintptr_t kRva_get_GameCycleData = 0xD630FC0u;
    static constexpr ::std::uintptr_t kRva_set_GameCycleData = 0xD630FD0u;
    static constexpr ::std::uintptr_t kRva_get_MainCtrl = 0xD630FE0u;
    static constexpr ::std::uintptr_t kRva_set_MainCtrl = 0xD630FF0u;
    static constexpr ::std::uintptr_t kRva_get_StartNewPhase = 0xD631000u;
    static constexpr ::std::uintptr_t kRva_set_StartNewPhase = 0xD631010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenGameInstance_TypeDefinitionIndex = 79044u;
#pragma pack(push, 1)
class ActivityHipplenGameInstance : public ::Il2CppObject {
public:
    ::JLCHPCEDGCL* m_PerformanceMgr_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator* m_EffectCalculator_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityHipplen::ActivityHipplenMainController* m_MainCtrl_k_u_BackingField; // 0x20
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateManager* m_GameStateMgr_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData* m_GameCycleData_k_u_BackingField; // 0x30
    ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* m_RoutineMgr_k_u_BackingField; // 0x38
    ::System::Boolean m_StartNewPhase_k_u_BackingField; // 0x40
    ::System::Boolean m_Inited; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD62ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD62ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD62F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BNJAIHINJIK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD62F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BNJAIHINJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNJAIHINJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xD62FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnterGame { static constexpr ::std::uintptr_t rva = 0xD62FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGame"; using Fn = Fn_EnterGame; };
    ::System::Void EnterGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_ENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_ENTERGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitGame { static constexpr ::std::uintptr_t rva = 0xD62F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitGame"; using Fn = Fn_ExitGame; };
    ::System::Void ExitGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_EXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_EXITGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInTrial { static constexpr ::std::uintptr_t rva = 0xD6307D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTrial"; using Fn = Fn_IsInTrial; };
    ::System::Boolean IsInTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_ISINTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_ISINTRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishGameState = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::IActivityHipplenGameState*, const ::MethodInfo*);
    struct Hook_FinishGameState { static constexpr ::std::uintptr_t rva = 0xD630940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishGameState"; using Fn = Fn_FinishGameState; };
    ::System::Void FinishGameState(::RPG::Client::ActivityHipplen::IActivityHipplenGameState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_FINISHGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::IActivityHipplenGameState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_FINISHGAMESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameStateMgr = ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameStateMgr { static constexpr ::std::uintptr_t rva = 0xD630F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameStateMgr"; using Fn = Fn_get_GameStateMgr; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateManager* get_GameStateMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_GAMESTATEMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameStateManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_GAMESTATEMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameStateMgr = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateManager*, const ::MethodInfo*);
    struct Hook_set_GameStateMgr { static constexpr ::std::uintptr_t rva = 0xD630F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameStateMgr"; using Fn = Fn_set_GameStateMgr; };
    ::System::Void set_GameStateMgr(::RPG::Client::ActivityHipplen::ActivityHipplenGameStateManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_GAMESTATEMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameStateManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_GAMESTATEMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoutineMgr = ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoutineMgr { static constexpr ::std::uintptr_t rva = 0xD630F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoutineMgr"; using Fn = Fn_get_RoutineMgr; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* get_RoutineMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_ROUTINEMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_ROUTINEMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoutineMgr = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager*, const ::MethodInfo*);
    struct Hook_set_RoutineMgr { static constexpr ::std::uintptr_t rva = 0xD630F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoutineMgr"; using Fn = Fn_set_RoutineMgr; };
    ::System::Void set_RoutineMgr(::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_ROUTINEMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenRoutineManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_ROUTINEMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceMgr = ::JLCHPCEDGCL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceMgr { static constexpr ::std::uintptr_t rva = 0xD630F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceMgr"; using Fn = Fn_get_PerformanceMgr; };
    ::JLCHPCEDGCL* get_PerformanceMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_PERFORMANCEMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLCHPCEDGCL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_PERFORMANCEMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceMgr = ::System::Void (*)(void*, ::JLCHPCEDGCL*, const ::MethodInfo*);
    struct Hook_set_PerformanceMgr { static constexpr ::std::uintptr_t rva = 0xD630F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceMgr"; using Fn = Fn_set_PerformanceMgr; };
    ::System::Void set_PerformanceMgr(::JLCHPCEDGCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_PERFORMANCEMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLCHPCEDGCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_PERFORMANCEMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectCalculator = ::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectCalculator { static constexpr ::std::uintptr_t rva = 0xD630FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectCalculator"; using Fn = Fn_get_EffectCalculator; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator* get_EffectCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_EFFECTCALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_EFFECTCALCULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectCalculator = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator*, const ::MethodInfo*);
    struct Hook_set_EffectCalculator { static constexpr ::std::uintptr_t rva = 0xD630FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectCalculator"; using Fn = Fn_set_EffectCalculator; };
    ::System::Void set_EffectCalculator(::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_EFFECTCALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_EFFECTCALCULATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameCycleData = ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameCycleData { static constexpr ::std::uintptr_t rva = 0xD630FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameCycleData"; using Fn = Fn_get_GameCycleData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData* get_GameCycleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_GAMECYCLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_GAMECYCLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameCycleData = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData*, const ::MethodInfo*);
    struct Hook_set_GameCycleData { static constexpr ::std::uintptr_t rva = 0xD630FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameCycleData"; using Fn = Fn_set_GameCycleData; };
    ::System::Void set_GameCycleData(::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_GAMECYCLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_GAMECYCLEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainCtrl = ::RPG::Client::ActivityHipplen::ActivityHipplenMainController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainCtrl { static constexpr ::std::uintptr_t rva = 0xD630FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainCtrl"; using Fn = Fn_get_MainCtrl; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenMainController* get_MainCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_MAINCTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenMainController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_MAINCTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainCtrl = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenMainController*, const ::MethodInfo*);
    struct Hook_set_MainCtrl { static constexpr ::std::uintptr_t rva = 0xD630FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainCtrl"; using Fn = Fn_set_MainCtrl; };
    ::System::Void set_MainCtrl(::RPG::Client::ActivityHipplen::ActivityHipplenMainController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_MAINCTRL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenMainController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_MAINCTRL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartNewPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartNewPhase { static constexpr ::std::uintptr_t rva = 0xD631000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartNewPhase"; using Fn = Fn_get_StartNewPhase; };
    ::System::Boolean get_StartNewPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_STARTNEWPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_GET_STARTNEWPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartNewPhase = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_StartNewPhase { static constexpr ::std::uintptr_t rva = 0xD631010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartNewPhase"; using Fn = Fn_set_StartNewPhase; };
    ::System::Void set_StartNewPhase(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_STARTNEWPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMEINSTANCE_SET_STARTNEWPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenGameInstance) == 0x48, "ActivityHipplenGameInstance size mismatch");
static_assert(offsetof(ActivityHipplenGameInstance, m_PerformanceMgr_k_u_BackingField) == 0x10, "ActivityHipplenGameInstance.m_PerformanceMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameInstance, m_EffectCalculator_k_u_BackingField) == 0x18, "ActivityHipplenGameInstance.m_EffectCalculator_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameInstance, m_MainCtrl_k_u_BackingField) == 0x20, "ActivityHipplenGameInstance.m_MainCtrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameInstance, m_GameStateMgr_k_u_BackingField) == 0x28, "ActivityHipplenGameInstance.m_GameStateMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameInstance, m_GameCycleData_k_u_BackingField) == 0x30, "ActivityHipplenGameInstance.m_GameCycleData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameInstance, m_RoutineMgr_k_u_BackingField) == 0x38, "ActivityHipplenGameInstance.m_RoutineMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameInstance, m_StartNewPhase_k_u_BackingField) == 0x40, "ActivityHipplenGameInstance.m_StartNewPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameInstance, m_Inited) == 0x41, "ActivityHipplenGameInstance.m_Inited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
