#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23BA80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xE23BA90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xE23BB60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xE23BBD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_ULTRAICONPATH_OFFSET UNITYSDK_OFFSET(0xE23BC30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_CURRENTSP_OFFSET UNITYSDK_OFFSET(0xE23BC80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_MAXSP_OFFSET UNITYSDK_OFFSET(0xE23BCF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_SPRATIO_OFFSET UNITYSDK_OFFSET(0xE23BD60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_ISULTRAACTIVE_OFFSET UNITYSDK_OFFSET(0xE23BE30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE23BE80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_DAMAGETYPECOLOR_OFFSET UNITYSDK_OFFSET(0xE23BF00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_DAMAGETYPEUNFULLCOLOR_OFFSET UNITYSDK_OFFSET(0xE23BF60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_DAMAGETYPEFRAMECOLOR_OFFSET UNITYSDK_OFFSET(0xE23BFD0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleTeamInfoUltraSkillItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85683u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarModel = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23BA80u;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0xE23BA90u;
    static constexpr int kSlot_get_AvatarName = 4;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xE23BB60u;
    static constexpr int kSlot_get_SkillName = 5;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xE23BBD0u;
    static constexpr int kSlot_get_SkillDesc = 6;
    static constexpr ::std::uintptr_t kRva_get_UltraIconPath = 0xE23BC30u;
    static constexpr int kSlot_get_UltraIconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_CurrentSP = 0xE23BC80u;
    static constexpr int kSlot_get_CurrentSP = 8;
    static constexpr ::std::uintptr_t kRva_get_MaxSP = 0xE23BCF0u;
    static constexpr int kSlot_get_MaxSP = 9;
    static constexpr ::std::uintptr_t kRva_get_SPRatio = 0xE23BD60u;
    static constexpr int kSlot_get_SPRatio = 10;
    static constexpr ::std::uintptr_t kRva_get_IsUltraActive = 0xE23BE30u;
    static constexpr int kSlot_get_IsUltraActive = 11;
    static constexpr ::std::uintptr_t kRva_get_UIColorState = 0xE23BE80u;
    static constexpr int kSlot_get_UIColorState = 12;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeColor = 0xE23BF00u;
    static constexpr int kSlot_get_DamageTypeColor = 13;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeUnfullColor = 0xE23BF60u;
    static constexpr int kSlot_get_DamageTypeUnfullColor = 14;
    static constexpr ::std::uintptr_t kRva_get_DamageTypeFrameColor = 0xE23BFD0u;
    static constexpr int kSlot_get_DamageTypeFrameColor = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleTeamInfoUltraSkillItemViewModel_TypeDefinitionIndex = 85683u;
#pragma pack(push, 1)
class FateRinBattleTeamInfoUltraSkillItemViewModel : public ::Il2CppObject {
public:
    ::IEODIJJGAGM* m_Avatar; // 0x10
    ::RPG::AvatarSystem::IAvatar* m_AvatarModel; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IEODIJJGAGM*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IEODIJJGAGM* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEODIJJGAGM*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AvatarName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0xE23BA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::RPG::Client::TextID get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_AVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_AvatarName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xE23BB60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xE23BBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::System::String* get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_SKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_UltraIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraIconPath { static constexpr ::std::uintptr_t rva = 0xE23BC30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_UltraIconPath"; using Fn = Fn_get_UltraIconPath; };
    ::System::String* get_UltraIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_ULTRAICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_ULTRAICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UltraIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CurrentSP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSP { static constexpr ::std::uintptr_t rva = 0xE23BC80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurrentSP"; using Fn = Fn_get_CurrentSP; };
    ::System::Int32 get_CurrentSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_CURRENTSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_CURRENTSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentSP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MaxSP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSP { static constexpr ::std::uintptr_t rva = 0xE23BCF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MaxSP"; using Fn = Fn_get_MaxSP; };
    ::System::Int32 get_MaxSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_MAXSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_MAXSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaxSP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SPRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPRatio { static constexpr ::std::uintptr_t rva = 0xE23BD60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SPRatio"; using Fn = Fn_get_SPRatio; };
    ::System::Single get_SPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_SPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_SPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_SPRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsUltraActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUltraActive { static constexpr ::std::uintptr_t rva = 0xE23BE30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsUltraActive"; using Fn = Fn_get_IsUltraActive; };
    ::System::Boolean get_IsUltraActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_ISULTRAACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_ISULTRAACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUltraActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_UIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIColorState { static constexpr ::std::uintptr_t rva = 0xE23BE80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UIColorState"; using Fn = Fn_get_UIColorState; };
    ::System::String* get_UIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_UICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_UICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIColorState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_DamageTypeColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeColor { static constexpr ::std::uintptr_t rva = 0xE23BF00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_DamageTypeColor"; using Fn = Fn_get_DamageTypeColor; };
    ::UnityEngine::Color get_DamageTypeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_DAMAGETYPECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_DAMAGETYPECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_DamageTypeColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_DamageTypeUnfullColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeUnfullColor { static constexpr ::std::uintptr_t rva = 0xE23BF60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_DamageTypeUnfullColor"; using Fn = Fn_get_DamageTypeUnfullColor; };
    ::UnityEngine::Color get_DamageTypeUnfullColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_DAMAGETYPEUNFULLCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_DAMAGETYPEUNFULLCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_DamageTypeUnfullColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_DamageTypeFrameColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageTypeFrameColor { static constexpr ::std::uintptr_t rva = 0xE23BFD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_DamageTypeFrameColor"; using Fn = Fn_get_DamageTypeFrameColor; };
    ::UnityEngine::Color get_DamageTypeFrameColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_DAMAGETYPEFRAMECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLETEAMINFOULTRASKILLITEMVIEWMODEL_GET_DAMAGETYPEFRAMECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_DamageTypeFrameColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleTeamInfoUltraSkillItemViewModel) == 0x20, "FateRinBattleTeamInfoUltraSkillItemViewModel size mismatch");
static_assert(offsetof(FateRinBattleTeamInfoUltraSkillItemViewModel, m_Avatar) == 0x10, "FateRinBattleTeamInfoUltraSkillItemViewModel.m_Avatar offset mismatch");
static_assert(offsetof(FateRinBattleTeamInfoUltraSkillItemViewModel, m_AvatarModel) == 0x18, "FateRinBattleTeamInfoUltraSkillItemViewModel.m_AvatarModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
