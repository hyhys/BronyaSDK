#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct TwoAxisInputControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42463u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Circular = 0x41280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TwoAxisInputControl__u_u_O_TypeDefinitionIndex = 42463u;
#pragma pack(push, 1)
class TwoAxisInputControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::InControl::DeadZoneFunc** StaticGet__0_u_Circular() noexcept {
        return reinterpret_cast<::InControl::DeadZoneFunc**>(::Il2CppClass::GetStaticFieldFromIndex(TwoAxisInputControl__u_u_O_TypeDefinitionIndex, 0x41280u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TwoAxisInputControl__u_u_O) == 0x10, "TwoAxisInputControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
