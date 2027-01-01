#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct DynamicProgressEffect__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79934u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Create = 0x76F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicProgressEffect__u_u_O_TypeDefinitionIndex = 79934u;
#pragma pack(push, 1)
class DynamicProgressEffect__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicProgressEffect__u_u_O_TypeDefinitionIndex, 0x76F0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicProgressEffect__u_u_O) == 0x10, "DynamicProgressEffect__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
