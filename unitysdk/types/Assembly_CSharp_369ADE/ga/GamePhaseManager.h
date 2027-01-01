#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhaseType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ph/PhaseContextType.h"

#define RPG_CLIENT_GAMEPHASEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B9580)
#define RPG_CLIENT_GAMEPHASEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3BB580)
#define RPG_CLIENT_GAMEPHASEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE3B9590)
#define RPG_CLIENT_GAMEPHASEMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xE3B9600)
#define RPG_CLIENT_GAMEPHASEMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE3B9930)
#define RPG_CLIENT_GAMEPHASEMANAGER_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE3B9C20)
#define RPG_CLIENT_GAMEPHASEMANAGER_ONNETWORKDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xE3B9D90)
#define RPG_CLIENT_GAMEPHASEMANAGER_ONPLAYERLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0xE3B9F00)
#define RPG_CLIENT_GAMEPHASEMANAGER_ONNETWORKRECONNECTED_OFFSET UNITYSDK_OFFSET(0xE3B9F40)
#define RPG_CLIENT_GAMEPHASEMANAGER_ONPLAYERLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xE3B9F80)
#define RPG_CLIENT_GAMEPHASEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE3BA120)
#define RPG_CLIENT_GAMEPHASEMANAGER_SETPHASECONTEXT_OFFSET UNITYSDK_OFFSET(0xE3BA750)
#define RPG_CLIENT_GAMEPHASEMANAGER_ISLOGINCONTEXT_OFFSET UNITYSDK_OFFSET(0xE3BA8A0)
#define RPG_CLIENT_GAMEPHASEMANAGER_ISGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xE3BA8F0)
#define RPG_CLIENT_GAMEPHASEMANAGER_SETCURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xE3BA940)
#define RPG_CLIENT_GAMEPHASEMANAGER_GETCURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xE3B3050)
#define RPG_CLIENT_GAMEPHASEMANAGER_LEAVECURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xE3BA280)
#define RPG_CLIENT_GAMEPHASEMANAGER_GET_CURRENTGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE3BB4D0)
#define RPG_CLIENT_GAMEPHASEMANAGER_SET_CURRENTGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE3BB4E0)
#define RPG_CLIENT_GAMEPHASEMANAGER_GET_PHASECONTEXT_OFFSET UNITYSDK_OFFSET(0xE3BB4F0)
#define RPG_CLIENT_GAMEPHASEMANAGER_GET_TRANSITIONMGR_OFFSET UNITYSDK_OFFSET(0xE3BB500)
#define RPG_CLIENT_GAMEPHASEMANAGER_SET_TRANSITIONMGR_OFFSET UNITYSDK_OFFSET(0xE3BB510)
#define RPG_CLIENT_GAMEPHASEMANAGER_GET_PHASELOADINGMANAGER_OFFSET UNITYSDK_OFFSET(0xE3BB520)
#define RPG_CLIENT_GAMEPHASEMANAGER_SET_PHASELOADINGMANAGER_OFFSET UNITYSDK_OFFSET(0xE3BB530)
#define RPG_CLIENT_GAMEPHASEMANAGER_GET_LASTGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE3BB540)
#define RPG_CLIENT_GAMEPHASEMANAGER_SET_LASTGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE3BB550)
#define RPG_CLIENT_GAMEPHASEMANAGER_GET_LASTDIFFERENTPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE3BB560)
#define RPG_CLIENT_GAMEPHASEMANAGER_SET_LASTDIFFERENTPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE3BB570)

