#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageBaseConfig__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0xB520u;
    static constexpr ::std::uint32_t kStatic__1_u_FromJson = 0xB528u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageBaseConfig__u_u_O_TypeDefinitionIndex = 19954u;
#pragma pack(push, 1)
class StageBaseConfig__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StageBaseConfig__u_u_O_TypeDefinitionIndex, 0xB520u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StageBaseConfig__u_u_O_TypeDefinitionIndex, 0xB528u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageBaseConfig__u_u_O) == 0x10, "StageBaseConfig__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
