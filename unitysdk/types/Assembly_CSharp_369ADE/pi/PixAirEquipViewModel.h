#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF55EF0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF54830)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xEF55F10)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_ONGHOSTPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF566F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_ONCLICK_OFFSET UNITYSDK_OFFSET(0xEF56F70)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_EQUIPMENTID_OFFSET UNITYSDK_OFFSET(0xEF570A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEF4D3E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0xEF4D930)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF57150)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xEF571C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEF57210)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xEF57280)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xEF572F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF563F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF564F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF565F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_CDPROGRESS_OFFSET UNITYSDK_OFFSET(0xEF57420)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ENABLEDAMAGE_OFFSET UNITYSDK_OFFSET(0xEF4D450)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ENABLEDAMAGE_OFFSET UNITYSDK_OFFSET(0xEF56460)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ENABLESHIELD_OFFSET UNITYSDK_OFFSET(0xEF4D490)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ENABLESHIELD_OFFSET UNITYSDK_OFFSET(0xEF56560)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ENABLEBURN_OFFSET UNITYSDK_OFFSET(0xEF4D4D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ENABLEBURN_OFFSET UNITYSDK_OFFSET(0xEF56660)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ISPLAYEREQUIPPED_OFFSET UNITYSDK_OFFSET(0xEF574F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ONCLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xEF57550)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ONCLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xEF57560)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83954u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIMessenger = 0x20u;
    static constexpr ::std::size_t kField_m_Ghost = 0x28u;
    static constexpr ::std::size_t kField_m_OnClickCommand_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EnableBurn = 0x38u;
    static constexpr ::std::size_t kField_m_EnableDamage = 0x39u;
    static constexpr ::std::size_t kField_m_EnableShield = 0x3Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF55EF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF54830u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF55F10u;
    static constexpr ::std::uintptr_t kRva_m_OnGhostPropertyChanged = 0xEF566F0u;
    static constexpr ::std::uintptr_t kRva_m_OnClick = 0xEF56F70u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentID = 0xEF570A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEF4D3E0u;
    static constexpr ::std::uintptr_t kRva_get_StarLevel = 0xEF4D930u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF57150u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0xEF571C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillDescription = 0xEF57210u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xEF57280u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0xEF572F0u;
    static constexpr ::std::uintptr_t kRva_get_DamagePower = 0xEF563F0u;
    static constexpr ::std::uintptr_t kRva_get_ShieldPower = 0xEF564F0u;
    static constexpr ::std::uintptr_t kRva_get_BurnPower = 0xEF565F0u;
    static constexpr ::std::uintptr_t kRva_get_CDProgress = 0xEF57420u;
    static constexpr ::std::uintptr_t kRva_get_EnableDamage = 0xEF4D450u;
    static constexpr ::std::uintptr_t kRva_set_EnableDamage = 0xEF56460u;
    static constexpr ::std::uintptr_t kRva_get_EnableShield = 0xEF4D490u;
    static constexpr ::std::uintptr_t kRva_set_EnableShield = 0xEF56560u;
    static constexpr ::std::uintptr_t kRva_get_EnableBurn = 0xEF4D4D0u;
    static constexpr ::std::uintptr_t kRva_set_EnableBurn = 0xEF56660u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerEquipped = 0xEF574F0u;
    static constexpr ::std::uintptr_t kRva_get_OnClickCommand = 0xEF57550u;
    static constexpr ::std::uintptr_t kRva_set_OnClickCommand = 0xEF57560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipViewModel_TypeDefinitionIndex = 83954u;
