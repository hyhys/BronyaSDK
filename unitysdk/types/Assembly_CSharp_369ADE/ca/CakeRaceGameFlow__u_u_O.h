#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceGameFlow__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80021u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Create = 0x6E1D0u;
    static constexpr ::std::uint32_t kStatic__1_u_Create = 0x6E1D8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameFlow__u_u_O_TypeDefinitionIndex = 80021u;
#pragma pack(push, 1)
class CakeRaceGameFlow__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFlow__u_u_O_TypeDefinitionIndex, 0x6E1D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceGameFlow__u_u_O_TypeDefinitionIndex, 0x6E1D8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameFlow__u_u_O) == 0x10, "CakeRaceGameFlow__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
