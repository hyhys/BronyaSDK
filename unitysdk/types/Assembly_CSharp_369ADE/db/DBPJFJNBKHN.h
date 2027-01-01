#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBPJFJNBKHN_CTOR_OFFSET UNITYSDK_OFFSET(0xF84EF50)
#define DBPJFJNBKHN_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF84EDC0)
#define DBPJFJNBKHN_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF84EDD0)
#define DBPJFJNBKHN_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xF84EDE0)
#define DBPJFJNBKHN_SET_NODEID_OFFSET UNITYSDK_OFFSET(0xF84EDF0)
#define DBPJFJNBKHN_GET_ROUNDID_OFFSET UNITYSDK_OFFSET(0xF84EE00)
#define DBPJFJNBKHN_SET_ROUNDID_OFFSET UNITYSDK_OFFSET(0xF84EE10)
#define DBPJFJNBKHN_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF84EE20)
#define DBPJFJNBKHN_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF84EE30)
#define DBPJFJNBKHN_GET_MIRACLEIDLIST_OFFSET UNITYSDK_OFFSET(0xF84EE40)
#define DBPJFJNBKHN_SET_MIRACLEIDLIST_OFFSET UNITYSDK_OFFSET(0xF84EE50)
#define DBPJFJNBKHN_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xF84EE60)
#define DBPJFJNBKHN_SET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xF84EE70)
#define DBPJFJNBKHN_GET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xF84EE80)
#define DBPJFJNBKHN_SET_TOTALDAMAGE_OFFSET UNITYSDK_OFFSET(0xF84EE90)
#define DBPJFJNBKHN_GET_SKILLINFOLIST_OFFSET UNITYSDK_OFFSET(0xF84EEA0)
#define DBPJFJNBKHN_GET_MONSTERSTARTHP_OFFSET UNITYSDK_OFFSET(0xF84EEB0)
#define DBPJFJNBKHN_SET_MONSTERSTARTHP_OFFSET UNITYSDK_OFFSET(0xF84EEC0)
#define DBPJFJNBKHN_GET_MONSTERENDHP_OFFSET UNITYSDK_OFFSET(0xF84EED0)
#define DBPJFJNBKHN_SET_MONSTERENDHP_OFFSET UNITYSDK_OFFSET(0xF84EEE0)
#define DBPJFJNBKHN_GET_STARTHP_OFFSET UNITYSDK_OFFSET(0xF84EEF0)
#define DBPJFJNBKHN_SET_STARTHP_OFFSET UNITYSDK_OFFSET(0xF84EF00)
#define DBPJFJNBKHN_GET_ENDHP_OFFSET UNITYSDK_OFFSET(0xF84EF10)
#define DBPJFJNBKHN_SET_ENDHP_OFFSET UNITYSDK_OFFSET(0xF84EF20)
#define DBPJFJNBKHN_GET_INITIALDICELIST_OFFSET UNITYSDK_OFFSET(0xF84EF30)
#define DBPJFJNBKHN_GET_LEFTDICELIST_OFFSET UNITYSDK_OFFSET(0xF84EF40)

