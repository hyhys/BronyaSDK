#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ByCurrentTurnState__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0x6CB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCurrentTurnState__u_u_O_TypeDefinitionIndex = 24639u;
#pragma pack(push, 1)
class ByCurrentTurnState__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ByCurrentTurnState__u_u_O_TypeDefinitionIndex, 0x6CB20u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCurrentTurnState__u_u_O) == 0x10, "ByCurrentTurnState__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
