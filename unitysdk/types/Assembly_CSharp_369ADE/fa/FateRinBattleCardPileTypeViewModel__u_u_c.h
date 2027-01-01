#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE243600)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE243640)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE243650)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CTOR_B_0_2_OFFSET UNITYSDK_OFFSET(0xE243680)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinBattleCardPileTypeViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85828u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x60610u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_2 = 0x60618u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x60620u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE243600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE243640u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE243650u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_2 = 0xE243680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleCardPileTypeViewModel__u_u_c_TypeDefinitionIndex = 85828u;
#pragma pack(push, 1)
class FateRinBattleCardPileTypeViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::Card::FateRinBattleCardPileTypeViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Card::FateRinBattleCardPileTypeViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleCardPileTypeViewModel__u_u_c_TypeDefinitionIndex, 0x60610u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleCardPileTypeViewModel__u_u_c_TypeDefinitionIndex, 0x60618u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleCardPileTypeViewModel__u_u_c_TypeDefinitionIndex, 0x60620u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE243600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE243640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE243650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::RPG::GameCore::FateRinHouguOwnerType u_u_ctor_b_u_0_0(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CTOR_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_2 = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel*, ::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0xE243680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_2"; using Fn = Fn_u_u_ctor_b_u_0_2; };
    ::System::Int32 u_u_ctor_b_u_0_2(::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel* a1, ::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CTOR_B_0_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel*, ::RPG::Client::FateRin::Card::IFateRinBattleCardPileSectionViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILETYPEVIEWMODEL_U_U_C_CTOR_B_0_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleCardPileTypeViewModel__u_u_c) == 0x10, "FateRinBattleCardPileTypeViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
