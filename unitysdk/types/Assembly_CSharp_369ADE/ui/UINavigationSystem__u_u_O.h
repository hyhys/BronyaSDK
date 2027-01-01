#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationSystem__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53918u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_ReconcileFocusChain = 0x77D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationSystem__u_u_O_TypeDefinitionIndex = 53918u;
#pragma pack(push, 1)
class UINavigationSystem__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction** StaticGet__0_u_u_ReconcileFocusChain() noexcept {
        return reinterpret_cast<::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction**>(::Il2CppClass::GetStaticFieldFromIndex(UINavigationSystem__u_u_O_TypeDefinitionIndex, 0x77D40u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationSystem__u_u_O) == 0x10, "UINavigationSystem__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
