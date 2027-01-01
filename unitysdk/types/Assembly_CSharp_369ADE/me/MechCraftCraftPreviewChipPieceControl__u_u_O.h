#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftPreviewChipPieceControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84583u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Min = 0x5EE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftPreviewChipPieceControl__u_u_O_TypeDefinitionIndex = 84583u;
#pragma pack(push, 1)
class MechCraftCraftPreviewChipPieceControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Min() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftPreviewChipPieceControl__u_u_O_TypeDefinitionIndex, 0x5EE60u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftPreviewChipPieceControl__u_u_O) == 0x10, "MechCraftCraftPreviewChipPieceControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
