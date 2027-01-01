#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AvatarEducationComparerFactory__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65051u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CheckIsTrial = 0x55B10u;
    static constexpr ::std::uint32_t kStatic__2_u_CheckIsMarked = 0x55B18u;
    static constexpr ::std::uint32_t kStatic__1_u_CheckIsGrowthTarget = 0x55B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEducationComparerFactory__u_u_O_TypeDefinitionIndex = 65051u;
#pragma pack(push, 1)
class AvatarEducationComparerFactory__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_CheckIsTrial() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarEducationComparerFactory__u_u_O_TypeDefinitionIndex, 0x55B10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_CheckIsMarked() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarEducationComparerFactory__u_u_O_TypeDefinitionIndex, 0x55B18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_CheckIsGrowthTarget() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarEducationComparerFactory__u_u_O_TypeDefinitionIndex, 0x55B20u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEducationComparerFactory__u_u_O) == 0x10, "AvatarEducationComparerFactory__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
