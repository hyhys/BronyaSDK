#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UserPrefs__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_GetResidentActivityIsShowFinishedDefaultValue = 0x472F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserPrefs__u_u_O_TypeDefinitionIndex = 61782u;
#pragma pack(push, 1)
class UserPrefs__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_GetResidentActivityIsShowFinishedDefaultValue() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UserPrefs__u_u_O_TypeDefinitionIndex, 0x472F0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserPrefs__u_u_O) == 0x10, "UserPrefs__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
