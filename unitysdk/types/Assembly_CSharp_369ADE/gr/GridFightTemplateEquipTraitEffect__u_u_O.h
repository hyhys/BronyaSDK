#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightTemplateEquipTraitEffect__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68459u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_GetConfig = 0x20080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTemplateEquipTraitEffect__u_u_O_TypeDefinitionIndex = 68459u;
#pragma pack(push, 1)
class GridFightTemplateEquipTraitEffect__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_GetConfig() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTemplateEquipTraitEffect__u_u_O_TypeDefinitionIndex, 0x20080u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTemplateEquipTraitEffect__u_u_O) == 0x10, "GridFightTemplateEquipTraitEffect__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
