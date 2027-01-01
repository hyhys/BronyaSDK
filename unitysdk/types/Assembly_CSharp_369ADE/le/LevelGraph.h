#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LevelGraphState.h"

#define RPG_GAMECORE_LEVELGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB90B0)
#define RPG_GAMECORE_LEVELGRAPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBB95A0)
#define RPG_GAMECORE_LEVELGRAPH_TICK_OFFSET UNITYSDK_OFFSET(0xFBB9820)
#define RPG_GAMECORE_LEVELGRAPH_ISLEVELGRAPHEXECUTING_OFFSET UNITYSDK_OFFSET(0xFBB9BE0)
#define RPG_GAMECORE_LEVELGRAPH_ISLEVELGRAPHFINISH_OFFSET UNITYSDK_OFFSET(0xFBB9C30)
#define RPG_GAMECORE_LEVELGRAPH_SETENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFBB9C80)
#define RPG_GAMECORE_LEVELGRAPH_SETDISPOSECALLBACK_OFFSET UNITYSDK_OFFSET(0xFBB9CF0)
#define RPG_GAMECORE_LEVELGRAPH_LEVELGRAPHINIT_OFFSET UNITYSDK_OFFSET(0xFBB9DC0)
#define RPG_GAMECORE_LEVELGRAPH_LEVELGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFBB9F00)
#define RPG_GAMECORE_LEVELGRAPH_FINISHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xFBBA080)
#define RPG_GAMECORE_LEVELGRAPH_MARKLEVELGRAPHFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xFBBA180)
#define RPG_GAMECORE_LEVELGRAPH_LEVELGRAPHEND_OFFSET UNITYSDK_OFFSET(0xFBB9B80)
#define RPG_GAMECORE_LEVELGRAPH_GETTASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xFBBA1E0)
#define RPG_GAMECORE_LEVELGRAPH_GET_GRAPHCONFIG_OFFSET UNITYSDK_OFFSET(0xFBBA220)
#define RPG_GAMECORE_LEVELGRAPH_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xFBBA230)
#define RPG_GAMECORE_LEVELGRAPH_GET_LEVELGRAPHSTATE_OFFSET UNITYSDK_OFFSET(0xFBBA240)
#define RPG_GAMECORE_LEVELGRAPH_GET_CONFIGNAME_OFFSET UNITYSDK_OFFSET(0xFBBA250)

