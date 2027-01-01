#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLHKIHBFB.h"

#define CHFJHNMEPEO_CTOR_OFFSET UNITYSDK_OFFSET(0xE29D060)
#define CHFJHNMEPEO_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xE29D520)
#define CHFJHNMEPEO_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xE29D530)
#define CHFJHNMEPEO_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xE29D540)
#define CHFJHNMEPEO_GET_PLAYERCURRENTHP_OFFSET UNITYSDK_OFFSET(0xE29D550)
#define CHFJHNMEPEO_GET_ENEMYCURRENTHP_OFFSET UNITYSDK_OFFSET(0xE29D560)
#define CHFJHNMEPEO_GET_PLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0xE29D570)
#define CHFJHNMEPEO_GET_PLAYEREQUIPSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xE29D580)
#define CHFJHNMEPEO_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET UNITYSDK_OFFSET(0xE29D590)
#define CHFJHNMEPEO_GET_SHOULDSUBMITSETTLEMENT_OFFSET UNITYSDK_OFFSET(0xE29D5A0)
#define CHFJHNMEPEO_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xE29D5B0)
#define CHFJHNMEPEO_NJFBFOLJBMB_OFFSET UNITYSDK_OFFSET(0xE29D190)

namespace offsets {
struct CHFJHNMEPEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86671u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerEquipSkillIdList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PlayerEquipMiracleIdList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SerialNumber_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlayerAvatarID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_MonsterID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_EnemyCurrentHp_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ShouldSubmitSettlement_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PlayerCurrentHp_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE29D060u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xE29D520u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xE29D530u;
    static constexpr ::std::uintptr_t kRva_get_MonsterID = 0xE29D540u;
    static constexpr ::std::uintptr_t kRva_get_PlayerCurrentHp = 0xE29D550u;
    static constexpr ::std::uintptr_t kRva_get_EnemyCurrentHp = 0xE29D560u;
    static constexpr ::std::uintptr_t kRva_get_PlayerAvatarID = 0xE29D570u;
    static constexpr ::std::uintptr_t kRva_get_PlayerEquipSkillIdList = 0xE29D580u;
    static constexpr ::std::uintptr_t kRva_get_PlayerEquipMiracleIdList = 0xE29D590u;
    static constexpr ::std::uintptr_t kRva_get_ShouldSubmitSettlement = 0xE29D5A0u;
    static constexpr ::std::uintptr_t kRva_get_SerialNumber = 0xE29D5B0u;
    static constexpr ::std::uintptr_t kRva_NJFBFOLJBMB = 0xE29D190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHFJHNMEPEO_TypeDefinitionIndex = 86671u;
#pragma pack(push, 1)
class CHFJHNMEPEO : public ::IAJLHKIHBFB {
public:
    ::Il2CppObject* m_PlayerEquipSkillIdList_k_u_BackingField; // 0x28
    ::Il2CppObject* m_PlayerEquipMiracleIdList_k_u_BackingField; // 0x30
    ::System::UInt32 m_SerialNumber_k_u_BackingField; // 0x38
    ::System::UInt32 m_PlayerAvatarID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_NodeID_k_u_BackingField; // 0x40
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x44
    ::System::UInt32 m_MonsterID_k_u_BackingField; // 0x48
    ::System::Int32 m_EnemyCurrentHp_k_u_BackingField; // 0x4C
    ::System::Boolean m_ShouldSubmitSettlement_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 m_PlayerCurrentHp_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE29D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::UInt32 a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::System::Boolean a9, ::System::UInt32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xE29D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xE29D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::UInt32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterID { static constexpr ::std::uintptr_t rva = 0xE29D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterID"; using Fn = Fn_get_MonsterID; };
    ::System::UInt32 get_MonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_MONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_MONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerCurrentHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerCurrentHp { static constexpr ::std::uintptr_t rva = 0xE29D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerCurrentHp"; using Fn = Fn_get_PlayerCurrentHp; };
    ::System::Int32 get_PlayerCurrentHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_PLAYERCURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_PLAYERCURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyCurrentHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyCurrentHp { static constexpr ::std::uintptr_t rva = 0xE29D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyCurrentHp"; using Fn = Fn_get_EnemyCurrentHp; };
    ::System::Int32 get_EnemyCurrentHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_ENEMYCURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_ENEMYCURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerAvatarID { static constexpr ::std::uintptr_t rva = 0xE29D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerAvatarID"; using Fn = Fn_get_PlayerAvatarID; };
    ::System::UInt32 get_PlayerAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_PLAYERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_PLAYERAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerEquipSkillIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerEquipSkillIdList { static constexpr ::std::uintptr_t rva = 0xE29D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerEquipSkillIdList"; using Fn = Fn_get_PlayerEquipSkillIdList; };
    ::Il2CppObject* get_PlayerEquipSkillIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_PLAYEREQUIPSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_PLAYEREQUIPSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerEquipMiracleIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerEquipMiracleIdList { static constexpr ::std::uintptr_t rva = 0xE29D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerEquipMiracleIdList"; using Fn = Fn_get_PlayerEquipMiracleIdList; };
    ::Il2CppObject* get_PlayerEquipMiracleIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldSubmitSettlement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldSubmitSettlement { static constexpr ::std::uintptr_t rva = 0xE29D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldSubmitSettlement"; using Fn = Fn_get_ShouldSubmitSettlement; };
    ::System::Boolean get_ShouldSubmitSettlement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_SHOULDSUBMITSETTLEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_SHOULDSUBMITSETTLEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SerialNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerialNumber { static constexpr ::std::uintptr_t rva = 0xE29D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerialNumber"; using Fn = Fn_get_SerialNumber; };
    ::System::UInt32 get_SerialNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_GET_SERIALNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_GET_SERIALNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJFBFOLJBMB = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NJFBFOLJBMB { static constexpr ::std::uintptr_t rva = 0xE29D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJFBFOLJBMB"; using Fn = Fn_NJFBFOLJBMB; };
    static ::Il2CppObject* NJFBFOLJBMB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFJHNMEPEO_NJFBFOLJBMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFJHNMEPEO_NJFBFOLJBMB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHFJHNMEPEO) == 0x58, "CHFJHNMEPEO size mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_PlayerEquipSkillIdList_k_u_BackingField) == 0x28, "CHFJHNMEPEO.m_PlayerEquipSkillIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_PlayerEquipMiracleIdList_k_u_BackingField) == 0x30, "CHFJHNMEPEO.m_PlayerEquipMiracleIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_SerialNumber_k_u_BackingField) == 0x38, "CHFJHNMEPEO.m_SerialNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_PlayerAvatarID_k_u_BackingField) == 0x3C, "CHFJHNMEPEO.m_PlayerAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_NodeID_k_u_BackingField) == 0x40, "CHFJHNMEPEO.m_NodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_LevelID_k_u_BackingField) == 0x44, "CHFJHNMEPEO.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_MonsterID_k_u_BackingField) == 0x48, "CHFJHNMEPEO.m_MonsterID_k_u_BackingField offset mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_EnemyCurrentHp_k_u_BackingField) == 0x4C, "CHFJHNMEPEO.m_EnemyCurrentHp_k_u_BackingField offset mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_ShouldSubmitSettlement_k_u_BackingField) == 0x50, "CHFJHNMEPEO.m_ShouldSubmitSettlement_k_u_BackingField offset mismatch");
static_assert(offsetof(CHFJHNMEPEO, m_PlayerCurrentHp_k_u_BackingField) == 0x54, "CHFJHNMEPEO.m_PlayerCurrentHp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
