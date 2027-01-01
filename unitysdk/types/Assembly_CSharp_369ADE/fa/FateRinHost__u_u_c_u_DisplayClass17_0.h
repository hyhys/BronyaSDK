#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE26A4E0)
#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS17_0_SHOWCARDREWARDREPLACEDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0xE26C5A0)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinHost__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85232u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cardIDs = 0x10u;
    static constexpr ::std::size_t kField_onAllFinished = 0x18u;
    static constexpr ::std::size_t kField_showBossTransition = 0x20u;
    static constexpr ::std::size_t kField_showBossTransitionInTheEnd = 0x28u;
    static constexpr ::std::size_t kField_hasNextCard = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE26A4E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowCardRewardReplaceDialog_b_u_0 = 0xE26C5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHost__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 85232u;
#pragma pack(push, 1)
class FateRinHost__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* cardIDs; // 0x10
    ::System::Action* onAllFinished; // 0x18
    ::System::Action* showBossTransition; // 0x20
    ::System::Boolean showBossTransitionInTheEnd; // 0x28
    ::System::Boolean hasNextCard; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE26A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowCardRewardReplaceDialog_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::FateRin::Card::IFateRinReplaceCardViewModel*, const ::MethodInfo*);
    struct Hook_m_ShowCardRewardReplaceDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE26C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowCardRewardReplaceDialog>b__0"; using Fn = Fn_m_ShowCardRewardReplaceDialog_b_u_0; };
    ::System::Void m_ShowCardRewardReplaceDialog_b_u_0(::RPG::Client::UIController* a1, ::RPG::Client::FateRin::Card::IFateRinReplaceCardViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS17_0_SHOWCARDREWARDREPLACEDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::FateRin::Card::IFateRinReplaceCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS17_0_SHOWCARDREWARDREPLACEDIALOG_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHost__u_u_c_u_DisplayClass17_0) == 0x30, "FateRinHost__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(FateRinHost__u_u_c_u_DisplayClass17_0, cardIDs) == 0x10, "FateRinHost__u_u_c_u_DisplayClass17_0.cardIDs offset mismatch");
static_assert(offsetof(FateRinHost__u_u_c_u_DisplayClass17_0, onAllFinished) == 0x18, "FateRinHost__u_u_c_u_DisplayClass17_0.onAllFinished offset mismatch");
static_assert(offsetof(FateRinHost__u_u_c_u_DisplayClass17_0, showBossTransition) == 0x20, "FateRinHost__u_u_c_u_DisplayClass17_0.showBossTransition offset mismatch");
static_assert(offsetof(FateRinHost__u_u_c_u_DisplayClass17_0, showBossTransitionInTheEnd) == 0x28, "FateRinHost__u_u_c_u_DisplayClass17_0.showBossTransitionInTheEnd offset mismatch");
static_assert(offsetof(FateRinHost__u_u_c_u_DisplayClass17_0, hasNextCard) == 0x29, "FateRinHost__u_u_c_u_DisplayClass17_0.hasNextCard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