namespace RPG::GameCore {
namespace offsets {
struct LevelGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60215u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TaskContext = 0x10u;
    static constexpr ::std::size_t kField__endCallBack = 0x18u;
    static constexpr ::std::size_t kField_m_InitSequeceList = 0x20u;
    static constexpr ::std::size_t kField_m_DisposeCallBack = 0x28u;
    static constexpr ::std::size_t kField_m_GraphConfig = 0x30u;
    static constexpr ::std::size_t kField_m_StartSequeceList = 0x38u;
    static constexpr ::std::size_t kField_m_ConfigPath = 0x40u;
    static constexpr ::std::size_t kField_m_LevelGraphState = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB90B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBB95A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBB9820u;
    static constexpr ::std::uintptr_t kRva_IsLevelGraphExecuting = 0xFBB9BE0u;
    static constexpr ::std::uintptr_t kRva_IsLevelGraphFinish = 0xFBB9C30u;
    static constexpr ::std::uintptr_t kRva_SetEndCallBack = 0xFBB9C80u;
    static constexpr ::std::uintptr_t kRva_SetDisposeCallback = 0xFBB9CF0u;
    static constexpr ::std::uintptr_t kRva_LevelGraphInit = 0xFBB9DC0u;
    static constexpr ::std::uintptr_t kRva_LevelGraphStart = 0xFBB9F00u;
    static constexpr ::std::uintptr_t kRva_FinishImmediately = 0xFBBA080u;
    static constexpr ::std::uintptr_t kRva_MarkLevelGraphFinishImmediatelyInPerformance = 0xFBBA180u;
    static constexpr ::std::uintptr_t kRva_LevelGraphEnd = 0xFBB9B80u;
    static constexpr ::std::uintptr_t kRva_GetTaskContext = 0xFBBA1E0u;
    static constexpr ::std::uintptr_t kRva_get_GraphConfig = 0xFBBA220u;
    static constexpr ::std::uintptr_t kRva_get_ConfigPath = 0xFBBA230u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphState = 0xFBBA240u;
    static constexpr ::std::uintptr_t kRva_get_ConfigName = 0xFBBA250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGraph_TypeDefinitionIndex = 60215u;
#pragma pack(push, 1)
class LevelGraph : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::GameCore::LevelGraph__u_u_O;
    ::RPG::GameCore::TaskContext* m_TaskContext; // 0x10
    ::System::Action* _endCallBack; // 0x18
    ::Il2CppList<::KFELGAIGHAP*>* m_InitSequeceList; // 0x20
    ::System::Action* m_DisposeCallBack; // 0x28
    ::RPG::GameCore::LevelGraphConfig* m_GraphConfig; // 0x30
    ::Il2CppList<::KFELGAIGHAP*>* m_StartSequeceList; // 0x38
    ::System::String* m_ConfigPath; // 0x40
    ::RPG::GameCore::LevelGraphState m_LevelGraphState; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::BKCLEAHHCOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::LevelGraphConfig* a2, ::System::String* a3, ::BKCLEAHHCOI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::BKCLEAHHCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBB95A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBB9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLevelGraphExecuting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelGraphExecuting { static constexpr ::std::uintptr_t rva = 0xFBB9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelGraphExecuting"; using Fn = Fn_IsLevelGraphExecuting; };
    ::System::Boolean IsLevelGraphExecuting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_ISLEVELGRAPHEXECUTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_ISLEVELGRAPHEXECUTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLevelGraphFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelGraphFinish { static constexpr ::std::uintptr_t rva = 0xFBB9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelGraphFinish"; using Fn = Fn_IsLevelGraphFinish; };
    ::System::Boolean IsLevelGraphFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_ISLEVELGRAPHFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_ISLEVELGRAPHFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEndCallBack = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetEndCallBack { static constexpr ::std::uintptr_t rva = 0xFBB9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndCallBack"; using Fn = Fn_SetEndCallBack; };
    ::System::Void SetEndCallBack(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_SETENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_SETENDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDisposeCallback = ::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisposeCallback { static constexpr ::std::uintptr_t rva = 0xFBB9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisposeCallback"; using Fn = Fn_SetDisposeCallback; };
    ::System::Void SetDisposeCallback(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_SETDISPOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_SETDISPOSECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LevelGraphInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LevelGraphInit { static constexpr ::std::uintptr_t rva = 0xFBB9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelGraphInit"; using Fn = Fn_LevelGraphInit; };
    ::System::Void LevelGraphInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_LEVELGRAPHINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_LEVELGRAPHINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LevelGraphStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LevelGraphStart { static constexpr ::std::uintptr_t rva = 0xFBB9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelGraphStart"; using Fn = Fn_LevelGraphStart; };
    ::System::Void LevelGraphStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_LEVELGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_LEVELGRAPHSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishImmediately = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishImmediately { static constexpr ::std::uintptr_t rva = 0xFBBA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishImmediately"; using Fn = Fn_FinishImmediately; };
    ::System::Void FinishImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_FINISHIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_FINISHIMMEDIATELY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkLevelGraphFinishImmediatelyInPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkLevelGraphFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xFBBA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkLevelGraphFinishImmediatelyInPerformance"; using Fn = Fn_MarkLevelGraphFinishImmediatelyInPerformance; };
    ::System::Void MarkLevelGraphFinishImmediatelyInPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_MARKLEVELGRAPHFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_MARKLEVELGRAPHFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LevelGraphEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LevelGraphEnd { static constexpr ::std::uintptr_t rva = 0xFBB9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelGraphEnd"; using Fn = Fn_LevelGraphEnd; };
    ::System::Void LevelGraphEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_LEVELGRAPHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_LEVELGRAPHEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTaskContext = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTaskContext { static constexpr ::std::uintptr_t rva = 0xFBBA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskContext"; using Fn = Fn_GetTaskContext; };
    ::RPG::GameCore::TaskContext* GetTaskContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_GETTASKCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_GETTASKCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GraphConfig = ::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GraphConfig { static constexpr ::std::uintptr_t rva = 0xFBBA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GraphConfig"; using Fn = Fn_get_GraphConfig; };
    ::RPG::GameCore::LevelGraphConfig* get_GraphConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_GET_GRAPHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_GET_GRAPHCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigPath { static constexpr ::std::uintptr_t rva = 0xFBBA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigPath"; using Fn = Fn_get_ConfigPath; };
    ::System::String* get_ConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_GET_CONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_GET_CONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphState = ::RPG::GameCore::LevelGraphState (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphState { static constexpr ::std::uintptr_t rva = 0xFBBA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphState"; using Fn = Fn_get_LevelGraphState; };
    ::RPG::GameCore::LevelGraphState get_LevelGraphState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_GET_LEVELGRAPHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_GET_LEVELGRAPHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigName { static constexpr ::std::uintptr_t rva = 0xFBBA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigName"; using Fn = Fn_get_ConfigName; };
    ::System::String* get_ConfigName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPH_GET_CONFIGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPH_GET_CONFIGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGraph) == 0x50, "LevelGraph size mismatch");
static_assert(offsetof(LevelGraph, m_TaskContext) == 0x10, "LevelGraph.m_TaskContext offset mismatch");
static_assert(offsetof(LevelGraph, _endCallBack) == 0x18, "LevelGraph._endCallBack offset mismatch");
static_assert(offsetof(LevelGraph, m_InitSequeceList) == 0x20, "LevelGraph.m_InitSequeceList offset mismatch");
static_assert(offsetof(LevelGraph, m_DisposeCallBack) == 0x28, "LevelGraph.m_DisposeCallBack offset mismatch");
static_assert(offsetof(LevelGraph, m_GraphConfig) == 0x30, "LevelGraph.m_GraphConfig offset mismatch");
static_assert(offsetof(LevelGraph, m_StartSequeceList) == 0x38, "LevelGraph.m_StartSequeceList offset mismatch");
static_assert(offsetof(LevelGraph, m_ConfigPath) == 0x40, "LevelGraph.m_ConfigPath offset mismatch");
static_assert(offsetof(LevelGraph, m_LevelGraphState) == 0x48, "LevelGraph.m_LevelGraphState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
