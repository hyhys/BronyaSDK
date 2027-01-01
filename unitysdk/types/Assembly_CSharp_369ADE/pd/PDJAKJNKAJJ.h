#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardAvatarType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PDJAKJNKAJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD166C40)
#define PDJAKJNKAJJ_GET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0xD166A60)
#define PDJAKJNKAJJ_SET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0xD166A70)
#define PDJAKJNKAJJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD166A80)
#define PDJAKJNKAJJ_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD166A90)
#define PDJAKJNKAJJ_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD166AA0)
#define PDJAKJNKAJJ_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD166AB0)
#define PDJAKJNKAJJ_GET_PHOTOICONPATH_OFFSET UNITYSDK_OFFSET(0xD166AC0)
#define PDJAKJNKAJJ_SET_PHOTOICONPATH_OFFSET UNITYSDK_OFFSET(0xD166AD0)
#define PDJAKJNKAJJ_GET_MAINATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD166AE0)
#define PDJAKJNKAJJ_SET_MAINATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD166AF0)
#define PDJAKJNKAJJ_GET_SUBATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD166B00)
#define PDJAKJNKAJJ_SET_SUBATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD166B10)
#define PDJAKJNKAJJ_GET_AVATARINTRO_OFFSET UNITYSDK_OFFSET(0xD166B20)
#define PDJAKJNKAJJ_SET_AVATARINTRO_OFFSET UNITYSDK_OFFSET(0xD166B30)
#define PDJAKJNKAJJ_GET_HOUGUNAME_OFFSET UNITYSDK_OFFSET(0xD166B40)
#define PDJAKJNKAJJ_SET_HOUGUNAME_OFFSET UNITYSDK_OFFSET(0xD166B50)
#define PDJAKJNKAJJ_GET_HOUGUINTRO_OFFSET UNITYSDK_OFFSET(0xD166B60)
#define PDJAKJNKAJJ_SET_HOUGUINTRO_OFFSET UNITYSDK_OFFSET(0xD166B70)
#define PDJAKJNKAJJ_GET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xD166B80)
#define PDJAKJNKAJJ_SET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xD166B90)
#define PDJAKJNKAJJ_GET_MAINATTRIBUTEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BA0)
#define PDJAKJNKAJJ_SET_MAINATTRIBUTEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BB0)
#define PDJAKJNKAJJ_GET_SUBATTRIBUTEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BC0)
#define PDJAKJNKAJJ_SET_SUBATTRIBUTEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BD0)
#define PDJAKJNKAJJ_GET_AVATARINTROUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BE0)
#define PDJAKJNKAJJ_SET_AVATARINTROUPDATED_OFFSET UNITYSDK_OFFSET(0xD166BF0)
#define PDJAKJNKAJJ_GET_HOUGUNAMEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166C00)
#define PDJAKJNKAJJ_SET_HOUGUNAMEUPDATED_OFFSET UNITYSDK_OFFSET(0xD166C10)
#define PDJAKJNKAJJ_GET_HOUGUINTROUPDATED_OFFSET UNITYSDK_OFFSET(0xD166C20)
#define PDJAKJNKAJJ_SET_HOUGUINTROUPDATED_OFFSET UNITYSDK_OFFSET(0xD166C30)

