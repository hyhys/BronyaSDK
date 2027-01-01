#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshLink__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_UpdateTrackedInstances = 0xD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshLink__u_u_O_TypeDefinitionIndex = 42982u;
#pragma pack(push, 1)
class NavMeshLink__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::AI::NavMesh__OnNavMeshPreUpdate** StaticGet__0_u_UpdateTrackedInstances() noexcept {
        return reinterpret_cast<::UnityEngine::AI::NavMesh__OnNavMeshPreUpdate**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshLink__u_u_O_TypeDefinitionIndex, 0xD10u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshLink__u_u_O) == 0x10, "NavMeshLink__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
