#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBPCONKMBIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E09E0)
#define LBPCONKMBIK_GET_BELONGROUTEID_OFFSET UNITYSDK_OFFSET(0xC5E0320)
#define LBPCONKMBIK_SET_BELONGROUTEID_OFFSET UNITYSDK_OFFSET(0xC5E0330)
#define LBPCONKMBIK_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xC5E0340)
#define LBPCONKMBIK_SET_TEAM_OFFSET UNITYSDK_OFFSET(0xC5E0350)
#define LBPCONKMBIK_GET_PASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xC5E0360)
#define LBPCONKMBIK_SET_PASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xC5E0370)
#define LBPCONKMBIK_GET_LASTLEVELPERCENT_OFFSET UNITYSDK_OFFSET(0xC5E0380)
#define LBPCONKMBIK_SET_LASTLEVELPERCENT_OFFSET UNITYSDK_OFFSET(0xC5E0390)
#define LBPCONKMBIK_GET_BUFFVALUE_OFFSET UNITYSDK_OFFSET(0xC5E03A0)
#define LBPCONKMBIK_SET_BUFFVALUE_OFFSET UNITYSDK_OFFSET(0xC5E03B0)
#define LBPCONKMBIK_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xC5E03C0)
#define LBPCONKMBIK_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xC5E03D0)
#define LBPCONKMBIK_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xC5E03E0)
#define LBPCONKMBIK_SET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xC5E03F0)
#define LBPCONKMBIK_GET_BATTLEROUNDCNT_OFFSET UNITYSDK_OFFSET(0xC5E0400)
#define LBPCONKMBIK_SET_BATTLEROUNDCNT_OFFSET UNITYSDK_OFFSET(0xC5E0410)
#define LBPCONKMBIK_GET_LEVELRECORDS_OFFSET UNITYSDK_OFFSET(0xC5E0420)
#define LBPCONKMBIK_GET_FUNS_OFFSET UNITYSDK_OFFSET(0xC5E0430)
#define LBPCONKMBIK_PLGEBDDNCKC_OFFSET UNITYSDK_OFFSET(0xC5E0440)
#define LBPCONKMBIK_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xC5E0630)

