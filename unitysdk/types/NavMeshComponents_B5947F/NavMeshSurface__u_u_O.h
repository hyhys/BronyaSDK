#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshSurface__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42987u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_UpdateActive = 0xD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshSurface__u_u_O_TypeDefinitionIndex = 42987u;
#pragma pack(push, 1)
class NavMeshSurface__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::AI::NavMesh__OnNavMeshPreUpdate** StaticGet__0_u_UpdateActive() noexcept {
        return reinterpret_cast<::UnityEngine::AI::NavMesh__OnNavMeshPreUpdate**>(::Il2CppClass::GetStaticFieldFromIndex(NavMeshSurface__u_u_O_TypeDefinitionIndex, 0xD50u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshSurface__u_u_O) == 0x10, "NavMeshSurface__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
