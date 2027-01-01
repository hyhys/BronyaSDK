#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardViewModel__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85498u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnPageExit = 0x62000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardViewModel__u_u_O_TypeDefinitionIndex = 85498u;
#pragma pack(push, 1)
class CaseBoardViewModel__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_u_OnPageExit() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CaseBoardViewModel__u_u_O_TypeDefinitionIndex, 0x62000u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardViewModel__u_u_O) == 0x10, "CaseBoardViewModel__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
