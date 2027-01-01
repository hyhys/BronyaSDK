#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/it/ItemData.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD87F1C0)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD87F280)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xD87F370)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_SETISNEW_OFFSET UNITYSDK_OFFSET(0xD87F3D0)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_UPDATEPROPERTYMODIFERDICT_OFFSET UNITYSDK_OFFSET(0xD87F330)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLITEMROW_OFFSET UNITYSDK_OFFSET(0xD87F440)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLTYPEROW_OFFSET UNITYSDK_OFFSET(0xD87F4B0)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xD87F5E0)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PASSIVESKILLNAME_OFFSET UNITYSDK_OFFSET(0xD87F670)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SIMPLEPASSIVESKILLDESC_OFFSET UNITYSDK_OFFSET(0xD87F720)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PASSIVESKILLDESC_OFFSET UNITYSDK_OFFSET(0xD87F7D0)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SIMPLEPARAMARRAY_OFFSET UNITYSDK_OFFSET(0xD87F880)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PARAMARRAY_OFFSET UNITYSDK_OFFSET(0xD87F930)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xD87F9E0)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PASSIVESKILLTYPE_OFFSET UNITYSDK_OFFSET(0xD87F530)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLRARITY_OFFSET UNITYSDK_OFFSET(0xD87FA90)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_ISPROTECTED_OFFSET UNITYSDK_OFFSET(0xD87FB40)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_SET_ISPROTECTED_OFFSET UNITYSDK_OFFSET(0xD87FB50)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_BELONGAETHERMONSTERAVATARID_OFFSET UNITYSDK_OFFSET(0xD87FB60)
#define RPG_CLIENT_AETHERSKILLCOREITEMDATA_SET_BELONGAETHERMONSTERAVATARID_OFFSET UNITYSDK_OFFSET(0xD87FB70)

