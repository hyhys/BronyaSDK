#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCSubType.h"

#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF9E6210)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF9E5360)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLRELATEDCONFIG_OFFSET UNITYSDK_OFFSET(0xF9E53F0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xF9E5680)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLEXCELINDEX_OFFSET UNITYSDK_OFFSET(0xF9E5A60)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLEXCELCONFIG_OFFSET UNITYSDK_OFFSET(0xF9E54C0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETENTITYTAG_OFFSET UNITYSDK_OFFSET(0xF9E5C00)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_ISCONTAINENTITYTAG_OFFSET UNITYSDK_OFFSET(0xF9E5FF0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_ISCONTAINENTITYTAG_OFFSET_2 UNITYSDK_OFFSET(0xF9E6040)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9E60C0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0xF9E6110)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0xF9E6120)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xF9E6130)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xF9E6140)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xF9E6150)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xF9E6160)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xF9E6170)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xF9E6180)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_DEFAULTMODELPATH_OFFSET UNITYSDK_OFFSET(0xF9E6190)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_DEFAULTMODELPATH_OFFSET UNITYSDK_OFFSET(0xF9E61A0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_LOCATEAREA_OFFSET UNITYSDK_OFFSET(0xF9E61B0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_LOCATEAREA_OFFSET UNITYSDK_OFFSET(0xF9E61C0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_STORYNPCSUBTYPE_OFFSET UNITYSDK_OFFSET(0xF9E61D0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_STORYNPCSUBTYPE_OFFSET UNITYSDK_OFFSET(0xF9E61E0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_STORYNPCROW_OFFSET UNITYSDK_OFFSET(0xF9E61F0)
#define RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_STORYNPCROW_OFFSET UNITYSDK_OFFSET(0xF9E6200)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59270u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_JsonConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultModelPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LocateArea_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StoryNpcRow_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_StoryNpcSubType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_CharacterID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EnhancedID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_EntityTag = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9E6210u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xF9E5360u;
    static constexpr ::std::uintptr_t kRva_GetMazeSkillRelatedConfig = 0xF9E53F0u;
    static constexpr ::std::uintptr_t kRva_GetMazeSkillIdList = 0xF9E5680u;
    static constexpr ::std::uintptr_t kRva_GetMazeSkillExcelIndex = 0xF9E5A60u;
    static constexpr ::std::uintptr_t kRva_GetMazeSkillExcelConfig = 0xF9E54C0u;
    static constexpr ::std::uintptr_t kRva_GetEntityTag = 0xF9E5C00u;
    static constexpr ::std::uintptr_t kRva_IsContainEntityTag = 0xF9E5FF0u;
    static constexpr ::std::uintptr_t kRva_IsContainEntityTag_2 = 0xF9E6040u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF9E60C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_CharacterID = 0xF9E6110u;
    static constexpr ::std::uintptr_t kRva_set_CharacterID = 0xF9E6120u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedID = 0xF9E6130u;
    static constexpr ::std::uintptr_t kRva_set_EnhancedID = 0xF9E6140u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfig = 0xF9E6150u;
    static constexpr ::std::uintptr_t kRva_set_JsonConfig = 0xF9E6160u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xF9E6170u;
    static constexpr ::std::uintptr_t kRva_set_DamageType = 0xF9E6180u;
    static constexpr ::std::uintptr_t kRva_get_DefaultModelPath = 0xF9E6190u;
    static constexpr ::std::uintptr_t kRva_set_DefaultModelPath = 0xF9E61A0u;
    static constexpr ::std::uintptr_t kRva_get_LocateArea = 0xF9E61B0u;
    static constexpr ::std::uintptr_t kRva_set_LocateArea = 0xF9E61C0u;
    static constexpr ::std::uintptr_t kRva_get_StoryNpcSubType = 0xF9E61D0u;
    static constexpr ::std::uintptr_t kRva_set_StoryNpcSubType = 0xF9E61E0u;
    static constexpr ::std::uintptr_t kRva_get_StoryNpcRow = 0xF9E61F0u;
    static constexpr ::std::uintptr_t kRva_set_StoryNpcRow = 0xF9E6200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCharacterDataComponent_TypeDefinitionIndex = 59270u;
