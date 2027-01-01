#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBC620)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_STARTSUBLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFBBA300)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_STOPSUBLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFBBB1E0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONSUBLEVELGRAPHEND_OFFSET UNITYSDK_OFFSET(0xFBBB350)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_DISPOSESUBGRAPHS_OFFSET UNITYSDK_OFFSET(0xFBBB3E0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_RESETSUBGRAPHS_OFFSET UNITYSDK_OFFSET(0xFBBB440)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_INITSUBGRAPHS_OFFSET UNITYSDK_OFFSET(0xFBBB600)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_REMOVEFINISHEDSUBGRAPHS_OFFSET UNITYSDK_OFFSET(0xFBBB750)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBBB960)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISPERFORMANCELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFBBBC80)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISBELONGTOSTANDALONEPERFORMANCEENV_OFFSET UNITYSDK_OFFSET(0xFBBBCE0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_SHOULDBLOCKTASKBYSTANDALONEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xFBBBAD0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_INITCOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0xFBBBB80)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xFBBBDC0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFBBBE10)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBBBE50)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONWILLBEDESTROY_OFFSET UNITYSDK_OFFSET(0xFBBC020)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_STARTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFBBC060)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_RESTARTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFBBC0B0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_SETGRAPHENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFBBC160)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFBBC200)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISLEVELGRAPHEXECUTING_OFFSET UNITYSDK_OFFSET(0xFBBC270)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISLEVELGRAPHFINISH_OFFSET UNITYSDK_OFFSET(0xFBBC2F0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_FINISHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xFBBC370)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_MARKLEVELGRAPHFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xFBBC3C0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_ENDLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFBBC440)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_GET_LEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFBBC4D0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_GET_DEFAULTAREANAME_OFFSET UNITYSDK_OFFSET(0xFBBC4E0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_SET_DEFAULTAREANAME_OFFSET UNITYSDK_OFFSET(0xFBBC4F0)
#define RPG_GAMECORE_LEVELGRAPHCOMPONENT_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0xFBBC500)

