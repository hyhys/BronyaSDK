#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATAREXTENDSKINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD926460)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD9263A0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_BUILDSKINRESMAP_OFFSET UNITYSDK_OFFSET(0xD926470)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_ADDSKINRESMAP_OFFSET UNITYSDK_OFFSET(0xD927750)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINROW_OFFSET UNITYSDK_OFFSET(0xD927930)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_SET_SKINROW_OFFSET UNITYSDK_OFFSET(0xD927940)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARSKINID_OFFSET UNITYSDK_OFFSET(0xD927950)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_INTRODUCEID_OFFSET UNITYSDK_OFFSET(0xD9279A0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARROW_OFFSET UNITYSDK_OFFSET(0xD9279F0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_SET_AVATARROW_OFFSET UNITYSDK_OFFSET(0xD927A00)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARSKINNAME_OFFSET UNITYSDK_OFFSET(0xD927A10)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ISMULTIPLEPATHAVATAR_OFFSET UNITYSDK_OFFSET(0xD927BB0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ACTIVITYSKINNAME_OFFSET UNITYSDK_OFFSET(0xD927CC0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DEFAULTAVATARMODELPATH_OFFSET UNITYSDK_OFFSET(0xD927D30)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DEFAULTAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD927D80)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARSIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xD927DD0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARMINIICONPATH_OFFSET UNITYSDK_OFFSET(0xD927E20)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ACTIONAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD927E80)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ULTRASKILLCUTINPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD927ED0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_UIAVATARMODELPATH_OFFSET UNITYSDK_OFFSET(0xD927F30)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SIDEAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD927F80)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_WAITINGAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD927FE0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTINIMGPATH_OFFSET UNITYSDK_OFFSET(0xD928030)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTINBGIMGPATH_OFFSET UNITYSDK_OFFSET(0xD928080)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTINFRONTIMGPATH_OFFSET UNITYSDK_OFFSET(0xD9280D0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTININTROTEXT_OFFSET UNITYSDK_OFFSET(0xD928120)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_PLAYERCARDID_OFFSET UNITYSDK_OFFSET(0xD928190)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_FREESTYLECHARACTERID_OFFSET UNITYSDK_OFFSET(0xD9281E0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ADVPLAYERPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD928240)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ADVDEFAULTAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xD928290)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_MANIKINJSONPATH_OFFSET UNITYSDK_OFFSET(0xD9282E0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DRESSEDSKINID_OFFSET UNITYSDK_OFFSET(0xD928330)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINITEMAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD927800)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINDESC_OFFSET UNITYSDK_OFFSET(0xD928380)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xD9283F0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARPATHNAME_OFFSET UNITYSDK_OFFSET(0xD928460)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD927C70)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINTYPE_OFFSET UNITYSDK_OFFSET(0xD928570)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xD9285C0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SHOPBGPATH_OFFSET UNITYSDK_OFFSET(0xD928610)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_GACHARESULTIMGPATH_OFFSET UNITYSDK_OFFSET(0xD928660)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_CHARACTERSKINOVERRIDECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD9286C0)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AUDIOEVENTTAG_OFFSET UNITYSDK_OFFSET(0xD928720)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DRESSICONPATH_OFFSET UNITYSDK_OFFSET(0xD928770)
#define RPG_CLIENT_AVATAREXTENDSKINDATA_MAPTOSKINRES_OFFSET UNITYSDK_OFFSET(0xD9287E0)

