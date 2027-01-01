#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LUASYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE901E60)
#define RPG_CLIENT_LUASYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xE904E90)
#define RPG_CLIENT_LUASYSTEM_INITLUAHACK_OFFSET UNITYSDK_OFFSET(0xE900790)
#define RPG_CLIENT_LUASYSTEM_STARTTASKRESETLUAHACK_OFFSET UNITYSDK_OFFSET(0xE901450)
#define RPG_CLIENT_LUASYSTEM_ENDTASKRESETLUAHACK_OFFSET UNITYSDK_OFFSET(0xE9014A0)
#define RPG_CLIENT_LUASYSTEM_STARTTASKBEGINLUAHACK_OFFSET UNITYSDK_OFFSET(0xE9014F0)
#define RPG_CLIENT_LUASYSTEM_ENDTASKBEGINLUAHACK_OFFSET UNITYSDK_OFFSET(0xE901540)
#define RPG_CLIENT_LUASYSTEM_STARTTASKTICKLUAHACK_OFFSET UNITYSDK_OFFSET(0xE901580)
#define RPG_CLIENT_LUASYSTEM_ENDTASKTICKLUAHACK_OFFSET UNITYSDK_OFFSET(0xE9015E0)
#define RPG_CLIENT_LUASYSTEM_STARTTASKSKIPLUAHACK_OFFSET UNITYSDK_OFFSET(0xE901640)
#define RPG_CLIENT_LUASYSTEM_ENDTASKSKIPLUAHACK_OFFSET UNITYSDK_OFFSET(0xE901690)
#define RPG_CLIENT_LUASYSTEM_STARTCONSIDERATIONAXIXSETUPHACK_OFFSET UNITYSDK_OFFSET(0xE9016E0)
#define RPG_CLIENT_LUASYSTEM_ENDCONSIDERATIONAXIXSETUPHACK_OFFSET UNITYSDK_OFFSET(0xE901790)
#define RPG_CLIENT_LUASYSTEM_STARTCONSIDERATIONAXISSCOREHACK_OFFSET UNITYSDK_OFFSET(0xE901840)
#define RPG_CLIENT_LUASYSTEM_ENDCONSIDERATIONAXISSCOREHACK_OFFSET UNITYSDK_OFFSET(0xE901910)
#define RPG_CLIENT_LUASYSTEM_STARTGAMEPHASEENTERHACK_OFFSET UNITYSDK_OFFSET(0xE9019C0)
#define RPG_CLIENT_LUASYSTEM_ENDGAMEPHASEENTERHACK_OFFSET UNITYSDK_OFFSET(0xE901A40)
#define RPG_CLIENT_LUASYSTEM_STARTGAMEPHASETICKHACK_OFFSET UNITYSDK_OFFSET(0xE901AC0)
#define RPG_CLIENT_LUASYSTEM_ENDGAMEPHASETICKHACK_OFFSET UNITYSDK_OFFSET(0xE901B60)
#define RPG_CLIENT_LUASYSTEM_STARTGAMEPHASELATEUPDATEHACK_OFFSET UNITYSDK_OFFSET(0xE901C00)
#define RPG_CLIENT_LUASYSTEM_ENDGAMEPHASELATEUPDATEHACK_OFFSET UNITYSDK_OFFSET(0xE901CA0)
#define RPG_CLIENT_LUASYSTEM_STARTGAMEPHASELEAVEHACK_OFFSET UNITYSDK_OFFSET(0xE901D40)
#define RPG_CLIENT_LUASYSTEM_ENDGAMEPHASELEAVEHACK_OFFSET UNITYSDK_OFFSET(0xE901DD0)
#define RPG_CLIENT_LUASYSTEM_INITTASKLUAHACKS_OFFSET UNITYSDK_OFFSET(0xE900BB0)
#define RPG_CLIENT_LUASYSTEM_INITCONSIDERATIONAXISLUAHACKS_OFFSET UNITYSDK_OFFSET(0xE900E90)
#define RPG_CLIENT_LUASYSTEM_INITGAMEPHASELUAHACKS_OFFSET UNITYSDK_OFFSET(0xE901170)
#define RPG_CLIENT_LUASYSTEM_GET_GCTIMEINTERVAL_OFFSET UNITYSDK_OFFSET(0xE902280)
#define RPG_CLIENT_LUASYSTEM_SET_GCTIMEINTERVAL_OFFSET UNITYSDK_OFFSET(0xE9022D0)
#define RPG_CLIENT_LUASYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0xE902460)
#define RPG_CLIENT_LUASYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE902660)
#define RPG_CLIENT_LUASYSTEM_REINITLUAENV_OFFSET UNITYSDK_OFFSET(0xE902850)
#define RPG_CLIENT_LUASYSTEM_LOADPROTOLUA_OFFSET UNITYSDK_OFFSET(0xE900750)
#define RPG_CLIENT_LUASYSTEM_LUAENV_OFFSET UNITYSDK_OFFSET(0xE902AA0)
#define RPG_CLIENT_LUASYSTEM_GET_LUAFILEVISITOR_OFFSET UNITYSDK_OFFSET(0xE902AF0)
#define RPG_CLIENT_LUASYSTEM_RUNCONTEXT_OFFSET UNITYSDK_OFFSET(0xE902B00)
#define RPG_CLIENT_LUASYSTEM_TICK_OFFSET UNITYSDK_OFFSET(0xE902BA0)
#define RPG_CLIENT_LUASYSTEM_GET_INLUATICK_OFFSET UNITYSDK_OFFSET(0xE902C30)
#define RPG_CLIENT_LUASYSTEM_TICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xE902C70)
#define RPG_CLIENT_LUASYSTEM_STARTINCREASEMENTGC_OFFSET UNITYSDK_OFFSET(0xE902D10)
#define RPG_CLIENT_LUASYSTEM_INCREASMENTGC_OFFSET UNITYSDK_OFFSET(0xE902DC0)
#define RPG_CLIENT_LUASYSTEM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE902E30)
#define RPG_CLIENT_LUASYSTEM_GETLUASTATE_OFFSET UNITYSDK_OFFSET(0xE902EC0)
#define RPG_CLIENT_LUASYSTEM_INITLUASCRIPT_OFFSET UNITYSDK_OFFSET(0xE902F10)
#define RPG_CLIENT_LUASYSTEM_LOADMODULE_OFFSET UNITYSDK_OFFSET(0xE900A70)
#define RPG_CLIENT_LUASYSTEM_GETLUATABLE_OFFSET UNITYSDK_OFFSET(0xE903CF0)
#define RPG_CLIENT_LUASYSTEM_GETLUAFUNCTION_OFFSET UNITYSDK_OFFSET(0xE903DA0)
#define RPG_CLIENT_LUASYSTEM_DOSTRING_OFFSET UNITYSDK_OFFSET(0xE903070)
#define RPG_CLIENT_LUASYSTEM_DOFILE_OFFSET UNITYSDK_OFFSET(0xE903E50)
#define RPG_CLIENT_LUASYSTEM_ONREQUIRELUA_OFFSET UNITYSDK_OFFSET(0xE903F10)
#define RPG_CLIENT_LUASYSTEM_QUERYLUAPATH_OFFSET UNITYSDK_OFFSET(0xE904270)
#define RPG_CLIENT_LUASYSTEM_ADDLUALOADER_OFFSET UNITYSDK_OFFSET(0xE904350)
#define RPG_CLIENT_LUASYSTEM_FORCEGC_OFFSET UNITYSDK_OFFSET(0xE904410)
#define RPG_CLIENT_LUASYSTEM_CALLSTATICMETHODNOTRET_OFFSET UNITYSDK_OFFSET(0xE8D7490)
#define RPG_CLIENT_LUASYSTEM_CALLSTATICMETHODNOTRET_OFFSET_2 UNITYSDK_OFFSET(0xE904560)
#define RPG_CLIENT_LUASYSTEM_CALLOBJECTMETHODNOTRET_OFFSET UNITYSDK_OFFSET(0xE904630)
#define RPG_CLIENT_LUASYSTEM_CALLOBJECTMETHODNOTRET_OFFSET_2 UNITYSDK_OFFSET(0xE904770)
#define RPG_CLIENT_LUASYSTEM_GETGLOBALINTERFACE_OFFSET UNITYSDK_OFFSET(0xE9030F0)
#define RPG_CLIENT_LUASYSTEM_REGISTEREXCELTABLE_OFFSET UNITYSDK_OFFSET(0xE903310)
#define RPG_CLIENT_LUASYSTEM_NEEDFINISHTABLEJOB_OFFSET UNITYSDK_OFFSET(0xE904800)
#define RPG_CLIENT_LUASYSTEM_FINISHTABLEJOB_OFFSET UNITYSDK_OFFSET(0xE904850)
#define RPG_CLIENT_LUASYSTEM_GETTABLEPROMISE_OFFSET UNITYSDK_OFFSET(0xE9048A0)
#define RPG_CLIENT_LUASYSTEM_REGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0xE9034B0)
#define RPG_CLIENT_LUASYSTEM_STARTMEMORYLEAKCHECK_OFFSET UNITYSDK_OFFSET(0xE9048F0)
#define RPG_CLIENT_LUASYSTEM_MEMORYLEAKCHECK_OFFSET UNITYSDK_OFFSET(0xE904950)
#define RPG_CLIENT_LUASYSTEM_MEMORYLEAKREPORT_OFFSET UNITYSDK_OFFSET(0xE9049B0)
#define RPG_CLIENT_LUASYSTEM_SETDEFINES_OFFSET UNITYSDK_OFFSET(0xE902FD0)
#define RPG_CLIENT_LUASYSTEM_SETDEFINE_OFFSET UNITYSDK_OFFSET(0xE904A20)
#define RPG_CLIENT_LUASYSTEM_SETDEFINESTATE_OFFSET UNITYSDK_OFFSET(0xE904C40)
#define RPG_CLIENT_LUASYSTEM_GET_CSTOLUA_OFFSET UNITYSDK_OFFSET(0xE904E70)
#define RPG_CLIENT_LUASYSTEM_SET_CSTOLUA_OFFSET UNITYSDK_OFFSET(0xE904E80)
#define RPG_CLIENT_LUASYSTEM_REGISTEREXCELTABLE_B_114_0_OFFSET UNITYSDK_OFFSET(0xE904EC0)
#define RPG_CLIENT_LUASYSTEM_REGISTEREXCELTABLE_B_114_1_OFFSET UNITYSDK_OFFSET(0xE904FA0)