namespace RPG::Client {
namespace offsets {
struct GamePhaseManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63834u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseContext = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentPhase = 0x18u;
    static constexpr ::std::size_t kField_m_PhaseLoadingManager_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TransitionMgr_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__contextType = 0x30u;
    static constexpr ::std::size_t kField_m_LastGamePhaseType_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CurrentGamePhaseType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LastDifferentPhaseType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_LateUpdateCurrentPhaseMarker = 0x1FEA0u;
    static constexpr ::std::uint32_t kStatic_UpdatePhaseContextMarker = 0x1FEA8u;
    static constexpr ::std::uint32_t kStatic_UpdatePhaseLoadingManagerMarker = 0x1FEB0u;
    static constexpr ::std::uint32_t kStatic_UpdateCurrentPhaseMarker = 0x1FEB8u;
    static constexpr ::std::uint32_t kStatic_UpdateTransitionManagerMarker = 0x1FEC0u;
    static constexpr ::std::uint32_t kStatic_EndOfLateTickCurrentPhaseMarker = 0x1FEC8u;
    static constexpr ::std::uint32_t kStatic_FromGameRestart = 0x7AE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B9580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3BB580u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3B9590u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE3B9600u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE3B9930u;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xE3B9C20u;
    static constexpr ::std::uintptr_t kRva_OnNetworkDisconnected = 0xE3B9D90u;
    static constexpr ::std::uintptr_t kRva_OnPlayerLoginSuccess = 0xE3B9F00u;
    static constexpr ::std::uintptr_t kRva_OnNetworkReconnected = 0xE3B9F40u;
    static constexpr ::std::uintptr_t kRva_OnPlayerLoginFinish = 0xE3B9F80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE3BA120u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetPhaseContext = 0xE3BA750u;
    static constexpr ::std::uintptr_t kRva_IsLoginContext = 0xE3BA8A0u;
    static constexpr ::std::uintptr_t kRva_IsGameContext = 0xE3BA8F0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentPhase = 0xE3BA940u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPhase = 0xE3B3050u;
    static constexpr ::std::uintptr_t kRva_LeaveCurrentPhase = 0xE3BA280u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGamePhaseType = 0xE3BB4D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGamePhaseType = 0xE3BB4E0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseContext = 0xE3BB4F0u;
    static constexpr ::std::uintptr_t kRva_get_TransitionMgr = 0xE3BB500u;
    static constexpr ::std::uintptr_t kRva_set_TransitionMgr = 0xE3BB510u;
    static constexpr ::std::uintptr_t kRva_get_PhaseLoadingManager = 0xE3BB520u;
    static constexpr ::std::uintptr_t kRva_set_PhaseLoadingManager = 0xE3BB530u;
    static constexpr ::std::uintptr_t kRva_get_LastGamePhaseType = 0xE3BB540u;
    static constexpr ::std::uintptr_t kRva_set_LastGamePhaseType = 0xE3BB550u;
    static constexpr ::std::uintptr_t kRva_get_LastDifferentPhaseType = 0xE3BB560u;
    static constexpr ::std::uintptr_t kRva_set_LastDifferentPhaseType = 0xE3BB570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePhaseManager_TypeDefinitionIndex = 63834u;
#pragma pack(push, 1)
class GamePhaseManager : public ::Il2CppObject {
public:
    ::RPG::Client::BasePhaseContext* m_PhaseContext; // 0x10
    ::RPG::Client::IGamePhase* m_CurrentPhase; // 0x18
    ::PILHBCFGLIA* m_PhaseLoadingManager_k_u_BackingField; // 0x20
    ::IILBDKLEPMM* m_TransitionMgr_k_u_BackingField; // 0x28
    ::RPG::Client::PhaseContextType _contextType; // 0x30
    ::RPG::Client::GamePhaseType m_LastGamePhaseType_k_u_BackingField; // 0x34
    ::RPG::Client::GamePhaseType m_CurrentGamePhaseType_k_u_BackingField; // 0x38
    ::RPG::Client::GamePhaseType m_LastDifferentPhaseType_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LateUpdateCurrentPhaseMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseManager_TypeDefinitionIndex, 0x1FEA0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdatePhaseContextMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseManager_TypeDefinitionIndex, 0x1FEA8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdatePhaseLoadingManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseManager_TypeDefinitionIndex, 0x1FEB0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateCurrentPhaseMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseManager_TypeDefinitionIndex, 0x1FEB8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateTransitionManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseManager_TypeDefinitionIndex, 0x1FEC0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_EndOfLateTickCurrentPhaseMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseManager_TypeDefinitionIndex, 0x1FEC8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_FromGameRestart() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GamePhaseManager_TypeDefinitionIndex, 0x7AE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3BB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3B9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE3B9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE3B9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xE3B9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNetworkDisconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNetworkDisconnected { static constexpr ::std::uintptr_t rva = 0xE3B9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNetworkDisconnected"; using Fn = Fn_OnNetworkDisconnected; };
    ::System::Void OnNetworkDisconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_ONNETWORKDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_ONNETWORKDISCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayerLoginSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayerLoginSuccess { static constexpr ::std::uintptr_t rva = 0xE3B9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlayerLoginSuccess"; using Fn = Fn_OnPlayerLoginSuccess; };
    ::System::Void OnPlayerLoginSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_ONPLAYERLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_ONPLAYERLOGINSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNetworkReconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNetworkReconnected { static constexpr ::std::uintptr_t rva = 0xE3B9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNetworkReconnected"; using Fn = Fn_OnNetworkReconnected; };
    ::System::Void OnNetworkReconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_ONNETWORKRECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_ONNETWORKRECONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayerLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayerLoginFinish { static constexpr ::std::uintptr_t rva = 0xE3B9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlayerLoginFinish"; using Fn = Fn_OnPlayerLoginFinish; };
    ::System::Void OnPlayerLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_ONPLAYERLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_ONPLAYERLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE3BA120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetPhaseContext = ::System::Void (*)(void*, ::RPG::Client::PhaseContextType, const ::MethodInfo*);
    struct Hook_SetPhaseContext { static constexpr ::std::uintptr_t rva = 0xE3BA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPhaseContext"; using Fn = Fn_SetPhaseContext; };
    ::System::Void SetPhaseContext(::RPG::Client::PhaseContextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_SETPHASECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhaseContextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_SETPHASECONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLoginContext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoginContext { static constexpr ::std::uintptr_t rva = 0xE3BA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoginContext"; using Fn = Fn_IsLoginContext; };
    ::System::Boolean IsLoginContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_ISLOGINCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_ISLOGINCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGameContext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGameContext { static constexpr ::std::uintptr_t rva = 0xE3BA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGameContext"; using Fn = Fn_IsGameContext; };
    ::System::Boolean IsGameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_ISGAMECONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_ISGAMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrentPhase = ::System::Void (*)(void*, ::RPG::Client::GamePhaseType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCurrentPhase { static constexpr ::std::uintptr_t rva = 0xE3BA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentPhase"; using Fn = Fn_SetCurrentPhase; };
    ::System::Void SetCurrentPhase(::RPG::Client::GamePhaseType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_SETCURRENTPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GamePhaseType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_SETCURRENTPHASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentPhase = ::RPG::Client::IGamePhase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPhase { static constexpr ::std::uintptr_t rva = 0xE3B3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPhase"; using Fn = Fn_GetCurrentPhase; };
    ::RPG::Client::IGamePhase* GetCurrentPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_GETCURRENTPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGamePhase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_GETCURRENTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LeaveCurrentPhase = ::System::Void (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_LeaveCurrentPhase { static constexpr ::std::uintptr_t rva = 0xE3BA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveCurrentPhase"; using Fn = Fn_LeaveCurrentPhase; };
    ::System::Void LeaveCurrentPhase(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_LEAVECURRENTPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_LEAVECURRENTPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGamePhaseType { static constexpr ::std::uintptr_t rva = 0xE3BB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGamePhaseType"; using Fn = Fn_get_CurrentGamePhaseType; };
    ::RPG::Client::GamePhaseType get_CurrentGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_GET_CURRENTGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_GET_CURRENTGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGamePhaseType = ::System::Void (*)(void*, ::RPG::Client::GamePhaseType, const ::MethodInfo*);
    struct Hook_set_CurrentGamePhaseType { static constexpr ::std::uintptr_t rva = 0xE3BB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGamePhaseType"; using Fn = Fn_set_CurrentGamePhaseType; };
    ::System::Void set_CurrentGamePhaseType(::RPG::Client::GamePhaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_SET_CURRENTGAMEPHASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GamePhaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_SET_CURRENTGAMEPHASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseContext = ::RPG::Client::BasePhaseContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseContext { static constexpr ::std::uintptr_t rva = 0xE3BB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseContext"; using Fn = Fn_get_PhaseContext; };
    ::RPG::Client::BasePhaseContext* get_PhaseContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_GET_PHASECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BasePhaseContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_GET_PHASECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransitionMgr = ::IILBDKLEPMM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitionMgr { static constexpr ::std::uintptr_t rva = 0xE3BB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitionMgr"; using Fn = Fn_get_TransitionMgr; };
    ::IILBDKLEPMM* get_TransitionMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_GET_TRANSITIONMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IILBDKLEPMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_GET_TRANSITIONMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitionMgr = ::System::Void (*)(void*, ::IILBDKLEPMM*, const ::MethodInfo*);
    struct Hook_set_TransitionMgr { static constexpr ::std::uintptr_t rva = 0xE3BB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitionMgr"; using Fn = Fn_set_TransitionMgr; };
    ::System::Void set_TransitionMgr(::IILBDKLEPMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_SET_TRANSITIONMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IILBDKLEPMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_SET_TRANSITIONMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseLoadingManager = ::PILHBCFGLIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseLoadingManager { static constexpr ::std::uintptr_t rva = 0xE3BB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseLoadingManager"; using Fn = Fn_get_PhaseLoadingManager; };
    ::PILHBCFGLIA* get_PhaseLoadingManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_GET_PHASELOADINGMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PILHBCFGLIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_GET_PHASELOADINGMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseLoadingManager = ::System::Void (*)(void*, ::PILHBCFGLIA*, const ::MethodInfo*);
    struct Hook_set_PhaseLoadingManager { static constexpr ::std::uintptr_t rva = 0xE3BB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseLoadingManager"; using Fn = Fn_set_PhaseLoadingManager; };
    ::System::Void set_PhaseLoadingManager(::PILHBCFGLIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_SET_PHASELOADINGMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PILHBCFGLIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_SET_PHASELOADINGMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastGamePhaseType { static constexpr ::std::uintptr_t rva = 0xE3BB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastGamePhaseType"; using Fn = Fn_get_LastGamePhaseType; };
    ::RPG::Client::GamePhaseType get_LastGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_GET_LASTGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_GET_LASTGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastGamePhaseType = ::System::Void (*)(void*, ::RPG::Client::GamePhaseType, const ::MethodInfo*);
    struct Hook_set_LastGamePhaseType { static constexpr ::std::uintptr_t rva = 0xE3BB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastGamePhaseType"; using Fn = Fn_set_LastGamePhaseType; };
    ::System::Void set_LastGamePhaseType(::RPG::Client::GamePhaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_SET_LASTGAMEPHASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GamePhaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_SET_LASTGAMEPHASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastDifferentPhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastDifferentPhaseType { static constexpr ::std::uintptr_t rva = 0xE3BB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastDifferentPhaseType"; using Fn = Fn_get_LastDifferentPhaseType; };
    ::RPG::Client::GamePhaseType get_LastDifferentPhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_GET_LASTDIFFERENTPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_GET_LASTDIFFERENTPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastDifferentPhaseType = ::System::Void (*)(void*, ::RPG::Client::GamePhaseType, const ::MethodInfo*);
    struct Hook_set_LastDifferentPhaseType { static constexpr ::std::uintptr_t rva = 0xE3BB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastDifferentPhaseType"; using Fn = Fn_set_LastDifferentPhaseType; };
    ::System::Void set_LastDifferentPhaseType(::RPG::Client::GamePhaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASEMANAGER_SET_LASTDIFFERENTPHASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GamePhaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASEMANAGER_SET_LASTDIFFERENTPHASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePhaseManager) == 0x40, "GamePhaseManager size mismatch");
static_assert(offsetof(GamePhaseManager, m_PhaseContext) == 0x10, "GamePhaseManager.m_PhaseContext offset mismatch");
static_assert(offsetof(GamePhaseManager, m_CurrentPhase) == 0x18, "GamePhaseManager.m_CurrentPhase offset mismatch");
static_assert(offsetof(GamePhaseManager, m_PhaseLoadingManager_k_u_BackingField) == 0x20, "GamePhaseManager.m_PhaseLoadingManager_k_u_BackingField offset mismatch");
static_assert(offsetof(GamePhaseManager, m_TransitionMgr_k_u_BackingField) == 0x28, "GamePhaseManager.m_TransitionMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(GamePhaseManager, _contextType) == 0x30, "GamePhaseManager._contextType offset mismatch");
static_assert(offsetof(GamePhaseManager, m_LastGamePhaseType_k_u_BackingField) == 0x34, "GamePhaseManager.m_LastGamePhaseType_k_u_BackingField offset mismatch");
static_assert(offsetof(GamePhaseManager, m_CurrentGamePhaseType_k_u_BackingField) == 0x38, "GamePhaseManager.m_CurrentGamePhaseType_k_u_BackingField offset mismatch");
static_assert(offsetof(GamePhaseManager, m_LastDifferentPhaseType_k_u_BackingField) == 0x3C, "GamePhaseManager.m_LastDifferentPhaseType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