namespace offsets {
struct PDJAKJNKAJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85479u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PhotoIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SubMissionID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_MainAttributeUpdated_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HouguIntro_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SubAttribute_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SubAttributeUpdated_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_AvatarIntro_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_HouguName_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_MainAttribute_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_HouguIntroUpdated_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_HouguNameUpdated_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_AvatarIntroUpdated_k_u_BackingField = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD166C40u;
    static constexpr ::std::uintptr_t kRva_get_AvatarType = 0xD166A60u;
    static constexpr ::std::uintptr_t kRva_set_AvatarType = 0xD166A70u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD166A80u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD166A90u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD166AA0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD166AB0u;
    static constexpr ::std::uintptr_t kRva_get_PhotoIconPath = 0xD166AC0u;
    static constexpr ::std::uintptr_t kRva_set_PhotoIconPath = 0xD166AD0u;
    static constexpr ::std::uintptr_t kRva_get_MainAttribute = 0xD166AE0u;
    static constexpr ::std::uintptr_t kRva_set_MainAttribute = 0xD166AF0u;
    static constexpr ::std::uintptr_t kRva_get_SubAttribute = 0xD166B00u;
    static constexpr ::std::uintptr_t kRva_set_SubAttribute = 0xD166B10u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIntro = 0xD166B20u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIntro = 0xD166B30u;
    static constexpr ::std::uintptr_t kRva_get_HouguName = 0xD166B40u;
    static constexpr ::std::uintptr_t kRva_set_HouguName = 0xD166B50u;
    static constexpr ::std::uintptr_t kRva_get_HouguIntro = 0xD166B60u;
    static constexpr ::std::uintptr_t kRva_set_HouguIntro = 0xD166B70u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionID = 0xD166B80u;
    static constexpr ::std::uintptr_t kRva_set_SubMissionID = 0xD166B90u;
    static constexpr ::std::uintptr_t kRva_get_MainAttributeUpdated = 0xD166BA0u;
    static constexpr ::std::uintptr_t kRva_set_MainAttributeUpdated = 0xD166BB0u;
    static constexpr ::std::uintptr_t kRva_get_SubAttributeUpdated = 0xD166BC0u;
    static constexpr ::std::uintptr_t kRva_set_SubAttributeUpdated = 0xD166BD0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIntroUpdated = 0xD166BE0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIntroUpdated = 0xD166BF0u;
    static constexpr ::std::uintptr_t kRva_get_HouguNameUpdated = 0xD166C00u;
    static constexpr ::std::uintptr_t kRva_set_HouguNameUpdated = 0xD166C10u;
    static constexpr ::std::uintptr_t kRva_get_HouguIntroUpdated = 0xD166C20u;
    static constexpr ::std::uintptr_t kRva_set_HouguIntroUpdated = 0xD166C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDJAKJNKAJJ_TypeDefinitionIndex = 85479u;
#pragma pack(push, 1)
class PDJAKJNKAJJ : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::String* m_PhotoIconPath_k_u_BackingField; // 0x18
    ::System::UInt32 m_SubMissionID_k_u_BackingField; // 0x20
    ::RPG::GameCore::FateRinCaseBoardAvatarType m_AvatarType_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_MainAttributeUpdated_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_HouguIntro_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_SubAttribute_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_SubAttributeUpdated_k_u_BackingField; // 0x68
    ::RPG::Client::TextID m_AvatarIntro_k_u_BackingField; // 0x78
    ::RPG::Client::TextID m_HouguName_k_u_BackingField; // 0x88
    ::RPG::Client::TextID m_MainAttribute_k_u_BackingField; // 0x98
    ::RPG::Client::TextID m_HouguIntroUpdated_k_u_BackingField; // 0xA8
    ::RPG::Client::TextID m_HouguNameUpdated_k_u_BackingField; // 0xB8
    ::RPG::Client::TextID m_AvatarIntroUpdated_k_u_BackingField; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD166C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarType = ::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarType { static constexpr ::std::uintptr_t rva = 0xD166A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarType"; using Fn = Fn_get_AvatarType; };
    ::RPG::GameCore::FateRinCaseBoardAvatarType get_AvatarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_AVATARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_AVATARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_set_AvatarType { static constexpr ::std::uintptr_t rva = 0xD166A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarType"; using Fn = Fn_set_AvatarType; };
    ::System::Void set_AvatarType(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_AVATARTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_AVATARTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD166A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD166A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD166AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD166AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhotoIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhotoIconPath { static constexpr ::std::uintptr_t rva = 0xD166AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhotoIconPath"; using Fn = Fn_get_PhotoIconPath; };
    ::System::String* get_PhotoIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_PHOTOICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_PHOTOICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhotoIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PhotoIconPath { static constexpr ::std::uintptr_t rva = 0xD166AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhotoIconPath"; using Fn = Fn_set_PhotoIconPath; };
    ::System::Void set_PhotoIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_PHOTOICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_PHOTOICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainAttribute = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAttribute { static constexpr ::std::uintptr_t rva = 0xD166AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAttribute"; using Fn = Fn_get_MainAttribute; };
    ::RPG::Client::TextID get_MainAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_MAINATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_MAINATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainAttribute = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MainAttribute { static constexpr ::std::uintptr_t rva = 0xD166AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainAttribute"; using Fn = Fn_set_MainAttribute; };
    ::System::Void set_MainAttribute(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_MAINATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_MAINATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubAttribute = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAttribute { static constexpr ::std::uintptr_t rva = 0xD166B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAttribute"; using Fn = Fn_get_SubAttribute; };
    ::RPG::Client::TextID get_SubAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_SUBATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_SUBATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubAttribute = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SubAttribute { static constexpr ::std::uintptr_t rva = 0xD166B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubAttribute"; using Fn = Fn_set_SubAttribute; };
    ::System::Void set_SubAttribute(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_SUBATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_SUBATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIntro = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIntro { static constexpr ::std::uintptr_t rva = 0xD166B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIntro"; using Fn = Fn_get_AvatarIntro; };
    ::RPG::Client::TextID get_AvatarIntro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_AVATARINTRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_AVATARINTRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIntro = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_AvatarIntro { static constexpr ::std::uintptr_t rva = 0xD166B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIntro"; using Fn = Fn_set_AvatarIntro; };
    ::System::Void set_AvatarIntro(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_AVATARINTRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_AVATARINTRO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HouguName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguName { static constexpr ::std::uintptr_t rva = 0xD166B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguName"; using Fn = Fn_get_HouguName; };
    ::RPG::Client::TextID get_HouguName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_HOUGUNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_HOUGUNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HouguName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_HouguName { static constexpr ::std::uintptr_t rva = 0xD166B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HouguName"; using Fn = Fn_set_HouguName; };
    ::System::Void set_HouguName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_HOUGUNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_HOUGUNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HouguIntro = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguIntro { static constexpr ::std::uintptr_t rva = 0xD166B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguIntro"; using Fn = Fn_get_HouguIntro; };
    ::RPG::Client::TextID get_HouguIntro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_HOUGUINTRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_HOUGUINTRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HouguIntro = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_HouguIntro { static constexpr ::std::uintptr_t rva = 0xD166B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HouguIntro"; using Fn = Fn_set_HouguIntro; };
    ::System::Void set_HouguIntro(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_HOUGUINTRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_HOUGUINTRO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionID { static constexpr ::std::uintptr_t rva = 0xD166B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissionID"; using Fn = Fn_get_SubMissionID; };
    ::System::UInt32 get_SubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_SUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_SUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubMissionID { static constexpr ::std::uintptr_t rva = 0xD166B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMissionID"; using Fn = Fn_set_SubMissionID; };
    ::System::Void set_SubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_SUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_SUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainAttributeUpdated = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAttributeUpdated { static constexpr ::std::uintptr_t rva = 0xD166BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAttributeUpdated"; using Fn = Fn_get_MainAttributeUpdated; };
    ::RPG::Client::TextID get_MainAttributeUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_MAINATTRIBUTEUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_MAINATTRIBUTEUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainAttributeUpdated = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MainAttributeUpdated { static constexpr ::std::uintptr_t rva = 0xD166BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainAttributeUpdated"; using Fn = Fn_set_MainAttributeUpdated; };
    ::System::Void set_MainAttributeUpdated(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_MAINATTRIBUTEUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_MAINATTRIBUTEUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubAttributeUpdated = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAttributeUpdated { static constexpr ::std::uintptr_t rva = 0xD166BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAttributeUpdated"; using Fn = Fn_get_SubAttributeUpdated; };
    ::RPG::Client::TextID get_SubAttributeUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_SUBATTRIBUTEUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_SUBATTRIBUTEUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubAttributeUpdated = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SubAttributeUpdated { static constexpr ::std::uintptr_t rva = 0xD166BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubAttributeUpdated"; using Fn = Fn_set_SubAttributeUpdated; };
    ::System::Void set_SubAttributeUpdated(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_SUBATTRIBUTEUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_SUBATTRIBUTEUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIntroUpdated = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIntroUpdated { static constexpr ::std::uintptr_t rva = 0xD166BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIntroUpdated"; using Fn = Fn_get_AvatarIntroUpdated; };
    ::RPG::Client::TextID get_AvatarIntroUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_AVATARINTROUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_AVATARINTROUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIntroUpdated = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_AvatarIntroUpdated { static constexpr ::std::uintptr_t rva = 0xD166BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIntroUpdated"; using Fn = Fn_set_AvatarIntroUpdated; };
    ::System::Void set_AvatarIntroUpdated(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_AVATARINTROUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_AVATARINTROUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HouguNameUpdated = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguNameUpdated { static constexpr ::std::uintptr_t rva = 0xD166C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguNameUpdated"; using Fn = Fn_get_HouguNameUpdated; };
    ::RPG::Client::TextID get_HouguNameUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_HOUGUNAMEUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_HOUGUNAMEUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HouguNameUpdated = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_HouguNameUpdated { static constexpr ::std::uintptr_t rva = 0xD166C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HouguNameUpdated"; using Fn = Fn_set_HouguNameUpdated; };
    ::System::Void set_HouguNameUpdated(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_HOUGUNAMEUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_HOUGUNAMEUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HouguIntroUpdated = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguIntroUpdated { static constexpr ::std::uintptr_t rva = 0xD166C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguIntroUpdated"; using Fn = Fn_get_HouguIntroUpdated; };
    ::RPG::Client::TextID get_HouguIntroUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_GET_HOUGUINTROUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_GET_HOUGUINTROUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HouguIntroUpdated = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_HouguIntroUpdated { static constexpr ::std::uintptr_t rva = 0xD166C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HouguIntroUpdated"; using Fn = Fn_set_HouguIntroUpdated; };
    ::System::Void set_HouguIntroUpdated(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDJAKJNKAJJ_SET_HOUGUINTROUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDJAKJNKAJJ_SET_HOUGUINTROUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDJAKJNKAJJ) == 0xD8, "PDJAKJNKAJJ size mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_IconPath_k_u_BackingField) == 0x10, "PDJAKJNKAJJ.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_PhotoIconPath_k_u_BackingField) == 0x18, "PDJAKJNKAJJ.m_PhotoIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_SubMissionID_k_u_BackingField) == 0x20, "PDJAKJNKAJJ.m_SubMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_AvatarType_k_u_BackingField) == 0x24, "PDJAKJNKAJJ.m_AvatarType_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_MainAttributeUpdated_k_u_BackingField) == 0x28, "PDJAKJNKAJJ.m_MainAttributeUpdated_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_Name_k_u_BackingField) == 0x38, "PDJAKJNKAJJ.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_HouguIntro_k_u_BackingField) == 0x48, "PDJAKJNKAJJ.m_HouguIntro_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_SubAttribute_k_u_BackingField) == 0x58, "PDJAKJNKAJJ.m_SubAttribute_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_SubAttributeUpdated_k_u_BackingField) == 0x68, "PDJAKJNKAJJ.m_SubAttributeUpdated_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_AvatarIntro_k_u_BackingField) == 0x78, "PDJAKJNKAJJ.m_AvatarIntro_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_HouguName_k_u_BackingField) == 0x88, "PDJAKJNKAJJ.m_HouguName_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_MainAttribute_k_u_BackingField) == 0x98, "PDJAKJNKAJJ.m_MainAttribute_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_HouguIntroUpdated_k_u_BackingField) == 0xA8, "PDJAKJNKAJJ.m_HouguIntroUpdated_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_HouguNameUpdated_k_u_BackingField) == 0xB8, "PDJAKJNKAJJ.m_HouguNameUpdated_k_u_BackingField offset mismatch");
static_assert(offsetof(PDJAKJNKAJJ, m_AvatarIntroUpdated_k_u_BackingField) == 0xC8, "PDJAKJNKAJJ.m_AvatarIntroUpdated_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
