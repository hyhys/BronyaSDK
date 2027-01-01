#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarRow_AvatarCommonRowWrap.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fc/FCKHMPJOLFA.h"

#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0xFB488A0)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_CLEAR_OFFSET UNITYSDK_OFFSET(0xFB47AB0)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_BINDOVERRIDESKILLS_OFFSET UNITYSDK_OFFSET(0xFB47B70)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_BIND_OFFSET UNITYSDK_OFFSET(0xFB47D40)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_TRYOVERRIDEHEROGENDERJSONPATH_OFFSET UNITYSDK_OFFSET(0xFB47F30)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_MGRREF_OFFSET UNITYSDK_OFFSET(0xFB48250)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_SET_MGRREF_OFFSET UNITYSDK_OFFSET(0xFB48260)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ISVALIDGRIDFIGHTAVATAR_OFFSET UNITYSDK_OFFSET(0xFB48270)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETAVATARSTARROW_OFFSET UNITYSDK_OFFSET(0xFB48310)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ASFRONTAVATAR_OFFSET UNITYSDK_OFFSET(0xFB47CE0)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ASBACKAVATAR_OFFSET UNITYSDK_OFFSET(0xFB48370)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_SKILLLIST_OFFSET UNITYSDK_OFFSET(0xFB48380)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETSTAR_OFFSET UNITYSDK_OFFSET(0xFB48420)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETID_OFFSET UNITYSDK_OFFSET(0xFB48460)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETSTARPROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xFB484B0)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETRARITY_OFFSET UNITYSDK_OFFSET(0xFB48510)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_FULLJSONPATH_OFFSET UNITYSDK_OFFSET(0xFB48570)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xFB48690)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_INHERITEDSKILLLIST_OFFSET UNITYSDK_OFFSET(0xFB48700)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ALLBACKENDRANKIDLIST_OFFSET UNITYSDK_OFFSET(0xFB48790)
#define RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_OVERRIDEAIPATHS_OFFSET UNITYSDK_OFFSET(0xFB487F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightAvatarRow_AvatarCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58896u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideSkillList = 0x30u;
    static constexpr ::std::size_t kField_m_MgrRef_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OverrideConfigPath = 0x40u;
    static constexpr ::std::size_t kField_m_GridFightStarRow = 0x48u;
    static constexpr ::std::size_t kField_m_GridFightRow = 0x50u;
    static constexpr ::std::size_t kField_m_PlayerBoyRowSkillList = 0x58u;
    static constexpr ::std::size_t kField_m_Star = 0x60u;
    static constexpr ::std::size_t kField_m_IsBackendAvatar = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB488A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFB47AB0u;
    static constexpr int kSlot_Clear = 51;
    static constexpr ::std::uintptr_t kRva_BindOverrideSkills = 0xFB47B70u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xFB47D40u;
    static constexpr ::std::uintptr_t kRva_m_TryOverrideHeroGenderJsonPath = 0xFB47F30u;
    static constexpr ::std::uintptr_t kRva_get_MgrRef = 0xFB48250u;
    static constexpr ::std::uintptr_t kRva_set_MgrRef = 0xFB48260u;
    static constexpr ::std::uintptr_t kRva_get_IsValidGridFightAvatar = 0xFB48270u;
    static constexpr ::std::uintptr_t kRva_GetAvatarStarRow = 0xFB48310u;
    static constexpr ::std::uintptr_t kRva_get_u_AsFrontAvatar = 0xFB47CE0u;
    static constexpr ::std::uintptr_t kRva_get_AsBackAvatar = 0xFB48370u;
    static constexpr ::std::uintptr_t kRva_get_SkillList = 0xFB48380u;
    static constexpr int kSlot_get_SkillList = 55;
    static constexpr ::std::uintptr_t kRva_GetStar = 0xFB48420u;
    static constexpr ::std::uintptr_t kRva_GetID = 0xFB48460u;
    static constexpr ::std::uintptr_t kRva_GetStarPropertyValues = 0xFB484B0u;
    static constexpr ::std::uintptr_t kRva_GetRarity = 0xFB48510u;
    static constexpr ::std::uintptr_t kRva_get_FullJsonPath = 0xFB48570u;
    static constexpr int kSlot_get_FullJsonPath = 53;
    static constexpr ::std::uintptr_t kRva_get_JsonPath = 0xFB48690u;
    static constexpr int kSlot_get_JsonPath = 54;
    static constexpr ::std::uintptr_t kRva_get_InheritedSkillList = 0xFB48700u;
    static constexpr ::std::uintptr_t kRva_get_AllBackendRankIDList = 0xFB48790u;
    static constexpr ::std::uintptr_t kRva_get_OverrideAIPaths = 0xFB487F0u;
    static constexpr int kSlot_get_OverrideAIPaths = 56;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAvatarRow_AvatarCommonRowWrap_TypeDefinitionIndex = 58896u;
