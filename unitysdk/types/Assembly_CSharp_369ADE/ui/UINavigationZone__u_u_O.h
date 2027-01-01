#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationZone__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53925u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_IsNullOrEmpty = 0x77DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationZone__u_u_O_TypeDefinitionIndex = 53925u;
#pragma pack(push, 1)
class UINavigationZone__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_IsNullOrEmpty() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UINavigationZone__u_u_O_TypeDefinitionIndex, 0x77DD0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationZone__u_u_O) == 0x10, "UINavigationZone__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
