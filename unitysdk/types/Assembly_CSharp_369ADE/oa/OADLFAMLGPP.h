#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCMKIHKMBCF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define OADLFAMLGPP_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDE020)
#define OADLFAMLGPP_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xCDDDED0)
#define OADLFAMLGPP_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCDDDEE0)
#define OADLFAMLGPP_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCDDDEF0)
#define OADLFAMLGPP_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xCDDDF00)
#define OADLFAMLGPP_SET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xCDDDF10)
#define OADLFAMLGPP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCDDDF20)
#define OADLFAMLGPP_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCDDDF30)
#define OADLFAMLGPP_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCDDDF40)
#define OADLFAMLGPP_SET_DESC_OFFSET UNITYSDK_OFFSET(0xCDDDF50)
#define OADLFAMLGPP_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCDDDF60)
#define OADLFAMLGPP_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCDDDF70)
#define OADLFAMLGPP_GET_BIGIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xCDDDF80)
#define OADLFAMLGPP_SET_BIGIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xCDDDF90)
#define OADLFAMLGPP_GET_SKILLADDLEVELLIST_OFFSET UNITYSDK_OFFSET(0xCDDDFA0)
#define OADLFAMLGPP_SET_SKILLADDLEVELLIST_OFFSET UNITYSDK_OFFSET(0xCDDDFB0)
#define OADLFAMLGPP_GET_RANKABILITY_OFFSET UNITYSDK_OFFSET(0xCDDDFC0)
#define OADLFAMLGPP_SET_RANKABILITY_OFFSET UNITYSDK_OFFSET(0xCDDDFD0)
#define OADLFAMLGPP_GET_UNLOCKCOST_OFFSET UNITYSDK_OFFSET(0xCDDDFE0)
#define OADLFAMLGPP_SET_UNLOCKCOST_OFFSET UNITYSDK_OFFSET(0xCDDDFF0)
#define OADLFAMLGPP_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xCDDE000)
#define OADLFAMLGPP_SET_PARAM_OFFSET UNITYSDK_OFFSET(0xCDDE010)

