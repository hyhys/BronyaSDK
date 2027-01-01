#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NKHLPLJGCII__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82045u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OnCloseOpenDayStartToast = 0x3B690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKHLPLJGCII__u_u_O_TypeDefinitionIndex = 82045u;
#pragma pack(push, 1)
class NKHLPLJGCII__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_OnCloseOpenDayStartToast() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(NKHLPLJGCII__u_u_O_TypeDefinitionIndex, 0x3B690u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKHLPLJGCII__u_u_O) == 0x10, "NKHLPLJGCII__u_u_O size mismatch");
UNITYSDK_DIAG_POP
