#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NETDEFINECONSTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99A0B0)
#define RPG_GAMECORE_NETDEFINECONSTVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9999E0)

namespace RPG::GameCore {
namespace offsets {
struct NetDefineConstValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19844u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecvPacketTimeout = 0x10u;
    static constexpr ::std::size_t kField_ReconnectingTimeout = 0x14u;
    static constexpr ::std::size_t kField_LogoutInterval = 0x18u;
    static constexpr ::std::size_t kField_SyncTimeInterval = 0x1Cu;
    static constexpr ::std::size_t kField_CheckNetReachableInterval = 0x20u;
    static constexpr ::std::size_t kField_RefreshDispatchInterval = 0x24u;
    static constexpr ::std::size_t kField_ShowFullScreenBlockTime = 0x28u;
    static constexpr ::std::size_t kField_ProcessMultiPacketsPreFrame = 0x2Cu;
    static constexpr ::std::size_t kField_ProcessMultiPacketsOnlyInLoading = 0x2Du;
    static constexpr ::std::size_t kField_ProcessPacketsPerFrameMS = 0x2Eu;
    static constexpr ::std::size_t kField_LoginForbidSendCmdList = 0x30u;
    static constexpr ::std::size_t kField_PerformanceReplayWhiteList = 0x38u;
    static constexpr ::std::size_t kField_IsBlockNetworkByPerformanceStandalone = 0x40u;
    static constexpr ::std::size_t kField_IsBlockNetworkByPerformanceStandaloneError = 0x41u;
    static constexpr ::std::size_t kField_PerformanceStandaloneWhiteList = 0x48u;
    static constexpr ::std::size_t kField_PerformanceStandaloneBlackList = 0x50u;
    static constexpr ::std::size_t kField_RefreshRTTInterval = 0x58u;
    static constexpr ::std::size_t kField_CreateSocketOnSessionConnected = 0x5Cu;
    static constexpr ::std::size_t kField_StopAdventurePhaseWhenDisconnect = 0x5Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99A0B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9999E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetDefineConstValue_TypeDefinitionIndex = 19844u;
#pragma pack(push, 1)
class NetDefineConstValue : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single RecvPacketTimeout; // 0x10
    ::System::Single ReconnectingTimeout; // 0x14
    ::System::Single LogoutInterval; // 0x18
    ::System::Single SyncTimeInterval; // 0x1C
    ::System::Single CheckNetReachableInterval; // 0x20
    ::System::Single RefreshDispatchInterval; // 0x24
    ::System::Single ShowFullScreenBlockTime; // 0x28
    ::System::Boolean ProcessMultiPacketsPreFrame; // 0x2C
    ::System::Boolean ProcessMultiPacketsOnlyInLoading; // 0x2D
    ::System::UInt16 ProcessPacketsPerFrameMS; // 0x2E
    ::Il2CppArray<::System::UInt16>* LoginForbidSendCmdList; // 0x30
    ::Il2CppArray<::System::UInt16>* PerformanceReplayWhiteList; // 0x38
    ::System::Boolean IsBlockNetworkByPerformanceStandalone; // 0x40
    ::System::Boolean IsBlockNetworkByPerformanceStandaloneError; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::Il2CppArray<::System::UInt16>* PerformanceStandaloneWhiteList; // 0x48
    ::Il2CppArray<::System::UInt16>* PerformanceStandaloneBlackList; // 0x50
    ::System::Single RefreshRTTInterval; // 0x58
    ::System::Boolean CreateSocketOnSessionConnected; // 0x5C
    ::System::Boolean StopAdventurePhaseWhenDisconnect; // 0x5D
    ::std::uint8_t _tail_pad_0x5E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NETDEFINECONSTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NETDEFINECONSTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NetDefineConstValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9999E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NetDefineConstValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NETDEFINECONSTVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NetDefineConstValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NETDEFINECONSTVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetDefineConstValue) == 0x60, "NetDefineConstValue size mismatch");
static_assert(offsetof(NetDefineConstValue, RecvPacketTimeout) == 0x10, "NetDefineConstValue.RecvPacketTimeout offset mismatch");
static_assert(offsetof(NetDefineConstValue, ReconnectingTimeout) == 0x14, "NetDefineConstValue.ReconnectingTimeout offset mismatch");
static_assert(offsetof(NetDefineConstValue, LogoutInterval) == 0x18, "NetDefineConstValue.LogoutInterval offset mismatch");
static_assert(offsetof(NetDefineConstValue, SyncTimeInterval) == 0x1C, "NetDefineConstValue.SyncTimeInterval offset mismatch");
static_assert(offsetof(NetDefineConstValue, CheckNetReachableInterval) == 0x20, "NetDefineConstValue.CheckNetReachableInterval offset mismatch");
static_assert(offsetof(NetDefineConstValue, RefreshDispatchInterval) == 0x24, "NetDefineConstValue.RefreshDispatchInterval offset mismatch");
static_assert(offsetof(NetDefineConstValue, ShowFullScreenBlockTime) == 0x28, "NetDefineConstValue.ShowFullScreenBlockTime offset mismatch");
static_assert(offsetof(NetDefineConstValue, ProcessMultiPacketsPreFrame) == 0x2C, "NetDefineConstValue.ProcessMultiPacketsPreFrame offset mismatch");
static_assert(offsetof(NetDefineConstValue, ProcessMultiPacketsOnlyInLoading) == 0x2D, "NetDefineConstValue.ProcessMultiPacketsOnlyInLoading offset mismatch");
static_assert(offsetof(NetDefineConstValue, ProcessPacketsPerFrameMS) == 0x2E, "NetDefineConstValue.ProcessPacketsPerFrameMS offset mismatch");
static_assert(offsetof(NetDefineConstValue, LoginForbidSendCmdList) == 0x30, "NetDefineConstValue.LoginForbidSendCmdList offset mismatch");
static_assert(offsetof(NetDefineConstValue, PerformanceReplayWhiteList) == 0x38, "NetDefineConstValue.PerformanceReplayWhiteList offset mismatch");
static_assert(offsetof(NetDefineConstValue, IsBlockNetworkByPerformanceStandalone) == 0x40, "NetDefineConstValue.IsBlockNetworkByPerformanceStandalone offset mismatch");
static_assert(offsetof(NetDefineConstValue, IsBlockNetworkByPerformanceStandaloneError) == 0x41, "NetDefineConstValue.IsBlockNetworkByPerformanceStandaloneError offset mismatch");
static_assert(offsetof(NetDefineConstValue, PerformanceStandaloneWhiteList) == 0x48, "NetDefineConstValue.PerformanceStandaloneWhiteList offset mismatch");
static_assert(offsetof(NetDefineConstValue, PerformanceStandaloneBlackList) == 0x50, "NetDefineConstValue.PerformanceStandaloneBlackList offset mismatch");
static_assert(offsetof(NetDefineConstValue, RefreshRTTInterval) == 0x58, "NetDefineConstValue.RefreshRTTInterval offset mismatch");
static_assert(offsetof(NetDefineConstValue, CreateSocketOnSessionConnected) == 0x5C, "NetDefineConstValue.CreateSocketOnSessionConnected offset mismatch");
static_assert(offsetof(NetDefineConstValue, StopAdventurePhaseWhenDisconnect) == 0x5D, "NetDefineConstValue.StopAdventurePhaseWhenDisconnect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