namespace RPG::Client {
namespace offsets {
struct AvatarExtendSkinData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65071u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkinResMap = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarRow_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SkinRow_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD926460u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD9263A0u;
    static constexpr ::std::uintptr_t kRva_m_BuildSkinResMap = 0xD926470u;
    static constexpr ::std::uintptr_t kRva_m_AddSkinResMap = 0xD927750u;
    static constexpr ::std::uintptr_t kRva_get_SkinRow = 0xD927930u;
    static constexpr ::std::uintptr_t kRva_set_SkinRow = 0xD927940u;
    static constexpr ::std::uintptr_t kRva_get_AvatarSkinId = 0xD927950u;
    static constexpr ::std::uintptr_t kRva_get_IntroduceId = 0xD9279A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRow = 0xD9279F0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarRow = 0xD927A00u;
    static constexpr ::std::uintptr_t kRva_get_AvatarSkinName = 0xD927A10u;
    static constexpr int kSlot_get_AvatarSkinName = 5;
    static constexpr ::std::uintptr_t kRva_get_IsMultiplePathAvatar = 0xD927BB0u;
    static constexpr ::std::uintptr_t kRva_get_ActivitySkinName = 0xD927CC0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultAvatarModelPath = 0xD927D30u;
    static constexpr int kSlot_get_DefaultAvatarModelPath = 6;
    static constexpr ::std::uintptr_t kRva_get_DefaultAvatarHeadIconPath = 0xD927D80u;
    static constexpr int kSlot_get_DefaultAvatarHeadIconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_AvatarSideIconPath = 0xD927DD0u;
    static constexpr int kSlot_get_AvatarSideIconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_AvatarMiniIconPath = 0xD927E20u;
    static constexpr int kSlot_get_AvatarMiniIconPath = 9;
    static constexpr ::std::uintptr_t kRva_get_ActionAvatarHeadIconPath = 0xD927E80u;
    static constexpr int kSlot_get_ActionAvatarHeadIconPath = 10;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillCutInPrefabPath = 0xD927ED0u;
    static constexpr int kSlot_get_UltraSkillCutInPrefabPath = 11;
    static constexpr ::std::uintptr_t kRva_get_UIAvatarModelPath = 0xD927F30u;
    static constexpr int kSlot_get_UIAvatarModelPath = 12;
    static constexpr ::std::uintptr_t kRva_get_SideAvatarHeadIconPath = 0xD927F80u;
    static constexpr int kSlot_get_SideAvatarHeadIconPath = 13;
    static constexpr ::std::uintptr_t kRva_get_WaitingAvatarHeadIconPath = 0xD927FE0u;
    static constexpr int kSlot_get_WaitingAvatarHeadIconPath = 14;
    static constexpr ::std::uintptr_t kRva_get_AvatarCutinImgPath = 0xD928030u;
    static constexpr int kSlot_get_AvatarCutinImgPath = 15;
    static constexpr ::std::uintptr_t kRva_get_AvatarCutinBgImgPath = 0xD928080u;
    static constexpr int kSlot_get_AvatarCutinBgImgPath = 16;
    static constexpr ::std::uintptr_t kRva_get_AvatarCutinFrontImgPath = 0xD9280D0u;
    static constexpr int kSlot_get_AvatarCutinFrontImgPath = 17;
    static constexpr ::std::uintptr_t kRva_get_AvatarCutinIntroText = 0xD928120u;
    static constexpr int kSlot_get_AvatarCutinIntroText = 18;
    static constexpr ::std::uintptr_t kRva_get_PlayerCardID = 0xD928190u;
    static constexpr int kSlot_get_PlayerCardID = 19;
    static constexpr ::std::uintptr_t kRva_get_FreeStyleCharacterID = 0xD9281E0u;
    static constexpr int kSlot_get_FreeStyleCharacterID = 20;
    static constexpr ::std::uintptr_t kRva_get_AdvPlayerPrefabPath = 0xD928240u;
    static constexpr int kSlot_get_AdvPlayerPrefabPath = 21;
    static constexpr ::std::uintptr_t kRva_get_AdvDefaultAvatarHeadIconPath = 0xD928290u;
    static constexpr int kSlot_get_AdvDefaultAvatarHeadIconPath = 22;
    static constexpr ::std::uintptr_t kRva_get_ManikinJsonPath = 0xD9282E0u;
    static constexpr int kSlot_get_ManikinJsonPath = 23;
    static constexpr ::std::uintptr_t kRva_get_DressedSkinID = 0xD928330u;
    static constexpr int kSlot_get_DressedSkinID = 24;
    static constexpr ::std::uintptr_t kRva_get_SkinItemAvatarIconPath = 0xD927800u;
    static constexpr int kSlot_get_SkinItemAvatarIconPath = 25;
    static constexpr ::std::uintptr_t kRva_get_SkinDesc = 0xD928380u;
    static constexpr int kSlot_get_SkinDesc = 26;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0xD9283F0u;
    static constexpr int kSlot_get_AvatarName = 27;
    static constexpr ::std::uintptr_t kRva_get_AvatarPathName = 0xD928460u;
    static constexpr int kSlot_get_AvatarPathName = 28;
    static constexpr ::std::uintptr_t kRva_get_AvatarId = 0xD927C70u;
    static constexpr int kSlot_get_AvatarId = 29;
    static constexpr ::std::uintptr_t kRva_get_SkinType = 0xD928570u;
    static constexpr int kSlot_get_SkinType = 4;
    static constexpr ::std::uintptr_t kRva_get_VideoId = 0xD9285C0u;
    static constexpr ::std::uintptr_t kRva_get_ShopBgPath = 0xD928610u;
    static constexpr ::std::uintptr_t kRva_get_GachaResultImgPath = 0xD928660u;
    static constexpr ::std::uintptr_t kRva_get_CharacterSkinOverrideConfigPath = 0xD9286C0u;
    static constexpr int kSlot_get_CharacterSkinOverrideConfigPath = 30;
    static constexpr ::std::uintptr_t kRva_get_AudioEventTag = 0xD928720u;
    static constexpr int kSlot_get_AudioEventTag = 31;
    static constexpr ::std::uintptr_t kRva_get_DressIconPath = 0xD928770u;
    static constexpr int kSlot_get_DressIconPath = 32;
    static constexpr ::std::uintptr_t kRva_MapToSkinRes = 0xD9287E0u;
    static constexpr int kSlot_MapToSkinRes = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarExtendSkinData_TypeDefinitionIndex = 65071u;
#pragma pack(push, 1)
class AvatarExtendSkinData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_SkinResMap; // 0x10
    ::RPG::GameCore::AvatarRow* m_AvatarRow_k_u_BackingField; // 0x18
    ::RPG::GameCore::AvatarSkinRow* m_SkinRow_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD926460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AvatarExtendSkinData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD9263A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AvatarExtendSkinData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarExtendSkinData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BuildSkinResMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildSkinResMap { static constexpr ::std::uintptr_t rva = 0xD926470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSkinResMap"; using Fn = Fn_m_BuildSkinResMap; };
    ::System::Void m_BuildSkinResMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_BUILDSKINRESMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_BUILDSKINRESMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSkinResMap = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AddSkinResMap { static constexpr ::std::uintptr_t rva = 0xD927750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSkinResMap"; using Fn = Fn_m_AddSkinResMap; };
    ::System::Void m_AddSkinResMap(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_ADDSKINRESMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_ADDSKINRESMAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SkinRow = ::RPG::GameCore::AvatarSkinRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinRow { static constexpr ::std::uintptr_t rva = 0xD927930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinRow"; using Fn = Fn_get_SkinRow; };
    ::RPG::GameCore::AvatarSkinRow* get_SkinRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkinRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkinRow = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkinRow*, const ::MethodInfo*);
    struct Hook_set_SkinRow { static constexpr ::std::uintptr_t rva = 0xD927940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinRow"; using Fn = Fn_set_SkinRow; };
    ::System::Void set_SkinRow(::RPG::GameCore::AvatarSkinRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_SET_SKINROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkinRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_SET_SKINROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarSkinId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarSkinId { static constexpr ::std::uintptr_t rva = 0xD927950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarSkinId"; using Fn = Fn_get_AvatarSkinId; };
    ::System::UInt32 get_AvatarSkinId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARSKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARSKINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntroduceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroduceId { static constexpr ::std::uintptr_t rva = 0xD9279A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroduceId"; using Fn = Fn_get_IntroduceId; };
    ::System::UInt32 get_IntroduceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_INTRODUCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_INTRODUCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarRow = ::RPG::GameCore::AvatarRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRow { static constexpr ::std::uintptr_t rva = 0xD9279F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRow"; using Fn = Fn_get_AvatarRow; };
    ::RPG::GameCore::AvatarRow* get_AvatarRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarRow = ::System::Void (*)(void*, ::RPG::GameCore::AvatarRow*, const ::MethodInfo*);
    struct Hook_set_AvatarRow { static constexpr ::std::uintptr_t rva = 0xD927A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarRow"; using Fn = Fn_set_AvatarRow; };
    ::System::Void set_AvatarRow(::RPG::GameCore::AvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_SET_AVATARROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_SET_AVATARROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarSkinName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarSkinName { static constexpr ::std::uintptr_t rva = 0xD927A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AvatarSkinName"; using Fn = Fn_get_AvatarSkinName; };
    ::RPG::Client::TextID get_AvatarSkinName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARSKINNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARSKINNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_AvatarSkinName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsMultiplePathAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMultiplePathAvatar { static constexpr ::std::uintptr_t rva = 0xD927BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMultiplePathAvatar"; using Fn = Fn_get_IsMultiplePathAvatar; };
    ::System::Boolean get_IsMultiplePathAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ISMULTIPLEPATHAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ISMULTIPLEPATHAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivitySkinName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitySkinName { static constexpr ::std::uintptr_t rva = 0xD927CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivitySkinName"; using Fn = Fn_get_ActivitySkinName; };
    ::RPG::Client::TextID get_ActivitySkinName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ACTIVITYSKINNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ACTIVITYSKINNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultAvatarModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAvatarModelPath { static constexpr ::std::uintptr_t rva = 0xD927D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DefaultAvatarModelPath"; using Fn = Fn_get_DefaultAvatarModelPath; };
    ::System::String* get_DefaultAvatarModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DEFAULTAVATARMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DEFAULTAVATARMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DefaultAvatarModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DefaultAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD927D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DefaultAvatarHeadIconPath"; using Fn = Fn_get_DefaultAvatarHeadIconPath; };
    ::System::String* get_DefaultAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DEFAULTAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DEFAULTAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DefaultAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AvatarSideIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarSideIconPath { static constexpr ::std::uintptr_t rva = 0xD927DD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AvatarSideIconPath"; using Fn = Fn_get_AvatarSideIconPath; };
    ::System::String* get_AvatarSideIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARSIDEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARSIDEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarSideIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_AvatarMiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarMiniIconPath { static constexpr ::std::uintptr_t rva = 0xD927E20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_AvatarMiniIconPath"; using Fn = Fn_get_AvatarMiniIconPath; };
    ::System::String* get_AvatarMiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARMINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARMINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarMiniIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ActionAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD927E80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ActionAvatarHeadIconPath"; using Fn = Fn_get_ActionAvatarHeadIconPath; };
    ::System::String* get_ActionAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ACTIONAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ACTIONAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ActionAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_UltraSkillCutInPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillCutInPrefabPath { static constexpr ::std::uintptr_t rva = 0xD927ED0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_UltraSkillCutInPrefabPath"; using Fn = Fn_get_UltraSkillCutInPrefabPath; };
    ::System::String* get_UltraSkillCutInPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ULTRASKILLCUTINPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ULTRASKILLCUTINPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UltraSkillCutInPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_UIAvatarModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIAvatarModelPath { static constexpr ::std::uintptr_t rva = 0xD927F30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UIAvatarModelPath"; using Fn = Fn_get_UIAvatarModelPath; };
    ::System::String* get_UIAvatarModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_UIAVATARMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_UIAVATARMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIAvatarModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_SideAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SideAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD927F80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SideAvatarHeadIconPath"; using Fn = Fn_get_SideAvatarHeadIconPath; };
    ::System::String* get_SideAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SIDEAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SIDEAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SideAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_WaitingAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD927FE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_WaitingAvatarHeadIconPath"; using Fn = Fn_get_WaitingAvatarHeadIconPath; };
    ::System::String* get_WaitingAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_WAITINGAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_WAITINGAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_WaitingAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_AvatarCutinImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarCutinImgPath { static constexpr ::std::uintptr_t rva = 0xD928030u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_AvatarCutinImgPath"; using Fn = Fn_get_AvatarCutinImgPath; };
    ::System::String* get_AvatarCutinImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTINIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTINIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarCutinImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_AvatarCutinBgImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarCutinBgImgPath { static constexpr ::std::uintptr_t rva = 0xD928080u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AvatarCutinBgImgPath"; using Fn = Fn_get_AvatarCutinBgImgPath; };
    ::System::String* get_AvatarCutinBgImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTINBGIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTINBGIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarCutinBgImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_AvatarCutinFrontImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarCutinFrontImgPath { static constexpr ::std::uintptr_t rva = 0xD9280D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_AvatarCutinFrontImgPath"; using Fn = Fn_get_AvatarCutinFrontImgPath; };
    ::System::String* get_AvatarCutinFrontImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTINFRONTIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTINFRONTIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarCutinFrontImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_AvatarCutinIntroText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarCutinIntroText { static constexpr ::std::uintptr_t rva = 0xD928120u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_AvatarCutinIntroText"; using Fn = Fn_get_AvatarCutinIntroText; };
    ::RPG::Client::TextID get_AvatarCutinIntroText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTININTROTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARCUTININTROTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_AvatarCutinIntroText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_PlayerCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerCardID { static constexpr ::std::uintptr_t rva = 0xD928190u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_PlayerCardID"; using Fn = Fn_get_PlayerCardID; };
    ::System::UInt32 get_PlayerCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_PLAYERCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_PLAYERCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PlayerCardID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_FreeStyleCharacterID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeStyleCharacterID { static constexpr ::std::uintptr_t rva = 0xD9281E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_FreeStyleCharacterID"; using Fn = Fn_get_FreeStyleCharacterID; };
    ::System::String* get_FreeStyleCharacterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_FREESTYLECHARACTERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_FREESTYLECHARACTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FreeStyleCharacterID() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_AdvPlayerPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvPlayerPrefabPath { static constexpr ::std::uintptr_t rva = 0xD928240u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_AdvPlayerPrefabPath"; using Fn = Fn_get_AdvPlayerPrefabPath; };
    ::System::String* get_AdvPlayerPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ADVPLAYERPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ADVPLAYERPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AdvPlayerPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_AdvDefaultAvatarHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvDefaultAvatarHeadIconPath { static constexpr ::std::uintptr_t rva = 0xD928290u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_AdvDefaultAvatarHeadIconPath"; using Fn = Fn_get_AdvDefaultAvatarHeadIconPath; };
    ::System::String* get_AdvDefaultAvatarHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ADVDEFAULTAVATARHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_ADVDEFAULTAVATARHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AdvDefaultAvatarHeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_ManikinJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManikinJsonPath { static constexpr ::std::uintptr_t rva = 0xD9282E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_ManikinJsonPath"; using Fn = Fn_get_ManikinJsonPath; };
    ::System::String* get_ManikinJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_MANIKINJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_MANIKINJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ManikinJsonPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_DressedSkinID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressedSkinID { static constexpr ::std::uintptr_t rva = 0xD928330u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_DressedSkinID"; using Fn = Fn_get_DressedSkinID; };
    ::System::UInt32 get_DressedSkinID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DRESSEDSKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DRESSEDSKINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DressedSkinID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_SkinItemAvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinItemAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xD927800u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_SkinItemAvatarIconPath"; using Fn = Fn_get_SkinItemAvatarIconPath; };
    ::System::String* get_SkinItemAvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINITEMAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINITEMAVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkinItemAvatarIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_SkinDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinDesc { static constexpr ::std::uintptr_t rva = 0xD928380u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_SkinDesc"; using Fn = Fn_get_SkinDesc; };
    ::RPG::Client::TextID get_SkinDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkinDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_AvatarName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0xD9283F0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::RPG::Client::TextID get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_AvatarName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_AvatarPathName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPathName { static constexpr ::std::uintptr_t rva = 0xD928460u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_AvatarPathName"; using Fn = Fn_get_AvatarPathName; };
    ::RPG::Client::TextID get_AvatarPathName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARPATHNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARPATHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_AvatarPathName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_AvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarId { static constexpr ::std::uintptr_t rva = 0xD927C70u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_AvatarId"; using Fn = Fn_get_AvatarId; };
    ::System::UInt32 get_AvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_SkinType = ::RPG::GameCore::AvatarSkinType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinType { static constexpr ::std::uintptr_t rva = 0xD928570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkinType"; using Fn = Fn_get_SkinType; };
    ::RPG::GameCore::AvatarSkinType get_SkinType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkinType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SKINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarSkinType CallVirtual_get_SkinType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarSkinType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_VideoId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoId { static constexpr ::std::uintptr_t rva = 0xD9285C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoId"; using Fn = Fn_get_VideoId; };
    ::System::UInt32 get_VideoId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopBgPath { static constexpr ::std::uintptr_t rva = 0xD928610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopBgPath"; using Fn = Fn_get_ShopBgPath; };
    ::System::String* get_ShopBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SHOPBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_SHOPBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaResultImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaResultImgPath { static constexpr ::std::uintptr_t rva = 0xD928660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaResultImgPath"; using Fn = Fn_get_GachaResultImgPath; };
    ::System::String* get_GachaResultImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_GACHARESULTIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_GACHARESULTIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterSkinOverrideConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterSkinOverrideConfigPath { static constexpr ::std::uintptr_t rva = 0xD9286C0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_CharacterSkinOverrideConfigPath"; using Fn = Fn_get_CharacterSkinOverrideConfigPath; };
    ::System::String* get_CharacterSkinOverrideConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_CHARACTERSKINOVERRIDECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_CHARACTERSKINOVERRIDECONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CharacterSkinOverrideConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_AudioEventTag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioEventTag { static constexpr ::std::uintptr_t rva = 0xD928720u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_AudioEventTag"; using Fn = Fn_get_AudioEventTag; };
    ::System::String* get_AudioEventTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AUDIOEVENTTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_AUDIOEVENTTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AudioEventTag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_DressIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressIconPath { static constexpr ::std::uintptr_t rva = 0xD928770u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_DressIconPath"; using Fn = Fn_get_DressIconPath; };
    ::System::String* get_DressIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DRESSICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_GET_DRESSICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DressIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_MapToSkinRes = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MapToSkinRes { static constexpr ::std::uintptr_t rva = 0xD9287E0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "MapToSkinRes"; using Fn = Fn_MapToSkinRes; };
    ::System::String* MapToSkinRes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENDSKINDATA_MAPTOSKINRES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENDSKINDATA_MAPTOSKINRES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_MapToSkinRes(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarExtendSkinData) == 0x28, "AvatarExtendSkinData size mismatch");
static_assert(offsetof(AvatarExtendSkinData, m_SkinResMap) == 0x10, "AvatarExtendSkinData.m_SkinResMap offset mismatch");
static_assert(offsetof(AvatarExtendSkinData, m_AvatarRow_k_u_BackingField) == 0x18, "AvatarExtendSkinData.m_AvatarRow_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarExtendSkinData, m_SkinRow_k_u_BackingField) == 0x20, "AvatarExtendSkinData.m_SkinRow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
