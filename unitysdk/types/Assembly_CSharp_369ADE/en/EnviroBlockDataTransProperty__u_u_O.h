#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroBlockDataTransProperty__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51527u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CompareForSelection = 0xF7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroBlockDataTransProperty__u_u_O_TypeDefinitionIndex = 51527u;
#pragma pack(push, 1)
class EnviroBlockDataTransProperty__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_CompareForSelection() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroBlockDataTransProperty__u_u_O_TypeDefinitionIndex, 0xF7B0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroBlockDataTransProperty__u_u_O) == 0x10, "EnviroBlockDataTransProperty__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
