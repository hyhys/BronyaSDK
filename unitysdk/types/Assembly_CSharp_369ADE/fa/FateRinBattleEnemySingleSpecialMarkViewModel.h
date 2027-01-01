#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE214EE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE215060)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKWHITELISTCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2150C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKISENABLECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE215130)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKSINGLEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2151A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_SINGLETRIGGERSPECIALMARKANIMATOR_OFFSET UNITYSDK_OFFSET(0xE2153F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_RESETSAMELAYERTRIGGER_OFFSET UNITYSDK_OFFSET(0xE215620)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_MODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xE215840)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE215890)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xE215950)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISWHITELISTENABLE_OFFSET UNITYSDK_OFFSET(0xE2159A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_BELONGID_OFFSET UNITYSDK_OFFSET(0xE2159F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_CASTERID_OFFSET UNITYSDK_OFFSET(0xE215A40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISCURCASTER_OFFSET UNITYSDK_OFFSET(0xE215A90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_UIEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xE215B50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_UIMINIEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xE215BA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE215BF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_UIINDEX_OFFSET UNITYSDK_OFFSET(0xE215C40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_SPECIALMARKPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE215C90)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemySingleSpecialMarkViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85580u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialMarkParamList = 0x20u;
    static constexpr ::std::size_t kField_m_Model = 0x28u;
    static constexpr ::std::size_t kField_m_Messenger = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE214EE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE215060u;
    static constexpr int kSlot_Dispose = 18;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemySpecialMarkWhiteListChangeMessage = 0xE2150C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemySpecialMarkIsEnableChangeMessage = 0xE215130u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemySpecialMarkSingleModelChangeMessage = 0xE2151A0u;
    static constexpr ::std::uintptr_t kRva_SingleTriggerSpecialMarkAnimator = 0xE2153F0u;
    static constexpr ::std::uintptr_t kRva_m_ResetSameLayerTrigger = 0xE215620u;
    static constexpr ::std::uintptr_t kRva_get_ModifierName = 0xE215840u;
    static constexpr int kSlot_get_ModifierName = 6;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE215890u;
    static constexpr int kSlot_get_IsShow = 7;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xE215950u;
    static constexpr int kSlot_get_IsEnable = 8;
    static constexpr ::std::uintptr_t kRva_get_IsWhiteListEnable = 0xE2159A0u;
    static constexpr int kSlot_get_IsWhiteListEnable = 9;
    static constexpr ::std::uintptr_t kRva_get_BelongID = 0xE2159F0u;
    static constexpr int kSlot_get_BelongID = 10;
    static constexpr ::std::uintptr_t kRva_get_CasterID = 0xE215A40u;
    static constexpr int kSlot_get_CasterID = 11;
    static constexpr ::std::uintptr_t kRva_get_IsCurCaster = 0xE215A90u;
    static constexpr int kSlot_get_IsCurCaster = 12;
    static constexpr ::std::uintptr_t kRva_get_UIEffectPath = 0xE215B50u;
    static constexpr int kSlot_get_UIEffectPath = 13;
    static constexpr ::std::uintptr_t kRva_get_UIMiniEffectPath = 0xE215BA0u;
    static constexpr int kSlot_get_UIMiniEffectPath = 14;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xE215BF0u;
    static constexpr int kSlot_get_Priority = 15;
    static constexpr ::std::uintptr_t kRva_get_UIIndex = 0xE215C40u;
    static constexpr int kSlot_get_UIIndex = 16;
    static constexpr ::std::uintptr_t kRva_get_SpecialMarkParamList = 0xE215C90u;
    static constexpr int kSlot_get_SpecialMarkParamList = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleEnemySingleSpecialMarkViewModel_TypeDefinitionIndex = 85580u;