namespace offsets {
struct DBPJFJNBKHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81099u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LeftDiceList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InitialDiceList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillInfoList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RoundID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_MonsterEndHP_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_StartHP_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_SerialNumber_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EndHP_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_MonsterStartHP_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TotalDamage_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF84EF50u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xF84EDC0u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xF84EDD0u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xF84EDE0u;
    static constexpr ::std::uintptr_t kRva_set_NodeID = 0xF84EDF0u;
    static constexpr ::std::uintptr_t kRva_get_RoundID = 0xF84EE00u;
    static constexpr ::std::uintptr_t kRva_set_RoundID = 0xF84EE10u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF84EE20u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xF84EE30u;
    static constexpr ::std::uintptr_t kRva_get_MiracleIDList = 0xF84EE40u;
    static constexpr ::std::uintptr_t kRva_set_MiracleIDList = 0xF84EE50u;
    static constexpr ::std::uintptr_t kRva_get_SerialNumber = 0xF84EE60u;
    static constexpr ::std::uintptr_t kRva_set_SerialNumber = 0xF84EE70u;
    static constexpr ::std::uintptr_t kRva_get_TotalDamage = 0xF84EE80u;
    static constexpr ::std::uintptr_t kRva_set_TotalDamage = 0xF84EE90u;
    static constexpr ::std::uintptr_t kRva_get_SkillInfoList = 0xF84EEA0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterStartHP = 0xF84EEB0u;
    static constexpr ::std::uintptr_t kRva_set_MonsterStartHP = 0xF84EEC0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterEndHP = 0xF84EED0u;
    static constexpr ::std::uintptr_t kRva_set_MonsterEndHP = 0xF84EEE0u;
    static constexpr ::std::uintptr_t kRva_get_StartHP = 0xF84EEF0u;
    static constexpr ::std::uintptr_t kRva_set_StartHP = 0xF84EF00u;
    static constexpr ::std::uintptr_t kRva_get_EndHP = 0xF84EF10u;
    static constexpr ::std::uintptr_t kRva_set_EndHP = 0xF84EF20u;
    static constexpr ::std::uintptr_t kRva_get_InitialDiceList = 0xF84EF30u;
    static constexpr ::std::uintptr_t kRva_get_LeftDiceList = 0xF84EF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBPJFJNBKHN_TypeDefinitionIndex = 81099u;
#pragma pack(push, 1)
class DBPJFJNBKHN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_MiracleIDList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::Int32>* m_LeftDiceList_k_u_BackingField; // 0x18
    ::Il2CppList<::System::Int32>* m_InitialDiceList_k_u_BackingField; // 0x20
    ::Il2CppList<::GMJOCDFDHII*>* m_SkillInfoList_k_u_BackingField; // 0x28
    ::System::Int32 m_RoundID_k_u_BackingField; // 0x30
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x34
    ::System::Int32 m_MonsterEndHP_k_u_BackingField; // 0x38
    ::System::Int32 m_StartHP_k_u_BackingField; // 0x3C
    ::System::UInt32 m_SerialNumber_k_u_BackingField; // 0x40
    ::System::Int32 m_EndHP_k_u_BackingField; // 0x44
    ::System::Int32 m_MonsterStartHP_k_u_BackingField; // 0x48
    ::System::UInt32 m_NodeID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x50
    ::System::Int32 m_TotalDamage_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF84EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xF84EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xF84EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xF84EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::UInt32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NodeID { static constexpr ::std::uintptr_t rva = 0xF84EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeID"; using Fn = Fn_set_NodeID; };
    ::System::Void set_NodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_NODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_NODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundID { static constexpr ::std::uintptr_t rva = 0xF84EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundID"; using Fn = Fn_get_RoundID; };
    ::System::Int32 get_RoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_ROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_ROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RoundID { static constexpr ::std::uintptr_t rva = 0xF84EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundID"; using Fn = Fn_set_RoundID; };
    ::System::Void set_RoundID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_ROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_ROUNDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF84EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xF84EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleIDList { static constexpr ::std::uintptr_t rva = 0xF84EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleIDList"; using Fn = Fn_get_MiracleIDList; };
    ::Il2CppObject* get_MiracleIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_MIRACLEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_MIRACLEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiracleIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MiracleIDList { static constexpr ::std::uintptr_t rva = 0xF84EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleIDList"; using Fn = Fn_set_MiracleIDList; };
    ::System::Void set_MiracleIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_MIRACLEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_MIRACLEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SerialNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerialNumber { static constexpr ::std::uintptr_t rva = 0xF84EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerialNumber"; using Fn = Fn_get_SerialNumber; };
    ::System::UInt32 get_SerialNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_SERIALNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_SERIALNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SerialNumber = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SerialNumber { static constexpr ::std::uintptr_t rva = 0xF84EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SerialNumber"; using Fn = Fn_set_SerialNumber; };
    ::System::Void set_SerialNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_SERIALNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_SERIALNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalDamage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDamage { static constexpr ::std::uintptr_t rva = 0xF84EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDamage"; using Fn = Fn_get_TotalDamage; };
    ::System::Int32 get_TotalDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_TOTALDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_TOTALDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalDamage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalDamage { static constexpr ::std::uintptr_t rva = 0xF84EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalDamage"; using Fn = Fn_set_TotalDamage; };
    ::System::Void set_TotalDamage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_TOTALDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_TOTALDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillInfoList = ::Il2CppList<::GMJOCDFDHII*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillInfoList { static constexpr ::std::uintptr_t rva = 0xF84EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillInfoList"; using Fn = Fn_get_SkillInfoList; };
    ::Il2CppList<::GMJOCDFDHII*>* get_SkillInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_SKILLINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GMJOCDFDHII*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_SKILLINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterStartHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterStartHP { static constexpr ::std::uintptr_t rva = 0xF84EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterStartHP"; using Fn = Fn_get_MonsterStartHP; };
    ::System::Int32 get_MonsterStartHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_MONSTERSTARTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_MONSTERSTARTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterStartHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MonsterStartHP { static constexpr ::std::uintptr_t rva = 0xF84EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterStartHP"; using Fn = Fn_set_MonsterStartHP; };
    ::System::Void set_MonsterStartHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_MONSTERSTARTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_MONSTERSTARTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterEndHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterEndHP { static constexpr ::std::uintptr_t rva = 0xF84EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterEndHP"; using Fn = Fn_get_MonsterEndHP; };
    ::System::Int32 get_MonsterEndHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_MONSTERENDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_MONSTERENDHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterEndHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MonsterEndHP { static constexpr ::std::uintptr_t rva = 0xF84EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterEndHP"; using Fn = Fn_set_MonsterEndHP; };
    ::System::Void set_MonsterEndHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_MONSTERENDHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_MONSTERENDHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartHP { static constexpr ::std::uintptr_t rva = 0xF84EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartHP"; using Fn = Fn_get_StartHP; };
    ::System::Int32 get_StartHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_STARTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_STARTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StartHP { static constexpr ::std::uintptr_t rva = 0xF84EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartHP"; using Fn = Fn_set_StartHP; };
    ::System::Void set_StartHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_STARTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_STARTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndHP { static constexpr ::std::uintptr_t rva = 0xF84EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndHP"; using Fn = Fn_get_EndHP; };
    ::System::Int32 get_EndHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_ENDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_ENDHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EndHP { static constexpr ::std::uintptr_t rva = 0xF84EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndHP"; using Fn = Fn_set_EndHP; };
    ::System::Void set_EndHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_SET_ENDHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_SET_ENDHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitialDiceList = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialDiceList { static constexpr ::std::uintptr_t rva = 0xF84EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialDiceList"; using Fn = Fn_get_InitialDiceList; };
    ::Il2CppList<::System::Int32>* get_InitialDiceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_INITIALDICELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_INITIALDICELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftDiceList = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftDiceList { static constexpr ::std::uintptr_t rva = 0xF84EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftDiceList"; using Fn = Fn_get_LeftDiceList; };
    ::Il2CppList<::System::Int32>* get_LeftDiceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJFJNBKHN_GET_LEFTDICELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJFJNBKHN_GET_LEFTDICELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBPJFJNBKHN) == 0x58, "DBPJFJNBKHN size mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_MiracleIDList_k_u_BackingField) == 0x10, "DBPJFJNBKHN.m_MiracleIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_LeftDiceList_k_u_BackingField) == 0x18, "DBPJFJNBKHN.m_LeftDiceList_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_InitialDiceList_k_u_BackingField) == 0x20, "DBPJFJNBKHN.m_InitialDiceList_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_SkillInfoList_k_u_BackingField) == 0x28, "DBPJFJNBKHN.m_SkillInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_RoundID_k_u_BackingField) == 0x30, "DBPJFJNBKHN.m_RoundID_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_LevelID_k_u_BackingField) == 0x34, "DBPJFJNBKHN.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_MonsterEndHP_k_u_BackingField) == 0x38, "DBPJFJNBKHN.m_MonsterEndHP_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_StartHP_k_u_BackingField) == 0x3C, "DBPJFJNBKHN.m_StartHP_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_SerialNumber_k_u_BackingField) == 0x40, "DBPJFJNBKHN.m_SerialNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_EndHP_k_u_BackingField) == 0x44, "DBPJFJNBKHN.m_EndHP_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_MonsterStartHP_k_u_BackingField) == 0x48, "DBPJFJNBKHN.m_MonsterStartHP_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_NodeID_k_u_BackingField) == 0x4C, "DBPJFJNBKHN.m_NodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_AvatarID_k_u_BackingField) == 0x50, "DBPJFJNBKHN.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(DBPJFJNBKHN, m_TotalDamage_k_u_BackingField) == 0x54, "DBPJFJNBKHN.m_TotalDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
