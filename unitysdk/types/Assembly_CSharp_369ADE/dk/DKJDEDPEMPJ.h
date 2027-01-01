#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetGenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DKJDEDPEMPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1105C8C0)
#define DKJDEDPEMPJ_GET_GENDER_OFFSET UNITYSDK_OFFSET(0x1105C760)
#define DKJDEDPEMPJ_SET_GENDER_OFFSET UNITYSDK_OFFSET(0x1105C770)
#define DKJDEDPEMPJ_GET_HASITEMDISPLAY_OFFSET UNITYSDK_OFFSET(0x1105C780)
#define DKJDEDPEMPJ_SET_HASITEMDISPLAY_OFFSET UNITYSDK_OFFSET(0x1105C790)
#define DKJDEDPEMPJ_GET_RARITY_OFFSET UNITYSDK_OFFSET(0x1105C7A0)
#define DKJDEDPEMPJ_SET_RARITY_OFFSET UNITYSDK_OFFSET(0x1105C7B0)
#define DKJDEDPEMPJ_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0x1105C7C0)
#define DKJDEDPEMPJ_SET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0x1105C7D0)
#define DKJDEDPEMPJ_GET_ITEMDESC_OFFSET UNITYSDK_OFFSET(0x1105C7E0)
#define DKJDEDPEMPJ_SET_ITEMDESC_OFFSET UNITYSDK_OFFSET(0x1105C7F0)
#define DKJDEDPEMPJ_GET_ITEMBGDESC_OFFSET UNITYSDK_OFFSET(0x1105C800)
#define DKJDEDPEMPJ_SET_ITEMBGDESC_OFFSET UNITYSDK_OFFSET(0x1105C810)
#define DKJDEDPEMPJ_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x1105C820)
#define DKJDEDPEMPJ_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x1105C830)
#define DKJDEDPEMPJ_GET_FIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0x1105C840)
#define DKJDEDPEMPJ_SET_FIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0x1105C850)
#define DKJDEDPEMPJ_GET_ITEMCURRENCYICONPATH_OFFSET UNITYSDK_OFFSET(0x1105C860)
#define DKJDEDPEMPJ_SET_ITEMCURRENCYICONPATH_OFFSET UNITYSDK_OFFSET(0x1105C870)
#define DKJDEDPEMPJ_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x1105C880)
#define DKJDEDPEMPJ_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x1105C890)
#define DKJDEDPEMPJ_GET_VIRTUALCAMERAPATH_OFFSET UNITYSDK_OFFSET(0x1105C8A0)
#define DKJDEDPEMPJ_SET_VIRTUALCAMERAPATH_OFFSET UNITYSDK_OFFSET(0x1105C8B0)

