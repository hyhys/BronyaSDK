#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GameCoreConfigManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58858u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnConfigLoadingProgressChanged = 0x6BBD0u;
    static constexpr ::std::uint32_t kStatic__1_u_u_OnConfigsLoadFinished = 0x6BBD8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameCoreConfigManager__u_u_O_TypeDefinitionIndex = 58858u;
#pragma pack(push, 1)
class GameCoreConfigManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_OnConfigLoadingProgressChanged() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager__u_u_O_TypeDefinitionIndex, 0x6BBD0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet__1_u_u_OnConfigsLoadFinished() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GameCoreConfigManager__u_u_O_TypeDefinitionIndex, 0x6BBD8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameCoreConfigManager__u_u_O) == 0x10, "GameCoreConfigManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
