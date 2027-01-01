#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoCurveMovementManager__StateSaver__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71699u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OnSwitchMap = 0x6BFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveMovementManager__StateSaver__u_u_O_TypeDefinitionIndex = 71699u;
#pragma pack(push, 1)
class MonoCurveMovementManager__StateSaver__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_OnSwitchMap() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCurveMovementManager__StateSaver__u_u_O_TypeDefinitionIndex, 0x6BFC0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveMovementManager__StateSaver__u_u_O) == 0x10, "MonoCurveMovementManager__StateSaver__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
