#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMNEKOLMGEM.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_AVATARSYSTEM_AVATARPATH_CTOR_OFFSET UNITYSDK_OFFSET(0xD502CE0)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD502B70)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD502B80)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD502B90)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_MIDDLEICONPATH_OFFSET UNITYSDK_OFFSET(0xD502BA0)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_MIDDLEICONPATH_OFFSET UNITYSDK_OFFSET(0xD502BB0)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xD502BC0)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xD502BD0)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_EQUIPMENTLIGHTMATERIALPATH_OFFSET UNITYSDK_OFFSET(0xD502BE0)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_EQUIPMENTLIGHTMATERIALPATH_OFFSET UNITYSDK_OFFSET(0xD502BF0)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_EQUIPMENT3DTGAPATH_OFFSET UNITYSDK_OFFSET(0xD502C00)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_EQUIPMENT3DTGAPATH_OFFSET UNITYSDK_OFFSET(0xD502C10)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_TALKICONPATH_OFFSET UNITYSDK_OFFSET(0xD502C20)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_TALKICONPATH_OFFSET UNITYSDK_OFFSET(0xD502C30)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_BGPATH_OFFSET UNITYSDK_OFFSET(0xD502C40)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_BGPATH_OFFSET UNITYSDK_OFFSET(0xD502C50)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_LIGHTCONECARDBACKIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD502C60)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_LIGHTCONECARDBACKIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD502C70)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD502C80)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD502C90)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD502CA0)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD502CB0)
#define RPG_AVATARSYSTEM_AVATARPATH_GET_FIRSTWORDTEXT_OFFSET UNITYSDK_OFFSET(0xD502CC0)
#define RPG_AVATARSYSTEM_AVATARPATH_SET_FIRSTWORDTEXT_OFFSET UNITYSDK_OFFSET(0xD502CD0)
#define RPG_AVATARSYSTEM_AVATARPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0xD502CF0)
#define RPG_AVATARSYSTEM_AVATARPATH_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD502D60)
#define RPG_AVATARSYSTEM_AVATARPATH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD502E00)

