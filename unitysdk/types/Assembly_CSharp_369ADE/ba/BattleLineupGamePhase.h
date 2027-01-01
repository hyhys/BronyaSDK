#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA44510)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA44520)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTER_OFFSET UNITYSDK_OFFSET(0xDA44570)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_TICK_OFFSET UNITYSDK_OFFSET(0xDA44D60)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDA44DC0)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_LEAVE_OFFSET UNITYSDK_OFFSET(0xDA44E20)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xDA44EB0)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_INITUI_OFFSET UNITYSDK_OFFSET(0xDA44F00)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERBATTLEWITHMAZEINFONEXTFRAME_OFFSET UNITYSDK_OFFSET(0xDA45010)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERREPLAYWITHMAZEINFONEXTFRAME_OFFSET UNITYSDK_OFFSET(0xDA450A0)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_GETENVIROMNENTPROFILEBYPLANEANDFLOOR_OFFSET UNITYSDK_OFFSET(0xDA44750)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERBATTLEWITHMAZEINFO_OFFSET UNITYSDK_OFFSET(0xDA447A0)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERREPLAYWITHMAZEINFO_OFFSET UNITYSDK_OFFSET(0xDA45130)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERBATTLEWITHREPLAYINFO_OFFSET UNITYSDK_OFFSET(0xDA45490)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_GET_ISBATTLEENTERING_OFFSET UNITYSDK_OFFSET(0xDA45830)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTER_B_2_0_OFFSET UNITYSDK_OFFSET(0xDA45840)

