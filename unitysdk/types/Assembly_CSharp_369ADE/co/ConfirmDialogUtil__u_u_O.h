#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ConfirmDialogUtil__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76020u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_OnFocusChange = 0x26F90u;
    static constexpr ::std::uint32_t kStatic__0_u_OnDialogExit = 0x26F98u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmDialogUtil__u_u_O_TypeDefinitionIndex = 76020u;
#pragma pack(push, 1)
class ConfirmDialogUtil__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__1_u_OnFocusChange() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(ConfirmDialogUtil__u_u_O_TypeDefinitionIndex, 0x26F90u));
    }
    [[nodiscard]] static ::System::Action** StaticGet__0_u_OnDialogExit() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ConfirmDialogUtil__u_u_O_TypeDefinitionIndex, 0x26F98u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmDialogUtil__u_u_O) == 0x10, "ConfirmDialogUtil__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
