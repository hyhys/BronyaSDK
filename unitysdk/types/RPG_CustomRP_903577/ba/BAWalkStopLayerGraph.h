#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BANodeHash.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BAParamRef.h"

#define BAWALKSTOPLAYERGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF24D0)
#define BAWALKSTOPLAYERGRAPH_INIT_OFFSET UNITYSDK_OFFSET(0x1EBF2520)
#define BAWALKSTOPLAYERGRAPH_GET_OFFSET UNITYSDK_OFFSET(0x1EBF2B20)
#define BAWALKSTOPLAYERGRAPH_INITCONDITIONS_OFFSET UNITYSDK_OFFSET(0x1EBF2B30)
#define BAWALKSTOPLAYERGRAPH_STARTSTATE_OFFSET UNITYSDK_OFFSET(0x1EBF2D40)
#define BAWALKSTOPLAYERGRAPH_GETWALKSTOPSTATE_OFFSET UNITYSDK_OFFSET(0x1EBF2D60)
#define BAWALKSTOPLAYERGRAPH_SETSTATECLIP_OFFSET UNITYSDK_OFFSET(0x1EBF2D80)
#define BAWALKSTOPLAYERGRAPH_TOWALK_OFFSET UNITYSDK_OFFSET(0x1EBF2DD0)
#define BAWALKSTOPLAYERGRAPH_TOSTOP_OFFSET UNITYSDK_OFFSET(0x1EBF2E00)
#define BAWALKSTOPLAYERGRAPH_GETGRAPH_OFFSET UNITYSDK_OFFSET(0x1EBF2E30)