namespace RPG::Client {
namespace offsets {
struct LuaSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61836u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EndTaskBeginHacks = 0x10u;
    static constexpr ::std::size_t kField_m_EndTaskResetHacks = 0x18u;
    static constexpr ::std::size_t kField_m_G = 0x20u;
    static constexpr ::std::size_t kField_m_StartConsiderationAxisScoreHacks = 0x28u;
    static constexpr ::std::size_t kField_m_EndTaskSkipHacks = 0x30u;
    static constexpr ::std::size_t kField_m_LuaHackConfigPath = 0x38u;
    static constexpr ::std::size_t kField_m_LuaFileVisitor = 0x40u;
    static constexpr ::std::size_t kField_m_ExcludeLuaFileFilter = 0x48u;
    static constexpr ::std::size_t kField_m_EndGamePhaseLeaveHacks = 0x50u;
    static constexpr ::std::size_t kField_xluaReflectionTypeCoroutine = 0x58u;
    static constexpr ::std::size_t kField_m_AutoGcTimer = 0x60u;
    static constexpr ::std::size_t kField_loadingWatch = 0x68u;
    static constexpr ::std::size_t kField_m_EndConsiderationAxisScoreHacks = 0x70u;
    static constexpr ::std::size_t kField_m_StartGamePhaseEnterHacks = 0x78u;
    static constexpr ::std::size_t kField_tableCoroutine = 0x80u;
    static constexpr ::std::size_t kField_m_UpdateContext = 0x88u;
    static constexpr ::std::size_t kField_m_LuaMemoryLeakCheckerData = 0x90u;
    static constexpr ::std::size_t kField_m_StartGamePhaseLeaveHacks = 0x98u;
    static constexpr ::std::size_t kField_m_EndGamePhaseLateUpdateHacks = 0xA0u;
    static constexpr ::std::size_t kField_m_StartGamePhaseLateUpdateHacks = 0xA8u;
    static constexpr ::std::size_t kField_m_StartTaskTickHacks = 0xB0u;
    static constexpr ::std::size_t kField_LuaMap = 0xB8u;
    static constexpr ::std::size_t kField_m_TickTimer = 0xC0u;
    static constexpr ::std::size_t kField_m_StartConsiderationAxisSetupHacks = 0xC8u;
    static constexpr ::std::size_t kField_m_StartTaskBeginHacks = 0xD0u;
    static constexpr ::std::size_t kField__gcCoroutine = 0xD8u;
    static constexpr ::std::size_t kField_m_StartGamePhaseTickHacks = 0xE0u;
    static constexpr ::std::size_t kField_m_EndGamePhaseEnterHacks = 0xE8u;
    static constexpr ::std::size_t kField_m_CsToLua_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField__luaGcMarker = 0xF8u;
    static constexpr ::std::size_t kField_tablePromise = 0x100u;
    static constexpr ::std::size_t kField_m_EndGamePhaseTickHacks = 0x108u;
    static constexpr ::std::size_t kField_m_StartTaskResetHacks = 0x110u;
    static constexpr ::std::size_t kField_m_EndConsiderationAxisSetupHacks = 0x118u;
    static constexpr ::std::size_t kField_m_LateUpdateContext = 0x120u;
    static constexpr ::std::size_t kField_m_EndTaskTickHacks = 0x128u;
    static constexpr ::std::size_t kField_m_LuaHackConfigPathPrefix = 0x130u;
    static constexpr ::std::size_t kField_m_StartTaskSkipHacks = 0x138u;
    static constexpr ::std::size_t kField_m_LuaEnv = 0x140u;
    static constexpr ::std::size_t kField__tableImmediatelyDone = 0x148u;
    static constexpr ::std::size_t kField_m_IsNeedUpdate = 0x149u;
    static constexpr ::std::uint32_t kStatic_UpdateLuaUpdateContext = 0x497C0u;
    static constexpr ::std::uint32_t kStatic_inLuaTick = 0x10CE0u;
    static constexpr ::std::uint32_t kStatic_UseLuaIncrementGC = 0x10CE1u;
    static constexpr ::std::uint32_t kStatic_LuaGcStep = 0x10CE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE901E60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE904E90u;
    static constexpr ::std::uintptr_t kRva_InitLuaHack = 0xE900790u;
    static constexpr ::std::uintptr_t kRva_StartTaskResetLuaHack = 0xE901450u;
    static constexpr ::std::uintptr_t kRva_EndTaskResetLuaHack = 0xE9014A0u;
    static constexpr ::std::uintptr_t kRva_StartTaskBeginLuaHack = 0xE9014F0u;
    static constexpr ::std::uintptr_t kRva_EndTaskBeginLuaHack = 0xE901540u;
    static constexpr ::std::uintptr_t kRva_StartTaskTickLuaHack = 0xE901580u;
    static constexpr ::std::uintptr_t kRva_EndTaskTickLuaHack = 0xE9015E0u;
    static constexpr ::std::uintptr_t kRva_StartTaskSkipLuaHack = 0xE901640u;
    static constexpr ::std::uintptr_t kRva_EndTaskSkipLuaHack = 0xE901690u;
    static constexpr ::std::uintptr_t kRva_StartConsiderationAxixSetupHack = 0xE9016E0u;
    static constexpr ::std::uintptr_t kRva_EndConsiderationAxixSetupHack = 0xE901790u;
    static constexpr ::std::uintptr_t kRva_StartConsiderationAxisScoreHack = 0xE901840u;
    static constexpr ::std::uintptr_t kRva_EndConsiderationAxisScoreHack = 0xE901910u;
    static constexpr ::std::uintptr_t kRva_StartGamePhaseEnterHack = 0xE9019C0u;
    static constexpr ::std::uintptr_t kRva_EndGamePhaseEnterHack = 0xE901A40u;
    static constexpr ::std::uintptr_t kRva_StartGamePhaseTickHack = 0xE901AC0u;
    static constexpr ::std::uintptr_t kRva_EndGamePhaseTickHack = 0xE901B60u;
    static constexpr ::std::uintptr_t kRva_StartGamePhaseLateUpdateHack = 0xE901C00u;
    static constexpr ::std::uintptr_t kRva_EndGamePhaseLateUpdateHack = 0xE901CA0u;
    static constexpr ::std::uintptr_t kRva_StartGamePhaseLeaveHack = 0xE901D40u;
    static constexpr ::std::uintptr_t kRva_EndGamePhaseLeaveHack = 0xE901DD0u;
    static constexpr ::std::uintptr_t kRva_m_InitTaskLuaHacks = 0xE900BB0u;
    static constexpr ::std::uintptr_t kRva_m_InitConsiderationAxisLuaHacks = 0xE900E90u;
    static constexpr ::std::uintptr_t kRva_m_InitGamePhaseLuaHacks = 0xE901170u;
    static constexpr ::std::uintptr_t kRva_get_GcTimeInterval = 0xE902280u;
    static constexpr ::std::uintptr_t kRva_set_GcTimeInterval = 0xE9022D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE902460u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE902660u;
    static constexpr ::std::uintptr_t kRva_ReInitLuaEnv = 0xE902850u;
    static constexpr ::std::uintptr_t kRva_LoadProtoLua = 0xE900750u;
    static constexpr ::std::uintptr_t kRva_LuaEnv = 0xE902AA0u;
    static constexpr ::std::uintptr_t kRva_get_LuaFileVisitor = 0xE902AF0u;
    static constexpr ::std::uintptr_t kRva_RunContext = 0xE902B00u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE902BA0u;
    static constexpr ::std::uintptr_t kRva_get_InLuaTick = 0xE902C30u;
    static constexpr ::std::uintptr_t kRva_m_TickCallback = 0xE902C70u;
    static constexpr ::std::uintptr_t kRva_StartIncreasementGc = 0xE902D10u;
    static constexpr ::std::uintptr_t kRva_IncreasmentGc = 0xE902DC0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE902E30u;
    static constexpr ::std::uintptr_t kRva_GetLuaState = 0xE902EC0u;
    static constexpr ::std::uintptr_t kRva_InitLuaScript = 0xE902F10u;
    static constexpr ::std::uintptr_t kRva_LoadModule = 0xE900A70u;
    static constexpr ::std::uintptr_t kRva_GetLuaTable = 0xE903CF0u;
    static constexpr ::std::uintptr_t kRva_GetLuaFunction = 0xE903DA0u;
    static constexpr ::std::uintptr_t kRva_DoString = 0xE903070u;
    static constexpr ::std::uintptr_t kRva_DoFile = 0xE903E50u;
    static constexpr ::std::uintptr_t kRva_m_OnRequireLua = 0xE903F10u;
    static constexpr ::std::uintptr_t kRva_QueryLuaPath = 0xE904270u;
    static constexpr ::std::uintptr_t kRva_AddLuaLoader = 0xE904350u;
    static constexpr ::std::uintptr_t kRva_ForceGc = 0xE904410u;
    static constexpr ::std::uintptr_t kRva_CallStaticMethodNotRet = 0xE8D7490u;
    static constexpr ::std::uintptr_t kRva_CallStaticMethodNotRet_2 = 0xE904560u;
    static constexpr ::std::uintptr_t kRva_CallObjectMethodNotRet = 0xE904630u;
    static constexpr ::std::uintptr_t kRva_CallObjectMethodNotRet_2 = 0xE904770u;
    static constexpr ::std::uintptr_t kRva_m_GetGlobalInterface = 0xE9030F0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterExcelTable = 0xE903310u;
    static constexpr ::std::uintptr_t kRva_NeedFinishTableJob = 0xE904800u;
    static constexpr ::std::uintptr_t kRva_FinishTableJob = 0xE904850u;
    static constexpr ::std::uintptr_t kRva_GetTablePromise = 0xE9048A0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterObject = 0xE9034B0u;
    static constexpr ::std::uintptr_t kRva_StartMemoryLeakCheck = 0xE9048F0u;
    static constexpr ::std::uintptr_t kRva_MemoryLeakCheck = 0xE904950u;
    static constexpr ::std::uintptr_t kRva_MemoryLeakReport = 0xE9049B0u;
    static constexpr ::std::uintptr_t kRva_m_SetDefines = 0xE902FD0u;
    static constexpr ::std::uintptr_t kRva_m_SetDefine = 0xE904A20u;
    static constexpr ::std::uintptr_t kRva_SetDefineState = 0xE904C40u;
    static constexpr ::std::uintptr_t kRva_get_CsToLua = 0xE904E70u;
    static constexpr ::std::uintptr_t kRva_set_CsToLua = 0xE904E80u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterExcelTable_b_u_114_0 = 0xE904EC0u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterExcelTable_b_u_114_1 = 0xE904FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaSystem_TypeDefinitionIndex = 61836u;
#pragma pack(push, 1)
class LuaSystem : public ::Il2CppObject {
public:
    using m_IncreasmentGc_d_u_69 = ::RPG::Client::LuaSystem__m_IncreasmentGc_d_u_69;
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>* m_EndTaskBeginHacks; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>* m_EndTaskResetHacks; // 0x18
    ::XLua::LuaTable* m_G; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IConsiderationAxisLuaHack*>* m_StartConsiderationAxisScoreHacks; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>* m_EndTaskSkipHacks; // 0x30
    ::System::String* m_LuaHackConfigPath; // 0x38
    ::RPG::Client::LuaFileVisitor* m_LuaFileVisitor; // 0x40
    ::Il2CppObject* m_ExcludeLuaFileFilter; // 0x48
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>* m_EndGamePhaseLeaveHacks; // 0x50
    ::UnityEngine::Coroutine* xluaReflectionTypeCoroutine; // 0x58
    ::KNKPLOGICFO* m_AutoGcTimer; // 0x60
    ::System::Diagnostics::Stopwatch* loadingWatch; // 0x68
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IConsiderationAxisLuaHack*>* m_EndConsiderationAxisScoreHacks; // 0x70
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>* m_StartGamePhaseEnterHacks; // 0x78
    ::UnityEngine::Coroutine* tableCoroutine; // 0x80
    ::Il2CppObject* m_UpdateContext; // 0x88
    ::XLua::LuaMemoryLeakChecker__Data* m_LuaMemoryLeakCheckerData; // 0x90
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>* m_StartGamePhaseLeaveHacks; // 0x98
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>* m_EndGamePhaseLateUpdateHacks; // 0xA0
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>* m_StartGamePhaseLateUpdateHacks; // 0xA8
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>* m_StartTaskTickHacks; // 0xB0
    ::Il2CppDictionary<::System::String*, ::System::String*>* LuaMap; // 0xB8
    ::KNKPLOGICFO* m_TickTimer; // 0xC0
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IConsiderationAxisLuaHack*>* m_StartConsiderationAxisSetupHacks; // 0xC8
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>* m_StartTaskBeginHacks; // 0xD0
    ::UnityEngine::Coroutine* _gcCoroutine; // 0xD8
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>* m_StartGamePhaseTickHacks; // 0xE0
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>* m_EndGamePhaseEnterHacks; // 0xE8
    ::RPG::Client::ICsToLua* m_CsToLua_k_u_BackingField; // 0xF0
    ::RPG::Client::RPGProfilerMarker* _luaGcMarker; // 0xF8
    ::RPG::Client::Promises::Promise* tablePromise; // 0x100
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>* m_EndGamePhaseTickHacks; // 0x108
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>* m_StartTaskResetHacks; // 0x110
    ::Il2CppDictionary<::System::String*, ::RPG::Client::IConsiderationAxisLuaHack*>* m_EndConsiderationAxisSetupHacks; // 0x118
    ::Il2CppObject* m_LateUpdateContext; // 0x120
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>* m_EndTaskTickHacks; // 0x128
    ::System::String* m_LuaHackConfigPathPrefix; // 0x130
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>* m_StartTaskSkipHacks; // 0x138
    ::XLua::LuaEnv* m_LuaEnv; // 0x140
    ::System::Boolean _tableImmediatelyDone; // 0x148
    ::System::Boolean m_IsNeedUpdate; // 0x149
    ::std::uint8_t _tail_pad_0x14A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_UpdateLuaUpdateContext() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(LuaSystem_TypeDefinitionIndex, 0x497C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_inLuaTick() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LuaSystem_TypeDefinitionIndex, 0x10CE0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_UseLuaIncrementGC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LuaSystem_TypeDefinitionIndex, 0x10CE1u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LuaGcStep() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LuaSystem_TypeDefinitionIndex, 0x10CE4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE901E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE904E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitLuaHack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitLuaHack { static constexpr ::std::uintptr_t rva = 0xE900790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitLuaHack"; using Fn = Fn_InitLuaHack; };
    ::System::Void InitLuaHack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_INITLUAHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_INITLUAHACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartTaskResetLuaHack = ::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_StartTaskResetLuaHack { static constexpr ::std::uintptr_t rva = 0xE901450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTaskResetLuaHack"; using Fn = Fn_StartTaskResetLuaHack; };
    ::System::Boolean StartTaskResetLuaHack(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTTASKRESETLUAHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTTASKRESETLUAHACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndTaskResetLuaHack = ::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_EndTaskResetLuaHack { static constexpr ::std::uintptr_t rva = 0xE9014A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndTaskResetLuaHack"; using Fn = Fn_EndTaskResetLuaHack; };
    ::System::Void EndTaskResetLuaHack(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDTASKRESETLUAHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDTASKRESETLUAHACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartTaskBeginLuaHack = ::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_StartTaskBeginLuaHack { static constexpr ::std::uintptr_t rva = 0xE9014F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTaskBeginLuaHack"; using Fn = Fn_StartTaskBeginLuaHack; };
    ::System::Boolean StartTaskBeginLuaHack(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTTASKBEGINLUAHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTTASKBEGINLUAHACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndTaskBeginLuaHack = ::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_EndTaskBeginLuaHack { static constexpr ::std::uintptr_t rva = 0xE901540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndTaskBeginLuaHack"; using Fn = Fn_EndTaskBeginLuaHack; };
    ::System::Void EndTaskBeginLuaHack(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDTASKBEGINLUAHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDTASKBEGINLUAHACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartTaskTickLuaHack = ::System::Boolean (*)(void*, ::GELIALJDFBL*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartTaskTickLuaHack { static constexpr ::std::uintptr_t rva = 0xE901580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTaskTickLuaHack"; using Fn = Fn_StartTaskTickLuaHack; };
    ::System::Boolean StartTaskTickLuaHack(::GELIALJDFBL* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTTASKTICKLUAHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GELIALJDFBL*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTTASKTICKLUAHACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndTaskTickLuaHack = ::System::Void (*)(void*, ::GELIALJDFBL*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndTaskTickLuaHack { static constexpr ::std::uintptr_t rva = 0xE9015E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndTaskTickLuaHack"; using Fn = Fn_EndTaskTickLuaHack; };
    ::System::Void EndTaskTickLuaHack(::GELIALJDFBL* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDTASKTICKLUAHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDTASKTICKLUAHACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartTaskSkipLuaHack = ::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_StartTaskSkipLuaHack { static constexpr ::std::uintptr_t rva = 0xE901640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTaskSkipLuaHack"; using Fn = Fn_StartTaskSkipLuaHack; };
    ::System::Boolean StartTaskSkipLuaHack(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTTASKSKIPLUAHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTTASKSKIPLUAHACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndTaskSkipLuaHack = ::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_EndTaskSkipLuaHack { static constexpr ::std::uintptr_t rva = 0xE901690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndTaskSkipLuaHack"; using Fn = Fn_EndTaskSkipLuaHack; };
    ::System::Void EndTaskSkipLuaHack(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDTASKSKIPLUAHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDTASKSKIPLUAHACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartConsiderationAxixSetupHack = ::System::Boolean (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::BACCOPOCMPC*, const ::MethodInfo*);
    struct Hook_StartConsiderationAxixSetupHack { static constexpr ::std::uintptr_t rva = 0xE9016E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartConsiderationAxixSetupHack"; using Fn = Fn_StartConsiderationAxixSetupHack; };
    ::System::Boolean StartConsiderationAxixSetupHack(::RPG::GameCore::ConsiderationAxisConfig* a1, ::BACCOPOCMPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTCONSIDERATIONAXIXSETUPHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::BACCOPOCMPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTCONSIDERATIONAXIXSETUPHACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndConsiderationAxixSetupHack = ::System::Void (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::BACCOPOCMPC*, const ::MethodInfo*);
    struct Hook_EndConsiderationAxixSetupHack { static constexpr ::std::uintptr_t rva = 0xE901790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndConsiderationAxixSetupHack"; using Fn = Fn_EndConsiderationAxixSetupHack; };
    ::System::Void EndConsiderationAxixSetupHack(::RPG::GameCore::ConsiderationAxisConfig* a1, ::BACCOPOCMPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDCONSIDERATIONAXIXSETUPHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::BACCOPOCMPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDCONSIDERATIONAXIXSETUPHACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartConsiderationAxisScoreHack = ::System::Boolean (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_StartConsiderationAxisScoreHack { static constexpr ::std::uintptr_t rva = 0xE901840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartConsiderationAxisScoreHack"; using Fn = Fn_StartConsiderationAxisScoreHack; };
    ::System::Boolean StartConsiderationAxisScoreHack(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTCONSIDERATIONAXISSCOREHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTCONSIDERATIONAXISSCOREHACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EndConsiderationAxisScoreHack = ::System::Void (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_EndConsiderationAxisScoreHack { static constexpr ::std::uintptr_t rva = 0xE901910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndConsiderationAxisScoreHack"; using Fn = Fn_EndConsiderationAxisScoreHack; };
    ::System::Void EndConsiderationAxisScoreHack(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDCONSIDERATIONAXISSCOREHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDCONSIDERATIONAXISSCOREHACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartGamePhaseEnterHack = ::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_StartGamePhaseEnterHack { static constexpr ::std::uintptr_t rva = 0xE9019C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGamePhaseEnterHack"; using Fn = Fn_StartGamePhaseEnterHack; };
    ::System::Boolean StartGamePhaseEnterHack(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTGAMEPHASEENTERHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTGAMEPHASEENTERHACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndGamePhaseEnterHack = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_EndGamePhaseEnterHack { static constexpr ::std::uintptr_t rva = 0xE901A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndGamePhaseEnterHack"; using Fn = Fn_EndGamePhaseEnterHack; };
    ::System::Void EndGamePhaseEnterHack(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDGAMEPHASEENTERHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDGAMEPHASEENTERHACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartGamePhaseTickHack = ::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartGamePhaseTickHack { static constexpr ::std::uintptr_t rva = 0xE901AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGamePhaseTickHack"; using Fn = Fn_StartGamePhaseTickHack; };
    ::System::Boolean StartGamePhaseTickHack(::RPG::Client::IGamePhase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTGAMEPHASETICKHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTGAMEPHASETICKHACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndGamePhaseTickHack = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndGamePhaseTickHack { static constexpr ::std::uintptr_t rva = 0xE901B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndGamePhaseTickHack"; using Fn = Fn_EndGamePhaseTickHack; };
    ::System::Void EndGamePhaseTickHack(::RPG::Client::IGamePhase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDGAMEPHASETICKHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDGAMEPHASETICKHACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartGamePhaseLateUpdateHack = ::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartGamePhaseLateUpdateHack { static constexpr ::std::uintptr_t rva = 0xE901C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGamePhaseLateUpdateHack"; using Fn = Fn_StartGamePhaseLateUpdateHack; };
    ::System::Boolean StartGamePhaseLateUpdateHack(::RPG::Client::IGamePhase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTGAMEPHASELATEUPDATEHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTGAMEPHASELATEUPDATEHACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndGamePhaseLateUpdateHack = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndGamePhaseLateUpdateHack { static constexpr ::std::uintptr_t rva = 0xE901CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndGamePhaseLateUpdateHack"; using Fn = Fn_EndGamePhaseLateUpdateHack; };
    ::System::Void EndGamePhaseLateUpdateHack(::RPG::Client::IGamePhase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDGAMEPHASELATEUPDATEHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDGAMEPHASELATEUPDATEHACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartGamePhaseLeaveHack = ::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_StartGamePhaseLeaveHack { static constexpr ::std::uintptr_t rva = 0xE901D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGamePhaseLeaveHack"; using Fn = Fn_StartGamePhaseLeaveHack; };
    ::System::Boolean StartGamePhaseLeaveHack(::RPG::Client::IGamePhase* a1, ::CFNBLNHMHGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTGAMEPHASELEAVEHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTGAMEPHASELEAVEHACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndGamePhaseLeaveHack = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_EndGamePhaseLeaveHack { static constexpr ::std::uintptr_t rva = 0xE901DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndGamePhaseLeaveHack"; using Fn = Fn_EndGamePhaseLeaveHack; };
    ::System::Void EndGamePhaseLeaveHack(::RPG::Client::IGamePhase* a1, ::CFNBLNHMHGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ENDGAMEPHASELEAVEHACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ENDGAMEPHASELEAVEHACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitTaskLuaHacks = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>**, const ::MethodInfo*);
    struct Hook_m_InitTaskLuaHacks { static constexpr ::std::uintptr_t rva = 0xE900BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTaskLuaHacks"; using Fn = Fn_m_InitTaskLuaHacks; };
    ::System::Void m_InitTaskLuaHacks(::Il2CppArray<::System::String*>* a1, ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_INITTASKLUAHACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::ITaskLuaHack*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_INITTASKLUAHACKS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitConsiderationAxisLuaHacks = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::IConsiderationAxisLuaHack*>**, const ::MethodInfo*);
    struct Hook_m_InitConsiderationAxisLuaHacks { static constexpr ::std::uintptr_t rva = 0xE900E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConsiderationAxisLuaHacks"; using Fn = Fn_m_InitConsiderationAxisLuaHacks; };
    ::System::Void m_InitConsiderationAxisLuaHacks(::Il2CppArray<::System::String*>* a1, ::Il2CppDictionary<::System::String*, ::RPG::Client::IConsiderationAxisLuaHack*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_INITCONSIDERATIONAXISLUAHACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::IConsiderationAxisLuaHack*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_INITCONSIDERATIONAXISLUAHACKS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitGamePhaseLuaHacks = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>**, const ::MethodInfo*);
    struct Hook_m_InitGamePhaseLuaHacks { static constexpr ::std::uintptr_t rva = 0xE901170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGamePhaseLuaHacks"; using Fn = Fn_m_InitGamePhaseLuaHacks; };
    ::System::Void m_InitGamePhaseLuaHacks(::Il2CppArray<::System::String*>* a1, ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_INITGAMEPHASELUAHACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppDictionary<::System::String*, ::RPG::Client::IGamePhaseLuaHack*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_INITGAMEPHASELUAHACKS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_GcTimeInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_GcTimeInterval { static constexpr ::std::uintptr_t rva = 0xE902280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GcTimeInterval"; using Fn = Fn_get_GcTimeInterval; };
    ::System::Single get_GcTimeInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_GET_GCTIMEINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_GET_GCTIMEINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GcTimeInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_GcTimeInterval { static constexpr ::std::uintptr_t rva = 0xE9022D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GcTimeInterval"; using Fn = Fn_set_GcTimeInterval; };
    ::System::Void set_GcTimeInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_SET_GCTIMEINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_SET_GCTIMEINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE902460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE902660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReInitLuaEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReInitLuaEnv { static constexpr ::std::uintptr_t rva = 0xE902850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReInitLuaEnv"; using Fn = Fn_ReInitLuaEnv; };
    ::System::Void ReInitLuaEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_REINITLUAENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_REINITLUAENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadProtoLua = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_LoadProtoLua { static constexpr ::std::uintptr_t rva = 0xE900750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadProtoLua"; using Fn = Fn_LoadProtoLua; };
    static ::System::Int32 LoadProtoLua(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_LOADPROTOLUA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_LOADPROTOLUA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LuaEnv = ::XLua::LuaEnv* (*)(void*, const ::MethodInfo*);
    struct Hook_LuaEnv { static constexpr ::std::uintptr_t rva = 0xE902AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaEnv"; using Fn = Fn_LuaEnv; };
    ::XLua::LuaEnv* LuaEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_LUAENV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaEnv* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_LUAENV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LuaFileVisitor = ::RPG::Client::LuaFileVisitor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuaFileVisitor { static constexpr ::std::uintptr_t rva = 0xE902AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuaFileVisitor"; using Fn = Fn_get_LuaFileVisitor; };
    ::RPG::Client::LuaFileVisitor* get_LuaFileVisitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_GET_LUAFILEVISITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaFileVisitor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_GET_LUAFILEVISITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RunContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RunContext { static constexpr ::std::uintptr_t rva = 0xE902B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunContext"; using Fn = Fn_RunContext; };
    ::System::Void RunContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_RUNCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_RUNCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE902BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InLuaTick = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_InLuaTick { static constexpr ::std::uintptr_t rva = 0xE902C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InLuaTick"; using Fn = Fn_get_InLuaTick; };
    static ::System::Boolean get_InLuaTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_GET_INLUATICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_GET_INLUATICK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_TickCallback = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickCallback { static constexpr ::std::uintptr_t rva = 0xE902C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickCallback"; using Fn = Fn_m_TickCallback; };
    ::System::Void m_TickCallback(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_TICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_TICKCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartIncreasementGc = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartIncreasementGc { static constexpr ::std::uintptr_t rva = 0xE902D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartIncreasementGc"; using Fn = Fn_StartIncreasementGc; };
    ::System::Void StartIncreasementGc(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTINCREASEMENTGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTINCREASEMENTGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IncreasmentGc = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_IncreasmentGc { static constexpr ::std::uintptr_t rva = 0xE902DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreasmentGc"; using Fn = Fn_IncreasmentGc; };
    ::System::Collections::IEnumerator* IncreasmentGc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_INCREASMENTGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_INCREASMENTGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE902E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLuaState = ::XLua::LuaEnv* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLuaState { static constexpr ::std::uintptr_t rva = 0xE902EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLuaState"; using Fn = Fn_GetLuaState; };
    ::XLua::LuaEnv* GetLuaState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_GETLUASTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaEnv* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_GETLUASTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitLuaScript = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitLuaScript { static constexpr ::std::uintptr_t rva = 0xE902F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitLuaScript"; using Fn = Fn_InitLuaScript; };
    ::System::Void InitLuaScript(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_INITLUASCRIPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_INITLUASCRIPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadModule = ::XLua::LuaTable* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadModule { static constexpr ::std::uintptr_t rva = 0xE900A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModule"; using Fn = Fn_LoadModule; };
    ::XLua::LuaTable* LoadModule(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_LOADMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaTable* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_LOADMODULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLuaTable = ::XLua::LuaTable* (*)(void*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_GetLuaTable { static constexpr ::std::uintptr_t rva = 0xE903CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLuaTable"; using Fn = Fn_GetLuaTable; };
    ::XLua::LuaTable* GetLuaTable(::System::String* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_GETLUATABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaTable* (*)(void*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_GETLUATABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLuaFunction = ::XLua::LuaFunction* (*)(void*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_GetLuaFunction { static constexpr ::std::uintptr_t rva = 0xE903DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLuaFunction"; using Fn = Fn_GetLuaFunction; };
    ::XLua::LuaFunction* GetLuaFunction(::System::String* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_GETLUAFUNCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaFunction* (*)(void*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_GETLUAFUNCTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoString = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoString { static constexpr ::std::uintptr_t rva = 0xE903070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoString"; using Fn = Fn_DoString; };
    ::Il2CppArray<::Il2CppObject*>* DoString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_DOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_DOSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoFile = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoFile { static constexpr ::std::uintptr_t rva = 0xE903E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFile"; using Fn = Fn_DoFile; };
    ::Il2CppArray<::Il2CppObject*>* DoFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_DOFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_DOFILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRequireLua = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_m_OnRequireLua { static constexpr ::std::uintptr_t rva = 0xE903F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRequireLua"; using Fn = Fn_m_OnRequireLua; };
    ::Il2CppArray<::System::Byte>* m_OnRequireLua(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ONREQUIRELUA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ONREQUIRELUA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueryLuaPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_QueryLuaPath { static constexpr ::std::uintptr_t rva = 0xE904270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryLuaPath"; using Fn = Fn_QueryLuaPath; };
    ::System::String* QueryLuaPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_QUERYLUAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_QUERYLUAPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLuaLoader = ::System::Void (*)(void*, ::XLua::LuaEnv__CustomLoader*, const ::MethodInfo*);
    struct Hook_AddLuaLoader { static constexpr ::std::uintptr_t rva = 0xE904350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLuaLoader"; using Fn = Fn_AddLuaLoader; };
    ::System::Void AddLuaLoader(::XLua::LuaEnv__CustomLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_ADDLUALOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaEnv__CustomLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_ADDLUALOADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceGc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceGc { static constexpr ::std::uintptr_t rva = 0xE904410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceGc"; using Fn = Fn_ForceGc; };
    ::System::Void ForceGc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_FORCEGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_FORCEGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallStaticMethodNotRet = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CallStaticMethodNotRet { static constexpr ::std::uintptr_t rva = 0xE8D7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticMethodNotRet"; using Fn = Fn_CallStaticMethodNotRet; };
    ::System::Void CallStaticMethodNotRet(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_CALLSTATICMETHODNOTRET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_CALLSTATICMETHODNOTRET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CallStaticMethodNotRet_2 = ::System::Void (*)(void*, ::XLua::LuaTable*, ::System::String*, const ::MethodInfo*);
    struct Hook_CallStaticMethodNotRet_2 { static constexpr ::std::uintptr_t rva = 0xE904560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticMethodNotRet"; using Fn = Fn_CallStaticMethodNotRet_2; };
    ::System::Void CallStaticMethodNotRet_2(::XLua::LuaTable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_CALLSTATICMETHODNOTRET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_CALLSTATICMETHODNOTRET_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CallObjectMethodNotRet = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CallObjectMethodNotRet { static constexpr ::std::uintptr_t rva = 0xE904630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallObjectMethodNotRet"; using Fn = Fn_CallObjectMethodNotRet; };
    ::System::Void CallObjectMethodNotRet(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_CALLOBJECTMETHODNOTRET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_CALLOBJECTMETHODNOTRET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CallObjectMethodNotRet_2 = ::System::Void (*)(void*, ::XLua::LuaTable*, ::System::String*, const ::MethodInfo*);
    struct Hook_CallObjectMethodNotRet_2 { static constexpr ::std::uintptr_t rva = 0xE904770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallObjectMethodNotRet"; using Fn = Fn_CallObjectMethodNotRet_2; };
    ::System::Void CallObjectMethodNotRet_2(::XLua::LuaTable* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_CALLOBJECTMETHODNOTRET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_CALLOBJECTMETHODNOTRET_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetGlobalInterface = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGlobalInterface { static constexpr ::std::uintptr_t rva = 0xE9030F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGlobalInterface"; using Fn = Fn_m_GetGlobalInterface; };
    ::System::Void m_GetGlobalInterface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_GETGLOBALINTERFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_GETGLOBALINTERFACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterExcelTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterExcelTable { static constexpr ::std::uintptr_t rva = 0xE903310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterExcelTable"; using Fn = Fn_m_RegisterExcelTable; };
    ::System::Void m_RegisterExcelTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_REGISTEREXCELTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_REGISTEREXCELTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedFinishTableJob = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedFinishTableJob { static constexpr ::std::uintptr_t rva = 0xE904800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedFinishTableJob"; using Fn = Fn_NeedFinishTableJob; };
    ::System::Boolean NeedFinishTableJob(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_NEEDFINISHTABLEJOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_NEEDFINISHTABLEJOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishTableJob = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishTableJob { static constexpr ::std::uintptr_t rva = 0xE904850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishTableJob"; using Fn = Fn_FinishTableJob; };
    ::System::Void FinishTableJob(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_FINISHTABLEJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_FINISHTABLEJOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTablePromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTablePromise { static constexpr ::std::uintptr_t rva = 0xE9048A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTablePromise"; using Fn = Fn_GetTablePromise; };
    ::RPG::Client::Promises::Promise* GetTablePromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_GETTABLEPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_GETTABLEPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterObject { static constexpr ::std::uintptr_t rva = 0xE9034B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterObject"; using Fn = Fn_m_RegisterObject; };
    ::System::Void m_RegisterObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_REGISTEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_REGISTEROBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartMemoryLeakCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMemoryLeakCheck { static constexpr ::std::uintptr_t rva = 0xE9048F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMemoryLeakCheck"; using Fn = Fn_StartMemoryLeakCheck; };
    ::System::Void StartMemoryLeakCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_STARTMEMORYLEAKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_STARTMEMORYLEAKCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MemoryLeakCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MemoryLeakCheck { static constexpr ::std::uintptr_t rva = 0xE904950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryLeakCheck"; using Fn = Fn_MemoryLeakCheck; };
    ::System::Void MemoryLeakCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_MEMORYLEAKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_MEMORYLEAKCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MemoryLeakReport = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MemoryLeakReport { static constexpr ::std::uintptr_t rva = 0xE9049B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryLeakReport"; using Fn = Fn_MemoryLeakReport; };
    ::System::Void MemoryLeakReport(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_MEMORYLEAKREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_MEMORYLEAKREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetDefines = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetDefines { static constexpr ::std::uintptr_t rva = 0xE902FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDefines"; using Fn = Fn_m_SetDefines; };
    ::System::Void m_SetDefines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_SETDEFINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_SETDEFINES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDefine = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetDefine { static constexpr ::std::uintptr_t rva = 0xE904A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDefine"; using Fn = Fn_m_SetDefine; };
    ::System::Void m_SetDefine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_SETDEFINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_SETDEFINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDefineState = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDefineState { static constexpr ::std::uintptr_t rva = 0xE904C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefineState"; using Fn = Fn_SetDefineState; };
    ::System::Void SetDefineState(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_SETDEFINESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_SETDEFINESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CsToLua = ::RPG::Client::ICsToLua* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CsToLua { static constexpr ::std::uintptr_t rva = 0xE904E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CsToLua"; using Fn = Fn_get_CsToLua; };
    ::RPG::Client::ICsToLua* get_CsToLua(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_GET_CSTOLUA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ICsToLua* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_GET_CSTOLUA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CsToLua = ::System::Void (*)(void*, ::RPG::Client::ICsToLua*, const ::MethodInfo*);
    struct Hook_set_CsToLua { static constexpr ::std::uintptr_t rva = 0xE904E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CsToLua"; using Fn = Fn_set_CsToLua; };
    ::System::Void set_CsToLua(::RPG::Client::ICsToLua* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_SET_CSTOLUA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ICsToLua*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_SET_CSTOLUA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RegisterExcelTable_b_u_114_0 = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RegisterExcelTable_b_u_114_0 { static constexpr ::std::uintptr_t rva = 0xE904EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterExcelTable>b__114_0"; using Fn = Fn_u_u_RegisterExcelTable_b_u_114_0; };
    ::System::Void u_u_RegisterExcelTable_b_u_114_0(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_REGISTEREXCELTABLE_B_114_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_REGISTEREXCELTABLE_B_114_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_RegisterExcelTable_b_u_114_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RegisterExcelTable_b_u_114_1 { static constexpr ::std::uintptr_t rva = 0xE904FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterExcelTable>b__114_1"; using Fn = Fn_u_u_RegisterExcelTable_b_u_114_1; };
    ::System::Void u_u_RegisterExcelTable_b_u_114_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUASYSTEM_REGISTEREXCELTABLE_B_114_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUASYSTEM_REGISTEREXCELTABLE_B_114_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaSystem) == 0x150, "LuaSystem size mismatch");
static_assert(offsetof(LuaSystem, m_EndTaskBeginHacks) == 0x10, "LuaSystem.m_EndTaskBeginHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_EndTaskResetHacks) == 0x18, "LuaSystem.m_EndTaskResetHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_G) == 0x20, "LuaSystem.m_G offset mismatch");
static_assert(offsetof(LuaSystem, m_StartConsiderationAxisScoreHacks) == 0x28, "LuaSystem.m_StartConsiderationAxisScoreHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_EndTaskSkipHacks) == 0x30, "LuaSystem.m_EndTaskSkipHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_LuaHackConfigPath) == 0x38, "LuaSystem.m_LuaHackConfigPath offset mismatch");
static_assert(offsetof(LuaSystem, m_LuaFileVisitor) == 0x40, "LuaSystem.m_LuaFileVisitor offset mismatch");
static_assert(offsetof(LuaSystem, m_ExcludeLuaFileFilter) == 0x48, "LuaSystem.m_ExcludeLuaFileFilter offset mismatch");
static_assert(offsetof(LuaSystem, m_EndGamePhaseLeaveHacks) == 0x50, "LuaSystem.m_EndGamePhaseLeaveHacks offset mismatch");
static_assert(offsetof(LuaSystem, xluaReflectionTypeCoroutine) == 0x58, "LuaSystem.xluaReflectionTypeCoroutine offset mismatch");
static_assert(offsetof(LuaSystem, m_AutoGcTimer) == 0x60, "LuaSystem.m_AutoGcTimer offset mismatch");
static_assert(offsetof(LuaSystem, loadingWatch) == 0x68, "LuaSystem.loadingWatch offset mismatch");
static_assert(offsetof(LuaSystem, m_EndConsiderationAxisScoreHacks) == 0x70, "LuaSystem.m_EndConsiderationAxisScoreHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_StartGamePhaseEnterHacks) == 0x78, "LuaSystem.m_StartGamePhaseEnterHacks offset mismatch");
static_assert(offsetof(LuaSystem, tableCoroutine) == 0x80, "LuaSystem.tableCoroutine offset mismatch");
static_assert(offsetof(LuaSystem, m_UpdateContext) == 0x88, "LuaSystem.m_UpdateContext offset mismatch");
static_assert(offsetof(LuaSystem, m_LuaMemoryLeakCheckerData) == 0x90, "LuaSystem.m_LuaMemoryLeakCheckerData offset mismatch");
static_assert(offsetof(LuaSystem, m_StartGamePhaseLeaveHacks) == 0x98, "LuaSystem.m_StartGamePhaseLeaveHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_EndGamePhaseLateUpdateHacks) == 0xA0, "LuaSystem.m_EndGamePhaseLateUpdateHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_StartGamePhaseLateUpdateHacks) == 0xA8, "LuaSystem.m_StartGamePhaseLateUpdateHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_StartTaskTickHacks) == 0xB0, "LuaSystem.m_StartTaskTickHacks offset mismatch");
static_assert(offsetof(LuaSystem, LuaMap) == 0xB8, "LuaSystem.LuaMap offset mismatch");
static_assert(offsetof(LuaSystem, m_TickTimer) == 0xC0, "LuaSystem.m_TickTimer offset mismatch");
static_assert(offsetof(LuaSystem, m_StartConsiderationAxisSetupHacks) == 0xC8, "LuaSystem.m_StartConsiderationAxisSetupHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_StartTaskBeginHacks) == 0xD0, "LuaSystem.m_StartTaskBeginHacks offset mismatch");
static_assert(offsetof(LuaSystem, _gcCoroutine) == 0xD8, "LuaSystem._gcCoroutine offset mismatch");
static_assert(offsetof(LuaSystem, m_StartGamePhaseTickHacks) == 0xE0, "LuaSystem.m_StartGamePhaseTickHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_EndGamePhaseEnterHacks) == 0xE8, "LuaSystem.m_EndGamePhaseEnterHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_CsToLua_k_u_BackingField) == 0xF0, "LuaSystem.m_CsToLua_k_u_BackingField offset mismatch");
static_assert(offsetof(LuaSystem, _luaGcMarker) == 0xF8, "LuaSystem._luaGcMarker offset mismatch");
static_assert(offsetof(LuaSystem, tablePromise) == 0x100, "LuaSystem.tablePromise offset mismatch");
static_assert(offsetof(LuaSystem, m_EndGamePhaseTickHacks) == 0x108, "LuaSystem.m_EndGamePhaseTickHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_StartTaskResetHacks) == 0x110, "LuaSystem.m_StartTaskResetHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_EndConsiderationAxisSetupHacks) == 0x118, "LuaSystem.m_EndConsiderationAxisSetupHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_LateUpdateContext) == 0x120, "LuaSystem.m_LateUpdateContext offset mismatch");
static_assert(offsetof(LuaSystem, m_EndTaskTickHacks) == 0x128, "LuaSystem.m_EndTaskTickHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_LuaHackConfigPathPrefix) == 0x130, "LuaSystem.m_LuaHackConfigPathPrefix offset mismatch");
static_assert(offsetof(LuaSystem, m_StartTaskSkipHacks) == 0x138, "LuaSystem.m_StartTaskSkipHacks offset mismatch");
static_assert(offsetof(LuaSystem, m_LuaEnv) == 0x140, "LuaSystem.m_LuaEnv offset mismatch");
static_assert(offsetof(LuaSystem, _tableImmediatelyDone) == 0x148, "LuaSystem._tableImmediatelyDone offset mismatch");
static_assert(offsetof(LuaSystem, m_IsNeedUpdate) == 0x149, "LuaSystem.m_IsNeedUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
