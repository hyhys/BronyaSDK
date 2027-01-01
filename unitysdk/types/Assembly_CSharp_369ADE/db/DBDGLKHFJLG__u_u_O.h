#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DBDGLKHFJLG__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55020u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnAdventurePhaseEnd = 0x1F530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBDGLKHFJLG__u_u_O_TypeDefinitionIndex = 55020u;
#pragma pack(push, 1)
class DBDGLKHFJLG__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_u_OnAdventurePhaseEnd() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(DBDGLKHFJLG__u_u_O_TypeDefinitionIndex, 0x1F530u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBDGLKHFJLG__u_u_O) == 0x10, "DBDGLKHFJLG__u_u_O size mismatch");
UNITYSDK_DIAG_POP