namespace offsets {
struct BAWalkStopLayerGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39056u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__walkStopGraph = 0x10u;
    static constexpr ::std::size_t kField_playNode = 0x18u;
    static constexpr ::std::size_t kField_walkStopRCondNode = 0x20u;
    static constexpr ::std::size_t kField_m_IsMoveCond = 0x28u;
    static constexpr ::std::size_t kField_m_StopIdleTimeCond = 0x2Cu;
    static constexpr ::std::size_t kField_m_WalkStopTimeCond = 0x30u;
    static constexpr ::std::size_t kField_stateGroupNode = 0x34u;
    static constexpr ::std::size_t kField_idleCondNode = 0x3Cu;
    static constexpr ::std::size_t kField_walkCondNode = 0x44u;
    static constexpr ::std::size_t kField_walkStopLCondNode = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_m_Graph = 0x6D7C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF24D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EBF2520u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Get = 0x1EBF2B20u;
    static constexpr int kSlot_Get = 5;
    static constexpr ::std::uintptr_t kRva_InitConditions = 0x1EBF2B30u;
    static constexpr ::std::uintptr_t kRva_StartState = 0x1EBF2D40u;
    static constexpr ::std::uintptr_t kRva_GetWalkStopState = 0x1EBF2D60u;
    static constexpr ::std::uintptr_t kRva_SetStateClip = 0x1EBF2D80u;
    static constexpr ::std::uintptr_t kRva_ToWalk = 0x1EBF2DD0u;
    static constexpr ::std::uintptr_t kRva_ToStop = 0x1EBF2E00u;
    static constexpr ::std::uintptr_t kRva_GetGraph = 0x1EBF2E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAWalkStopLayerGraph_TypeDefinitionIndex = 39056u;
#pragma pack(push, 1)
class BAWalkStopLayerGraph : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::BAGraphAsset* _walkStopGraph; // 0x10
    ::Il2CppArray<::UnityEngine::Rendering::BANodeHash>* playNode; // 0x18
    ::UnityEngine::Rendering::BANodeHash walkStopRCondNode; // 0x20
    ::UnityEngine::Rendering::BAParamRef m_IsMoveCond; // 0x28
    ::UnityEngine::Rendering::BAParamRef m_StopIdleTimeCond; // 0x2C
    ::UnityEngine::Rendering::BAParamRef m_WalkStopTimeCond; // 0x30
    ::UnityEngine::Rendering::BANodeHash stateGroupNode; // 0x34
    ::UnityEngine::Rendering::BANodeHash idleCondNode; // 0x3C
    ::UnityEngine::Rendering::BANodeHash walkCondNode; // 0x44
    ::UnityEngine::Rendering::BANodeHash walkStopLCondNode; // 0x4C
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BAWalkStopLayerGraph** StaticGet_m_Graph() noexcept {
        return reinterpret_cast<::BAWalkStopLayerGraph**>(::Il2CppClass::GetStaticFieldFromIndex(BAWalkStopLayerGraph_TypeDefinitionIndex, 0x6D7C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EBF2520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Get = ::UnityEngine::Rendering::BAGraphAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1EBF2B20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::UnityEngine::Rendering::BAGraphAsset* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BAGraphAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::BAGraphAsset* CallVirtual_Get() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::BAGraphAsset*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitConditions = ::System::Void (*)(void*, ::UnityEngine::Rendering::BAGraphLayerTemplate*, const ::MethodInfo*);
    struct Hook_InitConditions { static constexpr ::std::uintptr_t rva = 0x1EBF2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConditions"; using Fn = Fn_InitConditions; };
    ::System::Void InitConditions(::UnityEngine::Rendering::BAGraphLayerTemplate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_INITCONDITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BAGraphLayerTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_INITCONDITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartState = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartState { static constexpr ::std::uintptr_t rva = 0x1EBF2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartState"; using Fn = Fn_StartState; };
    ::System::Void StartState(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_STARTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_STARTSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWalkStopState = ::System::Int32 (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_GetWalkStopState { static constexpr ::std::uintptr_t rva = 0x1EBF2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWalkStopState"; using Fn = Fn_GetWalkStopState; };
    ::System::Int32 GetWalkStopState(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_GETWALKSTOPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_GETWALKSTOPSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStateClip = ::System::Void (*)(void*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStateClip { static constexpr ::std::uintptr_t rva = 0x1EBF2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateClip"; using Fn = Fn_SetStateClip; };
    ::System::Void SetStateClip(::UnityEngine::Rendering::BANodeHash* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_SETSTATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BANodeHash*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_SETSTATECLIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToWalk = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_ToWalk { static constexpr ::std::uintptr_t rva = 0x1EBF2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToWalk"; using Fn = Fn_ToWalk; };
    ::System::Void ToWalk(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_TOWALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_TOWALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToStop = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_ToStop { static constexpr ::std::uintptr_t rva = 0x1EBF2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStop"; using Fn = Fn_ToStop; };
    ::System::Void ToStop(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_TOSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_TOSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGraph = ::BAWalkStopLayerGraph* (*)(const ::MethodInfo*);
    struct Hook_GetGraph { static constexpr ::std::uintptr_t rva = 0x1EBF2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraph"; using Fn = Fn_GetGraph; };
    static ::BAWalkStopLayerGraph* GetGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAWALKSTOPLAYERGRAPH_GETGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAWalkStopLayerGraph* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAWALKSTOPLAYERGRAPH_GETGRAPH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAWalkStopLayerGraph) == 0x58, "BAWalkStopLayerGraph size mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, _walkStopGraph) == 0x10, "BAWalkStopLayerGraph._walkStopGraph offset mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, playNode) == 0x18, "BAWalkStopLayerGraph.playNode offset mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, walkStopRCondNode) == 0x20, "BAWalkStopLayerGraph.walkStopRCondNode offset mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, m_IsMoveCond) == 0x28, "BAWalkStopLayerGraph.m_IsMoveCond offset mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, m_StopIdleTimeCond) == 0x2C, "BAWalkStopLayerGraph.m_StopIdleTimeCond offset mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, m_WalkStopTimeCond) == 0x30, "BAWalkStopLayerGraph.m_WalkStopTimeCond offset mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, stateGroupNode) == 0x34, "BAWalkStopLayerGraph.stateGroupNode offset mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, idleCondNode) == 0x3C, "BAWalkStopLayerGraph.idleCondNode offset mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, walkCondNode) == 0x44, "BAWalkStopLayerGraph.walkCondNode offset mismatch");
static_assert(offsetof(BAWalkStopLayerGraph, walkStopLCondNode) == 0x4C, "BAWalkStopLayerGraph.walkStopLCondNode offset mismatch");
UNITYSDK_DIAG_POP
