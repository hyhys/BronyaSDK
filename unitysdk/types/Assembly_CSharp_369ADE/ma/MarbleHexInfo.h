#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MARBLEHEXINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE9871D0)
#define RPG_CLIENT_MARBLEHEXINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE9871E0)
#define RPG_CLIENT_MARBLEHEXINFO_CREATELEVELUPHEXINFO_OFFSET UNITYSDK_OFFSET(0xE9872A0)
#define RPG_CLIENT_MARBLEHEXINFO_CREATENORMALHEXINFO_OFFSET UNITYSDK_OFFSET(0xE9875E0)
#define RPG_CLIENT_MARBLEHEXINFO_GET_HEXID_OFFSET UNITYSDK_OFFSET(0xE987730)
#define RPG_CLIENT_MARBLEHEXINFO_SET_HEXID_OFFSET UNITYSDK_OFFSET(0xE987740)
#define RPG_CLIENT_MARBLEHEXINFO_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE987750)
#define RPG_CLIENT_MARBLEHEXINFO_SET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE987760)
#define RPG_CLIENT_MARBLEHEXINFO_GET_ISENEMY_OFFSET UNITYSDK_OFFSET(0xE987770)
#define RPG_CLIENT_MARBLEHEXINFO_SET_ISENEMY_OFFSET UNITYSDK_OFFSET(0xE987780)
#define RPG_CLIENT_MARBLEHEXINFO_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE987790)
#define RPG_CLIENT_MARBLEHEXINFO_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE9877A0)
#define RPG_CLIENT_MARBLEHEXINFO_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xE9877B0)
#define RPG_CLIENT_MARBLEHEXINFO_SET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xE9877C0)
#define RPG_CLIENT_MARBLEHEXINFO_GET_SEALID_OFFSET UNITYSDK_OFFSET(0xE9877D0)
#define RPG_CLIENT_MARBLEHEXINFO_SET_SEALID_OFFSET UNITYSDK_OFFSET(0xE9877E0)
#define RPG_CLIENT_MARBLEHEXINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE9877F0)
#define RPG_CLIENT_MARBLEHEXINFO_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE987800)
#define RPG_CLIENT_MARBLEHEXINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE987810)
#define RPG_CLIENT_MARBLEHEXINFO_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE987880)
#define RPG_CLIENT_MARBLEHEXINFO_GET_ALLYICONPATH_OFFSET UNITYSDK_OFFSET(0xE9878F0)
#define RPG_CLIENT_MARBLEHEXINFO_SET_ALLYICONPATH_OFFSET UNITYSDK_OFFSET(0xE987900)
#define RPG_CLIENT_MARBLEHEXINFO_GET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE987910)
#define RPG_CLIENT_MARBLEHEXINFO_SET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE987920)
#define RPG_CLIENT_MARBLEHEXINFO_GET_SMALLALLYICONPATH_OFFSET UNITYSDK_OFFSET(0xE987930)
#define RPG_CLIENT_MARBLEHEXINFO_SET_SMALLALLYICONPATH_OFFSET UNITYSDK_OFFSET(0xE987940)
#define RPG_CLIENT_MARBLEHEXINFO_GET_SMALLENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE987950)
#define RPG_CLIENT_MARBLEHEXINFO_SET_SMALLENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE987960)
#define RPG_CLIENT_MARBLEHEXINFO_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE987970)
#define RPG_CLIENT_MARBLEHEXINFO_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xE987980)
#define RPG_CLIENT_MARBLEHEXINFO_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xE987990)
#define RPG_CLIENT_MARBLEHEXINFO_SET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xE9879A0)
#define RPG_CLIENT_MARBLEHEXINFO_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE9879B0)
#define RPG_CLIENT_MARBLEHEXINFO_SET_DESC_OFFSET UNITYSDK_OFFSET(0xE9879C0)

