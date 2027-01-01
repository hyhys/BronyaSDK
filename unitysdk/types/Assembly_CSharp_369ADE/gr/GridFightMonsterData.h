#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5296B0)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE528370)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE5296C0)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_CAMPLIST_OFFSET UNITYSDK_OFFSET(0xE529860)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_CAMPLIST_OFFSET UNITYSDK_OFFSET(0xE529870)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_CAMPID_OFFSET UNITYSDK_OFFSET(0xE529880)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_CAMPID_OFFSET UNITYSDK_OFFSET(0xE529890)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE5298A0)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_STAR_OFFSET UNITYSDK_OFFSET(0xE5298B0)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5298C0)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE5298D0)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_STAGEINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xE5298E0)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_STAGEINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xE5298F0)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_TIER_OFFSET UNITYSDK_OFFSET(0xE528AF0)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_BASEDATA_OFFSET UNITYSDK_OFFSET(0xE529900)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_BASEDATA_OFFSET UNITYSDK_OFFSET(0xE529910)
#define RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE529920)

namespace RPG::Client {
namespace offsets {
struct GridFightMonsterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67875u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CampList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BaseData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__row = 0x20u;
    static constexpr ::std::size_t kField_m_CampID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_StageInvasionLevel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5296B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE528370u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE5296C0u;
    static constexpr ::std::uintptr_t kRva_get_CampList = 0xE529860u;
    static constexpr ::std::uintptr_t kRva_set_CampList = 0xE529870u;
    static constexpr ::std::uintptr_t kRva_get_CampID = 0xE529880u;
    static constexpr ::std::uintptr_t kRva_set_CampID = 0xE529890u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE5298A0u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xE5298B0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5298C0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE5298D0u;
    static constexpr ::std::uintptr_t kRva_get_StageInvasionLevel = 0xE5298E0u;
    static constexpr ::std::uintptr_t kRva_set_StageInvasionLevel = 0xE5298F0u;
    static constexpr ::std::uintptr_t kRva_get_Tier = 0xE528AF0u;
    static constexpr ::std::uintptr_t kRva_get_BaseData = 0xE529900u;
    static constexpr ::std::uintptr_t kRva_set_BaseData = 0xE529910u;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xE529920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMonsterData_TypeDefinitionIndex = 67875u;
#pragma pack(push, 1)
class GridFightMonsterData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_CampList_k_u_BackingField; // 0x10
    ::RPG::Client::MonsterData* m_BaseData_k_u_BackingField; // 0x18
    ::RPG::GameCore::GridFightMonsterConfigRow* _row; // 0x20
    ::System::UInt32 m_CampID_k_u_BackingField; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_StageInvasionLevel_k_u_BackingField; // 0x30
    ::System::UInt32 m_Star_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5296B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightMonsterData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE528370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightMonsterData* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::GridFightMonsterData* (*)(::AHKDPCIIELA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE5296C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::GridFightMonsterData* Create_2(::AHKDPCIIELA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterData* (*)(::AHKDPCIIELA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_CampList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampList { static constexpr ::std::uintptr_t rva = 0xE529860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampList"; using Fn = Fn_get_CampList; };
    ::Il2CppList<::System::UInt32>* get_CampList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_CAMPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_CAMPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CampList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CampList { static constexpr ::std::uintptr_t rva = 0xE529870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CampList"; using Fn = Fn_set_CampList; };
    ::System::Void set_CampList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_CAMPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_CAMPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CampID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampID { static constexpr ::std::uintptr_t rva = 0xE529880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampID"; using Fn = Fn_get_CampID; };
    ::System::UInt32 get_CampID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_CAMPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_CAMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CampID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CampID { static constexpr ::std::uintptr_t rva = 0xE529890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CampID"; using Fn = Fn_set_CampID; };
    ::System::Void set_CampID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_CAMPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_CAMPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE5298A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xE5298B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5298C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE5298D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageInvasionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInvasionLevel { static constexpr ::std::uintptr_t rva = 0xE5298E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInvasionLevel"; using Fn = Fn_get_StageInvasionLevel; };
    ::System::UInt32 get_StageInvasionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_STAGEINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_STAGEINVASIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageInvasionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageInvasionLevel { static constexpr ::std::uintptr_t rva = 0xE5298F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageInvasionLevel"; using Fn = Fn_set_StageInvasionLevel; };
    ::System::Void set_StageInvasionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_STAGEINVASIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_STAGEINVASIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tier { static constexpr ::std::uintptr_t rva = 0xE528AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tier"; using Fn = Fn_get_Tier; };
    ::System::UInt32 get_Tier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_TIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_TIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseData = ::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseData { static constexpr ::std::uintptr_t rva = 0xE529900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseData"; using Fn = Fn_get_BaseData; };
    ::RPG::Client::MonsterData* get_BaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_BASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_BASEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseData = ::System::Void (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_set_BaseData { static constexpr ::std::uintptr_t rva = 0xE529910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseData"; using Fn = Fn_set_BaseData; };
    ::System::Void set_BaseData(::RPG::Client::MonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_BASEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_SET_BASEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xE529920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERDATA_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMonsterData) == 0x38, "GridFightMonsterData size mismatch");
static_assert(offsetof(GridFightMonsterData, m_CampList_k_u_BackingField) == 0x10, "GridFightMonsterData.m_CampList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterData, m_BaseData_k_u_BackingField) == 0x18, "GridFightMonsterData.m_BaseData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterData, _row) == 0x20, "GridFightMonsterData._row offset mismatch");
static_assert(offsetof(GridFightMonsterData, m_CampID_k_u_BackingField) == 0x28, "GridFightMonsterData.m_CampID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterData, m_ID_k_u_BackingField) == 0x2C, "GridFightMonsterData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterData, m_StageInvasionLevel_k_u_BackingField) == 0x30, "GridFightMonsterData.m_StageInvasionLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMonsterData, m_Star_k_u_BackingField) == 0x34, "GridFightMonsterData.m_Star_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
