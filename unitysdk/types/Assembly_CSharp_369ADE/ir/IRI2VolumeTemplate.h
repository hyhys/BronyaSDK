#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRIClusterVolumeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define IRICLUSTERBUILDER_IRI2VOLUMETEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0xBF352B0)

namespace IRIClusterBuilder {
namespace offsets {
struct IRI2VolumeTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49619u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IRI2VolumeHierarchyPrefab = 0x18u;
    static constexpr ::std::size_t kField_IRI2VolumeInfo = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF352B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI2VolumeTemplate_TypeDefinitionIndex = 49619u;
#pragma pack(push, 1)
class IRI2VolumeTemplate : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::GameObject* IRI2VolumeHierarchyPrefab; // 0x18
    ::IRI2::IRIClusterVolumeInfo IRI2VolumeInfo; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF352B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRI2VOLUMETEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRI2VOLUMETEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI2VolumeTemplate) == 0x58, "IRI2VolumeTemplate size mismatch");
static_assert(offsetof(IRI2VolumeTemplate, IRI2VolumeHierarchyPrefab) == 0x18, "IRI2VolumeTemplate.IRI2VolumeHierarchyPrefab offset mismatch");
static_assert(offsetof(IRI2VolumeTemplate, IRI2VolumeInfo) == 0x20, "IRI2VolumeTemplate.IRI2VolumeInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