#pragma pack(push, 1)
class AdventureCharacterDataComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::AdventureCharacterConfig* m_JsonConfig_k_u_BackingField; // 0x18
    ::System::String* m_DefaultModelPath_k_u_BackingField; // 0x20
    ::System::String* m_LocateArea_k_u_BackingField; // 0x28
    ::RPG::GameCore::StoryCharacterRow* m_StoryNpcRow_k_u_BackingField; // 0x30
    ::RPG::GameCore::NPCSubType m_StoryNpcSubType_k_u_BackingField; // 0x38
    ::RPG::GameCore::AttackDamageType m_DamageType_k_u_BackingField; // 0x3C
    ::System::UInt32 m_CharacterID_k_u_BackingField; // 0x40
    ::System::UInt32 m_EnhancedID_k_u_BackingField; // 0x44
    ::System::Int32 m_EntityTag; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9E6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::AdventureCharacterConfig*, ::System::String*, ::System::UInt32, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xF9E5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::System::UInt32 a1, ::RPG::GameCore::AdventureCharacterConfig* a2, ::System::String* a3, ::System::UInt32 a4, ::RPG::GameCore::AttackDamageType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::AdventureCharacterConfig*, ::System::String*, ::System::UInt32, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetMazeSkillRelatedConfig = ::RPG::GameCore::AvatarSkillRow* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMazeSkillRelatedConfig { static constexpr ::std::uintptr_t rva = 0xF9E53F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeSkillRelatedConfig"; using Fn = Fn_GetMazeSkillRelatedConfig; };
    ::RPG::GameCore::AvatarSkillRow* GetMazeSkillRelatedConfig(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLRELATEDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillRow* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLRELATEDCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMazeSkillIdList = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMazeSkillIdList { static constexpr ::std::uintptr_t rva = 0xF9E5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeSkillIdList"; using Fn = Fn_GetMazeSkillIdList; };
    ::Il2CppArray<::System::UInt32>* GetMazeSkillIdList(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMazeSkillExcelIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMazeSkillExcelIndex { static constexpr ::std::uintptr_t rva = 0xF9E5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeSkillExcelIndex"; using Fn = Fn_GetMazeSkillExcelIndex; };
    ::System::Int32 GetMazeSkillExcelIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLEXCELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLEXCELINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMazeSkillExcelConfig = ::RPG::GameCore::MazeSkillRow* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMazeSkillExcelConfig { static constexpr ::std::uintptr_t rva = 0xF9E54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeSkillExcelConfig"; using Fn = Fn_GetMazeSkillExcelConfig; };
    ::RPG::GameCore::MazeSkillRow* GetMazeSkillExcelConfig(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLEXCELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeSkillRow* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETMAZESKILLEXCELCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEntityTag = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntityTag { static constexpr ::std::uintptr_t rva = 0xF9E5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityTag"; using Fn = Fn_GetEntityTag; };
    ::System::Int32 GetEntityTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETENTITYTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GETENTITYTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsContainEntityTag = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::EntityTag>*, const ::MethodInfo*);
    struct Hook_IsContainEntityTag { static constexpr ::std::uintptr_t rva = 0xF9E5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainEntityTag"; using Fn = Fn_IsContainEntityTag; };
    ::System::Boolean IsContainEntityTag(::Il2CppArray<::RPG::GameCore::EntityTag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_ISCONTAINENTITYTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::EntityTag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_ISCONTAINENTITYTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsContainEntityTag_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsContainEntityTag_2 { static constexpr ::std::uintptr_t rva = 0xF9E6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainEntityTag"; using Fn = Fn_IsContainEntityTag_2; };
    ::System::Boolean IsContainEntityTag_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_ISCONTAINENTITYTAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_ISCONTAINENTITYTAG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF9E60C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CharacterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterID { static constexpr ::std::uintptr_t rva = 0xF9E6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterID"; using Fn = Fn_get_CharacterID; };
    ::System::UInt32 get_CharacterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_CHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_CHARACTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CharacterID { static constexpr ::std::uintptr_t rva = 0xF9E6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterID"; using Fn = Fn_set_CharacterID; };
    ::System::Void set_CharacterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_CHARACTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_CHARACTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnhancedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedID { static constexpr ::std::uintptr_t rva = 0xF9E6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedID"; using Fn = Fn_get_EnhancedID; };
    ::System::UInt32 get_EnhancedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_ENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_ENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhancedID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnhancedID { static constexpr ::std::uintptr_t rva = 0xF9E6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhancedID"; using Fn = Fn_set_EnhancedID; };
    ::System::Void set_EnhancedID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_ENHANCEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_ENHANCEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonConfig = ::RPG::GameCore::AdventureCharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfig { static constexpr ::std::uintptr_t rva = 0xF9E6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfig"; using Fn = Fn_get_JsonConfig; };
    ::RPG::GameCore::AdventureCharacterConfig* get_JsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_JSONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_JSONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonConfig = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterConfig*, const ::MethodInfo*);
    struct Hook_set_JsonConfig { static constexpr ::std::uintptr_t rva = 0xF9E6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfig"; using Fn = Fn_set_JsonConfig; };
    ::System::Void set_JsonConfig(::RPG::GameCore::AdventureCharacterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_JSONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_JSONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xF9E6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageType = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_set_DamageType { static constexpr ::std::uintptr_t rva = 0xF9E6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageType"; using Fn = Fn_set_DamageType; };
    ::System::Void set_DamageType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_DAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_DAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultModelPath { static constexpr ::std::uintptr_t rva = 0xF9E6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultModelPath"; using Fn = Fn_get_DefaultModelPath; };
    ::System::String* get_DefaultModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_DEFAULTMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_DEFAULTMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultModelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultModelPath { static constexpr ::std::uintptr_t rva = 0xF9E61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultModelPath"; using Fn = Fn_set_DefaultModelPath; };
    ::System::Void set_DefaultModelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_DEFAULTMODELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_DEFAULTMODELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocateArea = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocateArea { static constexpr ::std::uintptr_t rva = 0xF9E61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocateArea"; using Fn = Fn_get_LocateArea; };
    ::System::String* get_LocateArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_LOCATEAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_LOCATEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocateArea = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LocateArea { static constexpr ::std::uintptr_t rva = 0xF9E61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocateArea"; using Fn = Fn_set_LocateArea; };
    ::System::Void set_LocateArea(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_LOCATEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_LOCATEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryNpcSubType = ::RPG::GameCore::NPCSubType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryNpcSubType { static constexpr ::std::uintptr_t rva = 0xF9E61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryNpcSubType"; using Fn = Fn_get_StoryNpcSubType; };
    ::RPG::GameCore::NPCSubType get_StoryNpcSubType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_STORYNPCSUBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCSubType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_STORYNPCSUBTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryNpcSubType = ::System::Void (*)(void*, ::RPG::GameCore::NPCSubType, const ::MethodInfo*);
    struct Hook_set_StoryNpcSubType { static constexpr ::std::uintptr_t rva = 0xF9E61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryNpcSubType"; using Fn = Fn_set_StoryNpcSubType; };
    ::System::Void set_StoryNpcSubType(::RPG::GameCore::NPCSubType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_STORYNPCSUBTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCSubType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_STORYNPCSUBTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryNpcRow = ::RPG::GameCore::StoryCharacterRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryNpcRow { static constexpr ::std::uintptr_t rva = 0xF9E61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryNpcRow"; using Fn = Fn_get_StoryNpcRow; };
    ::RPG::GameCore::StoryCharacterRow* get_StoryNpcRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_STORYNPCROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StoryCharacterRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_GET_STORYNPCROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryNpcRow = ::System::Void (*)(void*, ::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*);
    struct Hook_set_StoryNpcRow { static constexpr ::std::uintptr_t rva = 0xF9E6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryNpcRow"; using Fn = Fn_set_StoryNpcRow; };
    ::System::Void set_StoryNpcRow(::RPG::GameCore::StoryCharacterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_STORYNPCROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERDATACOMPONENT_SET_STORYNPCROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCharacterDataComponent) == 0x50, "AdventureCharacterDataComponent size mismatch");
static_assert(offsetof(AdventureCharacterDataComponent, m_JsonConfig_k_u_BackingField) == 0x18, "AdventureCharacterDataComponent.m_JsonConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureCharacterDataComponent, m_DefaultModelPath_k_u_BackingField) == 0x20, "AdventureCharacterDataComponent.m_DefaultModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureCharacterDataComponent, m_LocateArea_k_u_BackingField) == 0x28, "AdventureCharacterDataComponent.m_LocateArea_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureCharacterDataComponent, m_StoryNpcRow_k_u_BackingField) == 0x30, "AdventureCharacterDataComponent.m_StoryNpcRow_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureCharacterDataComponent, m_StoryNpcSubType_k_u_BackingField) == 0x38, "AdventureCharacterDataComponent.m_StoryNpcSubType_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureCharacterDataComponent, m_DamageType_k_u_BackingField) == 0x3C, "AdventureCharacterDataComponent.m_DamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureCharacterDataComponent, m_CharacterID_k_u_BackingField) == 0x40, "AdventureCharacterDataComponent.m_CharacterID_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureCharacterDataComponent, m_EnhancedID_k_u_BackingField) == 0x44, "AdventureCharacterDataComponent.m_EnhancedID_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureCharacterDataComponent, m_EntityTag) == 0x48, "AdventureCharacterDataComponent.m_EntityTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
