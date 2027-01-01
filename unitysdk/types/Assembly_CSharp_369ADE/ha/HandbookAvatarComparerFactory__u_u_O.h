#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct HandbookAvatarComparerFactory__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68729u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_CheckIsGrowthTarget = 0x27200u;
    static constexpr ::std::uint32_t kStatic__2_u_CheckIsMarked = 0x27208u;
    static constexpr ::std::uint32_t kStatic__0_u_CheckIsTrial = 0x27210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookAvatarComparerFactory__u_u_O_TypeDefinitionIndex = 68729u;
#pragma pack(push, 1)
class HandbookAvatarComparerFactory__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_CheckIsGrowthTarget() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookAvatarComparerFactory__u_u_O_TypeDefinitionIndex, 0x27200u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_CheckIsMarked() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookAvatarComparerFactory__u_u_O_TypeDefinitionIndex, 0x27208u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_CheckIsTrial() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookAvatarComparerFactory__u_u_O_TypeDefinitionIndex, 0x27210u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookAvatarComparerFactory__u_u_O) == 0x10, "HandbookAvatarComparerFactory__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
