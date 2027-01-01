#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct PlayerLoopHelper__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39796u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Run = 0xD8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLoopHelper__u_u_O_TypeDefinitionIndex = 39796u;
#pragma pack(push, 1)
class PlayerLoopHelper__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction** StaticGet__0_u_Run() noexcept {
        return reinterpret_cast<::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper__u_u_O_TypeDefinitionIndex, 0xD8D0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLoopHelper__u_u_O) == 0x10, "PlayerLoopHelper__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
