#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE224FF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKPENDINGFLYIN_OFFSET UNITYSDK_OFFSET(0xC800)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKPENDINGFLYIN_OFFSET UNITYSDK_OFFSET(0x2A020)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKPENDINGREMOVE_OFFSET UNITYSDK_OFFSET(0x2A030)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKPENDINGREMOVE_OFFSET UNITYSDK_OFFSET(0x2A040)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKSKIPLAYOUT_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKSKIPLAYOUT_OFFSET UNITYSDK_OFFSET(0xF8C40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKSKIPREFLOW_OFFSET UNITYSDK_OFFSET(0xF8C50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKSKIPREFLOW_OFFSET UNITYSDK_OFFSET(0xF8C60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKUNINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x173A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKUNINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1C4F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF8C70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xF8C80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xE224410)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xE2244B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF8CA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_EQUALS_OFFSET UNITYSDK_OFFSET(0xF8CB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF8D20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF8D50)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudCardAreaViewModel__CardPresentationFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85596u;
    static constexpr ::std::size_t kSize = 0x5u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarkPendingFlyIn_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_MarkPendingRemove_k_u_BackingField = 0x1u;
    static constexpr ::std::size_t kField_m_MarkSkipLayout_k_u_BackingField = 0x2u;
    static constexpr ::std::size_t kField_m_MarkSkipReflow_k_u_BackingField = 0x3u;
    static constexpr ::std::size_t kField_m_MarkUninteractable_k_u_BackingField = 0x4u;
    static constexpr ::std::uint32_t kStatic_Leave = 0x13AC0u;
    static constexpr ::std::uint32_t kStatic_PlayLeave = 0x13AC5u;
    static constexpr ::std::uint32_t kStatic_UninteractableOnly = 0x13ACAu;
    static constexpr ::std::uint32_t kStatic_FlyIn = 0x13ACFu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8C10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE224FF0u;
    static constexpr ::std::uintptr_t kRva_get_MarkPendingFlyIn = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_MarkPendingFlyIn = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_MarkPendingRemove = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_set_MarkPendingRemove = 0x2A040u;
    static constexpr ::std::uintptr_t kRva_get_MarkSkipLayout = 0xF8C30u;
    static constexpr ::std::uintptr_t kRva_set_MarkSkipLayout = 0xF8C40u;
    static constexpr ::std::uintptr_t kRva_get_MarkSkipReflow = 0xF8C50u;
    static constexpr ::std::uintptr_t kRva_set_MarkSkipReflow = 0xF8C60u;
    static constexpr ::std::uintptr_t kRva_get_MarkUninteractable = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_set_MarkUninteractable = 0x1C4F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF8C70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xF8C80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xE224410u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xE2244B0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF8CA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF8CB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF8D20u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xF8D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudCardAreaViewModel__CardPresentationFlags_TypeDefinitionIndex = 85596u;