namespace RPG::Client {
namespace offsets {
struct AetherSkillCoreItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68790u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyDataDict = 0x58u;
    static constexpr ::std::size_t kField_m_SkillItemRow = 0x60u;
    static constexpr ::std::size_t kField_m_SkillTypeRow = 0x68u;
    static constexpr ::std::size_t kField_m_BelongAetherMonsterAvatarID_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IsProtected_k_u_BackingField = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD87F1C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD87F280u;
    static constexpr ::std::uintptr_t kRva_GetPropertyValue = 0xD87F370u;
    static constexpr ::std::uintptr_t kRva_SetIsNew = 0xD87F3D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePropertyModiferDict = 0xD87F330u;
    static constexpr ::std::uintptr_t kRva_get_SkillItemRow = 0xD87F440u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeRow = 0xD87F4B0u;
    static constexpr ::std::uintptr_t kRva_get_SkillIconPath = 0xD87F5E0u;
    static constexpr ::std::uintptr_t kRva_get_PassiveSkillName = 0xD87F670u;
    static constexpr ::std::uintptr_t kRva_get_SimplePassiveSkillDesc = 0xD87F720u;
    static constexpr ::std::uintptr_t kRva_get_PassiveSkillDesc = 0xD87F7D0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleParamArray = 0xD87F880u;
    static constexpr ::std::uintptr_t kRva_get_ParamArray = 0xD87F930u;
    static constexpr ::std::uintptr_t kRva_get_AbilityName = 0xD87F9E0u;
    static constexpr ::std::uintptr_t kRva_get_PassiveSkillType = 0xD87F530u;
    static constexpr ::std::uintptr_t kRva_get_SkillRarity = 0xD87FA90u;
    static constexpr ::std::uintptr_t kRva_get_IsProtected = 0xD87FB40u;
    static constexpr ::std::uintptr_t kRva_set_IsProtected = 0xD87FB50u;
    static constexpr ::std::uintptr_t kRva_get_BelongAetherMonsterAvatarID = 0xD87FB60u;
    static constexpr ::std::uintptr_t kRva_set_BelongAetherMonsterAvatarID = 0xD87FB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherSkillCoreItemData_TypeDefinitionIndex = 68790u;
#pragma pack(push, 1)
class AetherSkillCoreItemData : public ::RPG::Client::ItemData {
public:
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* PropertyDataDict; // 0x58
    ::RPG::GameCore::AetherDividePassiveSkillRow* m_SkillItemRow; // 0x60
    ::RPG::GameCore::AetherPassiveSkillTypeRow* m_SkillTypeRow; // 0x68
    ::System::UInt32 m_BelongAetherMonsterAvatarID_k_u_BackingField; // 0x70
    ::System::Boolean m_IsProtected_k_u_BackingField; // 0x74
    ::std::uint8_t _tail_pad_0x75[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD87F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KFOLFMNALLK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD87F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KFOLFMNALLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFOLFMNALLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyValue { static constexpr ::std::uintptr_t rva = 0xD87F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyValue"; using Fn = Fn_GetPropertyValue; };
    ::RPG::GameCore::FixPoint GetPropertyValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GETPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GETPROPERTYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsNew { static constexpr ::std::uintptr_t rva = 0xD87F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsNew"; using Fn = Fn_SetIsNew; };
    ::System::Void SetIsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_SETISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_SETISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePropertyModiferDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePropertyModiferDict { static constexpr ::std::uintptr_t rva = 0xD87F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePropertyModiferDict"; using Fn = Fn_m_UpdatePropertyModiferDict; };
    ::System::Void m_UpdatePropertyModiferDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_UPDATEPROPERTYMODIFERDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_UPDATEPROPERTYMODIFERDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillItemRow = ::RPG::GameCore::AetherDividePassiveSkillRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillItemRow { static constexpr ::std::uintptr_t rva = 0xD87F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillItemRow"; using Fn = Fn_get_SkillItemRow; };
    ::RPG::GameCore::AetherDividePassiveSkillRow* get_SkillItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDividePassiveSkillRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLITEMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTypeRow = ::RPG::GameCore::AetherPassiveSkillTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeRow { static constexpr ::std::uintptr_t rva = 0xD87F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeRow"; using Fn = Fn_get_SkillTypeRow; };
    ::RPG::GameCore::AetherPassiveSkillTypeRow* get_SkillTypeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLTYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherPassiveSkillTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLTYPEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIconPath { static constexpr ::std::uintptr_t rva = 0xD87F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIconPath"; using Fn = Fn_get_SkillIconPath; };
    ::System::String* get_SkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveSkillName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveSkillName { static constexpr ::std::uintptr_t rva = 0xD87F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveSkillName"; using Fn = Fn_get_PassiveSkillName; };
    ::System::String* get_PassiveSkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PASSIVESKILLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PASSIVESKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimplePassiveSkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimplePassiveSkillDesc { static constexpr ::std::uintptr_t rva = 0xD87F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimplePassiveSkillDesc"; using Fn = Fn_get_SimplePassiveSkillDesc; };
    ::System::String* get_SimplePassiveSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SIMPLEPASSIVESKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SIMPLEPASSIVESKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveSkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveSkillDesc { static constexpr ::std::uintptr_t rva = 0xD87F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveSkillDesc"; using Fn = Fn_get_PassiveSkillDesc; };
    ::System::String* get_PassiveSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PASSIVESKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PASSIVESKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleParamArray = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleParamArray { static constexpr ::std::uintptr_t rva = 0xD87F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleParamArray"; using Fn = Fn_get_SimpleParamArray; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SimpleParamArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SIMPLEPARAMARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SIMPLEPARAMARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamArray = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamArray { static constexpr ::std::uintptr_t rva = 0xD87F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamArray"; using Fn = Fn_get_ParamArray; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PARAMARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PARAMARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityName { static constexpr ::std::uintptr_t rva = 0xD87F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityName"; using Fn = Fn_get_AbilityName; };
    ::System::String* get_AbilityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_ABILITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_ABILITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveSkillType = ::RPG::GameCore::AetherPassiveSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveSkillType { static constexpr ::std::uintptr_t rva = 0xD87F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveSkillType"; using Fn = Fn_get_PassiveSkillType; };
    ::RPG::GameCore::AetherPassiveSkillType get_PassiveSkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PASSIVESKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherPassiveSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_PASSIVESKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRarity { static constexpr ::std::uintptr_t rva = 0xD87FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRarity"; using Fn = Fn_get_SkillRarity; };
    ::System::UInt32 get_SkillRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_SKILLRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProtected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProtected { static constexpr ::std::uintptr_t rva = 0xD87FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProtected"; using Fn = Fn_get_IsProtected; };
    ::System::Boolean get_IsProtected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_ISPROTECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_ISPROTECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsProtected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsProtected { static constexpr ::std::uintptr_t rva = 0xD87FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsProtected"; using Fn = Fn_set_IsProtected; };
    ::System::Void set_IsProtected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_SET_ISPROTECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_SET_ISPROTECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongAetherMonsterAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongAetherMonsterAvatarID { static constexpr ::std::uintptr_t rva = 0xD87FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongAetherMonsterAvatarID"; using Fn = Fn_get_BelongAetherMonsterAvatarID; };
    ::System::UInt32 get_BelongAetherMonsterAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_BELONGAETHERMONSTERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_GET_BELONGAETHERMONSTERAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongAetherMonsterAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongAetherMonsterAvatarID { static constexpr ::std::uintptr_t rva = 0xD87FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongAetherMonsterAvatarID"; using Fn = Fn_set_BelongAetherMonsterAvatarID; };
    ::System::Void set_BelongAetherMonsterAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERSKILLCOREITEMDATA_SET_BELONGAETHERMONSTERAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERSKILLCOREITEMDATA_SET_BELONGAETHERMONSTERAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherSkillCoreItemData) == 0x78, "AetherSkillCoreItemData size mismatch");
static_assert(offsetof(AetherSkillCoreItemData, PropertyDataDict) == 0x58, "AetherSkillCoreItemData.PropertyDataDict offset mismatch");
static_assert(offsetof(AetherSkillCoreItemData, m_SkillItemRow) == 0x60, "AetherSkillCoreItemData.m_SkillItemRow offset mismatch");
static_assert(offsetof(AetherSkillCoreItemData, m_SkillTypeRow) == 0x68, "AetherSkillCoreItemData.m_SkillTypeRow offset mismatch");
static_assert(offsetof(AetherSkillCoreItemData, m_BelongAetherMonsterAvatarID_k_u_BackingField) == 0x70, "AetherSkillCoreItemData.m_BelongAetherMonsterAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherSkillCoreItemData, m_IsProtected_k_u_BackingField) == 0x74, "AetherSkillCoreItemData.m_IsProtected_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
