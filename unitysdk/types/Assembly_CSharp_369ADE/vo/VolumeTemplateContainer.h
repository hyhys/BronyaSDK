#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define IRICLUSTERBUILDER_VOLUMETEMPLATECONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xBF3BAC0)

namespace IRIClusterBuilder {
namespace offsets {
struct VolumeTemplateContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49632u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuildConfig = 0x18u;
    static constexpr ::std::size_t kField_Templates = 0x20u;
    static constexpr ::std::size_t kField_IRIClusterMaterial = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF3BAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeTemplateContainer_TypeDefinitionIndex = 49632u;
#pragma pack(push, 1)
class VolumeTemplateContainer : public ::UnityEngine::ScriptableObject {
public:
    ::IRIClusterBuilder::IRIClusterBuildConfig* BuildConfig; // 0x18
    ::Il2CppList<::IRIClusterBuilder::IRI2VolumeTemplate*>* Templates; // 0x20
    ::UnityEngine::Material* IRIClusterMaterial; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF3BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_VOLUMETEMPLATECONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_VOLUMETEMPLATECONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeTemplateContainer) == 0x30, "VolumeTemplateContainer size mismatch");
static_assert(offsetof(VolumeTemplateContainer, BuildConfig) == 0x18, "VolumeTemplateContainer.BuildConfig offset mismatch");
static_assert(offsetof(VolumeTemplateContainer, Templates) == 0x20, "VolumeTemplateContainer.Templates offset mismatch");
static_assert(offsetof(VolumeTemplateContainer, IRIClusterMaterial) == 0x28, "VolumeTemplateContainer.IRIClusterMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