namespace offsets {
struct OADLFAMLGPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54173u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BigImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillAddLevelList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RankAbility_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Param_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_UnlockCost_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Trigger_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDE020u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xCDDDED0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xCDDDEE0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xCDDDEF0u;
    static constexpr ::std::uintptr_t kRva_get_Trigger = 0xCDDDF00u;
    static constexpr ::std::uintptr_t kRva_set_Trigger = 0xCDDDF10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xCDDDF20u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xCDDDF30u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xCDDDF40u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xCDDDF50u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xCDDDF60u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xCDDDF70u;
    static constexpr ::std::uintptr_t kRva_get_BigImagePath = 0xCDDDF80u;
    static constexpr ::std::uintptr_t kRva_set_BigImagePath = 0xCDDDF90u;
    static constexpr ::std::uintptr_t kRva_get_SkillAddLevelList = 0xCDDDFA0u;
    static constexpr ::std::uintptr_t kRva_set_SkillAddLevelList = 0xCDDDFB0u;
    static constexpr ::std::uintptr_t kRva_get_RankAbility = 0xCDDDFC0u;
    static constexpr ::std::uintptr_t kRva_set_RankAbility = 0xCDDDFD0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockCost = 0xCDDDFE0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockCost = 0xCDDDFF0u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xCDDE000u;
    static constexpr ::std::uintptr_t kRva_set_Param = 0xCDDE010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OADLFAMLGPP_TypeDefinitionIndex = 54173u;
#pragma pack(push, 1)
class OADLFAMLGPP : public ::Il2CppObject {
public:
    ::System::String* m_BigImagePath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_SkillAddLevelList_k_u_BackingField; // 0x18
    ::System::String* m_Name_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::String*>* m_RankAbility_k_u_BackingField; // 0x28
    ::System::String* m_Desc_k_u_BackingField; // 0x30
    ::System::String* m_IconPath_k_u_BackingField; // 0x38
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_Param_k_u_BackingField; // 0x40
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_UnlockCost_k_u_BackingField; // 0x48
    ::RPG::GameCore::StringHash m_Trigger_k_u_BackingField; // 0x50
    ::System::UInt32 m_Level_k_u_BackingField; // 0x54
    ::DCMKIHKMBCF m_Identifier_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DCMKIHKMBCF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DCMKIHKMBCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCMKIHKMBCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::DCMKIHKMBCF (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xCDDDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::DCMKIHKMBCF get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DCMKIHKMBCF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xCDDDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xCDDDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trigger = ::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trigger { static constexpr ::std::uintptr_t rva = 0xCDDDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trigger"; using Fn = Fn_get_Trigger; };
    ::RPG::GameCore::StringHash get_Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_TRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_TRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Trigger = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_set_Trigger { static constexpr ::std::uintptr_t rva = 0xCDDDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Trigger"; using Fn = Fn_set_Trigger; };
    ::System::Void set_Trigger(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_TRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xCDDDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xCDDDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xCDDDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xCDDDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xCDDDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xCDDDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BigImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BigImagePath { static constexpr ::std::uintptr_t rva = 0xCDDDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BigImagePath"; using Fn = Fn_get_BigImagePath; };
    ::System::String* get_BigImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_BIGIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_BIGIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BigImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BigImagePath { static constexpr ::std::uintptr_t rva = 0xCDDDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BigImagePath"; using Fn = Fn_set_BigImagePath; };
    ::System::Void set_BigImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_BIGIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_BIGIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillAddLevelList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillAddLevelList { static constexpr ::std::uintptr_t rva = 0xCDDDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillAddLevelList"; using Fn = Fn_get_SkillAddLevelList; };
    ::Il2CppObject* get_SkillAddLevelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_SKILLADDLEVELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_SKILLADDLEVELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillAddLevelList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SkillAddLevelList { static constexpr ::std::uintptr_t rva = 0xCDDDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillAddLevelList"; using Fn = Fn_set_SkillAddLevelList; };
    ::System::Void set_SkillAddLevelList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_SKILLADDLEVELLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_SKILLADDLEVELLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankAbility = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankAbility { static constexpr ::std::uintptr_t rva = 0xCDDDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankAbility"; using Fn = Fn_get_RankAbility; };
    ::Il2CppArray<::System::String*>* get_RankAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_RANKABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_RANKABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankAbility = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_RankAbility { static constexpr ::std::uintptr_t rva = 0xCDDDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankAbility"; using Fn = Fn_set_RankAbility; };
    ::System::Void set_RankAbility(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_RANKABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_RANKABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockCost = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockCost { static constexpr ::std::uintptr_t rva = 0xCDDDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockCost"; using Fn = Fn_get_UnlockCost; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_UnlockCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_UNLOCKCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_UNLOCKCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockCost = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_UnlockCost { static constexpr ::std::uintptr_t rva = 0xCDDDFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockCost"; using Fn = Fn_set_UnlockCost; };
    ::System::Void set_UnlockCost(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_UNLOCKCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_UNLOCKCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Param = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xCDDE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_GET_PARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Param = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_Param { static constexpr ::std::uintptr_t rva = 0xCDDE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Param"; using Fn = Fn_set_Param; };
    ::System::Void set_Param(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLFAMLGPP_SET_PARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLFAMLGPP_SET_PARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OADLFAMLGPP) == 0x60, "OADLFAMLGPP size mismatch");
static_assert(offsetof(OADLFAMLGPP, m_BigImagePath_k_u_BackingField) == 0x10, "OADLFAMLGPP.m_BigImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_SkillAddLevelList_k_u_BackingField) == 0x18, "OADLFAMLGPP.m_SkillAddLevelList_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_Name_k_u_BackingField) == 0x20, "OADLFAMLGPP.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_RankAbility_k_u_BackingField) == 0x28, "OADLFAMLGPP.m_RankAbility_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_Desc_k_u_BackingField) == 0x30, "OADLFAMLGPP.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_IconPath_k_u_BackingField) == 0x38, "OADLFAMLGPP.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_Param_k_u_BackingField) == 0x40, "OADLFAMLGPP.m_Param_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_UnlockCost_k_u_BackingField) == 0x48, "OADLFAMLGPP.m_UnlockCost_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_Trigger_k_u_BackingField) == 0x50, "OADLFAMLGPP.m_Trigger_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_Level_k_u_BackingField) == 0x54, "OADLFAMLGPP.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(OADLFAMLGPP, m_Identifier_k_u_BackingField) == 0x58, "OADLFAMLGPP.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