namespace RPG::GameCore {
namespace offsets {
struct LevelGraphComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59996u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubGraphs = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultAreaName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinishedSubGraphs = 0x28u;
    static constexpr ::std::size_t kField_m_LevelGraph = 0x30u;
    static constexpr ::std::size_t kField_m_HasFinishedGraph = 0x38u;
    static constexpr ::std::size_t kField_m_NextSubGraphID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBC620u;
    static constexpr ::std::uintptr_t kRva_StartSubLevelGraph = 0xFBBA300u;
    static constexpr ::std::uintptr_t kRva_StopSubLevelGraph = 0xFBBB1E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSubLevelGraphEnd = 0xFBBB350u;
    static constexpr ::std::uintptr_t kRva_m_DisposeSubGraphs = 0xFBBB3E0u;
    static constexpr ::std::uintptr_t kRva_m_ResetSubGraphs = 0xFBBB440u;
    static constexpr ::std::uintptr_t kRva_m_InitSubGraphs = 0xFBBB600u;
    static constexpr ::std::uintptr_t kRva_m_RemoveFinishedSubGraphs = 0xFBBB750u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFBBB960u;
    static constexpr ::std::uintptr_t kRva_IsPerformanceLevelGraph = 0xFBBBC80u;
    static constexpr ::std::uintptr_t kRva_IsBelongToStandalonePerformanceEnv = 0xFBBBCE0u;
    static constexpr ::std::uintptr_t kRva_ShouldBlockTaskByStandalonePerformance = 0xFBBBAD0u;
    static constexpr ::std::uintptr_t kRva_InitComponent_2 = 0xFBBBB80u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xFBBBDC0u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xFBBBE10u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBBBE50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnWillBeDestroy = 0xFBBC020u;
    static constexpr ::std::uintptr_t kRva_StartLevelGraph = 0xFBBC060u;
    static constexpr ::std::uintptr_t kRva_ReStartLevelGraph = 0xFBBC0B0u;
    static constexpr ::std::uintptr_t kRva_SetGraphEndCallBack = 0xFBBC160u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBBC200u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_IsLevelGraphExecuting = 0xFBBC270u;
    static constexpr ::std::uintptr_t kRva_IsLevelGraphFinish = 0xFBBC2F0u;
    static constexpr ::std::uintptr_t kRva_FinishImmediately = 0xFBBC370u;
    static constexpr ::std::uintptr_t kRva_MarkLevelGraphFinishImmediatelyInPerformance = 0xFBBC3C0u;
    static constexpr ::std::uintptr_t kRva_EndLevelGraph = 0xFBBC440u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraph = 0xFBBC4D0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultAreaName = 0xFBBC4E0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultAreaName = 0xFBBC4F0u;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0xFBBC500u;
    static constexpr int kSlot_ResetToDefault = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGraphComponent_TypeDefinitionIndex = 59996u;
#pragma pack(push, 1)
class LevelGraphComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::GameCore::LevelGraphComponent__u_u_c_u_DisplayClass0_0;
    ::Il2CppDictionary<::System::Int32, ::FNAFLGKGKII*>* m_SubGraphs; // 0x18
    ::System::String* m_DefaultAreaName_k_u_BackingField; // 0x20
    ::Il2CppList<::System::Int32>* m_FinishedSubGraphs; // 0x28
    ::RPG::GameCore::LevelGraph* m_LevelGraph; // 0x30
    ::System::Boolean m_HasFinishedGraph; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 m_NextSubGraphID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartSubLevelGraph = ::FNAFLGKGKII* (*)(void*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*);
    struct Hook_StartSubLevelGraph { static constexpr ::std::uintptr_t rva = 0xFBBA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartSubLevelGraph"; using Fn = Fn_StartSubLevelGraph; };
    ::FNAFLGKGKII* StartSubLevelGraph(::RPG::GameCore::LevelGraphConfig* a1, ::System::String* a2, ::RPG::GameCore::LevelGraphValueSource* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_STARTSUBLEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNAFLGKGKII* (*)(void*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_STARTSUBLEVELGRAPH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StopSubLevelGraph = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StopSubLevelGraph { static constexpr ::std::uintptr_t rva = 0xFBBB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopSubLevelGraph"; using Fn = Fn_StopSubLevelGraph; };
    ::System::Void StopSubLevelGraph(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_STOPSUBLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_STOPSUBLEVELGRAPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSubLevelGraphEnd = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnSubLevelGraphEnd { static constexpr ::std::uintptr_t rva = 0xFBBB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubLevelGraphEnd"; using Fn = Fn_m_OnSubLevelGraphEnd; };
    ::System::Void m_OnSubLevelGraphEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONSUBLEVELGRAPHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONSUBLEVELGRAPHEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeSubGraphs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeSubGraphs { static constexpr ::std::uintptr_t rva = 0xFBBB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeSubGraphs"; using Fn = Fn_m_DisposeSubGraphs; };
    ::System::Void m_DisposeSubGraphs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_DISPOSESUBGRAPHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_DISPOSESUBGRAPHS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetSubGraphs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetSubGraphs { static constexpr ::std::uintptr_t rva = 0xFBBB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSubGraphs"; using Fn = Fn_m_ResetSubGraphs; };
    ::System::Void m_ResetSubGraphs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_RESETSUBGRAPHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_RESETSUBGRAPHS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSubGraphs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSubGraphs { static constexpr ::std::uintptr_t rva = 0xFBBB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSubGraphs"; using Fn = Fn_m_InitSubGraphs; };
    ::System::Void m_InitSubGraphs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_INITSUBGRAPHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_INITSUBGRAPHS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveFinishedSubGraphs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveFinishedSubGraphs { static constexpr ::std::uintptr_t rva = 0xFBBB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveFinishedSubGraphs"; using Fn = Fn_m_RemoveFinishedSubGraphs; };
    ::System::Void m_RemoveFinishedSubGraphs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_REMOVEFINISHEDSUBGRAPHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_REMOVEFINISHEDSUBGRAPHS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::FODPNNIJCJI*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::LevelGraphValueSource*, ::RPG::GameCore::LevelGraphValueSource*, ::BKCLEAHHCOI*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFBBB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::FODPNNIJCJI* a1, ::RPG::GameCore::LevelGraphConfig* a2, ::System::String* a3, ::RPG::GameCore::LevelGraphValueSource* a4, ::RPG::GameCore::LevelGraphValueSource* a5, ::BKCLEAHHCOI* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FODPNNIJCJI*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::LevelGraphValueSource*, ::RPG::GameCore::LevelGraphValueSource*, ::BKCLEAHHCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IsPerformanceLevelGraph = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPerformanceLevelGraph { static constexpr ::std::uintptr_t rva = 0xFBBBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPerformanceLevelGraph"; using Fn = Fn_IsPerformanceLevelGraph; };
    ::System::Boolean IsPerformanceLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISPERFORMANCELEVELGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISPERFORMANCELEVELGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBelongToStandalonePerformanceEnv = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBelongToStandalonePerformanceEnv { static constexpr ::std::uintptr_t rva = 0xFBBBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBelongToStandalonePerformanceEnv"; using Fn = Fn_IsBelongToStandalonePerformanceEnv; };
    ::System::Boolean IsBelongToStandalonePerformanceEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISBELONGTOSTANDALONEPERFORMANCEENV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISBELONGTOSTANDALONEPERFORMANCEENV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldBlockTaskByStandalonePerformance = ::System::Boolean (*)(void*, ::BKCLEAHHCOI*, const ::MethodInfo*);
    struct Hook_ShouldBlockTaskByStandalonePerformance { static constexpr ::std::uintptr_t rva = 0xFBBBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldBlockTaskByStandalonePerformance"; using Fn = Fn_ShouldBlockTaskByStandalonePerformance; };
    ::System::Boolean ShouldBlockTaskByStandalonePerformance(::BKCLEAHHCOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_SHOULDBLOCKTASKBYSTANDALONEPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BKCLEAHHCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_SHOULDBLOCKTASKBYSTANDALONEPERFORMANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitComponent_2 = ::System::Void (*)(void*, ::FODPNNIJCJI*, ::RPG::GameCore::LevelGraph*, ::RPG::GameCore::LevelGraphValueSource*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*);
    struct Hook_InitComponent_2 { static constexpr ::std::uintptr_t rva = 0xFBBBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent_2; };
    ::System::Void InitComponent_2(::FODPNNIJCJI* a1, ::RPG::GameCore::LevelGraph* a2, ::RPG::GameCore::LevelGraphValueSource* a3, ::RPG::GameCore::LevelGraphValueSource* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_INITCOMPONENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FODPNNIJCJI*, ::RPG::GameCore::LevelGraph*, ::RPG::GameCore::LevelGraphValueSource*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_INITCOMPONENT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xFBBBDC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xFBBBE10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBBBE50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnWillBeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWillBeDestroy { static constexpr ::std::uintptr_t rva = 0xFBBC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWillBeDestroy"; using Fn = Fn_OnWillBeDestroy; };
    ::System::Void OnWillBeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONWILLBEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_ONWILLBEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartLevelGraph { static constexpr ::std::uintptr_t rva = 0xFBBC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevelGraph"; using Fn = Fn_StartLevelGraph; };
    ::System::Void StartLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_STARTLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_STARTLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReStartLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReStartLevelGraph { static constexpr ::std::uintptr_t rva = 0xFBBC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReStartLevelGraph"; using Fn = Fn_ReStartLevelGraph; };
    ::System::Void ReStartLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_RESTARTLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_RESTARTLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGraphEndCallBack = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetGraphEndCallBack { static constexpr ::std::uintptr_t rva = 0xFBBC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGraphEndCallBack"; using Fn = Fn_SetGraphEndCallBack; };
    ::System::Void SetGraphEndCallBack(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_SETGRAPHENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_SETGRAPHENDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBBC200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IsLevelGraphExecuting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelGraphExecuting { static constexpr ::std::uintptr_t rva = 0xFBBC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelGraphExecuting"; using Fn = Fn_IsLevelGraphExecuting; };
    ::System::Boolean IsLevelGraphExecuting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISLEVELGRAPHEXECUTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISLEVELGRAPHEXECUTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLevelGraphFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelGraphFinish { static constexpr ::std::uintptr_t rva = 0xFBBC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelGraphFinish"; using Fn = Fn_IsLevelGraphFinish; };
    ::System::Boolean IsLevelGraphFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISLEVELGRAPHFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_ISLEVELGRAPHFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishImmediately = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishImmediately { static constexpr ::std::uintptr_t rva = 0xFBBC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishImmediately"; using Fn = Fn_FinishImmediately; };
    ::System::Void FinishImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_FINISHIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_FINISHIMMEDIATELY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkLevelGraphFinishImmediatelyInPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkLevelGraphFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xFBBC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkLevelGraphFinishImmediatelyInPerformance"; using Fn = Fn_MarkLevelGraphFinishImmediatelyInPerformance; };
    ::System::Void MarkLevelGraphFinishImmediatelyInPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_MARKLEVELGRAPHFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_MARKLEVELGRAPHFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndLevelGraph { static constexpr ::std::uintptr_t rva = 0xFBBC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndLevelGraph"; using Fn = Fn_EndLevelGraph; };
    ::System::Void EndLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_ENDLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_ENDLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraph = ::RPG::GameCore::LevelGraph* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraph { static constexpr ::std::uintptr_t rva = 0xFBBC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraph"; using Fn = Fn_get_LevelGraph; };
    ::RPG::GameCore::LevelGraph* get_LevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_GET_LEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraph* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_GET_LEVELGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultAreaName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAreaName { static constexpr ::std::uintptr_t rva = 0xFBBC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultAreaName"; using Fn = Fn_get_DefaultAreaName; };
    ::System::String* get_DefaultAreaName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_GET_DEFAULTAREANAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_GET_DEFAULTAREANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultAreaName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultAreaName { static constexpr ::std::uintptr_t rva = 0xFBBC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultAreaName"; using Fn = Fn_set_DefaultAreaName; };
    ::System::Void set_DefaultAreaName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_SET_DEFAULTAREANAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_SET_DEFAULTAREANAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0xFBBC500u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCOMPONENT_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCOMPONENT_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToDefault() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGraphComponent) == 0x40, "LevelGraphComponent size mismatch");
static_assert(offsetof(LevelGraphComponent, m_SubGraphs) == 0x18, "LevelGraphComponent.m_SubGraphs offset mismatch");
static_assert(offsetof(LevelGraphComponent, m_DefaultAreaName_k_u_BackingField) == 0x20, "LevelGraphComponent.m_DefaultAreaName_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelGraphComponent, m_FinishedSubGraphs) == 0x28, "LevelGraphComponent.m_FinishedSubGraphs offset mismatch");
static_assert(offsetof(LevelGraphComponent, m_LevelGraph) == 0x30, "LevelGraphComponent.m_LevelGraph offset mismatch");
static_assert(offsetof(LevelGraphComponent, m_HasFinishedGraph) == 0x38, "LevelGraphComponent.m_HasFinishedGraph offset mismatch");
static_assert(offsetof(LevelGraphComponent, m_NextSubGraphID) == 0x3C, "LevelGraphComponent.m_NextSubGraphID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
