#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SubMissionInfoConfig__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0xD8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubMissionInfoConfig__u_u_O_TypeDefinitionIndex = 16001u;
#pragma pack(push, 1)
class SubMissionInfoConfig__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SubMissionInfoConfig__u_u_O_TypeDefinitionIndex, 0xD8B0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubMissionInfoConfig__u_u_O) == 0x10, "SubMissionInfoConfig__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