#pragma pack(push, 1)
class GridFightAvatarRow_AvatarCommonRowWrap : public ::RPG::GameCore::AvatarRow_AvatarCommonRowWrap {
public:
    ::Il2CppArray<::System::UInt32>* m_OverrideSkillList; // 0x30
    ::Il2CppObject* m_MgrRef_k_u_BackingField; // 0x38
    ::System::String* m_OverrideConfigPath; // 0x40
    ::RPG::GameCore::GridFightRoleStarConfigRow* m_GridFightStarRow; // 0x48
    ::RPG::GameCore::GridFightRoleConfigRow* m_GridFightRow; // 0x50
    ::Il2CppArray<::System::UInt32>* m_PlayerBoyRowSkillList; // 0x58
    ::System::UInt32 m_Star; // 0x60
    ::System::Boolean m_IsBackendAvatar; // 0x64
    ::std::uint8_t _tail_pad_0x65[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB488A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFB47AB0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_BindOverrideSkills = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindOverrideSkills { static constexpr ::std::uintptr_t rva = 0xFB47B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindOverrideSkills"; using Fn = Fn_BindOverrideSkills; };
    ::System::Void BindOverrideSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_BINDOVERRIDESKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_BINDOVERRIDESKILLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::RPG::GameCore::AvatarRow*, ::RPG::GameCore::EnhancedAvatarRow*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xFB47D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::RPG::GameCore::AvatarRow* a1, ::RPG::GameCore::EnhancedAvatarRow* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarRow*, ::RPG::GameCore::EnhancedAvatarRow*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_BIND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_TryOverrideHeroGenderJsonPath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryOverrideHeroGenderJsonPath { static constexpr ::std::uintptr_t rva = 0xFB47F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryOverrideHeroGenderJsonPath"; using Fn = Fn_m_TryOverrideHeroGenderJsonPath; };
    ::System::Void m_TryOverrideHeroGenderJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_TRYOVERRIDEHEROGENDERJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_TRYOVERRIDEHEROGENDERJSONPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MgrRef = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MgrRef { static constexpr ::std::uintptr_t rva = 0xFB48250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MgrRef"; using Fn = Fn_get_MgrRef; };
    ::Il2CppObject* get_MgrRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_MGRREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_MGRREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MgrRef = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MgrRef { static constexpr ::std::uintptr_t rva = 0xFB48260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MgrRef"; using Fn = Fn_set_MgrRef; };
    ::System::Void set_MgrRef(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_SET_MGRREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_SET_MGRREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValidGridFightAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValidGridFightAvatar { static constexpr ::std::uintptr_t rva = 0xFB48270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValidGridFightAvatar"; using Fn = Fn_get_IsValidGridFightAvatar; };
    ::System::Boolean get_IsValidGridFightAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ISVALIDGRIDFIGHTAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ISVALIDGRIDFIGHTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarStarRow = ::RPG::GameCore::GridFightRoleStarConfigRow* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAvatarStarRow { static constexpr ::std::uintptr_t rva = 0xFB48310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarStarRow"; using Fn = Fn_GetAvatarStarRow; };
    ::RPG::GameCore::GridFightRoleStarConfigRow* GetAvatarStarRow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETAVATARSTARROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightRoleStarConfigRow* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETAVATARSTARROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_AsFrontAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AsFrontAvatar { static constexpr ::std::uintptr_t rva = 0xFB47CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AsFrontAvatar"; using Fn = Fn_get_u_AsFrontAvatar; };
    ::System::Boolean get_u_AsFrontAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ASFRONTAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ASFRONTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AsBackAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsBackAvatar { static constexpr ::std::uintptr_t rva = 0xFB48370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsBackAvatar"; using Fn = Fn_get_AsBackAvatar; };
    ::System::Boolean get_AsBackAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ASBACKAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ASBACKAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillList { static constexpr ::std::uintptr_t rva = 0xFB48380u; static constexpr int slot = 55; static constexpr ::std::string_view name = "get_SkillList"; using Fn = Fn_get_SkillList; };
    ::Il2CppArray<::System::UInt32>* get_SkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_SKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_SKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_SkillList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_GetStar = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStar { static constexpr ::std::uintptr_t rva = 0xFB48420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStar"; using Fn = Fn_GetStar; };
    ::System::UInt32 GetStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetID { static constexpr ::std::uintptr_t rva = 0xFB48460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetID"; using Fn = Fn_GetID; };
    ::System::UInt32 GetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStarPropertyValues = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStarPropertyValues { static constexpr ::std::uintptr_t rva = 0xFB484B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarPropertyValues"; using Fn = Fn_GetStarPropertyValues; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* GetStarPropertyValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETSTARPROPERTYVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETSTARPROPERTYVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRarity { static constexpr ::std::uintptr_t rva = 0xFB48510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarity"; using Fn = Fn_GetRarity; };
    ::System::UInt32 GetRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GETRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FullJsonPath = ::FCKHMPJOLFA (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullJsonPath { static constexpr ::std::uintptr_t rva = 0xFB48570u; static constexpr int slot = 53; static constexpr ::std::string_view name = "get_FullJsonPath"; using Fn = Fn_get_FullJsonPath; };
    ::FCKHMPJOLFA get_FullJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_FULLJSONPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FCKHMPJOLFA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_FULLJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FCKHMPJOLFA CallVirtual_get_FullJsonPath() {
        return ::unitysdk::invoke_virtual<::FCKHMPJOLFA>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_get_JsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonPath { static constexpr ::std::uintptr_t rva = 0xFB48690u; static constexpr int slot = 54; static constexpr ::std::string_view name = "get_JsonPath"; using Fn = Fn_get_JsonPath; };
    ::System::String* get_JsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_JSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_JSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_JsonPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_get_InheritedSkillList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InheritedSkillList { static constexpr ::std::uintptr_t rva = 0xFB48700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InheritedSkillList"; using Fn = Fn_get_InheritedSkillList; };
    ::Il2CppArray<::System::UInt32>* get_InheritedSkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_INHERITEDSKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_INHERITEDSKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllBackendRankIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllBackendRankIDList { static constexpr ::std::uintptr_t rva = 0xFB48790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllBackendRankIDList"; using Fn = Fn_get_AllBackendRankIDList; };
    ::Il2CppArray<::System::UInt32>* get_AllBackendRankIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ALLBACKENDRANKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_ALLBACKENDRANKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideAIPaths = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAIPaths { static constexpr ::std::uintptr_t rva = 0xFB487F0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "get_OverrideAIPaths"; using Fn = Fn_get_OverrideAIPaths; };
    ::Il2CppArray<::System::String*>* get_OverrideAIPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_OVERRIDEAIPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAVATARROW_AVATARCOMMONROWWRAP_GET_OVERRIDEAIPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_OverrideAIPaths() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 56);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAvatarRow_AvatarCommonRowWrap) == 0x68, "GridFightAvatarRow_AvatarCommonRowWrap size mismatch");
static_assert(offsetof(GridFightAvatarRow_AvatarCommonRowWrap, m_OverrideSkillList) == 0x30, "GridFightAvatarRow_AvatarCommonRowWrap.m_OverrideSkillList offset mismatch");
static_assert(offsetof(GridFightAvatarRow_AvatarCommonRowWrap, m_MgrRef_k_u_BackingField) == 0x38, "GridFightAvatarRow_AvatarCommonRowWrap.m_MgrRef_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAvatarRow_AvatarCommonRowWrap, m_OverrideConfigPath) == 0x40, "GridFightAvatarRow_AvatarCommonRowWrap.m_OverrideConfigPath offset mismatch");
static_assert(offsetof(GridFightAvatarRow_AvatarCommonRowWrap, m_GridFightStarRow) == 0x48, "GridFightAvatarRow_AvatarCommonRowWrap.m_GridFightStarRow offset mismatch");
static_assert(offsetof(GridFightAvatarRow_AvatarCommonRowWrap, m_GridFightRow) == 0x50, "GridFightAvatarRow_AvatarCommonRowWrap.m_GridFightRow offset mismatch");
static_assert(offsetof(GridFightAvatarRow_AvatarCommonRowWrap, m_PlayerBoyRowSkillList) == 0x58, "GridFightAvatarRow_AvatarCommonRowWrap.m_PlayerBoyRowSkillList offset mismatch");
static_assert(offsetof(GridFightAvatarRow_AvatarCommonRowWrap, m_Star) == 0x60, "GridFightAvatarRow_AvatarCommonRowWrap.m_Star offset mismatch");
static_assert(offsetof(GridFightAvatarRow_AvatarCommonRowWrap, m_IsBackendAvatar) == 0x64, "GridFightAvatarRow_AvatarCommonRowWrap.m_IsBackendAvatar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
