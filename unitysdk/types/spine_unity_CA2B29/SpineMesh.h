#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SPINEMESH_NEWSKELETONMESH_OFFSET UNITYSDK_OFFSET(0x20EBAFF0)

namespace Spine::Unity {
namespace offsets {
struct SpineMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46989u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NewSkeletonMesh = 0x20EBAFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineMesh_TypeDefinitionIndex = 46989u;
#pragma pack(push, 1)
class SpineMesh : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NewSkeletonMesh = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_NewSkeletonMesh { static constexpr ::std::uintptr_t rva = 0x20EBAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewSkeletonMesh"; using Fn = Fn_NewSkeletonMesh; };
    static ::UnityEngine::Mesh* NewSkeletonMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEMESH_NEWSKELETONMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEMESH_NEWSKELETONMESH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineMesh) == 0x10, "SpineMesh size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
