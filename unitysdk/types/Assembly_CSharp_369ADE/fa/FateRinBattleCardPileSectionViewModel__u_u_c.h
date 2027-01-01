#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE242970)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE2429B0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_U_U_C_CTOR_B_1_1_OFFSET UNITYSDK_OFFSET(0xE2429C0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinBattleCardPileSectionViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x605A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x605A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE242970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2429B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_1 = 0xE2429C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleCardPileSectionViewModel__u_u_c_TypeDefinitionIndex = 85823u;
#pragma pack(push, 1)
class FateRinBattleCardPileSectionViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleCardPileSectionViewModel__u_u_c_TypeDefinitionIndex, 0x605A0u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Card::FateRinBattleCardPileSectionViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Card::FateRinBattleCardPileSectionViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleCardPileSectionViewModel__u_u_c_TypeDefinitionIndex, 0x605A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE242970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2429B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_1 = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xE2429C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_1"; using Fn = Fn_u_u_ctor_b_u_1_1; };
    ::System::Int32 u_u_ctor_b_u_1_1(::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* a1, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_U_U_C_CTOR_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDPILESECTIONVIEWMODEL_U_U_C_CTOR_B_1_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleCardPileSectionViewModel__u_u_c) == 0x10, "FateRinBattleCardPileSectionViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
