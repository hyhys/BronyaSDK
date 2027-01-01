#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NABLMNFLFLD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB5BD0)
#define NABLMNFLFLD_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xCAB6010)
#define NABLMNFLFLD_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xCAB6020)
#define NABLMNFLFLD_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xCAB6030)
#define NABLMNFLFLD_GET_PLAYERCURRENTHP_OFFSET UNITYSDK_OFFSET(0xCAB6040)
#define NABLMNFLFLD_GET_ENEMYCURRENTHP_OFFSET UNITYSDK_OFFSET(0xCAB6050)
#define NABLMNFLFLD_GET_PLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0xCAB6060)
#define NABLMNFLFLD_GET_PLAYEREQUIPSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xCAB6070)
#define NABLMNFLFLD_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET UNITYSDK_OFFSET(0xCAB6080)
#define NABLMNFLFLD_GET_SEED_OFFSET UNITYSDK_OFFSET(0xCAB6090)
#define NABLMNFLFLD_NAEJPGJEPDI_OFFSET UNITYSDK_OFFSET(0xCAB60A0)
#define NABLMNFLFLD_JLPDANGDEDH_OFFSET UNITYSDK_OFFSET(0xCAB6190)
#define NABLMNFLFLD_HAHNHGKHNEK_OFFSET UNITYSDK_OFFSET(0xCAB5C80)

