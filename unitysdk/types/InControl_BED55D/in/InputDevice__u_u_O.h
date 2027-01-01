#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InputDevice__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42470u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Separate = 0x3A770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDevice__u_u_O_TypeDefinitionIndex = 42470u;
#pragma pack(push, 1)
class InputDevice__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::InControl::DeadZoneFunc** StaticGet__0_u_Separate() noexcept {
        return reinterpret_cast<::InControl::DeadZoneFunc**>(::Il2CppClass::GetStaticFieldFromIndex(InputDevice__u_u_O_TypeDefinitionIndex, 0x3A770u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDevice__u_u_O) == 0x10, "InputDevice__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
