#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageViewModel__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87032u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Convert = 0x76A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageViewModel__u_u_O_TypeDefinitionIndex = 87032u;
#pragma pack(push, 1)
class ChallengeTierceStageViewModel__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Convert() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageViewModel__u_u_O_TypeDefinitionIndex, 0x76A20u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageViewModel__u_u_O) == 0x10, "ChallengeTierceStageViewModel__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
