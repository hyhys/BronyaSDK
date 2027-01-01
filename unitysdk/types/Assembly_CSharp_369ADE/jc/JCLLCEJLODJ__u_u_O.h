#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JCLLCEJLODJ__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64789u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OnAdventureEntered = 0x785C0u;
    static constexpr ::std::uint32_t kStatic__1_u_OnAdventureHideLoadingPage = 0x785C8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCLLCEJLODJ__u_u_O_TypeDefinitionIndex = 64789u;
#pragma pack(push, 1)
class JCLLCEJLODJ__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_OnAdventureEntered() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(JCLLCEJLODJ__u_u_O_TypeDefinitionIndex, 0x785C0u));
    }
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__1_u_OnAdventureHideLoadingPage() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(JCLLCEJLODJ__u_u_O_TypeDefinitionIndex, 0x785C8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCLLCEJLODJ__u_u_O) == 0x10, "JCLLCEJLODJ__u_u_O size mismatch");
UNITYSDK_DIAG_POP