#pragma pack(push, 1)
class FateRinBattleEnemySingleSpecialMarkViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinToggleSpecialMarkParamViewModel*>* m_SpecialMarkParamList; // 0x20
    ::CPGHDGPPBJH* m_Model; // 0x28
    ::OBJANKHLNGO* m_Messenger; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CPGHDGPPBJH*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE214EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CPGHDGPPBJH* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPGHDGPPBJH*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE215060u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_OnBattleEnemySpecialMarkWhiteListChangeMessage = ::System::Void (*)(void*, ::ABNKOJNOGFE*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemySpecialMarkWhiteListChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2150C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemySpecialMarkWhiteListChangeMessage"; using Fn = Fn_m_OnBattleEnemySpecialMarkWhiteListChangeMessage; };
    ::System::Void m_OnBattleEnemySpecialMarkWhiteListChangeMessage(::ABNKOJNOGFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKWHITELISTCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABNKOJNOGFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKWHITELISTCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemySpecialMarkIsEnableChangeMessage = ::System::Void (*)(void*, ::LHGGOHFJFEJ*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemySpecialMarkIsEnableChangeMessage { static constexpr ::std::uintptr_t rva = 0xE215130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemySpecialMarkIsEnableChangeMessage"; using Fn = Fn_m_OnBattleEnemySpecialMarkIsEnableChangeMessage; };
    ::System::Void m_OnBattleEnemySpecialMarkIsEnableChangeMessage(::LHGGOHFJFEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKISENABLECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHGGOHFJFEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKISENABLECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemySpecialMarkSingleModelChangeMessage = ::System::Void (*)(void*, ::JNFIJJCDLDO*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemySpecialMarkSingleModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2151A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemySpecialMarkSingleModelChangeMessage"; using Fn = Fn_m_OnBattleEnemySpecialMarkSingleModelChangeMessage; };
    ::System::Void m_OnBattleEnemySpecialMarkSingleModelChangeMessage(::JNFIJJCDLDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKSINGLEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNFIJJCDLDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_ONBATTLEENEMYSPECIALMARKSINGLEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SingleTriggerSpecialMarkAnimator = ::System::Void (*)(void*, ::UnityEngine::Transform**, ::System::String*, const ::MethodInfo*);
    struct Hook_SingleTriggerSpecialMarkAnimator { static constexpr ::std::uintptr_t rva = 0xE2153F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SingleTriggerSpecialMarkAnimator"; using Fn = Fn_SingleTriggerSpecialMarkAnimator; };
    ::System::Void SingleTriggerSpecialMarkAnimator(::UnityEngine::Transform** a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_SINGLETRIGGERSPECIALMARKANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_SINGLETRIGGERSPECIALMARKANIMATOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ResetSameLayerTrigger = ::System::Void (*)(void*, ::UnityEngine::Animator**, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ResetSameLayerTrigger { static constexpr ::std::uintptr_t rva = 0xE215620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSameLayerTrigger"; using Fn = Fn_m_ResetSameLayerTrigger; };
    ::System::Void m_ResetSameLayerTrigger(::UnityEngine::Animator** a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_RESETSAMELAYERTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_RESETSAMELAYERTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ModifierName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierName { static constexpr ::std::uintptr_t rva = 0xE215840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ModifierName"; using Fn = Fn_get_ModifierName; };
    ::System::String* get_ModifierName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_MODIFIERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_MODIFIERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ModifierName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE215890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xE215950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsWhiteListEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWhiteListEnable { static constexpr ::std::uintptr_t rva = 0xE2159A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsWhiteListEnable"; using Fn = Fn_get_IsWhiteListEnable; };
    ::System::Boolean get_IsWhiteListEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISWHITELISTENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISWHITELISTENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsWhiteListEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_BelongID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongID { static constexpr ::std::uintptr_t rva = 0xE2159F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_BelongID"; using Fn = Fn_get_BelongID; };
    ::System::UInt32 get_BelongID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_BELONGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_BELONGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_BelongID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_CasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterID { static constexpr ::std::uintptr_t rva = 0xE215A40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CasterID"; using Fn = Fn_get_CasterID; };
    ::System::UInt32 get_CasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_CASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_CASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CasterID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsCurCaster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurCaster { static constexpr ::std::uintptr_t rva = 0xE215A90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsCurCaster"; using Fn = Fn_get_IsCurCaster; };
    ::System::Boolean get_IsCurCaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISCURCASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_ISCURCASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCurCaster() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_UIEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIEffectPath { static constexpr ::std::uintptr_t rva = 0xE215B50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_UIEffectPath"; using Fn = Fn_get_UIEffectPath; };
    ::System::String* get_UIEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_UIEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_UIEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_UIMiniEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIMiniEffectPath { static constexpr ::std::uintptr_t rva = 0xE215BA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_UIMiniEffectPath"; using Fn = Fn_get_UIMiniEffectPath; };
    ::System::String* get_UIMiniEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_UIMINIEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_UIMINIEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIMiniEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xE215BF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_UIIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIIndex { static constexpr ::std::uintptr_t rva = 0xE215C40u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_UIIndex"; using Fn = Fn_get_UIIndex; };
    ::System::Int32 get_UIIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_UIINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_UIINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_UIIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_SpecialMarkParamList = ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinToggleSpecialMarkParamViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMarkParamList { static constexpr ::std::uintptr_t rva = 0xE215C90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_SpecialMarkParamList"; using Fn = Fn_get_SpecialMarkParamList; };
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinToggleSpecialMarkParamViewModel*>* get_SpecialMarkParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_SPECIALMARKPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::Battle::FateRinToggleSpecialMarkParamViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYSINGLESPECIALMARKVIEWMODEL_GET_SPECIALMARKPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinToggleSpecialMarkParamViewModel*>* CallVirtual_get_SpecialMarkParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateRin::Battle::FateRinToggleSpecialMarkParamViewModel*>*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleEnemySingleSpecialMarkViewModel) == 0x38, "FateRinBattleEnemySingleSpecialMarkViewModel size mismatch");
static_assert(offsetof(FateRinBattleEnemySingleSpecialMarkViewModel, m_SpecialMarkParamList) == 0x20, "FateRinBattleEnemySingleSpecialMarkViewModel.m_SpecialMarkParamList offset mismatch");
static_assert(offsetof(FateRinBattleEnemySingleSpecialMarkViewModel, m_Model) == 0x28, "FateRinBattleEnemySingleSpecialMarkViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleEnemySingleSpecialMarkViewModel, m_Messenger) == 0x30, "FateRinBattleEnemySingleSpecialMarkViewModel.m_Messenger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