namespace RPG::Client {
namespace offsets {
struct MarbleHexInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68930u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SmallEnemyIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SmallAllyIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AllyIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnemyIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HexID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EffectType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_EntityID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsEnemy_k_u_BackingField = 0x45u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SkillName_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_SealID_k_u_BackingField = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9871D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9871E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateLevelUpHexInfo = 0xE9872A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateNormalHexInfo = 0xE9875E0u;
    static constexpr ::std::uintptr_t kRva_get_HexID = 0xE987730u;
    static constexpr ::std::uintptr_t kRva_set_HexID = 0xE987740u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0xE987750u;
    static constexpr ::std::uintptr_t kRva_set_EffectType = 0xE987760u;
    static constexpr ::std::uintptr_t kRva_get_IsEnemy = 0xE987770u;
    static constexpr ::std::uintptr_t kRva_set_IsEnemy = 0xE987780u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE987790u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xE9877A0u;
    static constexpr ::std::uintptr_t kRva_get_EntityID = 0xE9877B0u;
    static constexpr ::std::uintptr_t kRva_set_EntityID = 0xE9877C0u;
    static constexpr ::std::uintptr_t kRva_get_SealID = 0xE9877D0u;
    static constexpr ::std::uintptr_t kRva_set_SealID = 0xE9877E0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE9877F0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE987800u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE987810u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xE987880u;
    static constexpr ::std::uintptr_t kRva_get_AllyIconPath = 0xE9878F0u;
    static constexpr ::std::uintptr_t kRva_set_AllyIconPath = 0xE987900u;
    static constexpr ::std::uintptr_t kRva_get_EnemyIconPath = 0xE987910u;
    static constexpr ::std::uintptr_t kRva_set_EnemyIconPath = 0xE987920u;
    static constexpr ::std::uintptr_t kRva_get_SmallAllyIconPath = 0xE987930u;
    static constexpr ::std::uintptr_t kRva_set_SmallAllyIconPath = 0xE987940u;
    static constexpr ::std::uintptr_t kRva_get_SmallEnemyIconPath = 0xE987950u;
    static constexpr ::std::uintptr_t kRva_set_SmallEnemyIconPath = 0xE987960u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE987970u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xE987980u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xE987990u;
    static constexpr ::std::uintptr_t kRva_set_SkillName = 0xE9879A0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE9879B0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xE9879C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleHexInfo_TypeDefinitionIndex = 68930u;
#pragma pack(push, 1)
class MarbleHexInfo : public ::Il2CppObject {
public:
    ::System::String* m_SmallEnemyIconPath_k_u_BackingField; // 0x10
    ::System::String* m_Desc_k_u_BackingField; // 0x18
    ::System::String* m_SmallAllyIconPath_k_u_BackingField; // 0x20
    ::System::String* m_AllyIconPath_k_u_BackingField; // 0x28
    ::System::String* m_EnemyIconPath_k_u_BackingField; // 0x30
    ::System::UInt32 m_HexID_k_u_BackingField; // 0x38
    ::System::UInt32 m_EffectType_k_u_BackingField; // 0x3C
    ::System::UInt32 m_EntityID_k_u_BackingField; // 0x40
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x44
    ::System::Boolean m_IsEnemy_k_u_BackingField; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_SkillName_k_u_BackingField; // 0x58
    ::System::UInt32 m_Level_k_u_BackingField; // 0x68
    ::System::UInt32 m_SealID_k_u_BackingField; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9871D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MarbleHexInfo* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9871E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MarbleHexInfo* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleHexInfo* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CreateLevelUpHexInfo = ::RPG::Client::MarbleHexInfo* (*)(::RPG::GameCore::MarbleRandomBuffRow*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreateLevelUpHexInfo { static constexpr ::std::uintptr_t rva = 0xE9872A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLevelUpHexInfo"; using Fn = Fn_m_CreateLevelUpHexInfo; };
    static ::RPG::Client::MarbleHexInfo* m_CreateLevelUpHexInfo(::RPG::GameCore::MarbleRandomBuffRow* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_CREATELEVELUPHEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleHexInfo* (*)(::RPG::GameCore::MarbleRandomBuffRow*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_CREATELEVELUPHEXINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CreateNormalHexInfo = ::RPG::Client::MarbleHexInfo* (*)(::RPG::GameCore::MarbleRandomBuffRow*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreateNormalHexInfo { static constexpr ::std::uintptr_t rva = 0xE9875E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNormalHexInfo"; using Fn = Fn_m_CreateNormalHexInfo; };
    static ::RPG::Client::MarbleHexInfo* m_CreateNormalHexInfo(::RPG::GameCore::MarbleRandomBuffRow* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_CREATENORMALHEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleHexInfo* (*)(::RPG::GameCore::MarbleRandomBuffRow*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_CREATENORMALHEXINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_HexID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HexID { static constexpr ::std::uintptr_t rva = 0xE987730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HexID"; using Fn = Fn_get_HexID; };
    ::System::UInt32 get_HexID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_HEXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_HEXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HexID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HexID { static constexpr ::std::uintptr_t rva = 0xE987740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HexID"; using Fn = Fn_set_HexID; };
    ::System::Void set_HexID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_HEXID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_HEXID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0xE987750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::System::UInt32 get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EffectType { static constexpr ::std::uintptr_t rva = 0xE987760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectType"; using Fn = Fn_set_EffectType; };
    ::System::Void set_EffectType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_EFFECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_EFFECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnemy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnemy { static constexpr ::std::uintptr_t rva = 0xE987770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnemy"; using Fn = Fn_get_IsEnemy; };
    ::System::Boolean get_IsEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_ISENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_ISENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnemy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnemy { static constexpr ::std::uintptr_t rva = 0xE987780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnemy"; using Fn = Fn_set_IsEnemy; };
    ::System::Void set_IsEnemy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_ISENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_ISENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE987790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xE9877A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityID { static constexpr ::std::uintptr_t rva = 0xE9877B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityID"; using Fn = Fn_get_EntityID; };
    ::System::UInt32 get_EntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntityID { static constexpr ::std::uintptr_t rva = 0xE9877C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityID"; using Fn = Fn_set_EntityID; };
    ::System::Void set_EntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_ENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_ENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SealID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SealID { static constexpr ::std::uintptr_t rva = 0xE9877D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SealID"; using Fn = Fn_get_SealID; };
    ::System::UInt32 get_SealID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_SEALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_SEALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SealID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SealID { static constexpr ::std::uintptr_t rva = 0xE9877E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SealID"; using Fn = Fn_set_SealID; };
    ::System::Void set_SealID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_SEALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_SEALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE9877F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE987800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE987810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xE987880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyIconPath { static constexpr ::std::uintptr_t rva = 0xE9878F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyIconPath"; using Fn = Fn_get_AllyIconPath; };
    ::System::String* get_AllyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_ALLYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_ALLYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AllyIconPath { static constexpr ::std::uintptr_t rva = 0xE987900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyIconPath"; using Fn = Fn_set_AllyIconPath; };
    ::System::Void set_AllyIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_ALLYICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_ALLYICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyIconPath { static constexpr ::std::uintptr_t rva = 0xE987910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyIconPath"; using Fn = Fn_get_EnemyIconPath; };
    ::System::String* get_EnemyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_ENEMYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_ENEMYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EnemyIconPath { static constexpr ::std::uintptr_t rva = 0xE987920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyIconPath"; using Fn = Fn_set_EnemyIconPath; };
    ::System::Void set_EnemyIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_ENEMYICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_ENEMYICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SmallAllyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallAllyIconPath { static constexpr ::std::uintptr_t rva = 0xE987930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallAllyIconPath"; using Fn = Fn_get_SmallAllyIconPath; };
    ::System::String* get_SmallAllyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_SMALLALLYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_SMALLALLYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SmallAllyIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SmallAllyIconPath { static constexpr ::std::uintptr_t rva = 0xE987940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SmallAllyIconPath"; using Fn = Fn_set_SmallAllyIconPath; };
    ::System::Void set_SmallAllyIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_SMALLALLYICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_SMALLALLYICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SmallEnemyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallEnemyIconPath { static constexpr ::std::uintptr_t rva = 0xE987950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallEnemyIconPath"; using Fn = Fn_get_SmallEnemyIconPath; };
    ::System::String* get_SmallEnemyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_SMALLENEMYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_SMALLENEMYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SmallEnemyIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SmallEnemyIconPath { static constexpr ::std::uintptr_t rva = 0xE987960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SmallEnemyIconPath"; using Fn = Fn_set_SmallEnemyIconPath; };
    ::System::Void set_SmallEnemyIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_SMALLENEMYICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_SMALLENEMYICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE987970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xE987980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xE987990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillName { static constexpr ::std::uintptr_t rva = 0xE9879A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillName"; using Fn = Fn_set_SkillName; };
    ::System::Void set_SkillName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_SKILLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_SKILLNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE9879B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xE9879C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEHEXINFO_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEHEXINFO_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleHexInfo) == 0x70, "MarbleHexInfo size mismatch");
static_assert(offsetof(MarbleHexInfo, m_SmallEnemyIconPath_k_u_BackingField) == 0x10, "MarbleHexInfo.m_SmallEnemyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_Desc_k_u_BackingField) == 0x18, "MarbleHexInfo.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_SmallAllyIconPath_k_u_BackingField) == 0x20, "MarbleHexInfo.m_SmallAllyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_AllyIconPath_k_u_BackingField) == 0x28, "MarbleHexInfo.m_AllyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_EnemyIconPath_k_u_BackingField) == 0x30, "MarbleHexInfo.m_EnemyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_HexID_k_u_BackingField) == 0x38, "MarbleHexInfo.m_HexID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_EffectType_k_u_BackingField) == 0x3C, "MarbleHexInfo.m_EffectType_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_EntityID_k_u_BackingField) == 0x40, "MarbleHexInfo.m_EntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_IsActive_k_u_BackingField) == 0x44, "MarbleHexInfo.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_IsEnemy_k_u_BackingField) == 0x45, "MarbleHexInfo.m_IsEnemy_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_Title_k_u_BackingField) == 0x48, "MarbleHexInfo.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_SkillName_k_u_BackingField) == 0x58, "MarbleHexInfo.m_SkillName_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_Level_k_u_BackingField) == 0x68, "MarbleHexInfo.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleHexInfo, m_SealID_k_u_BackingField) == 0x6C, "MarbleHexInfo.m_SealID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
