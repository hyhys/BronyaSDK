#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE239E70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE239F70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_ONBATTLESTATUSMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE239FD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODEL_OFFSET UNITYSDK_OFFSET(0xE23A040)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODIFIER_OFFSET UNITYSDK_OFFSET(0xE23A080)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE23A0D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ISPOSITIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE23A120)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ISNEGATIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE23A180)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODIFIERCONFIGUIPRIORITY_OFFSET UNITYSDK_OFFSET(0xE23A1E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODIFIERINSTANCEUIINDEX_OFFSET UNITYSDK_OFFSET(0xE23A230)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ISSHOWNUMBER_OFFSET UNITYSDK_OFFSET(0xE23A280)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_NUMBERTOSHOW_OFFSET UNITYSDK_OFFSET(0xE23A3B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_CURRENTLIFE_OFFSET UNITYSDK_OFFSET(0xE23A6C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE23A750)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE23A7B0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleStatusViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85661u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE239E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE239F70u;
    static constexpr int kSlot_Dispose = 18;
    static constexpr ::std::uintptr_t kRva_m_OnBattleStatusModelChangeMessage = 0xE239FD0u;
    static constexpr ::std::uintptr_t kRva_get_Model = 0xE23A040u;
    static constexpr int kSlot_get_Model = 6;
    static constexpr ::std::uintptr_t kRva_get_Modifier = 0xE23A080u;
    static constexpr int kSlot_get_Modifier = 7;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE23A0D0u;
    static constexpr int kSlot_get_IconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_IsPositiveEffect = 0xE23A120u;
    static constexpr int kSlot_get_IsPositiveEffect = 9;
    static constexpr ::std::uintptr_t kRva_get_IsNegativeEffect = 0xE23A180u;
    static constexpr int kSlot_get_IsNegativeEffect = 10;
    static constexpr ::std::uintptr_t kRva_get_ModifierConfigUIPriority = 0xE23A1E0u;
    static constexpr int kSlot_get_ModifierConfigUIPriority = 11;
    static constexpr ::std::uintptr_t kRva_get_ModifierInstanceUIIndex = 0xE23A230u;
    static constexpr int kSlot_get_ModifierInstanceUIIndex = 12;
    static constexpr ::std::uintptr_t kRva_get_IsShowNumber = 0xE23A280u;
    static constexpr int kSlot_get_IsShowNumber = 13;
    static constexpr ::std::uintptr_t kRva_get_NumberToShow = 0xE23A3B0u;
    static constexpr int kSlot_get_NumberToShow = 14;
    static constexpr ::std::uintptr_t kRva_get_CurrentLife = 0xE23A6C0u;
    static constexpr int kSlot_get_CurrentLife = 15;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE23A750u;
    static constexpr int kSlot_get_Name = 16;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE23A7B0u;
    static constexpr int kSlot_get_Desc = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleStatusViewModel_TypeDefinitionIndex = 85661u;
#pragma pack(push, 1)
class FateRinBattleStatusViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::AOFHFKPKKJI* m_Model; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOFHFKPKKJI*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE239E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOFHFKPKKJI* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFHFKPKKJI*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE239F70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_OnBattleStatusModelChangeMessage = ::System::Void (*)(void*, ::IEOINFMFCFN*, const ::MethodInfo*);
    struct Hook_m_OnBattleStatusModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE239FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleStatusModelChangeMessage"; using Fn = Fn_m_OnBattleStatusModelChangeMessage; };
    ::System::Void m_OnBattleStatusModelChangeMessage(::IEOINFMFCFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_ONBATTLESTATUSMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEOINFMFCFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_ONBATTLESTATUSMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Model = ::AOFHFKPKKJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Model { static constexpr ::std::uintptr_t rva = 0xE23A040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Model"; using Fn = Fn_get_Model; };
    ::AOFHFKPKKJI* get_Model(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOFHFKPKKJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AOFHFKPKKJI* CallVirtual_get_Model() {
        return ::unitysdk::invoke_virtual<::AOFHFKPKKJI*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Modifier = ::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Modifier { static constexpr ::std::uintptr_t rva = 0xE23A080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Modifier"; using Fn = Fn_get_Modifier; };
    ::RPG::GameCore::TurnBasedModifierInstance* get_Modifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TurnBasedModifierInstance* CallVirtual_get_Modifier() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TurnBasedModifierInstance*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE23A0D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsPositiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPositiveEffect { static constexpr ::std::uintptr_t rva = 0xE23A120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsPositiveEffect"; using Fn = Fn_get_IsPositiveEffect; };
    ::System::Boolean get_IsPositiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ISPOSITIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ISPOSITIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPositiveEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsNegativeEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNegativeEffect { static constexpr ::std::uintptr_t rva = 0xE23A180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsNegativeEffect"; using Fn = Fn_get_IsNegativeEffect; };
    ::System::Boolean get_IsNegativeEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ISNEGATIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ISNEGATIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNegativeEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ModifierConfigUIPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierConfigUIPriority { static constexpr ::std::uintptr_t rva = 0xE23A1E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ModifierConfigUIPriority"; using Fn = Fn_get_ModifierConfigUIPriority; };
    ::System::Int32 get_ModifierConfigUIPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODIFIERCONFIGUIPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODIFIERCONFIGUIPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ModifierConfigUIPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ModifierInstanceUIIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierInstanceUIIndex { static constexpr ::std::uintptr_t rva = 0xE23A230u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ModifierInstanceUIIndex"; using Fn = Fn_get_ModifierInstanceUIIndex; };
    ::System::Int32 get_ModifierInstanceUIIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODIFIERINSTANCEUIINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_MODIFIERINSTANCEUIINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ModifierInstanceUIIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsShowNumber = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowNumber { static constexpr ::std::uintptr_t rva = 0xE23A280u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsShowNumber"; using Fn = Fn_get_IsShowNumber; };
    ::System::Boolean get_IsShowNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ISSHOWNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_ISSHOWNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowNumber() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_NumberToShow = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumberToShow { static constexpr ::std::uintptr_t rva = 0xE23A3B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_NumberToShow"; using Fn = Fn_get_NumberToShow; };
    ::System::Int32 get_NumberToShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_NUMBERTOSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_NUMBERTOSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_NumberToShow() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_CurrentLife = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLife { static constexpr ::std::uintptr_t rva = 0xE23A6C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_CurrentLife"; using Fn = Fn_get_CurrentLife; };
    ::System::Int32 get_CurrentLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_CURRENTLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_CURRENTLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentLife() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE23A750u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE23A7B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESTATUSVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleStatusViewModel) == 0x30, "FateRinBattleStatusViewModel size mismatch");
static_assert(offsetof(FateRinBattleStatusViewModel, m_Model) == 0x20, "FateRinBattleStatusViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleStatusViewModel, m_Messenger) == 0x28, "FateRinBattleStatusViewModel.m_Messenger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