namespace offsets {
struct NABLMNFLFLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86672u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerEquipSkillIdList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerEquipMiracleIdList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x20u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnemyCurrentHp_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MonsterID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_PlayerAvatarID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlayerCurrentHp_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Seed_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAB5BD0u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xCAB6010u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xCAB6020u;
    static constexpr ::std::uintptr_t kRva_get_MonsterID = 0xCAB6030u;
    static constexpr ::std::uintptr_t kRva_get_PlayerCurrentHp = 0xCAB6040u;
    static constexpr ::std::uintptr_t kRva_get_EnemyCurrentHp = 0xCAB6050u;
    static constexpr ::std::uintptr_t kRva_get_PlayerAvatarID = 0xCAB6060u;
    static constexpr ::std::uintptr_t kRva_get_PlayerEquipSkillIdList = 0xCAB6070u;
    static constexpr ::std::uintptr_t kRva_get_PlayerEquipMiracleIdList = 0xCAB6080u;
    static constexpr ::std::uintptr_t kRva_get_Seed = 0xCAB6090u;
    static constexpr ::std::uintptr_t kRva_NAEJPGJEPDI = 0xCAB60A0u;
    static constexpr ::std::uintptr_t kRva_JLPDANGDEDH = 0xCAB6190u;
    static constexpr ::std::uintptr_t kRva_HAHNHGKHNEK = 0xCAB5C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NABLMNFLFLD_TypeDefinitionIndex = 86672u;
#pragma pack(push, 1)
class NABLMNFLFLD : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PlayerEquipSkillIdList_k_u_BackingField; // 0x10
    ::Il2CppObject* m_PlayerEquipMiracleIdList_k_u_BackingField; // 0x18
    ::CHFJHNMEPEO* PMECLILMEDH; // 0x20
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x28
    ::System::Int32 m_EnemyCurrentHp_k_u_BackingField; // 0x2C
    ::System::UInt32 m_NodeID_k_u_BackingField; // 0x30
    ::System::UInt32 m_MonsterID_k_u_BackingField; // 0x34
    ::System::UInt32 m_PlayerAvatarID_k_u_BackingField; // 0x38
    ::System::Int32 m_PlayerCurrentHp_k_u_BackingField; // 0x3C
    ::System::Int32 m_Seed_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHFJHNMEPEO*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAB5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHFJHNMEPEO* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHFJHNMEPEO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xCAB6010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xCAB6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::UInt32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterID { static constexpr ::std::uintptr_t rva = 0xCAB6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterID"; using Fn = Fn_get_MonsterID; };
    ::System::UInt32 get_MonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_GET_MONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_GET_MONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerCurrentHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerCurrentHp { static constexpr ::std::uintptr_t rva = 0xCAB6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerCurrentHp"; using Fn = Fn_get_PlayerCurrentHp; };
    ::System::Int32 get_PlayerCurrentHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_GET_PLAYERCURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_GET_PLAYERCURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyCurrentHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyCurrentHp { static constexpr ::std::uintptr_t rva = 0xCAB6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyCurrentHp"; using Fn = Fn_get_EnemyCurrentHp; };
    ::System::Int32 get_EnemyCurrentHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_GET_ENEMYCURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_GET_ENEMYCURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerAvatarID { static constexpr ::std::uintptr_t rva = 0xCAB6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerAvatarID"; using Fn = Fn_get_PlayerAvatarID; };
    ::System::UInt32 get_PlayerAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_GET_PLAYERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_GET_PLAYERAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerEquipSkillIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerEquipSkillIdList { static constexpr ::std::uintptr_t rva = 0xCAB6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerEquipSkillIdList"; using Fn = Fn_get_PlayerEquipSkillIdList; };
    ::Il2CppObject* get_PlayerEquipSkillIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_GET_PLAYEREQUIPSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_GET_PLAYEREQUIPSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerEquipMiracleIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerEquipMiracleIdList { static constexpr ::std::uintptr_t rva = 0xCAB6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerEquipMiracleIdList"; using Fn = Fn_get_PlayerEquipMiracleIdList; };
    ::Il2CppObject* get_PlayerEquipMiracleIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_GET_PLAYEREQUIPMIRACLEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Seed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Seed { static constexpr ::std::uintptr_t rva = 0xCAB6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Seed"; using Fn = Fn_get_Seed; };
    ::System::Int32 get_Seed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_GET_SEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_GET_SEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAEJPGJEPDI = ::CHFJHNMEPEO* (*)(void*, const ::MethodInfo*);
    struct Hook_NAEJPGJEPDI { static constexpr ::std::uintptr_t rva = 0xCAB60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAEJPGJEPDI"; using Fn = Fn_NAEJPGJEPDI; };
    ::CHFJHNMEPEO* NAEJPGJEPDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_NAEJPGJEPDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHFJHNMEPEO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_NAEJPGJEPDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLPDANGDEDH = ::CHFJHNMEPEO* (*)(void*, const ::MethodInfo*);
    struct Hook_JLPDANGDEDH { static constexpr ::std::uintptr_t rva = 0xCAB6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPDANGDEDH"; using Fn = Fn_JLPDANGDEDH; };
    ::CHFJHNMEPEO* JLPDANGDEDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_JLPDANGDEDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHFJHNMEPEO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_JLPDANGDEDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAHNHGKHNEK = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HAHNHGKHNEK { static constexpr ::std::uintptr_t rva = 0xCAB5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHNHGKHNEK"; using Fn = Fn_HAHNHGKHNEK; };
    static ::Il2CppObject* HAHNHGKHNEK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABLMNFLFLD_HAHNHGKHNEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABLMNFLFLD_HAHNHGKHNEK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NABLMNFLFLD) == 0x48, "NABLMNFLFLD size mismatch");
static_assert(offsetof(NABLMNFLFLD, m_PlayerEquipSkillIdList_k_u_BackingField) == 0x10, "NABLMNFLFLD.m_PlayerEquipSkillIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(NABLMNFLFLD, m_PlayerEquipMiracleIdList_k_u_BackingField) == 0x18, "NABLMNFLFLD.m_PlayerEquipMiracleIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(NABLMNFLFLD, PMECLILMEDH) == 0x20, "NABLMNFLFLD.PMECLILMEDH offset mismatch");
static_assert(offsetof(NABLMNFLFLD, m_LevelID_k_u_BackingField) == 0x28, "NABLMNFLFLD.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(NABLMNFLFLD, m_EnemyCurrentHp_k_u_BackingField) == 0x2C, "NABLMNFLFLD.m_EnemyCurrentHp_k_u_BackingField offset mismatch");
static_assert(offsetof(NABLMNFLFLD, m_NodeID_k_u_BackingField) == 0x30, "NABLMNFLFLD.m_NodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(NABLMNFLFLD, m_MonsterID_k_u_BackingField) == 0x34, "NABLMNFLFLD.m_MonsterID_k_u_BackingField offset mismatch");
static_assert(offsetof(NABLMNFLFLD, m_PlayerAvatarID_k_u_BackingField) == 0x38, "NABLMNFLFLD.m_PlayerAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(NABLMNFLFLD, m_PlayerCurrentHp_k_u_BackingField) == 0x3C, "NABLMNFLFLD.m_PlayerCurrentHp_k_u_BackingField offset mismatch");
static_assert(offsetof(NABLMNFLFLD, m_Seed_k_u_BackingField) == 0x40, "NABLMNFLFLD.m_Seed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
