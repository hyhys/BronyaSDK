#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPRENDERERDATA_CRPDEBUGRESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC15A80)

namespace RPG::CustomRP {
namespace offsets {
struct CRPRendererData__CRPDebugResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39454u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DebugOverlay = 0x10u;
    static constexpr ::std::size_t kField_DebugWireframe = 0x18u;
    static constexpr ::std::size_t kField_DebugWireframeLegacy = 0x20u;
    static constexpr ::std::size_t kField_GlobalSDFVisualizeShader = 0x28u;
    static constexpr ::std::size_t kField_AdaptiveTessellationDebugShader = 0x30u;
    static constexpr ::std::size_t kField_OverDrawReduction = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC15A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPRendererData__CRPDebugResources_TypeDefinitionIndex = 39454u;
#pragma pack(push, 1)
class CRPRendererData__CRPDebugResources : public ::Il2CppObject {
public:
    ::UnityEngine::Shader* DebugOverlay; // 0x10
    ::UnityEngine::Shader* DebugWireframe; // 0x18
    ::UnityEngine::Shader* DebugWireframeLegacy; // 0x20
    ::UnityEngine::Shader* GlobalSDFVisualizeShader; // 0x28
    ::UnityEngine::Shader* AdaptiveTessellationDebugShader; // 0x30
    ::UnityEngine::ComputeShader* OverDrawReduction; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC15A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_CRPDEBUGRESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_CRPDEBUGRESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPRendererData__CRPDebugResources) == 0x40, "CRPRendererData__CRPDebugResources size mismatch");
static_assert(offsetof(CRPRendererData__CRPDebugResources, DebugOverlay) == 0x10, "CRPRendererData__CRPDebugResources.DebugOverlay offset mismatch");
static_assert(offsetof(CRPRendererData__CRPDebugResources, DebugWireframe) == 0x18, "CRPRendererData__CRPDebugResources.DebugWireframe offset mismatch");
static_assert(offsetof(CRPRendererData__CRPDebugResources, DebugWireframeLegacy) == 0x20, "CRPRendererData__CRPDebugResources.DebugWireframeLegacy offset mismatch");
static_assert(offsetof(CRPRendererData__CRPDebugResources, GlobalSDFVisualizeShader) == 0x28, "CRPRendererData__CRPDebugResources.GlobalSDFVisualizeShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPDebugResources, AdaptiveTessellationDebugShader) == 0x30, "CRPRendererData__CRPDebugResources.AdaptiveTessellationDebugShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPDebugResources, OverDrawReduction) == 0x38, "CRPRendererData__CRPDebugResources.OverDrawReduction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
