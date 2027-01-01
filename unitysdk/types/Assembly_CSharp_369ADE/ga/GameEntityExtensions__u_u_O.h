#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GameEntityExtensions__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60161u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_u_CompareEntityViewSortPriority = 0x78EC0u;
    static constexpr ::std::uint32_t kStatic__0_u_u_CompareEntityRuntimeID = 0x78EC8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntityExtensions__u_u_O_TypeDefinitionIndex = 60161u;
#pragma pack(push, 1)
class GameEntityExtensions__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_CompareEntityViewSortPriority() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions__u_u_O_TypeDefinitionIndex, 0x78EC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_CompareEntityRuntimeID() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntityExtensions__u_u_O_TypeDefinitionIndex, 0x78EC8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntityExtensions__u_u_O) == 0x10, "GameEntityExtensions__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
