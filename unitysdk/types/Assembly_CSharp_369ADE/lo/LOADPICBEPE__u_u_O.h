#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LOADPICBEPE__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_StartGame = 0x76940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOADPICBEPE__u_u_O_TypeDefinitionIndex = 77600u;
#pragma pack(push, 1)
class LOADPICBEPE__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_StartGame() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(LOADPICBEPE__u_u_O_TypeDefinitionIndex, 0x76940u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOADPICBEPE__u_u_O) == 0x10, "LOADPICBEPE__u_u_O size mismatch");
UNITYSDK_DIAG_POP
