#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CollaborationGachaMergeGroupData__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66949u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_BaseGachaPoolDataComparison = 0x22870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollaborationGachaMergeGroupData__u_u_O_TypeDefinitionIndex = 66949u;
#pragma pack(push, 1)
class CollaborationGachaMergeGroupData__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_BaseGachaPoolDataComparison() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CollaborationGachaMergeGroupData__u_u_O_TypeDefinitionIndex, 0x22870u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollaborationGachaMergeGroupData__u_u_O) == 0x10, "CollaborationGachaMergeGroupData__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
