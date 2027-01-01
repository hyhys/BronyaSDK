#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EditorLightPreviewer__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CompareForSelection = 0xEF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorLightPreviewer__u_u_O_TypeDefinitionIndex = 49219u;
#pragma pack(push, 1)
class EditorLightPreviewer__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_CompareForSelection() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EditorLightPreviewer__u_u_O_TypeDefinitionIndex, 0xEF50u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorLightPreviewer__u_u_O) == 0x10, "EditorLightPreviewer__u_u_O size mismatch");
UNITYSDK_DIAG_POP
