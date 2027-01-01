#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BANodeHash.h"

#define BAMASKLAYERGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF2130)
#define BAMASKLAYERGRAPH_INIT_OFFSET UNITYSDK_OFFSET(0x1EBF2140)
#define BAMASKLAYERGRAPH_GET_OFFSET UNITYSDK_OFFSET(0x1EBF22F0)
#define BAMASKLAYERGRAPH_PLAYCLIP_OFFSET UNITYSDK_OFFSET(0x1EBF2300)
#define BAMASKLAYERGRAPH_GETGRAPH_OFFSET UNITYSDK_OFFSET(0x1EBF2450)

namespace offsets {
struct BAMaskLayerGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39054u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__boneMaskGraph = 0x10u;
    static constexpr ::std::size_t kField_sampleMaskNode = 0x18u;
    static constexpr ::std::size_t kField_maskClipNode = 0x20u;
    static constexpr ::std::size_t kField_outputNode = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_Graph = 0x6D720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF2130u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EBF2140u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Get = 0x1EBF22F0u;
    static constexpr int kSlot_Get = 5;
    static constexpr ::std::uintptr_t kRva_PlayClip = 0x1EBF2300u;
    static constexpr ::std::uintptr_t kRva_GetGraph = 0x1EBF2450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAMaskLayerGraph_TypeDefinitionIndex = 39054u;
#pragma pack(push, 1)
class BAMaskLayerGraph : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::BAGraphAsset* _boneMaskGraph; // 0x10
    ::UnityEngine::Rendering::BANodeHash sampleMaskNode; // 0x18
    ::UnityEngine::Rendering::BANodeHash maskClipNode; // 0x20
    ::UnityEngine::Rendering::BANodeHash outputNode; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BAMaskLayerGraph** StaticGet_m_Graph() noexcept {
        return reinterpret_cast<::BAMaskLayerGraph**>(::Il2CppClass::GetStaticFieldFromIndex(BAMaskLayerGraph_TypeDefinitionIndex, 0x6D720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMASKLAYERGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMASKLAYERGRAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EBF2140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMASKLAYERGRAPH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMASKLAYERGRAPH_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Get = ::UnityEngine::Rendering::BAGraphAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1EBF22F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::UnityEngine::Rendering::BAGraphAsset* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMASKLAYERGRAPH_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BAGraphAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMASKLAYERGRAPH_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::BAGraphAsset* CallVirtual_Get() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::BAGraphAsset*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PlayClip = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::System::Int32, ::System::Boolean, ::BADefaultGraph*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayClip { static constexpr ::std::uintptr_t rva = 0x1EBF2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayClip"; using Fn = Fn_PlayClip; };
    ::System::Void PlayClip(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::BADefaultGraph* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMASKLAYERGRAPH_PLAYCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::System::Int32, ::System::Boolean, ::BADefaultGraph*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMASKLAYERGRAPH_PLAYCLIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetGraph = ::BAMaskLayerGraph* (*)(const ::MethodInfo*);
    struct Hook_GetGraph { static constexpr ::std::uintptr_t rva = 0x1EBF2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraph"; using Fn = Fn_GetGraph; };
    static ::BAMaskLayerGraph* GetGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMASKLAYERGRAPH_GETGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAMaskLayerGraph* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMASKLAYERGRAPH_GETGRAPH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAMaskLayerGraph) == 0x30, "BAMaskLayerGraph size mismatch");
static_assert(offsetof(BAMaskLayerGraph, _boneMaskGraph) == 0x10, "BAMaskLayerGraph._boneMaskGraph offset mismatch");
static_assert(offsetof(BAMaskLayerGraph, sampleMaskNode) == 0x18, "BAMaskLayerGraph.sampleMaskNode offset mismatch");
static_assert(offsetof(BAMaskLayerGraph, maskClipNode) == 0x20, "BAMaskLayerGraph.maskClipNode offset mismatch");
static_assert(offsetof(BAMaskLayerGraph, outputNode) == 0x28, "BAMaskLayerGraph.outputNode offset mismatch");
UNITYSDK_DIAG_POP
