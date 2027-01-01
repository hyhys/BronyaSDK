#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE217760)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE217860)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2178C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_ONTRIGGERULTRAORDERBTNACTION_OFFSET UNITYSDK_OFFSET(0xE217B30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GETCURACTIONENTITY_OFFSET UNITYSDK_OFFSET(0xE2179F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_ISSHOWULTRAORDERBTN_OFFSET UNITYSDK_OFFSET(0xE217BD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_SET_ISSHOWULTRAORDERBTN_OFFSET UNITYSDK_OFFSET(0xE217BE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_ULTRAORDERBTNICONPATH_OFFSET UNITYSDK_OFFSET(0xE217BF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xE217C60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_ULTRAORDERBTNACTION_OFFSET UNITYSDK_OFFSET(0xE217CE0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudActiveSkillButtonViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85588u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleBridgeService = 0x20u;
    static constexpr ::std::size_t kField_m_UltraSkillModel = 0x28u;
    static constexpr ::std::size_t kField_m_Model = 0x30u;
    static constexpr ::std::size_t kField_m_BattleService = 0x38u;
    static constexpr ::std::size_t kField_m_UltraOrderBtnAction_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Messenger = 0x48u;
    static constexpr ::std::size_t kField_m_IsShowUltraOrderBtn_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE217760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE217860u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnTurnStateChangeMessage = 0xE2178C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerUltraOrderBtnAction = 0xE217B30u;
    static constexpr ::std::uintptr_t kRva_m_GetCurActionEntity = 0xE2179F0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowUltraOrderBtn = 0xE217BD0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowUltraOrderBtn = 0xE217BE0u;
    static constexpr ::std::uintptr_t kRva_get_UltraOrderBtnIconPath = 0xE217BF0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0xE217C60u;
    static constexpr ::std::uintptr_t kRva_get_UltraOrderBtnAction = 0xE217CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudActiveSkillButtonViewModel_TypeDefinitionIndex = 85588u;
#pragma pack(push, 1)
class FateRinBattleHudActiveSkillButtonViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::EOKOEJKEFMN* m_BattleBridgeService; // 0x20
    ::DHLGJCOBNKH* m_UltraSkillModel; // 0x28
    ::AADIBKNAJJI* m_Model; // 0x30
    ::BJMHJJIELLH* m_BattleService; // 0x38
    ::CEEGMMCFCBG* m_UltraOrderBtnAction_k_u_BackingField; // 0x40
    ::OBJANKHLNGO* m_Messenger; // 0x48
    ::System::Boolean m_IsShowUltraOrderBtn_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AADIBKNAJJI*, ::BJMHJJIELLH*, ::EOKOEJKEFMN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE217760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AADIBKNAJJI* a1, ::BJMHJJIELLH* a2, ::EOKOEJKEFMN* a3, ::OBJANKHLNGO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AADIBKNAJJI*, ::BJMHJJIELLH*, ::EOKOEJKEFMN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE217860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnBattleOnTurnStateChangeMessage = ::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnTurnStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2178C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnTurnStateChangeMessage"; using Fn = Fn_m_OnBattleOnTurnStateChangeMessage; };
    ::System::Void m_OnBattleOnTurnStateChangeMessage(::EPEGJBOCNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTriggerUltraOrderBtnAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTriggerUltraOrderBtnAction { static constexpr ::std::uintptr_t rva = 0xE217B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTriggerUltraOrderBtnAction"; using Fn = Fn_m_OnTriggerUltraOrderBtnAction; };
    ::System::Void m_OnTriggerUltraOrderBtnAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_ONTRIGGERULTRAORDERBTNACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_ONTRIGGERULTRAORDERBTNACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurActionEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurActionEntity { static constexpr ::std::uintptr_t rva = 0xE2179F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurActionEntity"; using Fn = Fn_m_GetCurActionEntity; };
    ::RPG::GameCore::GameEntity* m_GetCurActionEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GETCURACTIONENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GETCURACTIONENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowUltraOrderBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowUltraOrderBtn { static constexpr ::std::uintptr_t rva = 0xE217BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowUltraOrderBtn"; using Fn = Fn_get_IsShowUltraOrderBtn; };
    ::System::Boolean get_IsShowUltraOrderBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_ISSHOWULTRAORDERBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_ISSHOWULTRAORDERBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowUltraOrderBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowUltraOrderBtn { static constexpr ::std::uintptr_t rva = 0xE217BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowUltraOrderBtn"; using Fn = Fn_set_IsShowUltraOrderBtn; };
    ::System::Void set_IsShowUltraOrderBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_SET_ISSHOWULTRAORDERBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_SET_ISSHOWULTRAORDERBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraOrderBtnIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraOrderBtnIconPath { static constexpr ::std::uintptr_t rva = 0xE217BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraOrderBtnIconPath"; using Fn = Fn_get_UltraOrderBtnIconPath; };
    ::System::String* get_UltraOrderBtnIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_ULTRAORDERBTNICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_ULTRAORDERBTNICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0xE217C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UltraOrderBtnAction = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraOrderBtnAction { static constexpr ::std::uintptr_t rva = 0xE217CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraOrderBtnAction"; using Fn = Fn_get_UltraOrderBtnAction; };
    ::CEEGMMCFCBG* get_UltraOrderBtnAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_ULTRAORDERBTNACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDACTIVESKILLBUTTONVIEWMODEL_GET_ULTRAORDERBTNACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudActiveSkillButtonViewModel) == 0x58, "FateRinBattleHudActiveSkillButtonViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudActiveSkillButtonViewModel, m_BattleBridgeService) == 0x20, "FateRinBattleHudActiveSkillButtonViewModel.m_BattleBridgeService offset mismatch");
static_assert(offsetof(FateRinBattleHudActiveSkillButtonViewModel, m_UltraSkillModel) == 0x28, "FateRinBattleHudActiveSkillButtonViewModel.m_UltraSkillModel offset mismatch");
static_assert(offsetof(FateRinBattleHudActiveSkillButtonViewModel, m_Model) == 0x30, "FateRinBattleHudActiveSkillButtonViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleHudActiveSkillButtonViewModel, m_BattleService) == 0x38, "FateRinBattleHudActiveSkillButtonViewModel.m_BattleService offset mismatch");
static_assert(offsetof(FateRinBattleHudActiveSkillButtonViewModel, m_UltraOrderBtnAction_k_u_BackingField) == 0x40, "FateRinBattleHudActiveSkillButtonViewModel.m_UltraOrderBtnAction_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudActiveSkillButtonViewModel, m_Messenger) == 0x48, "FateRinBattleHudActiveSkillButtonViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudActiveSkillButtonViewModel, m_IsShowUltraOrderBtn_k_u_BackingField) == 0x50, "FateRinBattleHudActiveSkillButtonViewModel.m_IsShowUltraOrderBtn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
