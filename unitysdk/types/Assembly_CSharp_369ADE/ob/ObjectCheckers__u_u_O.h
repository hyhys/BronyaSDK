#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct ObjectCheckers__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52363u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_objectCheck = 0x38700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCheckers__u_u_O_TypeDefinitionIndex = 52363u;
#pragma pack(push, 1)
class ObjectCheckers__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::XLua::ObjectCheck** StaticGet__0_u_objectCheck() noexcept {
        return reinterpret_cast<::XLua::ObjectCheck**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCheckers__u_u_O_TypeDefinitionIndex, 0x38700u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCheckers__u_u_O) == 0x10, "ObjectCheckers__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
