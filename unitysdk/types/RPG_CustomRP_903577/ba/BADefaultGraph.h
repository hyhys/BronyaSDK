#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BANodeHash.h"

#define BADEFAULTGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF1D90)
#define BADEFAULTGRAPH_INIT_OFFSET UNITYSDK_OFFSET(0x1EBF1E40)
#define BADEFAULTGRAPH_GET_OFFSET UNITYSDK_OFFSET(0x1EBF1EF0)
#define BADEFAULTGRAPH_PLAYCLIPS_OFFSET UNITYSDK_OFFSET(0x1EBF1F00)
#define BADEFAULTGRAPH_PLAYCLIP_OFFSET UNITYSDK_OFFSET(0x1EBF1F50)
#define BADEFAULTGRAPH_GETGRAPH_OFFSET UNITYSDK_OFFSET(0x1EBF2000)

namespace offsets {
struct BADefaultGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39053u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blendNode = 0x10u;
    static constexpr ::std::size_t kField_clipNode1 = 0x18u;
    static constexpr ::std::size_t kField_outputNode = 0x20u;
    static constexpr ::std::size_t kField_clipNode0 = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_Graph = 0x6D6B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF1D90u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EBF1E40u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Get = 0x1EBF1EF0u;
    static constexpr int kSlot_Get = 5;
    static constexpr ::std::uintptr_t kRva_PlayClips = 0x1EBF1F00u;
    static constexpr ::std::uintptr_t kRva_PlayClip = 0x1EBF1F50u;
    static constexpr ::std::uintptr_t kRva_GetGraph = 0x1EBF2000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BADefaultGraph_TypeDefinitionIndex = 39053u;
#pragma pack(push, 1)
class BADefaultGraph : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::BANodeHash blendNode; // 0x10
    ::UnityEngine::Rendering::BANodeHash clipNode1; // 0x18
    ::UnityEngine::Rendering::BANodeHash outputNode; // 0x20
    ::UnityEngine::Rendering::BANodeHash clipNode0; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BADefaultGraph** StaticGet_m_Graph() noexcept {
        return reinterpret_cast<::BADefaultGraph**>(::Il2CppClass::GetStaticFieldFromIndex(BADefaultGraph_TypeDefinitionIndex, 0x6D6B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADEFAULTGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADEFAULTGRAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EBF1E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADEFAULTGRAPH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADEFAULTGRAPH_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Get = ::UnityEngine::Rendering::BAGraphAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1EBF1EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::UnityEngine::Rendering::BAGraphAsset* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADEFAULTGRAPH_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BAGraphAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADEFAULTGRAPH_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::BAGraphAsset* CallVirtual_Get() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::BAGraphAsset*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PlayClips = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayClips { static constexpr ::std::uintptr_t rva = 0x1EBF1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayClips"; using Fn = Fn_PlayClips; };
    ::System::Void PlayClips(::UnityEngine::Rendering::BatchAnimation* a1, ::System::Int32 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADEFAULTGRAPH_PLAYCLIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADEFAULTGRAPH_PLAYCLIPS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayClip = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayClip { static constexpr ::std::uintptr_t rva = 0x1EBF1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayClip"; using Fn = Fn_PlayClip; };
    ::System::Void PlayClip(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADEFAULTGRAPH_PLAYCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADEFAULTGRAPH_PLAYCLIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetGraph = ::BADefaultGraph* (*)(const ::MethodInfo*);
    struct Hook_GetGraph { static constexpr ::std::uintptr_t rva = 0x1EBF2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraph"; using Fn = Fn_GetGraph; };
    static ::BADefaultGraph* GetGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADEFAULTGRAPH_GETGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BADefaultGraph* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADEFAULTGRAPH_GETGRAPH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BADefaultGraph) == 0x30, "BADefaultGraph size mismatch");
static_assert(offsetof(BADefaultGraph, blendNode) == 0x10, "BADefaultGraph.blendNode offset mismatch");
static_assert(offsetof(BADefaultGraph, clipNode1) == 0x18, "BADefaultGraph.clipNode1 offset mismatch");
static_assert(offsetof(BADefaultGraph, outputNode) == 0x20, "BADefaultGraph.outputNode offset mismatch");
static_assert(offsetof(BADefaultGraph, clipNode0) == 0x28, "BADefaultGraph.clipNode0 offset mismatch");
UNITYSDK_DIAG_POP
