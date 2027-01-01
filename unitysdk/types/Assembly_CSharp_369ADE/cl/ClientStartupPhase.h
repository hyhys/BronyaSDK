#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoginPhase.h"

#define RPG_CLIENT_CLIENTSTARTUPPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE167F0)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE168A0)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_LEAVE_OFFSET UNITYSDK_OFFSET(0xDE169E0)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_TICK_OFFSET UNITYSDK_OFFSET(0xDE16A60)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDE16AC0)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_ENTER_OFFSET UNITYSDK_OFFSET(0xDE16B20)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xDE17000)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_ONGAMESPLASHEND_OFFSET UNITYSDK_OFFSET(0xDE17050)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_ONEXCEPTION_OFFSET UNITYSDK_OFFSET(0xDE17390)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_SHOWDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xDE17960)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_ONGAMELOGOSHOW_OFFSET UNITYSDK_OFFSET(0xDE17A80)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_SHOWSTARTUPSPLASHPAGE_OFFSET UNITYSDK_OFFSET(0xDE16F60)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_SHOWGAMESTARTUPMAINPAGE_OFFSET UNITYSDK_OFFSET(0xDE172F0)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_CHECKGLOBALDISPATCHSTATE_OFFSET UNITYSDK_OFFSET(0xDE17C90)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_FETCHGLOBALDISPATCHINFO_OFFSET UNITYSDK_OFFSET(0xDE180A0)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_HANDLESPLASHEXCEPTIONS_OFFSET UNITYSDK_OFFSET(0xDE18250)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_GETSERVERPINGS_OFFSET UNITYSDK_OFFSET(0xDE18450)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_GLOBALFINISHED_OFFSET UNITYSDK_OFFSET(0xDE18550)
#define RPG_CLIENT_CLIENTSTARTUPPHASE_FETCHGLOBALDISPATCHINFO_B_15_0_OFFSET UNITYSDK_OFFSET(0xDE18730)

