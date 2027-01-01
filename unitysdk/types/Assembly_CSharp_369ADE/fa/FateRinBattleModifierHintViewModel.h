#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE238FB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_MODEL_OFFSET UNITYSDK_OFFSET(0xE239030)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_HINTTYPE_OFFSET UNITYSDK_OFFSET(0xE239070)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE2390C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE239110)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_UIINDEX_OFFSET UNITYSDK_OFFSET(0xE239160)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleModifierHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85653u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE238FB0u;
    static constexpr ::std::uintptr_t kRva_get_Model = 0xE239030u;
    static constexpr int kSlot_get_Model = 6;
    static constexpr ::std::uintptr_t kRva_get_HintType = 0xE239070u;
    static constexpr int kSlot_get_HintType = 7;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE2390C0u;
    static constexpr int kSlot_get_Desc = 8;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xE239110u;
    static constexpr int kSlot_get_Priority = 9;
    static constexpr ::std::uintptr_t kRva_get_UIIndex = 0xE239160u;
    static constexpr int kSlot_get_UIIndex = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleModifierHintViewModel_TypeDefinitionIndex = 85653u;
#pragma pack(push, 1)
class FateRinBattleModifierHintViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::MALMDHMLGDE* m_Model; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MALMDHMLGDE*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE238FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MALMDHMLGDE* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MALMDHMLGDE*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Model = ::MALMDHMLGDE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Model { static constexpr ::std::uintptr_t rva = 0xE239030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Model"; using Fn = Fn_get_Model; };
    ::MALMDHMLGDE* get_Model(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MALMDHMLGDE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_MODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MALMDHMLGDE* CallVirtual_get_Model() {
        return ::unitysdk::invoke_virtual<::MALMDHMLGDE*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HintType = ::RPG::GameCore::ModifierHintType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintType { static constexpr ::std::uintptr_t rva = 0xE239070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_HintType"; using Fn = Fn_get_HintType; };
    ::RPG::GameCore::ModifierHintType get_HintType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_HINTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierHintType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_HINTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ModifierHintType CallVirtual_get_HintType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ModifierHintType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE2390C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xE239110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_UIIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIIndex { static constexpr ::std::uintptr_t rva = 0xE239160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_UIIndex"; using Fn = Fn_get_UIIndex; };
    ::System::Int32 get_UIIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_UIINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEMODIFIERHINTVIEWMODEL_GET_UIINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_UIIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleModifierHintViewModel) == 0x28, "FateRinBattleModifierHintViewModel size mismatch");
static_assert(offsetof(FateRinBattleModifierHintViewModel, m_Model) == 0x20, "FateRinBattleModifierHintViewModel.m_Model offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
