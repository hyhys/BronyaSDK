#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageConfig__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19958u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0xB840u;
    static constexpr ::std::uint32_t kStatic__1_u_FromJson = 0xB848u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageConfig__u_u_O_TypeDefinitionIndex = 19958u;
#pragma pack(push, 1)
class StageConfig__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StageConfig__u_u_O_TypeDefinitionIndex, 0xB840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StageConfig__u_u_O_TypeDefinitionIndex, 0xB848u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageConfig__u_u_O) == 0x10, "StageConfig__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
