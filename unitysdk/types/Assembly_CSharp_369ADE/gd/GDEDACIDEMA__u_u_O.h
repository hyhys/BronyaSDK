#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GDEDACIDEMA__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60473u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnUIExit = 0x55500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDEDACIDEMA__u_u_O_TypeDefinitionIndex = 60473u;
#pragma pack(push, 1)
class GDEDACIDEMA__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_u_OnUIExit() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GDEDACIDEMA__u_u_O_TypeDefinitionIndex, 0x55500u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDEDACIDEMA__u_u_O) == 0x10, "GDEDACIDEMA__u_u_O size mismatch");
UNITYSDK_DIAG_POP
