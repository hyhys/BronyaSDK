#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirProjectileView__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81242u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnTrackedHitEffectRemoved = 0x45A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirProjectileView__u_u_O_TypeDefinitionIndex = 81242u;
#pragma pack(push, 1)
class PixAirProjectileView__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_OnTrackedHitEffectRemoved() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirProjectileView__u_u_O_TypeDefinitionIndex, 0x45A70u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirProjectileView__u_u_O) == 0x10, "PixAirProjectileView__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
