#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IOFLJIKHLIP__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_u_BallState = 0x77A10u;
    static constexpr ::std::uint32_t kStatic__0_u_u_InfoState = 0x77A18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOFLJIKHLIP__u_u_O_TypeDefinitionIndex = 87974u;
#pragma pack(push, 1)
class IOFLJIKHLIP__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_BallState() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IOFLJIKHLIP__u_u_O_TypeDefinitionIndex, 0x77A10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_InfoState() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IOFLJIKHLIP__u_u_O_TypeDefinitionIndex, 0x77A18u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOFLJIKHLIP__u_u_O) == 0x10, "IOFLJIKHLIP__u_u_O size mismatch");
UNITYSDK_DIAG_POP
