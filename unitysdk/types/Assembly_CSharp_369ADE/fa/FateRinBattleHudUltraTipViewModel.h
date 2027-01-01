#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE236940)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2369E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE236A40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GETCURACTIONENTITY_OFFSET UNITYSDK_OFFSET(0xE236B50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_ISSHOWULTRATIP_OFFSET UNITYSDK_OFFSET(0xE236C90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_SET_ISSHOWULTRATIP_OFFSET UNITYSDK_OFFSET(0xE236CA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xE236CB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xE236DD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE236E70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_ULTRASKILLMODEL_OFFSET UNITYSDK_OFFSET(0xE236D70)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudUltraTipViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85649u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_BattleAvatarModel = 0x28u;
    static constexpr ::std::size_t kField_m_BattleBridgeService = 0x30u;
    static constexpr ::std::size_t kField_m_Model = 0x38u;
    static constexpr ::std::size_t kField_m_IsShowUltraTip_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE236940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2369E0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnTurnStateChangeMessage = 0xE236A40u;
    static constexpr ::std::uintptr_t kRva_m_GetCurActionEntity = 0xE236B50u;
    static constexpr ::std::uintptr_t kRva_get_IsShowUltraTip = 0xE236C90u;
    static constexpr int kSlot_get_IsShowUltraTip = 6;
    static constexpr ::std::uintptr_t kRva_set_IsShowUltraTip = 0xE236CA0u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xE236CB0u;
    static constexpr int kSlot_get_SkillName = 7;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xE236DD0u;
    static constexpr int kSlot_get_SkillDesc = 8;
    static constexpr ::std::uintptr_t kRva_get_UIColorState = 0xE236E70u;
    static constexpr ::std::uintptr_t kRva_get_u_UltraSkillModel = 0xE236D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudUltraTipViewModel_TypeDefinitionIndex = 85649u;
#pragma pack(push, 1)
class FateRinBattleHudUltraTipViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::IEODIJJGAGM* m_BattleAvatarModel; // 0x28
    ::EOKOEJKEFMN* m_BattleBridgeService; // 0x30
    ::AADIBKNAJJI* m_Model; // 0x38
    ::System::Boolean m_IsShowUltraTip_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AADIBKNAJJI*, ::EOKOEJKEFMN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE236940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AADIBKNAJJI* a1, ::EOKOEJKEFMN* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AADIBKNAJJI*, ::EOKOEJKEFMN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2369E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnBattleOnTurnStateChangeMessage = ::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnTurnStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE236A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnTurnStateChangeMessage"; using Fn = Fn_m_OnBattleOnTurnStateChangeMessage; };
    ::System::Void m_OnBattleOnTurnStateChangeMessage(::EPEGJBOCNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurActionEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurActionEntity { static constexpr ::std::uintptr_t rva = 0xE236B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurActionEntity"; using Fn = Fn_m_GetCurActionEntity; };
    ::RPG::GameCore::GameEntity* m_GetCurActionEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GETCURACTIONENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GETCURACTIONENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowUltraTip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowUltraTip { static constexpr ::std::uintptr_t rva = 0xE236C90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsShowUltraTip"; using Fn = Fn_get_IsShowUltraTip; };
    ::System::Boolean get_IsShowUltraTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_ISSHOWULTRATIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_ISSHOWULTRATIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowUltraTip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsShowUltraTip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowUltraTip { static constexpr ::std::uintptr_t rva = 0xE236CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowUltraTip"; using Fn = Fn_set_IsShowUltraTip; };
    ::System::Void set_IsShowUltraTip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_SET_ISSHOWULTRATIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_SET_ISSHOWULTRATIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xE236CB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xE236DD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::System::String* get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_SKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_UIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIColorState { static constexpr ::std::uintptr_t rva = 0xE236E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIColorState"; using Fn = Fn_get_UIColorState; };
    ::System::String* get_UIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_UICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_UICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_UltraSkillModel = ::DHLGJCOBNKH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UltraSkillModel { static constexpr ::std::uintptr_t rva = 0xE236D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UltraSkillModel"; using Fn = Fn_get_u_UltraSkillModel; };
    ::DHLGJCOBNKH* get_u_UltraSkillModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_ULTRASKILLMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHLGJCOBNKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDULTRATIPVIEWMODEL_GET_ULTRASKILLMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudUltraTipViewModel) == 0x48, "FateRinBattleHudUltraTipViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudUltraTipViewModel, m_Messenger) == 0x20, "FateRinBattleHudUltraTipViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudUltraTipViewModel, m_BattleAvatarModel) == 0x28, "FateRinBattleHudUltraTipViewModel.m_BattleAvatarModel offset mismatch");
static_assert(offsetof(FateRinBattleHudUltraTipViewModel, m_BattleBridgeService) == 0x30, "FateRinBattleHudUltraTipViewModel.m_BattleBridgeService offset mismatch");
static_assert(offsetof(FateRinBattleHudUltraTipViewModel, m_Model) == 0x38, "FateRinBattleHudUltraTipViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleHudUltraTipViewModel, m_IsShowUltraTip_k_u_BackingField) == 0x40, "FateRinBattleHudUltraTipViewModel.m_IsShowUltraTip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
