#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct FontUpdateTracker__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_RebuildForFont = 0x2AD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FontUpdateTracker__u_u_O_TypeDefinitionIndex = 6740u;
#pragma pack(push, 1)
class FontUpdateTracker__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_RebuildForFont() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FontUpdateTracker__u_u_O_TypeDefinitionIndex, 0x2AD60u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FontUpdateTracker__u_u_O) == 0x10, "FontUpdateTracker__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
