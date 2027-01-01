#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_GetEffectPathLOD = 0x6CB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectManager__u_u_O_TypeDefinitionIndex = 73024u;
#pragma pack(push, 1)
class MonoEffectManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_GetEffectPathLOD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager__u_u_O_TypeDefinitionIndex, 0x6CB70u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectManager__u_u_O) == 0x10, "MonoEffectManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
