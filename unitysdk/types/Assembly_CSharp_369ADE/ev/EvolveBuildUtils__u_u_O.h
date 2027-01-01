#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EvolveBuildUtils__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66439u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_SlotInfo2GearEquipInfo = 0x55470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildUtils__u_u_O_TypeDefinitionIndex = 66439u;
#pragma pack(push, 1)
class EvolveBuildUtils__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_SlotInfo2GearEquipInfo() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildUtils__u_u_O_TypeDefinitionIndex, 0x55470u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildUtils__u_u_O) == 0x10, "EvolveBuildUtils__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