#pragma pack(push, 1)
struct FateRinBattleHudCardAreaViewModel__CardPresentationFlags {
    ::System::Boolean m_MarkPendingFlyIn_k_u_BackingField; // 0x0
    ::System::Boolean m_MarkPendingRemove_k_u_BackingField; // 0x1
    ::System::Boolean m_MarkSkipLayout_k_u_BackingField; // 0x2
    ::System::Boolean m_MarkSkipReflow_k_u_BackingField; // 0x3
    ::System::Boolean m_MarkUninteractable_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags* StaticGet_Leave() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudCardAreaViewModel__CardPresentationFlags_TypeDefinitionIndex, 0x13AC0u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags* StaticGet_PlayLeave() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudCardAreaViewModel__CardPresentationFlags_TypeDefinitionIndex, 0x13AC5u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags* StaticGet_UninteractableOnly() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudCardAreaViewModel__CardPresentationFlags_TypeDefinitionIndex, 0x13ACAu));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags* StaticGet_FlyIn() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudCardAreaViewModel__CardPresentationFlags_TypeDefinitionIndex, 0x13ACFu));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE224FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_MarkPendingFlyIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkPendingFlyIn { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkPendingFlyIn"; using Fn = Fn_get_MarkPendingFlyIn; };
    ::System::Boolean get_MarkPendingFlyIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKPENDINGFLYIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKPENDINGFLYIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkPendingFlyIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MarkPendingFlyIn { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkPendingFlyIn"; using Fn = Fn_set_MarkPendingFlyIn; };
    ::System::Void set_MarkPendingFlyIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKPENDINGFLYIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKPENDINGFLYIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkPendingRemove = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkPendingRemove { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkPendingRemove"; using Fn = Fn_get_MarkPendingRemove; };
    ::System::Boolean get_MarkPendingRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKPENDINGREMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKPENDINGREMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkPendingRemove = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MarkPendingRemove { static constexpr ::std::uintptr_t rva = 0x2A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkPendingRemove"; using Fn = Fn_set_MarkPendingRemove; };
    ::System::Void set_MarkPendingRemove(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKPENDINGREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKPENDINGREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkSkipLayout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkSkipLayout { static constexpr ::std::uintptr_t rva = 0xF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkSkipLayout"; using Fn = Fn_get_MarkSkipLayout; };
    ::System::Boolean get_MarkSkipLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKSKIPLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKSKIPLAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkSkipLayout = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MarkSkipLayout { static constexpr ::std::uintptr_t rva = 0xF8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkSkipLayout"; using Fn = Fn_set_MarkSkipLayout; };
    ::System::Void set_MarkSkipLayout(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKSKIPLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKSKIPLAYOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkSkipReflow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkSkipReflow { static constexpr ::std::uintptr_t rva = 0xF8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkSkipReflow"; using Fn = Fn_get_MarkSkipReflow; };
    ::System::Boolean get_MarkSkipReflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKSKIPREFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKSKIPREFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkSkipReflow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MarkSkipReflow { static constexpr ::std::uintptr_t rva = 0xF8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkSkipReflow"; using Fn = Fn_set_MarkSkipReflow; };
    ::System::Void set_MarkSkipReflow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKSKIPREFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKSKIPREFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkUninteractable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkUninteractable { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarkUninteractable"; using Fn = Fn_get_MarkUninteractable; };
    ::System::Boolean get_MarkUninteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKUNINTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GET_MARKUNINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarkUninteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MarkUninteractable { static constexpr ::std::uintptr_t rva = 0x1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkUninteractable"; using Fn = Fn_set_MarkUninteractable; };
    ::System::Void set_MarkUninteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKUNINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_SET_MARKUNINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF8C70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xF8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xE224410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags a1, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xE2244B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags a1, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF8CA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF8CB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF8D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationFlags a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xF8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::Boolean* a1, ::System::Boolean* a2, ::System::Boolean* a3, ::System::Boolean* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONFLAGS_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudCardAreaViewModel__CardPresentationFlags) == 0x5, "FateRinBattleHudCardAreaViewModel__CardPresentationFlags size mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardPresentationFlags, m_MarkPendingFlyIn_k_u_BackingField) == 0x0, "FateRinBattleHudCardAreaViewModel__CardPresentationFlags.m_MarkPendingFlyIn_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardPresentationFlags, m_MarkPendingRemove_k_u_BackingField) == 0x1, "FateRinBattleHudCardAreaViewModel__CardPresentationFlags.m_MarkPendingRemove_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardPresentationFlags, m_MarkSkipLayout_k_u_BackingField) == 0x2, "FateRinBattleHudCardAreaViewModel__CardPresentationFlags.m_MarkSkipLayout_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardPresentationFlags, m_MarkSkipReflow_k_u_BackingField) == 0x3, "FateRinBattleHudCardAreaViewModel__CardPresentationFlags.m_MarkSkipReflow_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardPresentationFlags, m_MarkUninteractable_k_u_BackingField) == 0x4, "FateRinBattleHudCardAreaViewModel__CardPresentationFlags.m_MarkUninteractable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
