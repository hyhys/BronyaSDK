#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE235DB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_CARDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE235DE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_ISSTACKABLE_OFFSET UNITYSDK_OFFSET(0xE235DF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_STACKCOUNT_OFFSET UNITYSDK_OFFSET(0xE235F40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_VISUALSTACKCOUNT_OFFSET UNITYSDK_OFFSET(0xE235F50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_STACKUISTATE_OFFSET UNITYSDK_OFFSET(0xE235F90)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudTemporaryHandCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85632u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardViewModel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StackCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE235DB0u;
    static constexpr ::std::uintptr_t kRva_get_CardViewModel = 0xE235DE0u;
    static constexpr int kSlot_get_CardViewModel = 6;
    static constexpr ::std::uintptr_t kRva_get_IsStackable = 0xE235DF0u;
    static constexpr int kSlot_get_IsStackable = 7;
    static constexpr ::std::uintptr_t kRva_get_StackCount = 0xE235F40u;
    static constexpr int kSlot_get_StackCount = 8;
    static constexpr ::std::uintptr_t kRva_get_VisualStackCount = 0xE235F50u;
    static constexpr int kSlot_get_VisualStackCount = 9;
    static constexpr ::std::uintptr_t kRva_get_StackUIState = 0xE235F90u;
    static constexpr int kSlot_get_StackUIState = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudTemporaryHandCardViewModel_TypeDefinitionIndex = 85632u;
#pragma pack(push, 1)
class FateRinBattleHudTemporaryHandCardViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* m_CardViewModel_k_u_BackingField; // 0x20
    ::System::UInt32 m_StackCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE235DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardViewModel = ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardViewModel { static constexpr ::std::uintptr_t rva = 0xE235DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CardViewModel"; using Fn = Fn_get_CardViewModel; };
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* get_CardViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_CARDVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_CARDVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* CallVirtual_get_CardViewModel() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsStackable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStackable { static constexpr ::std::uintptr_t rva = 0xE235DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsStackable"; using Fn = Fn_get_IsStackable; };
    ::System::Boolean get_IsStackable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_ISSTACKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_ISSTACKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsStackable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_StackCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackCount { static constexpr ::std::uintptr_t rva = 0xE235F40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_StackCount"; using Fn = Fn_get_StackCount; };
    ::System::UInt32 get_StackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_STACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_STACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StackCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_VisualStackCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisualStackCount { static constexpr ::std::uintptr_t rva = 0xE235F50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_VisualStackCount"; using Fn = Fn_get_VisualStackCount; };
    ::System::UInt32 get_VisualStackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_VISUALSTACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_VISUALSTACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_VisualStackCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_StackUIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackUIState { static constexpr ::std::uintptr_t rva = 0xE235F90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_StackUIState"; using Fn = Fn_get_StackUIState; };
    ::System::String* get_StackUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_STACKUISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTEMPORARYHANDCARDVIEWMODEL_GET_STACKUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_StackUIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudTemporaryHandCardViewModel) == 0x30, "FateRinBattleHudTemporaryHandCardViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudTemporaryHandCardViewModel, m_CardViewModel_k_u_BackingField) == 0x20, "FateRinBattleHudTemporaryHandCardViewModel.m_CardViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudTemporaryHandCardViewModel, m_StackCount_k_u_BackingField) == 0x28, "FateRinBattleHudTemporaryHandCardViewModel.m_StackCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