namespace RPG::AvatarSystem {
namespace offsets {
struct AvatarPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54179u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipmentLightMaterialPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BgPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Equipment3DTgaPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MiddleIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SmallIconPath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TalkIconPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_FirstWordText_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_LightConeCardBackImagePath_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD502CE0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD502B70u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD502B80u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD502B90u;
    static constexpr ::std::uintptr_t kRva_get_MiddleIconPath = 0xD502BA0u;
    static constexpr ::std::uintptr_t kRva_set_MiddleIconPath = 0xD502BB0u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xD502BC0u;
    static constexpr ::std::uintptr_t kRva_set_SmallIconPath = 0xD502BD0u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentLightMaterialPath = 0xD502BE0u;
    static constexpr ::std::uintptr_t kRva_set_EquipmentLightMaterialPath = 0xD502BF0u;
    static constexpr ::std::uintptr_t kRva_get_Equipment3DTgaPath = 0xD502C00u;
    static constexpr ::std::uintptr_t kRva_set_Equipment3DTgaPath = 0xD502C10u;
    static constexpr ::std::uintptr_t kRva_get_TalkIconPath = 0xD502C20u;
    static constexpr ::std::uintptr_t kRva_set_TalkIconPath = 0xD502C30u;
    static constexpr ::std::uintptr_t kRva_get_BgPath = 0xD502C40u;
    static constexpr ::std::uintptr_t kRva_set_BgPath = 0xD502C50u;
    static constexpr ::std::uintptr_t kRva_get_LightConeCardBackImagePath = 0xD502C60u;
    static constexpr ::std::uintptr_t kRva_set_LightConeCardBackImagePath = 0xD502C70u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD502C80u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD502C90u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD502CA0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD502CB0u;
    static constexpr ::std::uintptr_t kRva_get_FirstWordText = 0xD502CC0u;
    static constexpr ::std::uintptr_t kRva_set_FirstWordText = 0xD502CD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xD502CF0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD502D60u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xD502E00u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPath_TypeDefinitionIndex = 54179u;
#pragma pack(push, 1)
class AvatarPath : public ::Il2CppObject {
public:
    ::System::String* m_EquipmentLightMaterialPath_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::System::String* m_BgPath_k_u_BackingField; // 0x20
    ::System::String* m_Equipment3DTgaPath_k_u_BackingField; // 0x28
    ::System::String* m_MiddleIconPath_k_u_BackingField; // 0x30
    ::System::String* m_SmallIconPath_k_u_BackingField; // 0x38
    ::System::String* m_TalkIconPath_k_u_BackingField; // 0x40
    ::System::String* m_FirstWordText_k_u_BackingField; // 0x48
    ::System::String* m_LightConeCardBackImagePath_k_u_BackingField; // 0x50
    ::LMNEKOLMGEM m_Identifier_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x60
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMNEKOLMGEM, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD502CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMNEKOLMGEM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMNEKOLMGEM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::LMNEKOLMGEM (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD502B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::LMNEKOLMGEM get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMNEKOLMGEM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD502B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD502B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiddleIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiddleIconPath { static constexpr ::std::uintptr_t rva = 0xD502BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiddleIconPath"; using Fn = Fn_get_MiddleIconPath; };
    ::System::String* get_MiddleIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_MIDDLEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_MIDDLEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiddleIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MiddleIconPath { static constexpr ::std::uintptr_t rva = 0xD502BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiddleIconPath"; using Fn = Fn_set_MiddleIconPath; };
    ::System::Void set_MiddleIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_MIDDLEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_MIDDLEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xD502BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SmallIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xD502BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SmallIconPath"; using Fn = Fn_set_SmallIconPath; };
    ::System::Void set_SmallIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_SMALLICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_SMALLICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipmentLightMaterialPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentLightMaterialPath { static constexpr ::std::uintptr_t rva = 0xD502BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentLightMaterialPath"; using Fn = Fn_get_EquipmentLightMaterialPath; };
    ::System::String* get_EquipmentLightMaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_EQUIPMENTLIGHTMATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_EQUIPMENTLIGHTMATERIALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipmentLightMaterialPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EquipmentLightMaterialPath { static constexpr ::std::uintptr_t rva = 0xD502BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipmentLightMaterialPath"; using Fn = Fn_set_EquipmentLightMaterialPath; };
    ::System::Void set_EquipmentLightMaterialPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_EQUIPMENTLIGHTMATERIALPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_EQUIPMENTLIGHTMATERIALPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Equipment3DTgaPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equipment3DTgaPath { static constexpr ::std::uintptr_t rva = 0xD502C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equipment3DTgaPath"; using Fn = Fn_get_Equipment3DTgaPath; };
    ::System::String* get_Equipment3DTgaPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_EQUIPMENT3DTGAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_EQUIPMENT3DTGAPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equipment3DTgaPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Equipment3DTgaPath { static constexpr ::std::uintptr_t rva = 0xD502C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equipment3DTgaPath"; using Fn = Fn_set_Equipment3DTgaPath; };
    ::System::Void set_Equipment3DTgaPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_EQUIPMENT3DTGAPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_EQUIPMENT3DTGAPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkIconPath { static constexpr ::std::uintptr_t rva = 0xD502C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkIconPath"; using Fn = Fn_get_TalkIconPath; };
    ::System::String* get_TalkIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_TALKICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_TALKICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TalkIconPath { static constexpr ::std::uintptr_t rva = 0xD502C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkIconPath"; using Fn = Fn_set_TalkIconPath; };
    ::System::Void set_TalkIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_TALKICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_TALKICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgPath { static constexpr ::std::uintptr_t rva = 0xD502C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgPath"; using Fn = Fn_get_BgPath; };
    ::System::String* get_BgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_BGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_BGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BgPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BgPath { static constexpr ::std::uintptr_t rva = 0xD502C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BgPath"; using Fn = Fn_set_BgPath; };
    ::System::Void set_BgPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_BGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_BGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightConeCardBackImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeCardBackImagePath { static constexpr ::std::uintptr_t rva = 0xD502C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeCardBackImagePath"; using Fn = Fn_get_LightConeCardBackImagePath; };
    ::System::String* get_LightConeCardBackImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_LIGHTCONECARDBACKIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_LIGHTCONECARDBACKIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightConeCardBackImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LightConeCardBackImagePath { static constexpr ::std::uintptr_t rva = 0xD502C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightConeCardBackImagePath"; using Fn = Fn_set_LightConeCardBackImagePath; };
    ::System::Void set_LightConeCardBackImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_LIGHTCONECARDBACKIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_LIGHTCONECARDBACKIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD502C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD502C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD502CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD502CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstWordText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstWordText { static constexpr ::std::uintptr_t rva = 0xD502CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstWordText"; using Fn = Fn_get_FirstWordText; };
    ::System::String* get_FirstWordText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GET_FIRSTWORDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GET_FIRSTWORDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstWordText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FirstWordText { static constexpr ::std::uintptr_t rva = 0xD502CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstWordText"; using Fn = Fn_set_FirstWordText; };
    ::System::Void set_FirstWordText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_SET_FIRSTWORDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_SET_FIRSTWORDTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xD502CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::AvatarSystem::AvatarPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::AvatarSystem::AvatarPath* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD502D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::AvatarSystem::AvatarPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::AvatarSystem::AvatarPath* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xD502E00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_AVATARPATH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_AVATARPATH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPath) == 0x80, "AvatarPath size mismatch");
static_assert(offsetof(AvatarPath, m_EquipmentLightMaterialPath_k_u_BackingField) == 0x10, "AvatarPath.m_EquipmentLightMaterialPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_IconPath_k_u_BackingField) == 0x18, "AvatarPath.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_BgPath_k_u_BackingField) == 0x20, "AvatarPath.m_BgPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_Equipment3DTgaPath_k_u_BackingField) == 0x28, "AvatarPath.m_Equipment3DTgaPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_MiddleIconPath_k_u_BackingField) == 0x30, "AvatarPath.m_MiddleIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_SmallIconPath_k_u_BackingField) == 0x38, "AvatarPath.m_SmallIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_TalkIconPath_k_u_BackingField) == 0x40, "AvatarPath.m_TalkIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_FirstWordText_k_u_BackingField) == 0x48, "AvatarPath.m_FirstWordText_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_LightConeCardBackImagePath_k_u_BackingField) == 0x50, "AvatarPath.m_LightConeCardBackImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_Identifier_k_u_BackingField) == 0x58, "AvatarPath.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_Name_k_u_BackingField) == 0x60, "AvatarPath.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarPath, m_Desc_k_u_BackingField) == 0x70, "AvatarPath.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::AvatarSystem
