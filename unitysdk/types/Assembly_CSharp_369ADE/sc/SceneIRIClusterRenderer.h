#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SCENEIRICLUSTER_SCENEIRICLUSTERRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51DC0)

namespace SceneIRICluster {
namespace offsets {
struct SceneIRIClusterRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49606u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VolumeTemplate = 0x18u;
    static constexpr ::std::size_t kField_LocalBounds = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneIRIClusterRenderer_TypeDefinitionIndex = 49606u;
#pragma pack(push, 1)
class SceneIRIClusterRenderer : public ::UnityEngine::MonoBehaviour {
public:
    ::IRIClusterBuilder::IRI2VolumeTemplate* VolumeTemplate; // 0x18
    ::UnityEngine::Bounds LocalBounds; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEIRICLUSTER_SCENEIRICLUSTERRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEIRICLUSTER_SCENEIRICLUSTERRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneIRIClusterRenderer) == 0x38, "SceneIRIClusterRenderer size mismatch");
static_assert(offsetof(SceneIRIClusterRenderer, VolumeTemplate) == 0x18, "SceneIRIClusterRenderer.VolumeTemplate offset mismatch");
static_assert(offsetof(SceneIRIClusterRenderer, LocalBounds) == 0x20, "SceneIRIClusterRenderer.LocalBounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SceneIRICluster
