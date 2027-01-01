#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE239340)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xE2395E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xE239640)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xE239690)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xE2396F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLTYPECOLOR_OFFSET UNITYSDK_OFFSET(0xE239750)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLEXTRAEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xE2397B0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleSkillDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85657u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillExtraEffectList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Model = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE239340u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xE2395E0u;
    static constexpr int kSlot_get_SkillName = 6;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xE239640u;
    static constexpr int kSlot_get_SkillDesc = 7;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0xE239690u;
    static constexpr int kSlot_get_SkillTag = 8;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xE2396F0u;
    static constexpr int kSlot_get_SkillType = 9;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeColor = 0xE239750u;
    static constexpr int kSlot_get_SkillTypeColor = 10;
    static constexpr ::std::uintptr_t kRva_get_SkillExtraEffectList = 0xE2397B0u;
    static constexpr int kSlot_get_SkillExtraEffectList = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleSkillDetailViewModel_TypeDefinitionIndex = 85657u;
#pragma pack(push, 1)
class FateRinBattleSkillDetailViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::FateRin::IFateRinExtraEffectViewModel*>* m_SkillExtraEffectList_k_u_BackingField; // 0x20
    ::DHLGJCOBNKH* m_Model; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DHLGJCOBNKH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE239340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DHLGJCOBNKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHLGJCOBNKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xE2395E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xE239640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::System::String* get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0xE239690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillTag() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SkillType = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xE2396F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::Client::TextID get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SkillTypeColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeColor { static constexpr ::std::uintptr_t rva = 0xE239750u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SkillTypeColor"; using Fn = Fn_get_SkillTypeColor; };
    ::UnityEngine::Color get_SkillTypeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLTYPECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLTYPECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_SkillTypeColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_SkillExtraEffectList = ::Il2CppList<::RPG::Client::FateRin::IFateRinExtraEffectViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillExtraEffectList { static constexpr ::std::uintptr_t rva = 0xE2397B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SkillExtraEffectList"; using Fn = Fn_get_SkillExtraEffectList; };
    ::Il2CppList<::RPG::Client::FateRin::IFateRinExtraEffectViewModel*>* get_SkillExtraEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLEXTRAEFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::IFateRinExtraEffectViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESKILLDETAILVIEWMODEL_GET_SKILLEXTRAEFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateRin::IFateRinExtraEffectViewModel*>* CallVirtual_get_SkillExtraEffectList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateRin::IFateRinExtraEffectViewModel*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleSkillDetailViewModel) == 0x30, "FateRinBattleSkillDetailViewModel size mismatch");
static_assert(offsetof(FateRinBattleSkillDetailViewModel, m_SkillExtraEffectList_k_u_BackingField) == 0x20, "FateRinBattleSkillDetailViewModel.m_SkillExtraEffectList_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSkillDetailViewModel, m_Model) == 0x28, "FateRinBattleSkillDetailViewModel.m_Model offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
