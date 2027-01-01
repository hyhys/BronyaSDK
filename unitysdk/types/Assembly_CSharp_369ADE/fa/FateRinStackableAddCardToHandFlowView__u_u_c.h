#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D99A0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CREATESETTEMPORARYCARDSACTIVECOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xE2D9CD0)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85408u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_temporaryCardRoots = 0x10u;
    static constexpr ::std::size_t kField_active = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D99A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateSetTemporaryCardsActiveCommand_b_u_0 = 0xE2D9CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 85408u;
#pragma pack(push, 1)
class FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* temporaryCardRoots; // 0x10
    ::System::Boolean active; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateSetTemporaryCardsActiveCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateSetTemporaryCardsActiveCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2D9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateSetTemporaryCardsActiveCommand>b__0"; using Fn = Fn_u_u_CreateSetTemporaryCardsActiveCommand_b_u_0; };
    ::System::Void u_u_CreateSetTemporaryCardsActiveCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CREATESETTEMPORARYCARDSACTIVECOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINSTACKABLEADDCARDTOHANDFLOWVIEW_U_U_C_U_DISPLAYCLASS10_0_CREATESETTEMPORARYCARDSACTIVECOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0) == 0x20, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0, temporaryCardRoots) == 0x10, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0.temporaryCardRoots offset mismatch");
static_assert(offsetof(FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0, active) == 0x18, "FateRinStackableAddCardToHandFlowView__u_u_c_u_DisplayClass10_0.active offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
