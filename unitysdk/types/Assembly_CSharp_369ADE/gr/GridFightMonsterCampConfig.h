#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE528B40)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xE516C80)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETBOSS_OFFSET UNITYSDK_OFFSET(0xE528B50)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETELITE_OFFSET UNITYSDK_OFFSET(0xE528DF0)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETMINION_OFFSET UNITYSDK_OFFSET(0xE528F40)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETMONSTERSBYCONDITION_OFFSET UNITYSDK_OFFSET(0xE528CA0)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5290F0)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xE529100)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0xE529110)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0xE529120)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0xE529130)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_ISIGNORE_OFFSET UNITYSDK_OFFSET(0xE5242B0)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE529180)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE5291D0)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE529220)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE529290)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_MONSTERLIST_OFFSET UNITYSDK_OFFSET(0xE529090)
#define RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETMONSTERSBYCONDITION_B_4_0_OFFSET UNITYSDK_OFFSET(0xE529300)

namespace RPG::Client {
namespace offsets {
struct GridFightMonsterCampConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67873u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__row = 0x10u;
    static constexpr ::std::size_t kField__seasonRow = 0x18u;
    static constexpr ::std::size_t kField_m_SeasonID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE528B40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE516C80u;
    static constexpr ::std::uintptr_t kRva_GetBoss = 0xE528B50u;
    static constexpr ::std::uintptr_t kRva_GetElite = 0xE528DF0u;
    static constexpr ::std::uintptr_t kRva_GetMinion = 0xE528F40u;
    static constexpr ::std::uintptr_t kRva_m_GetMonstersByCondition = 0xE528CA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5290F0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE529100u;
    static constexpr ::std::uintptr_t kRva_get_SeasonID = 0xE529110u;
    static constexpr ::std::uintptr_t kRva_set_SeasonID = 0xE529120u;
    static constexpr ::std::uintptr_t kRva_get_TypeID = 0xE529130u;
    static constexpr ::std::uintptr_t kRva_get_IsIgnore = 0xE5242B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE529180u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xE5291D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE529220u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE529290u;
    static constexpr ::std::uintptr_t kRva_get_MonsterList = 0xE529090u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMonstersByCondition_b_u_4_0 = 0xE529300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMonsterCampConfig_TypeDefinitionIndex = 67873u;
#pragma pack(push, 1)
class GridFightMonsterCampConfig : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightMonsterCampConfig__u_u_c;
    ::RPG::GameCore::GridFightCampConfigRow* _row; // 0x10
    ::RPG::GameCore::GridFightCampSeasonConfigRow* _seasonRow; // 0x18
    ::System::UInt32 m_SeasonID_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE528B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightMonsterCampConfig* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE516C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightMonsterCampConfig* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterCampConfig* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBoss = ::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoss { static constexpr ::std::uintptr_t rva = 0xE528B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoss"; using Fn = Fn_GetBoss; };
    ::Il2CppList<::RPG::Client::GridFightMonsterData*>* GetBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetElite = ::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetElite { static constexpr ::std::uintptr_t rva = 0xE528DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElite"; using Fn = Fn_GetElite; };
    ::Il2CppList<::RPG::Client::GridFightMonsterData*>* GetElite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETELITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETELITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMinion = ::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMinion { static constexpr ::std::uintptr_t rva = 0xE528F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinion"; using Fn = Fn_GetMinion; };
    ::Il2CppList<::RPG::Client::GridFightMonsterData*>* GetMinion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETMINION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETMINION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMonstersByCondition = ::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetMonstersByCondition { static constexpr ::std::uintptr_t rva = 0xE528CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMonstersByCondition"; using Fn = Fn_m_GetMonstersByCondition; };
    ::Il2CppList<::RPG::Client::GridFightMonsterData*>* m_GetMonstersByCondition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETMONSTERSBYCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightMonsterData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETMONSTERSBYCONDITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5290F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE529100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonID { static constexpr ::std::uintptr_t rva = 0xE529110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonID"; using Fn = Fn_get_SeasonID; };
    ::System::UInt32 get_SeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_SEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_SEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeasonID { static constexpr ::std::uintptr_t rva = 0xE529120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonID"; using Fn = Fn_set_SeasonID; };
    ::System::Void set_SeasonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_SET_SEASONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_SET_SEASONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeID { static constexpr ::std::uintptr_t rva = 0xE529130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeID"; using Fn = Fn_get_TypeID; };
    ::System::UInt32 get_TypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_TYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_TYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsIgnore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIgnore { static constexpr ::std::uintptr_t rva = 0xE5242B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIgnore"; using Fn = Fn_get_IsIgnore; };
    ::System::Boolean get_IsIgnore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_ISIGNORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_ISIGNORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE529180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xE5291D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE529220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE529290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterList { static constexpr ::std::uintptr_t rva = 0xE529090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterList"; using Fn = Fn_get_MonsterList; };
    ::Il2CppArray<::System::UInt32>* get_MonsterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_MONSTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GET_MONSTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetMonstersByCondition_b_u_4_0 = ::RPG::Client::GridFightMonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetMonstersByCondition_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE529300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMonstersByCondition>b__4_0"; using Fn = Fn_u_u_GetMonstersByCondition_b_u_4_0; };
    ::RPG::Client::GridFightMonsterData* u_u_GetMonstersByCondition_b_u_4_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETMONSTERSBYCONDITION_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERCAMPCONFIG_GETMONSTERSBYCONDITION_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMonsterCampConfig) == 0x28, "GridFightMonsterCampConfig size mismatch");
static_assert(offsetof(GridFightMonsterCampConfig, _row) == 0x10, "GridFightMonsterCampConfig._row offset mismatch");
static_assert(offsetof(GridFightMonsterCampConfig, _seasonRow) == 0x18, "GridFightMonsterCampConfig._seasonRow offset mismatch");
static_assert(offsetof(GridFightMonsterCampConfig, m_SeasonID_k_u_BackingField) == 0x20, "GridFightMonsterCampConfig.m_SeasonID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterCampConfig, m_ID_k_u_BackingField) == 0x24, "GridFightMonsterCampConfig.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
