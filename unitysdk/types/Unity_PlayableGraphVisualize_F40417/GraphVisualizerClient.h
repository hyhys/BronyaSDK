#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define GRAPHVISUALIZERCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2132F0B0)
#define GRAPHVISUALIZERCLIENT_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x2132EF90)
#define GRAPHVISUALIZERCLIENT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2132F150)
#define GRAPHVISUALIZERCLIENT_SHOW_OFFSET UNITYSDK_OFFSET(0x2132F1D0)
#define GRAPHVISUALIZERCLIENT_HIDE_OFFSET UNITYSDK_OFFSET(0x2132F2B0)
#define GRAPHVISUALIZERCLIENT_CLEARGRAPHS_OFFSET UNITYSDK_OFFSET(0x2132F390)
#define GRAPHVISUALIZERCLIENT_GETGRAPHS_OFFSET UNITYSDK_OFFSET(0x2132F3D0)

namespace offsets {
struct GraphVisualizerClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47754u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Graphs = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x1200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132F0B0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x2132EF90u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2132F150u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Show = 0x2132F1D0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x2132F2B0u;
    static constexpr ::std::uintptr_t kRva_ClearGraphs = 0x2132F390u;
    static constexpr ::std::uintptr_t kRva_GetGraphs = 0x2132F3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphVisualizerClient_TypeDefinitionIndex = 47754u;
#pragma pack(push, 1)
class GraphVisualizerClient : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Playables::PlayableGraph>* m_Graphs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GraphVisualizerClient** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::GraphVisualizerClient**>(::Il2CppClass::GetStaticFieldFromIndex(GraphVisualizerClient_TypeDefinitionIndex, 0x1200u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRAPHVISUALIZERCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRAPHVISUALIZERCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::GraphVisualizerClient* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x2132EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::GraphVisualizerClient* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRAPHVISUALIZERCLIENT_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GraphVisualizerClient* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRAPHVISUALIZERCLIENT_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2132F150u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRAPHVISUALIZERCLIENT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRAPHVISUALIZERCLIENT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Show = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x2132F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::UnityEngine::Playables::PlayableGraph a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRAPHVISUALIZERCLIENT_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRAPHVISUALIZERCLIENT_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x2132F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(::UnityEngine::Playables::PlayableGraph a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRAPHVISUALIZERCLIENT_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRAPHVISUALIZERCLIENT_HIDE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearGraphs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearGraphs { static constexpr ::std::uintptr_t rva = 0x2132F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGraphs"; using Fn = Fn_ClearGraphs; };
    static ::System::Void ClearGraphs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRAPHVISUALIZERCLIENT_CLEARGRAPHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRAPHVISUALIZERCLIENT_CLEARGRAPHS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphs = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetGraphs { static constexpr ::std::uintptr_t rva = 0x2132F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphs"; using Fn = Fn_GetGraphs; };
    static ::Il2CppObject* GetGraphs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRAPHVISUALIZERCLIENT_GETGRAPHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRAPHVISUALIZERCLIENT_GETGRAPHS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphVisualizerClient) == 0x18, "GraphVisualizerClient size mismatch");
static_assert(offsetof(GraphVisualizerClient, m_Graphs) == 0x10, "GraphVisualizerClient.m_Graphs offset mismatch");
UNITYSDK_DIAG_POP
