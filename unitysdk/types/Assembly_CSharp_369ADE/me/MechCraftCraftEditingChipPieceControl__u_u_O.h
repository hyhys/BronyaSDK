#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditingChipPieceControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Min = 0x5EB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditingChipPieceControl__u_u_O_TypeDefinitionIndex = 84578u;
#pragma pack(push, 1)
class MechCraftCraftEditingChipPieceControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Min() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftCraftEditingChipPieceControl__u_u_O_TypeDefinitionIndex, 0x5EB50u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditingChipPieceControl__u_u_O) == 0x10, "MechCraftCraftEditingChipPieceControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