namespace offsets {
struct LBPCONKMBIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66477u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Team_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelRecords_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Funs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PassedLevel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BelongRouteID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsNewRecord_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsEmpty_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_BattleRoundCnt_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_LastLevelPercent_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BuffValue_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5E09E0u;
    static constexpr ::std::uintptr_t kRva_get_BelongRouteID = 0xC5E0320u;
    static constexpr ::std::uintptr_t kRva_set_BelongRouteID = 0xC5E0330u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xC5E0340u;
    static constexpr ::std::uintptr_t kRva_set_Team = 0xC5E0350u;
    static constexpr ::std::uintptr_t kRva_get_PassedLevel = 0xC5E0360u;
    static constexpr ::std::uintptr_t kRva_set_PassedLevel = 0xC5E0370u;
    static constexpr ::std::uintptr_t kRva_get_LastLevelPercent = 0xC5E0380u;
    static constexpr ::std::uintptr_t kRva_set_LastLevelPercent = 0xC5E0390u;
    static constexpr ::std::uintptr_t kRva_get_BuffValue = 0xC5E03A0u;
    static constexpr ::std::uintptr_t kRva_set_BuffValue = 0xC5E03B0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xC5E03C0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewRecord = 0xC5E03D0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xC5E03E0u;
    static constexpr ::std::uintptr_t kRva_set_IsEmpty = 0xC5E03F0u;
    static constexpr ::std::uintptr_t kRva_get_BattleRoundCnt = 0xC5E0400u;
    static constexpr ::std::uintptr_t kRva_set_BattleRoundCnt = 0xC5E0410u;
    static constexpr ::std::uintptr_t kRva_get_LevelRecords = 0xC5E0420u;
    static constexpr ::std::uintptr_t kRva_get_Funs = 0xC5E0430u;
    static constexpr ::std::uintptr_t kRva_PLGEBDDNCKC = 0xC5E0440u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xC5E0630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBPCONKMBIK_TypeDefinitionIndex = 66477u;
#pragma pack(push, 1)
class LBPCONKMBIK : public ::Il2CppObject {
public:
    ::RPG::Client::ExpeditionBattleTeam* m_Team_k_u_BackingField; // 0x10
    ::Il2CppList<::KNAFLABINOA*>* m_LevelRecords_k_u_BackingField; // 0x18
    ::Il2CppList<::FAPMPKICHBB*>* m_Funs_k_u_BackingField; // 0x20
    ::System::UInt32 m_PassedLevel_k_u_BackingField; // 0x28
    ::System::UInt32 m_BelongRouteID_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsNewRecord_k_u_BackingField; // 0x30
    ::System::Boolean m_IsEmpty_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 m_BattleRoundCnt_k_u_BackingField; // 0x34
    ::System::UInt32 m_LastLevelPercent_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::UInt64 m_BuffValue_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5E09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BelongRouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongRouteID { static constexpr ::std::uintptr_t rva = 0xC5E0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongRouteID"; using Fn = Fn_get_BelongRouteID; };
    ::System::UInt32 get_BelongRouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_BELONGROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_BELONGROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongRouteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongRouteID { static constexpr ::std::uintptr_t rva = 0xC5E0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongRouteID"; using Fn = Fn_set_BelongRouteID; };
    ::System::Void set_BelongRouteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_SET_BELONGROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_SET_BELONGROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::Client::ExpeditionBattleTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xC5E0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::Client::ExpeditionBattleTeam* get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_TEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Team = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleTeam*, const ::MethodInfo*);
    struct Hook_set_Team { static constexpr ::std::uintptr_t rva = 0xC5E0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Team"; using Fn = Fn_set_Team; };
    ::System::Void set_Team(::RPG::Client::ExpeditionBattleTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_SET_TEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_SET_TEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedLevel { static constexpr ::std::uintptr_t rva = 0xC5E0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedLevel"; using Fn = Fn_get_PassedLevel; };
    ::System::UInt32 get_PassedLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_PASSEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_PASSEDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassedLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassedLevel { static constexpr ::std::uintptr_t rva = 0xC5E0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassedLevel"; using Fn = Fn_set_PassedLevel; };
    ::System::Void set_PassedLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_SET_PASSEDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_SET_PASSEDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLevelPercent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLevelPercent { static constexpr ::std::uintptr_t rva = 0xC5E0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLevelPercent"; using Fn = Fn_get_LastLevelPercent; };
    ::System::UInt32 get_LastLevelPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_LASTLEVELPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_LASTLEVELPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLevelPercent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastLevelPercent { static constexpr ::std::uintptr_t rva = 0xC5E0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLevelPercent"; using Fn = Fn_set_LastLevelPercent; };
    ::System::Void set_LastLevelPercent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_SET_LASTLEVELPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_SET_LASTLEVELPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffValue = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffValue { static constexpr ::std::uintptr_t rva = 0xC5E03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffValue"; using Fn = Fn_get_BuffValue; };
    ::System::UInt64 get_BuffValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_BUFFVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_BUFFVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffValue = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_BuffValue { static constexpr ::std::uintptr_t rva = 0xC5E03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffValue"; using Fn = Fn_set_BuffValue; };
    ::System::Void set_BuffValue(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_SET_BUFFVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_SET_BUFFVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xC5E03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xC5E03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewRecord"; using Fn = Fn_set_IsNewRecord; };
    ::System::Void set_IsNewRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_SET_ISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_SET_ISNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xC5E03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEmpty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEmpty { static constexpr ::std::uintptr_t rva = 0xC5E03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEmpty"; using Fn = Fn_set_IsEmpty; };
    ::System::Void set_IsEmpty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_SET_ISEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_SET_ISEMPTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleRoundCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRoundCnt { static constexpr ::std::uintptr_t rva = 0xC5E0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleRoundCnt"; using Fn = Fn_get_BattleRoundCnt; };
    ::System::UInt32 get_BattleRoundCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_BATTLEROUNDCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_BATTLEROUNDCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleRoundCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleRoundCnt { static constexpr ::std::uintptr_t rva = 0xC5E0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleRoundCnt"; using Fn = Fn_set_BattleRoundCnt; };
    ::System::Void set_BattleRoundCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_SET_BATTLEROUNDCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_SET_BATTLEROUNDCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelRecords = ::Il2CppList<::KNAFLABINOA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelRecords { static constexpr ::std::uintptr_t rva = 0xC5E0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelRecords"; using Fn = Fn_get_LevelRecords; };
    ::Il2CppList<::KNAFLABINOA*>* get_LevelRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_LEVELRECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KNAFLABINOA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_LEVELRECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Funs = ::Il2CppList<::FAPMPKICHBB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Funs { static constexpr ::std::uintptr_t rva = 0xC5E0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Funs"; using Fn = Fn_get_Funs; };
    ::Il2CppList<::FAPMPKICHBB*>* get_Funs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_GET_FUNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FAPMPKICHBB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_GET_FUNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGEBDDNCKC = ::System::Void (*)(void*, ::BFMENAAGPDN*, ::Il2CppList<::KNAFLABINOA*>*, ::Il2CppList<::FAPMPKICHBB*>*, const ::MethodInfo*);
    struct Hook_PLGEBDDNCKC { static constexpr ::std::uintptr_t rva = 0xC5E0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGEBDDNCKC"; using Fn = Fn_PLGEBDDNCKC; };
    ::System::Void PLGEBDDNCKC(::BFMENAAGPDN* a1, ::Il2CppList<::KNAFLABINOA*>* a2, ::Il2CppList<::FAPMPKICHBB*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_PLGEBDDNCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFMENAAGPDN*, ::Il2CppList<::KNAFLABINOA*>*, ::Il2CppList<::FAPMPKICHBB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_PLGEBDDNCKC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::LBPCONKMBIK* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xC5E0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::LBPCONKMBIK* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPCONKMBIK_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBPCONKMBIK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPCONKMBIK_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBPCONKMBIK) == 0x48, "LBPCONKMBIK size mismatch");
static_assert(offsetof(LBPCONKMBIK, m_Team_k_u_BackingField) == 0x10, "LBPCONKMBIK.m_Team_k_u_BackingField offset mismatch");
static_assert(offsetof(LBPCONKMBIK, m_LevelRecords_k_u_BackingField) == 0x18, "LBPCONKMBIK.m_LevelRecords_k_u_BackingField offset mismatch");
static_assert(offsetof(LBPCONKMBIK, m_Funs_k_u_BackingField) == 0x20, "LBPCONKMBIK.m_Funs_k_u_BackingField offset mismatch");
static_assert(offsetof(LBPCONKMBIK, m_PassedLevel_k_u_BackingField) == 0x28, "LBPCONKMBIK.m_PassedLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(LBPCONKMBIK, m_BelongRouteID_k_u_BackingField) == 0x2C, "LBPCONKMBIK.m_BelongRouteID_k_u_BackingField offset mismatch");
static_assert(offsetof(LBPCONKMBIK, m_IsNewRecord_k_u_BackingField) == 0x30, "LBPCONKMBIK.m_IsNewRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(LBPCONKMBIK, m_IsEmpty_k_u_BackingField) == 0x31, "LBPCONKMBIK.m_IsEmpty_k_u_BackingField offset mismatch");
static_assert(offsetof(LBPCONKMBIK, m_BattleRoundCnt_k_u_BackingField) == 0x34, "LBPCONKMBIK.m_BattleRoundCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(LBPCONKMBIK, m_LastLevelPercent_k_u_BackingField) == 0x38, "LBPCONKMBIK.m_LastLevelPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(LBPCONKMBIK, m_BuffValue_k_u_BackingField) == 0x40, "LBPCONKMBIK.m_BuffValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
