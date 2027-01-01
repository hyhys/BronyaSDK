#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MissionUtils__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69321u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_SameParentSubMissionSort = 0x6A620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionUtils__u_u_O_TypeDefinitionIndex = 69321u;
#pragma pack(push, 1)
class MissionUtils__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_SameParentSubMissionSort() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MissionUtils__u_u_O_TypeDefinitionIndex, 0x6A620u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionUtils__u_u_O) == 0x10, "MissionUtils__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