namespace RPG::Client {
namespace offsets {
struct ClientStartupPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63684u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fetchCoroutine = 0x28u;
    static constexpr ::std::size_t kField_m_FullScreenBlockUID = 0x30u;
    static constexpr ::std::uint32_t kStatic_IgnoreSplash = 0x168B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE167F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE168A0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Leave = 0xDE169E0u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDE16A60u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDE16AC0u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Enter = 0xDE16B20u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xDE17000u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_m_OnGameSplashEnd = 0xDE17050u;
    static constexpr ::std::uintptr_t kRva_m_OnException = 0xDE17390u;
    static constexpr ::std::uintptr_t kRva_m_ShowDebugInfo = 0xDE17960u;
    static constexpr ::std::uintptr_t kRva_m_OnGameLogoShow = 0xDE17A80u;
    static constexpr ::std::uintptr_t kRva_m_ShowStartupSplashPage = 0xDE16F60u;
    static constexpr ::std::uintptr_t kRva_m_ShowGameStartupMainPage = 0xDE172F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckGlobalDispatchState = 0xDE17C90u;
    static constexpr ::std::uintptr_t kRva_m_FetchGlobalDispatchInfo = 0xDE180A0u;
    static constexpr ::std::uintptr_t kRva_m_HandleSplashExceptions = 0xDE18250u;
    static constexpr ::std::uintptr_t kRva_m_GetServerPings = 0xDE18450u;
    static constexpr ::std::uintptr_t kRva_m_GlobalFinished = 0xDE18550u;
    static constexpr ::std::uintptr_t kRva_u_u_FetchGlobalDispatchInfo_b_u_15_0 = 0xDE18730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientStartupPhase_TypeDefinitionIndex = 63684u;
#pragma pack(push, 1)
class ClientStartupPhase : public ::RPG::Client::LoginPhase {
public:
    using u_u_c = ::RPG::Client::ClientStartupPhase__u_u_c;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::ClientStartupPhase__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::ClientStartupPhase__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass17_1 = ::RPG::Client::ClientStartupPhase__u_u_c_u_DisplayClass17_1;
    ::UnityEngine::Coroutine* fetchCoroutine; // 0x28
    ::System::UInt32 m_FullScreenBlockUID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_IgnoreSplash() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ClientStartupPhase_TypeDefinitionIndex, 0x168B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE167F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE168A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xDE169E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDE16A60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDE16AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xDE16B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xDE17000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnGameSplashEnd = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGameSplashEnd { static constexpr ::std::uintptr_t rva = 0xDE17050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameSplashEnd"; using Fn = Fn_m_OnGameSplashEnd; };
    ::RPG::Client::Promises::IPromise* m_OnGameSplashEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_ONGAMESPLASHEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_ONGAMESPLASHEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnException { static constexpr ::std::uintptr_t rva = 0xDE17390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnException"; using Fn = Fn_m_OnException; };
    ::System::Void m_OnException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_ONEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_ONEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowDebugInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowDebugInfo { static constexpr ::std::uintptr_t rva = 0xDE17960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowDebugInfo"; using Fn = Fn_m_ShowDebugInfo; };
    ::System::Void m_ShowDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_SHOWDEBUGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_SHOWDEBUGINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGameLogoShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGameLogoShow { static constexpr ::std::uintptr_t rva = 0xDE17A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameLogoShow"; using Fn = Fn_m_OnGameLogoShow; };
    ::System::Void m_OnGameLogoShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_ONGAMELOGOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_ONGAMELOGOSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowStartupSplashPage = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowStartupSplashPage { static constexpr ::std::uintptr_t rva = 0xDE16F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowStartupSplashPage"; using Fn = Fn_m_ShowStartupSplashPage; };
    ::RPG::Client::Promises::IPromise* m_ShowStartupSplashPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_SHOWSTARTUPSPLASHPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_SHOWSTARTUPSPLASHPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGameStartupMainPage = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGameStartupMainPage { static constexpr ::std::uintptr_t rva = 0xDE172F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowGameStartupMainPage"; using Fn = Fn_m_ShowGameStartupMainPage; };
    ::RPG::Client::Promises::IPromise* m_ShowGameStartupMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_SHOWGAMESTARTUPMAINPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_SHOWGAMESTARTUPMAINPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckGlobalDispatchState = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CheckGlobalDispatchState { static constexpr ::std::uintptr_t rva = 0xDE17C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckGlobalDispatchState"; using Fn = Fn_m_CheckGlobalDispatchState; };
    ::RPG::Client::Promises::IPromise* m_CheckGlobalDispatchState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_CHECKGLOBALDISPATCHSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_CHECKGLOBALDISPATCHSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FetchGlobalDispatchInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FetchGlobalDispatchInfo { static constexpr ::std::uintptr_t rva = 0xDE180A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchGlobalDispatchInfo"; using Fn = Fn_m_FetchGlobalDispatchInfo; };
    ::Il2CppObject* m_FetchGlobalDispatchInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_FETCHGLOBALDISPATCHINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_FETCHGLOBALDISPATCHINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleSplashExceptions = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_HandleSplashExceptions { static constexpr ::std::uintptr_t rva = 0xDE18250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleSplashExceptions"; using Fn = Fn_m_HandleSplashExceptions; };
    ::System::Void m_HandleSplashExceptions(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_HANDLESPLASHEXCEPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_HANDLESPLASHEXCEPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetServerPings = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetServerPings { static constexpr ::std::uintptr_t rva = 0xDE18450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetServerPings"; using Fn = Fn_m_GetServerPings; };
    ::Il2CppObject* m_GetServerPings(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_GETSERVERPINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_GETSERVERPINGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GlobalFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GlobalFinished { static constexpr ::std::uintptr_t rva = 0xDE18550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GlobalFinished"; using Fn = Fn_m_GlobalFinished; };
    ::System::Void m_GlobalFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_GLOBALFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_GLOBALFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FetchGlobalDispatchInfo_b_u_15_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_FetchGlobalDispatchInfo_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xDE18730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FetchGlobalDispatchInfo>b__15_0"; using Fn = Fn_u_u_FetchGlobalDispatchInfo_b_u_15_0; };
    ::System::Void u_u_FetchGlobalDispatchInfo_b_u_15_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTSTARTUPPHASE_FETCHGLOBALDISPATCHINFO_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTSTARTUPPHASE_FETCHGLOBALDISPATCHINFO_B_15_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientStartupPhase) == 0x38, "ClientStartupPhase size mismatch");
static_assert(offsetof(ClientStartupPhase, fetchCoroutine) == 0x28, "ClientStartupPhase.fetchCoroutine offset mismatch");
static_assert(offsetof(ClientStartupPhase, m_FullScreenBlockUID) == 0x30, "ClientStartupPhase.m_FullScreenBlockUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
