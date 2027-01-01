#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinPrepareFightTalker.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23EE10)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_GET_TALKER_OFFSET UNITYSDK_OFFSET(0xE23EE20)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_SET_TALKER_OFFSET UNITYSDK_OFFSET(0xE23EE30)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xE23EE40)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xE23EE50)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct PrepareBattleTalkEntryViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85691u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Talker_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23EE10u;
    static constexpr ::std::uintptr_t kRva_get_Talker = 0xE23EE20u;
    static constexpr ::std::uintptr_t kRva_set_Talker = 0xE23EE30u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xE23EE40u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xE23EE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrepareBattleTalkEntryViewModel_TypeDefinitionIndex = 85691u;
#pragma pack(push, 1)
class PrepareBattleTalkEntryViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::GameCore::FateRinPrepareFightTalker m_Talker_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Text_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Talker = ::RPG::GameCore::FateRinPrepareFightTalker (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talker { static constexpr ::std::uintptr_t rva = 0xE23EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talker"; using Fn = Fn_get_Talker; };
    ::RPG::GameCore::FateRinPrepareFightTalker get_Talker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_GET_TALKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinPrepareFightTalker (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_GET_TALKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Talker = ::System::Void (*)(void*, ::RPG::GameCore::FateRinPrepareFightTalker, const ::MethodInfo*);
    struct Hook_set_Talker { static constexpr ::std::uintptr_t rva = 0xE23EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Talker"; using Fn = Fn_set_Talker; };
    ::System::Void set_Talker(::RPG::GameCore::FateRinPrepareFightTalker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_SET_TALKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinPrepareFightTalker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_SET_TALKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xE23EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::TextID get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_GET_TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xE23EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKENTRYVIEWMODEL_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrepareBattleTalkEntryViewModel) == 0x38, "PrepareBattleTalkEntryViewModel size mismatch");
static_assert(offsetof(PrepareBattleTalkEntryViewModel, m_Talker_k_u_BackingField) == 0x20, "PrepareBattleTalkEntryViewModel.m_Talker_k_u_BackingField offset mismatch");
static_assert(offsetof(PrepareBattleTalkEntryViewModel, m_Text_k_u_BackingField) == 0x28, "PrepareBattleTalkEntryViewModel.m_Text_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
