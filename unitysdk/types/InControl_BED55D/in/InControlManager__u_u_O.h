#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InControlManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42449u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_LogMessage = 0x3A520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlManager__u_u_O_TypeDefinitionIndex = 42449u;
#pragma pack(push, 1)
class InControlManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_LogMessage() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InControlManager__u_u_O_TypeDefinitionIndex, 0x3A520u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlManager__u_u_O) == 0x10, "InControlManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
