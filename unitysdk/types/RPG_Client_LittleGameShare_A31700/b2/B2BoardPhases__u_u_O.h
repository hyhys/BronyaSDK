#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BoardPhases__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38177u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_b2PairQueryCallback = 0x6A450u;
    static constexpr ::std::uint32_t kStatic__1_u_b2FindPairsTask = 0x6A458u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BoardPhases__u_u_O_TypeDefinitionIndex = 38177u;
#pragma pack(push, 1)
class B2BoardPhases__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_b2PairQueryCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B2BoardPhases__u_u_O_TypeDefinitionIndex, 0x6A450u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback** StaticGet__1_u_b2FindPairsTask() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2TaskCallback**>(::Il2CppClass::GetStaticFieldFromIndex(B2BoardPhases__u_u_O_TypeDefinitionIndex, 0x6A458u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BoardPhases__u_u_O) == 0x10, "B2BoardPhases__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