namespace RPG::Client {
namespace offsets {
struct BattleLineupGamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63522u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplayData = 0x10u;
    static constexpr ::std::size_t kField_m_EnvironmentSystem = 0x18u;
    static constexpr ::std::size_t kField_m_EnviroProfile = 0x20u;
    static constexpr ::std::size_t kField_m_BattleLineupData = 0x28u;
    static constexpr ::std::size_t kField_m_InitParam = 0x30u;
    static constexpr ::std::size_t kField_m_ReplayPath = 0x38u;
    static constexpr ::std::size_t kField_m_LogicRandomSeedOverride = 0x40u;
    static constexpr ::std::size_t kField_m_AutoBattle = 0x48u;
    static constexpr ::std::size_t kField_TriggerBattleFromDevPage = 0x49u;
    static constexpr ::std::size_t kField_m_GroupID = 0x4Cu;
    static constexpr ::std::size_t kField_m_PlaneID = 0x50u;
    static constexpr ::std::size_t kField_m_SkipVerify = 0x54u;
    static constexpr ::std::size_t kField_m_DirectKill = 0x55u;
    static constexpr ::std::size_t kField_m_IsBattleEntering = 0x56u;
    static constexpr ::std::size_t kField_m_Simulate = 0x57u;
    static constexpr ::std::size_t kField_m_UnifiedBattleAreaID = 0x58u;
    static constexpr ::std::size_t kField_m_FloorID = 0x5Cu;
    static constexpr ::std::size_t kField_m_BattleAreaID = 0x60u;
    static constexpr ::std::uint32_t kStatic_LastInitParam = 0x20F70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA44510u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA44520u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Enter = 0xDA44570u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDA44D60u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDA44DC0u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Leave = 0xDA44E20u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xDA44EB0u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_m_InitUI = 0xDA44F00u;
    static constexpr ::std::uintptr_t kRva_m_EnterBattleWithMazeInfoNextFrame = 0xDA45010u;
    static constexpr ::std::uintptr_t kRva_m_EnterReplayWithMazeInfoNextFrame = 0xDA450A0u;
    static constexpr ::std::uintptr_t kRva_GetEnviromnentProfileByPlaneAndFloor = 0xDA44750u;
    static constexpr ::std::uintptr_t kRva_EnterBattleWithMazeInfo = 0xDA447A0u;
    static constexpr ::std::uintptr_t kRva_EnterReplayWithMazeInfo = 0xDA45130u;
    static constexpr ::std::uintptr_t kRva_EnterBattleWithReplayInfo = 0xDA45490u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleEntering = 0xDA45830u;
    static constexpr ::std::uintptr_t kRva_m_Enter_b_u_2_0 = 0xDA45840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLineupGamePhase_TypeDefinitionIndex = 63522u;
#pragma pack(push, 1)
class BattleLineupGamePhase : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::BattleLineupGamePhase__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::BattleLineupGamePhase__u_u_c_u_DisplayClass9_0;
    using u_u_EnterBattleWithMazeInfoNextFrame_d_u_8 = ::RPG::Client::BattleLineupGamePhase__u_u_EnterBattleWithMazeInfoNextFrame_d_u_8;
    using u_u_EnterReplayWithMazeInfoNextFrame_d_u_9 = ::RPG::Client::BattleLineupGamePhase__u_u_EnterReplayWithMazeInfoNextFrame_d_u_9;
    ::JDGIIPJCPID* m_ReplayData; // 0x10
    ::RPG::Client::EnvironmentSystem* m_EnvironmentSystem; // 0x18
    ::System::String* m_EnviroProfile; // 0x20
    ::RPG::GameCore::BattleLineupData* m_BattleLineupData; // 0x28
    ::OLPLJMGEEKL* m_InitParam; // 0x30
    ::System::String* m_ReplayPath; // 0x38
    ::std::uint8_t m_LogicRandomSeedOverride[0x8]; // 0x40 (opaque: System.Nullable<System.Int32>)
    ::System::Boolean m_AutoBattle; // 0x48
    ::System::Boolean TriggerBattleFromDevPage; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::UInt32 m_GroupID; // 0x4C
    ::System::UInt32 m_PlaneID; // 0x50
    ::System::Boolean m_SkipVerify; // 0x54
    ::System::Boolean m_DirectKill; // 0x55
    ::System::Boolean m_IsBattleEntering; // 0x56
    ::System::Boolean m_Simulate; // 0x57
    ::System::UInt32 m_UnifiedBattleAreaID; // 0x58
    ::System::UInt32 m_FloorID; // 0x5C
    ::System::UInt32 m_BattleAreaID; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OLPLJMGEEKL** StaticGet_LastInitParam() noexcept {
        return reinterpret_cast<::OLPLJMGEEKL**>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupGamePhase_TypeDefinitionIndex, 0x20F70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::OLPLJMGEEKL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA44510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OLPLJMGEEKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLPLJMGEEKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA44520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xDA44570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDA44D60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDA44DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xDA44E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xDA44EB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_InitUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUI { static constexpr ::std::uintptr_t rva = 0xDA44F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUI"; using Fn = Fn_m_InitUI; };
    ::System::Void m_InitUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_INITUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_INITUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterBattleWithMazeInfoNextFrame = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterBattleWithMazeInfoNextFrame { static constexpr ::std::uintptr_t rva = 0xDA45010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterBattleWithMazeInfoNextFrame"; using Fn = Fn_m_EnterBattleWithMazeInfoNextFrame; };
    ::Il2CppObject* m_EnterBattleWithMazeInfoNextFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERBATTLEWITHMAZEINFONEXTFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERBATTLEWITHMAZEINFONEXTFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterReplayWithMazeInfoNextFrame = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterReplayWithMazeInfoNextFrame { static constexpr ::std::uintptr_t rva = 0xDA450A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterReplayWithMazeInfoNextFrame"; using Fn = Fn_m_EnterReplayWithMazeInfoNextFrame; };
    ::Il2CppObject* m_EnterReplayWithMazeInfoNextFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERREPLAYWITHMAZEINFONEXTFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERREPLAYWITHMAZEINFONEXTFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnviromnentProfileByPlaneAndFloor = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEnviromnentProfileByPlaneAndFloor { static constexpr ::std::uintptr_t rva = 0xDA44750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnviromnentProfileByPlaneAndFloor"; using Fn = Fn_GetEnviromnentProfileByPlaneAndFloor; };
    static ::System::String* GetEnviromnentProfileByPlaneAndFloor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_GETENVIROMNENTPROFILEBYPLANEANDFLOOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_GETENVIROMNENTPROFILEBYPLANEANDFLOOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnterBattleWithMazeInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::BattleLineupData*, ::System::String*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnterBattleWithMazeInfo { static constexpr ::std::uintptr_t rva = 0xDA447A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterBattleWithMazeInfo"; using Fn = Fn_EnterBattleWithMazeInfo; };
    ::System::Void EnterBattleWithMazeInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::RPG::GameCore::BattleLineupData* a5, ::System::String* a6, ::Il2CppObject* a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERBATTLEWITHMAZEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::BattleLineupData*, ::System::String*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERBATTLEWITHMAZEINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_EnterReplayWithMazeInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnterReplayWithMazeInfo { static constexpr ::std::uintptr_t rva = 0xDA45130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterReplayWithMazeInfo"; using Fn = Fn_EnterReplayWithMazeInfo; };
    ::System::Void EnterReplayWithMazeInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::String* a5, ::System::String* a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERREPLAYWITHMAZEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERREPLAYWITHMAZEINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EnterBattleWithReplayInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnterBattleWithReplayInfo { static constexpr ::std::uintptr_t rva = 0xDA45490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterBattleWithReplayInfo"; using Fn = Fn_EnterBattleWithReplayInfo; };
    ::System::Void EnterBattleWithReplayInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::String* a5, ::System::String* a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERBATTLEWITHREPLAYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTERBATTLEWITHREPLAYINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_IsBattleEntering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleEntering { static constexpr ::std::uintptr_t rva = 0xDA45830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleEntering"; using Fn = Fn_get_IsBattleEntering; };
    ::System::Boolean get_IsBattleEntering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_GET_ISBATTLEENTERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_GET_ISBATTLEENTERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Enter_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Enter_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDA45840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Enter>b__2_0"; using Fn = Fn_m_Enter_b_u_2_0; };
    ::System::Void m_Enter_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTER_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_ENTER_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLineupGamePhase) == 0x68, "BattleLineupGamePhase size mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_ReplayData) == 0x10, "BattleLineupGamePhase.m_ReplayData offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_EnvironmentSystem) == 0x18, "BattleLineupGamePhase.m_EnvironmentSystem offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_EnviroProfile) == 0x20, "BattleLineupGamePhase.m_EnviroProfile offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_BattleLineupData) == 0x28, "BattleLineupGamePhase.m_BattleLineupData offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_InitParam) == 0x30, "BattleLineupGamePhase.m_InitParam offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_ReplayPath) == 0x38, "BattleLineupGamePhase.m_ReplayPath offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_LogicRandomSeedOverride) == 0x40, "BattleLineupGamePhase.m_LogicRandomSeedOverride offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_AutoBattle) == 0x48, "BattleLineupGamePhase.m_AutoBattle offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, TriggerBattleFromDevPage) == 0x49, "BattleLineupGamePhase.TriggerBattleFromDevPage offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_GroupID) == 0x4C, "BattleLineupGamePhase.m_GroupID offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_PlaneID) == 0x50, "BattleLineupGamePhase.m_PlaneID offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_SkipVerify) == 0x54, "BattleLineupGamePhase.m_SkipVerify offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_DirectKill) == 0x55, "BattleLineupGamePhase.m_DirectKill offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_IsBattleEntering) == 0x56, "BattleLineupGamePhase.m_IsBattleEntering offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_Simulate) == 0x57, "BattleLineupGamePhase.m_Simulate offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_UnifiedBattleAreaID) == 0x58, "BattleLineupGamePhase.m_UnifiedBattleAreaID offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_FloorID) == 0x5C, "BattleLineupGamePhase.m_FloorID offset mismatch");
static_assert(offsetof(BattleLineupGamePhase, m_BattleAreaID) == 0x60, "BattleLineupGamePhase.m_BattleAreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
