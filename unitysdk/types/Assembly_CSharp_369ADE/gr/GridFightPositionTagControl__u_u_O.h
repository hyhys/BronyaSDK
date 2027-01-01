#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightPositionTagControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_GetTextID = 0x14970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPositionTagControl__u_u_O_TypeDefinitionIndex = 62523u;
#pragma pack(push, 1)
class GridFightPositionTagControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_GetTextID() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPositionTagControl__u_u_O_TypeDefinitionIndex, 0x14970u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPositionTagControl__u_u_O) == 0x10, "GridFightPositionTagControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
