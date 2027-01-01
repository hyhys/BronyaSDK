#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleCardPileType.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2432A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0xE243710)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85829u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownerFactory = 0x10u;
    static constexpr ::std::size_t kField_cardVmFactory = 0x18u;
    static constexpr ::std::size_t kField_cardGameModel = 0x20u;
    static constexpr ::std::size_t kField_type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2432A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0xE243710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 85829u;
#pragma pack(push, 1)
class FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::DEGELHCLDJB* ownerFactory; // 0x10
    ::NLJLFIEPHEL* cardVmFactory; // 0x18
    ::HLOHDPOEMDK* cardGameModel; // 0x20
    ::RPG::Client::FateRin::Card::FateRinBattleCardPileType type; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2432A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE243710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel* u_u_ctor_b_u_1(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0) == 0x30, "FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0, ownerFactory) == 0x10, "FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0.ownerFactory offset mismatch");
static_assert(offsetof(FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0, cardVmFactory) == 0x18, "FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0.cardVmFactory offset mismatch");
static_assert(offsetof(FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0, cardGameModel) == 0x20, "FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0.cardGameModel offset mismatch");
static_assert(offsetof(FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0, type) == 0x28, "FateRinBattleCardPileTypeViewModel__u_u_c_u_DisplayClass0_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
