#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xDF1C190)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF20330)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_CREATE_OFFSET UNITYSDK_OFFSET(0xDF1C0E0)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF1D9A0)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_FOCUSONSPECIALDICEICON_OFFSET UNITYSDK_OFFSET(0xDF1F440)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_REMOVECOLOR_OFFSET UNITYSDK_OFFSET(0xDF1F7D0)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDF1FC30)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPLEVELVIEW_OFFSET UNITYSDK_OFFSET(0xDF1E290)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPSTARVIEW_OFFSET UNITYSDK_OFFSET(0xDF1E9D0)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPAVAILABLEDICEVIEW_OFFSET UNITYSDK_OFFSET(0xDF1EC90)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_ONREMOVECOLORMATTWEENTICK_OFFSET UNITYSDK_OFFSET(0xDF20170)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_STARTREMOVECOLOR_OFFSET UNITYSDK_OFFSET(0xDF1FAB0)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPREMOVECOLORMAT_OFFSET UNITYSDK_OFFSET(0xDF1F820)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_ASYNCLOADSPRITETO_OFFSET UNITYSDK_OFFSET(0xDF1FF10)
#define RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_BIND_OFFSET UNITYSDK_OFFSET(0xDF1C1A0)

namespace RPG::Client {
namespace offsets {
struct DiceCombatBigAvatarCardDisplayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66178u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TxtHp = 0x10u;
    static constexpr ::std::size_t kField_m_NodeLevel2 = 0x18u;
    static constexpr ::std::size_t kField_m_NodeStars = 0x20u;
    static constexpr ::std::size_t kField_m_TxtAvatarName = 0x28u;
    static constexpr ::std::size_t kField_m_Root = 0x30u;
    static constexpr ::std::size_t kField_m_ImgLevelFrames = 0x38u;
    static constexpr ::std::size_t kField_m_ValueChanger = 0x40u;
    static constexpr ::std::size_t kField_m_NodeLevel3 = 0x48u;
    static constexpr ::std::size_t kField_m_TxtSkillDesc = 0x50u;
    static constexpr ::std::size_t kField_m_NodeLevels = 0x58u;
    static constexpr ::std::size_t kField_m_AvatarInfo = 0x60u;
    static constexpr ::std::size_t kField_m_ColorSwitcher = 0x68u;
    static constexpr ::std::size_t kField_m_ImgAvatarLevel1 = 0x70u;
    static constexpr ::std::size_t kField_m_ImgAvatarLevelFrame1 = 0x78u;
    static constexpr ::std::size_t kField_m_ImgAvatars = 0x80u;
    static constexpr ::std::size_t kField_m_RareIconPanelList = 0x88u;
    static constexpr ::std::size_t kField_m_TxtAtk = 0x90u;
    static constexpr ::std::size_t kField_m_RemoveColorMat = 0x98u;
    static constexpr ::std::size_t kField_m_TxtDef = 0xA0u;
    static constexpr ::std::size_t kField_m_NodeLevel1 = 0xA8u;
    static constexpr ::std::size_t kField_m_ImgAvatarLevel2 = 0xB0u;
    static constexpr ::std::size_t kField_m_ImgHighLevelAvatarBg = 0xB8u;
    static constexpr ::std::size_t kField_m_LoadedResources = 0xC0u;
    static constexpr ::std::size_t kField_m_ImgAvatarLevel3 = 0xC8u;
    static constexpr ::std::size_t kField_m_NodeStarItemContent = 0xD0u;
    static constexpr ::std::size_t kField_m_ImgAvatarLevelFrame2 = 0xD8u;
    static constexpr ::std::size_t kField_m_NodeDiceValueItemContent = 0xE0u;
    static constexpr ::std::size_t kField_m_ScrollViewSkillDesc = 0xE8u;
    static constexpr ::std::size_t kField_m_ImgAvatarLevelFrame3 = 0xF0u;
    static constexpr ::std::size_t kField_m_InstRemoveColorMat = 0xF8u;
    static constexpr ::std::size_t kField_m_RemoveColorMatWhiteListRoot = 0x100u;
    static constexpr ::std::size_t kField_m_TargetAvatarLevel = 0x108u;
    static constexpr ::std::uint32_t kStatic_m_LEVEL_STYLE_MAP = 0x301E0u;
    static constexpr ::std::uint32_t kStatic_m_REMOVE_COLOR_MAT_PATH = 0x301E8u;
    static constexpr ::std::uint32_t kStatic_m_DICE_MAX_RARE = 0x9820u;
    static constexpr ::std::uint32_t kStatic_m_CARD_MAX_RARE = 0x9824u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF1C190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF20330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF1C0E0u;
    static constexpr ::std::uintptr_t kRva_SetUpView = 0xDF1D9A0u;
    static constexpr ::std::uintptr_t kRva_FocusOnSpecialDiceIcon = 0xDF1F440u;
    static constexpr ::std::uintptr_t kRva_RemoveColor = 0xDF1F7D0u;
    static constexpr ::std::uintptr_t kRva_OnDispose = 0xDF1FC30u;
    static constexpr ::std::uintptr_t kRva_m_SetupLevelView = 0xDF1E290u;
    static constexpr ::std::uintptr_t kRva_m_SetupStarView = 0xDF1E9D0u;
    static constexpr ::std::uintptr_t kRva_m_SetupAvailableDiceView = 0xDF1EC90u;
    static constexpr ::std::uintptr_t kRva_m_OnRemoveColorMatTweenTick = 0xDF20170u;
    static constexpr ::std::uintptr_t kRva_m_StartRemoveColor = 0xDF1FAB0u;
    static constexpr ::std::uintptr_t kRva_m_SetupRemoveColorMat = 0xDF1F820u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadSpriteTo = 0xDF1FF10u;
    static constexpr ::std::uintptr_t kRva_m_Bind = 0xDF1C1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBigAvatarCardDisplayer_TypeDefinitionIndex = 66178u;
#pragma pack(push, 1)
class DiceCombatBigAvatarCardDisplayer : public ::Il2CppObject {
public:
    ::RPG::Client::LocalizedText* m_TxtHp; // 0x10
    ::UnityEngine::Transform* m_NodeLevel2; // 0x18
    ::Il2CppArray<::UnityEngine::Transform*>* m_NodeStars; // 0x20
    ::RPG::Client::LocalizedText* m_TxtAvatarName; // 0x28
    ::UnityEngine::Transform* m_Root; // 0x30
    ::Il2CppArray<::UnityEngine::UI::Image*>* m_ImgLevelFrames; // 0x38
    ::RPG::Client::UIValueChangeAnimation* m_ValueChanger; // 0x40
    ::UnityEngine::Transform* m_NodeLevel3; // 0x48
    ::RPG::Client::LocalizedText* m_TxtSkillDesc; // 0x50
    ::Il2CppArray<::UnityEngine::Transform*>* m_NodeLevels; // 0x58
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_AvatarInfo; // 0x60
    ::RPG::Client::MonoUIColorSwitcher* m_ColorSwitcher; // 0x68
    ::UnityEngine::UI::Image* m_ImgAvatarLevel1; // 0x70
    ::UnityEngine::UI::Image* m_ImgAvatarLevelFrame1; // 0x78
    ::Il2CppArray<::UnityEngine::UI::Image*>* m_ImgAvatars; // 0x80
    ::Il2CppList<::RPG::Client::DiceCombatDiceRarityIconDisplayer*>* m_RareIconPanelList; // 0x88
    ::RPG::Client::LocalizedText* m_TxtAtk; // 0x90
    ::UnityEngine::Material* m_RemoveColorMat; // 0x98
    ::RPG::Client::LocalizedText* m_TxtDef; // 0xA0
    ::UnityEngine::Transform* m_NodeLevel1; // 0xA8
    ::UnityEngine::UI::Image* m_ImgAvatarLevel2; // 0xB0
    ::UnityEngine::UI::Image* m_ImgHighLevelAvatarBg; // 0xB8
    ::Il2CppList<::UnityEngine::Object*>* m_LoadedResources; // 0xC0
    ::UnityEngine::UI::Image* m_ImgAvatarLevel3; // 0xC8
    ::UnityEngine::Transform* m_NodeStarItemContent; // 0xD0
    ::UnityEngine::UI::Image* m_ImgAvatarLevelFrame2; // 0xD8
    ::UnityEngine::Transform* m_NodeDiceValueItemContent; // 0xE0
    ::UnityEngine::UI::ScrollRect* m_ScrollViewSkillDesc; // 0xE8
    ::UnityEngine::UI::Image* m_ImgAvatarLevelFrame3; // 0xF0
    ::UnityEngine::Material* m_InstRemoveColorMat; // 0xF8
    ::UnityEngine::Transform* m_RemoveColorMatWhiteListRoot; // 0x100
    ::System::UInt32 m_TargetAvatarLevel; // 0x108
    ::std::uint8_t _tail_pad_0x10C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::String*>** StaticGet_m_LEVEL_STYLE_MAP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatBigAvatarCardDisplayer_TypeDefinitionIndex, 0x301E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_REMOVE_COLOR_MAT_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatBigAvatarCardDisplayer_TypeDefinitionIndex, 0x301E8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_DICE_MAX_RARE() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatBigAvatarCardDisplayer_TypeDefinitionIndex, 0x9820u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_CARD_MAX_RARE() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatBigAvatarCardDisplayer_TypeDefinitionIndex, 0x9824u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF1C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF20330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombatBigAvatarCardDisplayer* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF1C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombatBigAvatarCardDisplayer* Create(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombatBigAvatarCardDisplayer* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUpView = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetUpView { static constexpr ::std::uintptr_t rva = 0xDF1D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUpView"; using Fn = Fn_SetUpView; };
    ::System::Void SetUpView(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FocusOnSpecialDiceIcon = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FocusOnSpecialDiceIcon { static constexpr ::std::uintptr_t rva = 0xDF1F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocusOnSpecialDiceIcon"; using Fn = Fn_FocusOnSpecialDiceIcon; };
    ::System::Void FocusOnSpecialDiceIcon(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_FOCUSONSPECIALDICEICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_FOCUSONSPECIALDICEICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveColor { static constexpr ::std::uintptr_t rva = 0xDF1F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveColor"; using Fn = Fn_RemoveColor; };
    ::System::Void RemoveColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_REMOVECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_REMOVECOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDispose { static constexpr ::std::uintptr_t rva = 0xDF1FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDispose"; using Fn = Fn_OnDispose; };
    ::System::Void OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupLevelView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupLevelView { static constexpr ::std::uintptr_t rva = 0xDF1E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupLevelView"; using Fn = Fn_m_SetupLevelView; };
    ::System::Void m_SetupLevelView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPLEVELVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPLEVELVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupStarView = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetupStarView { static constexpr ::std::uintptr_t rva = 0xDF1E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupStarView"; using Fn = Fn_m_SetupStarView; };
    ::System::Void m_SetupStarView(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPSTARVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPSTARVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupAvailableDiceView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupAvailableDiceView { static constexpr ::std::uintptr_t rva = 0xDF1EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupAvailableDiceView"; using Fn = Fn_m_SetupAvailableDiceView; };
    ::System::Void m_SetupAvailableDiceView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPAVAILABLEDICEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPAVAILABLEDICEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRemoveColorMatTweenTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnRemoveColorMatTweenTick { static constexpr ::std::uintptr_t rva = 0xDF20170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRemoveColorMatTweenTick"; using Fn = Fn_m_OnRemoveColorMatTweenTick; };
    ::System::Void m_OnRemoveColorMatTweenTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_ONREMOVECOLORMATTWEENTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_ONREMOVECOLORMATTWEENTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartRemoveColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartRemoveColor { static constexpr ::std::uintptr_t rva = 0xDF1FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartRemoveColor"; using Fn = Fn_m_StartRemoveColor; };
    ::System::Void m_StartRemoveColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_STARTREMOVECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_STARTREMOVECOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupRemoveColorMat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupRemoveColorMat { static constexpr ::std::uintptr_t rva = 0xDF1F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupRemoveColorMat"; using Fn = Fn_m_SetupRemoveColorMat; };
    ::System::Void m_SetupRemoveColorMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPREMOVECOLORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_SETUPREMOVECOLORMAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadSpriteTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadSpriteTo { static constexpr ::std::uintptr_t rva = 0xDF1FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AsyncLoadSpriteTo"; using Fn = Fn_m_AsyncLoadSpriteTo; };
    ::System::Void m_AsyncLoadSpriteTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_ASYNCLOADSPRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_ASYNCLOADSPRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Bind = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_Bind { static constexpr ::std::uintptr_t rva = 0xDF1C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Bind"; using Fn = Fn_m_Bind; };
    ::System::Void m_Bind(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATBIGAVATARCARDDISPLAYER_BIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBigAvatarCardDisplayer) == 0x110, "DiceCombatBigAvatarCardDisplayer size mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_TxtHp) == 0x10, "DiceCombatBigAvatarCardDisplayer.m_TxtHp offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_NodeLevel2) == 0x18, "DiceCombatBigAvatarCardDisplayer.m_NodeLevel2 offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_NodeStars) == 0x20, "DiceCombatBigAvatarCardDisplayer.m_NodeStars offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_TxtAvatarName) == 0x28, "DiceCombatBigAvatarCardDisplayer.m_TxtAvatarName offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_Root) == 0x30, "DiceCombatBigAvatarCardDisplayer.m_Root offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ImgLevelFrames) == 0x38, "DiceCombatBigAvatarCardDisplayer.m_ImgLevelFrames offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ValueChanger) == 0x40, "DiceCombatBigAvatarCardDisplayer.m_ValueChanger offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_NodeLevel3) == 0x48, "DiceCombatBigAvatarCardDisplayer.m_NodeLevel3 offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_TxtSkillDesc) == 0x50, "DiceCombatBigAvatarCardDisplayer.m_TxtSkillDesc offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_NodeLevels) == 0x58, "DiceCombatBigAvatarCardDisplayer.m_NodeLevels offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_AvatarInfo) == 0x60, "DiceCombatBigAvatarCardDisplayer.m_AvatarInfo offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ColorSwitcher) == 0x68, "DiceCombatBigAvatarCardDisplayer.m_ColorSwitcher offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ImgAvatarLevel1) == 0x70, "DiceCombatBigAvatarCardDisplayer.m_ImgAvatarLevel1 offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ImgAvatarLevelFrame1) == 0x78, "DiceCombatBigAvatarCardDisplayer.m_ImgAvatarLevelFrame1 offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ImgAvatars) == 0x80, "DiceCombatBigAvatarCardDisplayer.m_ImgAvatars offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_RareIconPanelList) == 0x88, "DiceCombatBigAvatarCardDisplayer.m_RareIconPanelList offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_TxtAtk) == 0x90, "DiceCombatBigAvatarCardDisplayer.m_TxtAtk offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_RemoveColorMat) == 0x98, "DiceCombatBigAvatarCardDisplayer.m_RemoveColorMat offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_TxtDef) == 0xA0, "DiceCombatBigAvatarCardDisplayer.m_TxtDef offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_NodeLevel1) == 0xA8, "DiceCombatBigAvatarCardDisplayer.m_NodeLevel1 offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ImgAvatarLevel2) == 0xB0, "DiceCombatBigAvatarCardDisplayer.m_ImgAvatarLevel2 offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ImgHighLevelAvatarBg) == 0xB8, "DiceCombatBigAvatarCardDisplayer.m_ImgHighLevelAvatarBg offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_LoadedResources) == 0xC0, "DiceCombatBigAvatarCardDisplayer.m_LoadedResources offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ImgAvatarLevel3) == 0xC8, "DiceCombatBigAvatarCardDisplayer.m_ImgAvatarLevel3 offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_NodeStarItemContent) == 0xD0, "DiceCombatBigAvatarCardDisplayer.m_NodeStarItemContent offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ImgAvatarLevelFrame2) == 0xD8, "DiceCombatBigAvatarCardDisplayer.m_ImgAvatarLevelFrame2 offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_NodeDiceValueItemContent) == 0xE0, "DiceCombatBigAvatarCardDisplayer.m_NodeDiceValueItemContent offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ScrollViewSkillDesc) == 0xE8, "DiceCombatBigAvatarCardDisplayer.m_ScrollViewSkillDesc offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_ImgAvatarLevelFrame3) == 0xF0, "DiceCombatBigAvatarCardDisplayer.m_ImgAvatarLevelFrame3 offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_InstRemoveColorMat) == 0xF8, "DiceCombatBigAvatarCardDisplayer.m_InstRemoveColorMat offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_RemoveColorMatWhiteListRoot) == 0x100, "DiceCombatBigAvatarCardDisplayer.m_RemoveColorMatWhiteListRoot offset mismatch");
static_assert(offsetof(DiceCombatBigAvatarCardDisplayer, m_TargetAvatarLevel) == 0x108, "DiceCombatBigAvatarCardDisplayer.m_TargetAvatarLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
