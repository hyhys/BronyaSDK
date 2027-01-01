#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureMovementManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_DispatchMovementJobScheduler = 0x59110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureMovementManager__u_u_O_TypeDefinitionIndex = 59458u;
#pragma pack(push, 1)
class AdventureMovementManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Animator__OnAnimatorDispatchMovementJobFinishDelegate** StaticGet__0_u_DispatchMovementJobScheduler() noexcept {
        return reinterpret_cast<::UnityEngine::Animator__OnAnimatorDispatchMovementJobFinishDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureMovementManager__u_u_O_TypeDefinitionIndex, 0x59110u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureMovementManager__u_u_O) == 0x10, "AdventureMovementManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
