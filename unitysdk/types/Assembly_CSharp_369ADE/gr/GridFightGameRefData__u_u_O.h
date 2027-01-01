#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefData__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67456u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Create = 0x9900u;
    static constexpr ::std::uint32_t kStatic__1_u_Create = 0x9908u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefData__u_u_O_TypeDefinitionIndex = 67456u;
#pragma pack(push, 1)
class GridFightGameRefData__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefData__u_u_O_TypeDefinitionIndex, 0x9900u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefData__u_u_O_TypeDefinitionIndex, 0x9908u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefData__u_u_O) == 0x10, "GridFightGameRefData__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
