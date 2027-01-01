#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleGamePhase.h"

#define RPG_CLIENT_REPLAYGAMEPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2DE860)
#define RPG_CLIENT_REPLAYGAMEPHASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF2DE980)
#define RPG_CLIENT_REPLAYGAMEPHASE_CREATEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF2DE8B0)
#define RPG_CLIENT_REPLAYGAMEPHASE_ENTER_OFFSET UNITYSDK_OFFSET(0xF2DE9F0)
#define RPG_CLIENT_REPLAYGAMEPHASE_TICK_OFFSET UNITYSDK_OFFSET(0xF2DEAC0)
#define RPG_CLIENT_REPLAYGAMEPHASE_LEVELTURNENDPROCESS_OFFSET UNITYSDK_OFFSET(0xF2DEB70)
#define RPG_CLIENT_REPLAYGAMEPHASE_ONLEVELSNAPSHOTCHECKAHEAD_OFFSET UNITYSDK_OFFSET(0xF2DEC10)
#define RPG_CLIENT_REPLAYGAMEPHASE_GET_ISREPLAYMODE_OFFSET UNITYSDK_OFFSET(0xF2DEC70)
#define RPG_CLIENT_REPLAYGAMEPHASE_GET_REPLAYOPEXECUTANT_OFFSET UNITYSDK_OFFSET(0xF2DECB0)
#define RPG_CLIENT_REPLAYGAMEPHASE_GET_ISREPLAYOPFINISH_OFFSET UNITYSDK_OFFSET(0xF2DED10)

namespace RPG::Client {
namespace offsets {
struct ReplayGamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63752u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Param = 0x178u;
    static constexpr ::std::size_t kField_m_BattleReplayInstance = 0x180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2DE860u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF2DE980u;
    static constexpr int kSlot_Dispose = 15;
    static constexpr ::std::uintptr_t kRva_m_CreateInitParams = 0xF2DE8B0u;
    static constexpr ::std::uintptr_t kRva_Enter = 0xF2DE9F0u;
    static constexpr int kSlot_Enter = 16;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF2DEAC0u;
    static constexpr int kSlot_Tick = 17;
    static constexpr ::std::uintptr_t kRva_m_LevelTurnEndProcess = 0xF2DEB70u;
    static constexpr int kSlot_m_LevelTurnEndProcess = 22;
    static constexpr ::std::uintptr_t kRva_OnLevelSnapshotCheckAhead = 0xF2DEC10u;
    static constexpr int kSlot_OnLevelSnapshotCheckAhead = 23;
    static constexpr ::std::uintptr_t kRva_get_IsReplayMode = 0xF2DEC70u;
    static constexpr int kSlot_get_IsReplayMode = 20;
    static constexpr ::std::uintptr_t kRva_get_u_ReplayOpExecutant = 0xF2DECB0u;
    static constexpr int kSlot_get_u_ReplayOpExecutant = 21;
    static constexpr ::std::uintptr_t kRva_get_IsReplayOpFinish = 0xF2DED10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReplayGamePhase_TypeDefinitionIndex = 63752u;
#pragma pack(push, 1)
class ReplayGamePhase : public ::RPG::Client::BattleGamePhase {
public:
    ::OEIGEPGAGNA* m_Param; // 0x178
    ::JJPEMHCBLHI* m_BattleReplayInstance; // 0x180
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OEIGEPGAGNA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2DE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OEIGEPGAGNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEIGEPGAGNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF2DE980u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_CreateInitParams = ::RPG::Client::BattleGamePhaseInitParams* (*)(::OEIGEPGAGNA*, const ::MethodInfo*);
    struct Hook_m_CreateInitParams { static constexpr ::std::uintptr_t rva = 0xF2DE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateInitParams"; using Fn = Fn_m_CreateInitParams; };
    static ::RPG::Client::BattleGamePhaseInitParams* m_CreateInitParams(::OEIGEPGAGNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_CREATEINITPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleGamePhaseInitParams* (*)(::OEIGEPGAGNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_CREATEINITPARAMS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xF2DE9F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF2DEAC0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_m_LevelTurnEndProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LevelTurnEndProcess { static constexpr ::std::uintptr_t rva = 0xF2DEB70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_LevelTurnEndProcess"; using Fn = Fn_m_LevelTurnEndProcess; };
    ::System::Void m_LevelTurnEndProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_LEVELTURNENDPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_LEVELTURNENDPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_LevelTurnEndProcess() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_OnLevelSnapshotCheckAhead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLevelSnapshotCheckAhead { static constexpr ::std::uintptr_t rva = 0xF2DEC10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnLevelSnapshotCheckAhead"; using Fn = Fn_OnLevelSnapshotCheckAhead; };
    ::System::Void OnLevelSnapshotCheckAhead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_ONLEVELSNAPSHOTCHECKAHEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_ONLEVELSNAPSHOTCHECKAHEAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLevelSnapshotCheckAhead() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_IsReplayMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReplayMode { static constexpr ::std::uintptr_t rva = 0xF2DEC70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsReplayMode"; using Fn = Fn_get_IsReplayMode; };
    ::System::Boolean get_IsReplayMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_GET_ISREPLAYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_GET_ISREPLAYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReplayMode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_u_ReplayOpExecutant = ::AIALJPDDDKH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ReplayOpExecutant { static constexpr ::std::uintptr_t rva = 0xF2DECB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get__ReplayOpExecutant"; using Fn = Fn_get_u_ReplayOpExecutant; };
    ::AIALJPDDDKH* get_u_ReplayOpExecutant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_GET_REPLAYOPEXECUTANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIALJPDDDKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_GET_REPLAYOPEXECUTANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AIALJPDDDKH* CallVirtual_get_u_ReplayOpExecutant() {
        return ::unitysdk::invoke_virtual<::AIALJPDDDKH*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_IsReplayOpFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReplayOpFinish { static constexpr ::std::uintptr_t rva = 0xF2DED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReplayOpFinish"; using Fn = Fn_get_IsReplayOpFinish; };
    ::System::Boolean get_IsReplayOpFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYGAMEPHASE_GET_ISREPLAYOPFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYGAMEPHASE_GET_ISREPLAYOPFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReplayGamePhase) == 0x188, "ReplayGamePhase size mismatch");
static_assert(offsetof(ReplayGamePhase, m_Param) == 0x178, "ReplayGamePhase.m_Param offset mismatch");
static_assert(offsetof(ReplayGamePhase, m_BattleReplayInstance) == 0x180, "ReplayGamePhase.m_BattleReplayInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