namespace offsets {
struct DKJDEDPEMPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65094u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemCurrencyIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FigureIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_VirtualCameraPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_JsonPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Gender_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HasItemDisplay_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ItemDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ItemName_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ItemBGDesc_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1105C8C0u;
    static constexpr ::std::uintptr_t kRva_get_Gender = 0x1105C760u;
    static constexpr ::std::uintptr_t kRva_set_Gender = 0x1105C770u;
    static constexpr ::std::uintptr_t kRva_get_HasItemDisplay = 0x1105C780u;
    static constexpr ::std::uintptr_t kRva_set_HasItemDisplay = 0x1105C790u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0x1105C7A0u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0x1105C7B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0x1105C7C0u;
    static constexpr ::std::uintptr_t kRva_set_ItemName = 0x1105C7D0u;
    static constexpr ::std::uintptr_t kRva_get_ItemDesc = 0x1105C7E0u;
    static constexpr ::std::uintptr_t kRva_set_ItemDesc = 0x1105C7F0u;
    static constexpr ::std::uintptr_t kRva_get_ItemBGDesc = 0x1105C800u;
    static constexpr ::std::uintptr_t kRva_set_ItemBGDesc = 0x1105C810u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x1105C820u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x1105C830u;
    static constexpr ::std::uintptr_t kRva_get_FigureIconPath = 0x1105C840u;
    static constexpr ::std::uintptr_t kRva_set_FigureIconPath = 0x1105C850u;
    static constexpr ::std::uintptr_t kRva_get_ItemCurrencyIconPath = 0x1105C860u;
    static constexpr ::std::uintptr_t kRva_set_ItemCurrencyIconPath = 0x1105C870u;
    static constexpr ::std::uintptr_t kRva_get_JsonPath = 0x1105C880u;
    static constexpr ::std::uintptr_t kRva_set_JsonPath = 0x1105C890u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCameraPath = 0x1105C8A0u;
    static constexpr ::std::uintptr_t kRva_set_VirtualCameraPath = 0x1105C8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKJDEDPEMPJ_TypeDefinitionIndex = 65094u;
#pragma pack(push, 1)
class DKJDEDPEMPJ : public ::Il2CppObject {
public:
    ::System::String* m_ItemCurrencyIconPath_k_u_BackingField; // 0x10
    ::System::String* m_FigureIconPath_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::System::String* m_VirtualCameraPath_k_u_BackingField; // 0x28
    ::System::String* m_JsonPath_k_u_BackingField; // 0x30
    ::RPG::GameCore::TargetGenderType m_Gender_k_u_BackingField; // 0x38
    ::System::Boolean m_HasItemDisplay_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::TextID m_ItemDesc_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_ItemName_k_u_BackingField; // 0x50
    ::RPG::GameCore::ItemRarity m_Rarity_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::Client::TextID m_ItemBGDesc_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1105C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Gender = ::RPG::GameCore::TargetGenderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gender { static constexpr ::std::uintptr_t rva = 0x1105C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Gender"; using Fn = Fn_get_Gender; };
    ::RPG::GameCore::TargetGenderType get_Gender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_GENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TargetGenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_GENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Gender = ::System::Void (*)(void*, ::RPG::GameCore::TargetGenderType, const ::MethodInfo*);
    struct Hook_set_Gender { static constexpr ::std::uintptr_t rva = 0x1105C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Gender"; using Fn = Fn_set_Gender; };
    ::System::Void set_Gender(::RPG::GameCore::TargetGenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_GENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetGenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_GENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasItemDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasItemDisplay { static constexpr ::std::uintptr_t rva = 0x1105C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasItemDisplay"; using Fn = Fn_get_HasItemDisplay; };
    ::System::Boolean get_HasItemDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_HASITEMDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_HASITEMDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasItemDisplay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasItemDisplay { static constexpr ::std::uintptr_t rva = 0x1105C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasItemDisplay"; using Fn = Fn_set_HasItemDisplay; };
    ::System::Void set_HasItemDisplay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_HASITEMDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_HASITEMDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0x1105C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::ItemRarity get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0x1105C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0x1105C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ItemName { static constexpr ::std::uintptr_t rva = 0x1105C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemName"; using Fn = Fn_set_ItemName; };
    ::System::Void set_ItemName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_ITEMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_ITEMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemDesc { static constexpr ::std::uintptr_t rva = 0x1105C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemDesc"; using Fn = Fn_get_ItemDesc; };
    ::RPG::Client::TextID get_ItemDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_ITEMDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_ITEMDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ItemDesc { static constexpr ::std::uintptr_t rva = 0x1105C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemDesc"; using Fn = Fn_set_ItemDesc; };
    ::System::Void set_ItemDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_ITEMDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_ITEMDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemBGDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemBGDesc { static constexpr ::std::uintptr_t rva = 0x1105C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemBGDesc"; using Fn = Fn_get_ItemBGDesc; };
    ::RPG::Client::TextID get_ItemBGDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_ITEMBGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_ITEMBGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemBGDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ItemBGDesc { static constexpr ::std::uintptr_t rva = 0x1105C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemBGDesc"; using Fn = Fn_set_ItemBGDesc; };
    ::System::Void set_ItemBGDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_ITEMBGDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_ITEMBGDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x1105C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x1105C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FigureIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigureIconPath { static constexpr ::std::uintptr_t rva = 0x1105C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigureIconPath"; using Fn = Fn_get_FigureIconPath; };
    ::System::String* get_FigureIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_FIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_FIGUREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FigureIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FigureIconPath { static constexpr ::std::uintptr_t rva = 0x1105C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FigureIconPath"; using Fn = Fn_set_FigureIconPath; };
    ::System::Void set_FigureIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_FIGUREICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_FIGUREICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCurrencyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCurrencyIconPath { static constexpr ::std::uintptr_t rva = 0x1105C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCurrencyIconPath"; using Fn = Fn_get_ItemCurrencyIconPath; };
    ::System::String* get_ItemCurrencyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_ITEMCURRENCYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_ITEMCURRENCYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCurrencyIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ItemCurrencyIconPath { static constexpr ::std::uintptr_t rva = 0x1105C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCurrencyIconPath"; using Fn = Fn_set_ItemCurrencyIconPath; };
    ::System::Void set_ItemCurrencyIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_ITEMCURRENCYICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_ITEMCURRENCYICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonPath { static constexpr ::std::uintptr_t rva = 0x1105C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonPath"; using Fn = Fn_get_JsonPath; };
    ::System::String* get_JsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_JSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_JSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_JsonPath { static constexpr ::std::uintptr_t rva = 0x1105C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonPath"; using Fn = Fn_set_JsonPath; };
    ::System::Void set_JsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_JSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_JSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VirtualCameraPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCameraPath { static constexpr ::std::uintptr_t rva = 0x1105C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VirtualCameraPath"; using Fn = Fn_get_VirtualCameraPath; };
    ::System::String* get_VirtualCameraPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_GET_VIRTUALCAMERAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_GET_VIRTUALCAMERAPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VirtualCameraPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_VirtualCameraPath { static constexpr ::std::uintptr_t rva = 0x1105C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VirtualCameraPath"; using Fn = Fn_set_VirtualCameraPath; };
    ::System::Void set_VirtualCameraPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJDEDPEMPJ_SET_VIRTUALCAMERAPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJDEDPEMPJ_SET_VIRTUALCAMERAPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKJDEDPEMPJ) == 0x78, "DKJDEDPEMPJ size mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_ItemCurrencyIconPath_k_u_BackingField) == 0x10, "DKJDEDPEMPJ.m_ItemCurrencyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_FigureIconPath_k_u_BackingField) == 0x18, "DKJDEDPEMPJ.m_FigureIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_IconPath_k_u_BackingField) == 0x20, "DKJDEDPEMPJ.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_VirtualCameraPath_k_u_BackingField) == 0x28, "DKJDEDPEMPJ.m_VirtualCameraPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_JsonPath_k_u_BackingField) == 0x30, "DKJDEDPEMPJ.m_JsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_Gender_k_u_BackingField) == 0x38, "DKJDEDPEMPJ.m_Gender_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_HasItemDisplay_k_u_BackingField) == 0x3C, "DKJDEDPEMPJ.m_HasItemDisplay_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_ItemDesc_k_u_BackingField) == 0x40, "DKJDEDPEMPJ.m_ItemDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_ItemName_k_u_BackingField) == 0x50, "DKJDEDPEMPJ.m_ItemName_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_Rarity_k_u_BackingField) == 0x60, "DKJDEDPEMPJ.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(DKJDEDPEMPJ, m_ItemBGDesc_k_u_BackingField) == 0x68, "DKJDEDPEMPJ.m_ItemBGDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
