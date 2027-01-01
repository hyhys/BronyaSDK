#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARIRI_CTOR_OFFSET UNITYSDK_OFFSET(0xDE12860)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarIRI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88468u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClusterBuildConfig = 0x18u;
    static constexpr ::std::size_t kField_ClusterMaterial = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE12860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarIRI_TypeDefinitionIndex = 88468u;
#pragma pack(push, 1)
class MonoCityCarIRI : public ::UnityEngine::MonoBehaviour {
public:
    ::IRIClusterBuilder::IRIClusterBuildConfig* ClusterBuildConfig; // 0x18
    ::UnityEngine::Material* ClusterMaterial; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE12860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARIRI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARIRI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarIRI) == 0x28, "MonoCityCarIRI size mismatch");
static_assert(offsetof(MonoCityCarIRI, ClusterBuildConfig) == 0x18, "MonoCityCarIRI.ClusterBuildConfig offset mismatch");
static_assert(offsetof(MonoCityCarIRI, ClusterMaterial) == 0x20, "MonoCityCarIRI.ClusterMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