#pragma pack(push, 1)
class PixAirEquipViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_UIMessenger; // 0x20
    ::RPG::Client::PixAir::PixAirEquipmentGhost* m_Ghost; // 0x28
    ::Sofa::Core::SimpleCommand* m_OnClickCommand_k_u_BackingField; // 0x30
    ::System::Boolean m_EnableBurn; // 0x38
    ::System::Boolean m_EnableDamage; // 0x39
    ::System::Boolean m_EnableShield; // 0x3A
    ::std::uint8_t _tail_pad_0x3B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF55EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipViewModel* (*)(::RPG::Client::PixAir::PixAirEquipmentGhost*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF54830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipViewModel* Create(::RPG::Client::PixAir::PixAirEquipmentGhost* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipViewModel* (*)(::RPG::Client::PixAir::PixAirEquipmentGhost*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF55F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGhostPropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnGhostPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF566F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGhostPropertyChanged"; using Fn = Fn_m_OnGhostPropertyChanged; };
    ::System::Void m_OnGhostPropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_ONGHOSTPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_ONGHOSTPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClick { static constexpr ::std::uintptr_t rva = 0xEF56F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClick"; using Fn = Fn_m_OnClick; };
    ::System::Void m_OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_ONCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentID { static constexpr ::std::uintptr_t rva = 0xEF570A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentID"; using Fn = Fn_get_EquipmentID; };
    ::System::Int32 get_EquipmentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_EQUIPMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_EQUIPMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEF4D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarLevel { static constexpr ::std::uintptr_t rva = 0xEF4D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarLevel"; using Fn = Fn_get_StarLevel; };
    ::System::Int32 get_StarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_STARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_STARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF57150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Size = ::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0xEF571C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::RPG::GameCore::PixAirSlotType get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDescription { static constexpr ::std::uintptr_t rva = 0xEF57210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDescription"; using Fn = Fn_get_SkillDescription; };
    ::System::String* get_SkillDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_SKILLDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_SKILLDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoolDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xEF57280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Single get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tags = ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0xEF572F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_TAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePower { static constexpr ::std::uintptr_t rva = 0xEF563F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePower"; using Fn = Fn_get_DamagePower; };
    ::System::Int32 get_DamagePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_DAMAGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_DAMAGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldPower { static constexpr ::std::uintptr_t rva = 0xEF564F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldPower"; using Fn = Fn_get_ShieldPower; };
    ::System::Int32 get_ShieldPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_SHIELDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_SHIELDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BurnPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnPower { static constexpr ::std::uintptr_t rva = 0xEF565F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnPower"; using Fn = Fn_get_BurnPower; };
    ::System::Int32 get_BurnPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_BURNPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_BURNPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CDProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CDProgress { static constexpr ::std::uintptr_t rva = 0xEF57420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CDProgress"; using Fn = Fn_get_CDProgress; };
    ::System::Single get_CDProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_CDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_CDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableDamage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableDamage { static constexpr ::std::uintptr_t rva = 0xEF4D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableDamage"; using Fn = Fn_get_EnableDamage; };
    ::System::Boolean get_EnableDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ENABLEDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ENABLEDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableDamage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableDamage { static constexpr ::std::uintptr_t rva = 0xEF56460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableDamage"; using Fn = Fn_set_EnableDamage; };
    ::System::Void set_EnableDamage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ENABLEDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ENABLEDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableShield { static constexpr ::std::uintptr_t rva = 0xEF4D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableShield"; using Fn = Fn_get_EnableShield; };
    ::System::Boolean get_EnableShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ENABLESHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ENABLESHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableShield = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableShield { static constexpr ::std::uintptr_t rva = 0xEF56560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableShield"; using Fn = Fn_set_EnableShield; };
    ::System::Void set_EnableShield(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ENABLESHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ENABLESHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableBurn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBurn { static constexpr ::std::uintptr_t rva = 0xEF4D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBurn"; using Fn = Fn_get_EnableBurn; };
    ::System::Boolean get_EnableBurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ENABLEBURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ENABLEBURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableBurn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableBurn { static constexpr ::std::uintptr_t rva = 0xEF56660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableBurn"; using Fn = Fn_set_EnableBurn; };
    ::System::Void set_EnableBurn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ENABLEBURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ENABLEBURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayerEquipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerEquipped { static constexpr ::std::uintptr_t rva = 0xEF574F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerEquipped"; using Fn = Fn_get_IsPlayerEquipped; };
    ::System::Boolean get_IsPlayerEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ISPLAYEREQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ISPLAYEREQUIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnClickCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClickCommand { static constexpr ::std::uintptr_t rva = 0xEF57550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnClickCommand"; using Fn = Fn_get_OnClickCommand; };
    ::Sofa::Core::SimpleCommand* get_OnClickCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ONCLICKCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_GET_ONCLICKCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnClickCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnClickCommand { static constexpr ::std::uintptr_t rva = 0xEF57560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnClickCommand"; using Fn = Fn_set_OnClickCommand; };
    ::System::Void set_OnClickCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ONCLICKCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPVIEWMODEL_SET_ONCLICKCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipViewModel) == 0x40, "PixAirEquipViewModel size mismatch");
static_assert(offsetof(PixAirEquipViewModel, m_UIMessenger) == 0x20, "PixAirEquipViewModel.m_UIMessenger offset mismatch");
static_assert(offsetof(PixAirEquipViewModel, m_Ghost) == 0x28, "PixAirEquipViewModel.m_Ghost offset mismatch");
static_assert(offsetof(PixAirEquipViewModel, m_OnClickCommand_k_u_BackingField) == 0x30, "PixAirEquipViewModel.m_OnClickCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipViewModel, m_EnableBurn) == 0x38, "PixAirEquipViewModel.m_EnableBurn offset mismatch");
static_assert(offsetof(PixAirEquipViewModel, m_EnableDamage) == 0x39, "PixAirEquipViewModel.m_EnableDamage offset mismatch");
static_assert(offsetof(PixAirEquipViewModel, m_EnableShield) == 0x3A, "PixAirEquipViewModel.m_EnableShield offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
