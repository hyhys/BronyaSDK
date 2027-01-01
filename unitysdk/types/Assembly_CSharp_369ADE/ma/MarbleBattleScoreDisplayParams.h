#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xD711630)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_CREATE_OFFSET UNITYSDK_OFFSET(0xD711640)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SETCURSCORE_OFFSET UNITYSDK_OFFSET(0xD7116C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SETLASTSCORE_OFFSET UNITYSDK_OFFSET(0xD711720)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xD711780)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xD711790)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_LASTSELFSCORE_OFFSET UNITYSDK_OFFSET(0xD7117A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_LASTSELFSCORE_OFFSET UNITYSDK_OFFSET(0xD7117B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_LASTENEMYSCORE_OFFSET UNITYSDK_OFFSET(0xD7117C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_LASTENEMYSCORE_OFFSET UNITYSDK_OFFSET(0xD7117D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_CURSELFSCORE_OFFSET UNITYSDK_OFFSET(0xD7117E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_CURSELFSCORE_OFFSET UNITYSDK_OFFSET(0xD7117F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_CURENEMYSCORE_OFFSET UNITYSDK_OFFSET(0xD711800)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_CURENEMYSCORE_OFFSET UNITYSDK_OFFSET(0xD711810)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleBattleScoreDisplayParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79535u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurSelfScore_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LastEnemyScore_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_MaxScore_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LastSelfScore_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurEnemyScore_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD711630u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD711640u;
    static constexpr ::std::uintptr_t kRva_SetCurScore = 0xD7116C0u;
    static constexpr ::std::uintptr_t kRva_SetLastScore = 0xD711720u;
    static constexpr ::std::uintptr_t kRva_get_MaxScore = 0xD711780u;
    static constexpr ::std::uintptr_t kRva_set_MaxScore = 0xD711790u;
    static constexpr ::std::uintptr_t kRva_get_LastSelfScore = 0xD7117A0u;
    static constexpr ::std::uintptr_t kRva_set_LastSelfScore = 0xD7117B0u;
    static constexpr ::std::uintptr_t kRva_get_LastEnemyScore = 0xD7117C0u;
    static constexpr ::std::uintptr_t kRva_set_LastEnemyScore = 0xD7117D0u;
    static constexpr ::std::uintptr_t kRva_get_CurSelfScore = 0xD7117E0u;
    static constexpr ::std::uintptr_t kRva_set_CurSelfScore = 0xD7117F0u;
    static constexpr ::std::uintptr_t kRva_get_CurEnemyScore = 0xD711800u;
    static constexpr ::std::uintptr_t kRva_set_CurEnemyScore = 0xD711810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleScoreDisplayParams_TypeDefinitionIndex = 79535u;
#pragma pack(push, 1)
class MarbleBattleScoreDisplayParams : public ::Il2CppObject {
public:
    ::System::UInt32 m_CurSelfScore_k_u_BackingField; // 0x10
    ::System::UInt32 m_LastEnemyScore_k_u_BackingField; // 0x14
    ::System::UInt32 m_MaxScore_k_u_BackingField; // 0x18
    ::System::UInt32 m_LastSelfScore_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurEnemyScore_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD711630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityMarble::MarbleBattleScoreDisplayParams* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD711640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityMarble::MarbleBattleScoreDisplayParams* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleBattleScoreDisplayParams* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCurScore = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurScore { static constexpr ::std::uintptr_t rva = 0xD7116C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurScore"; using Fn = Fn_SetCurScore; };
    ::System::Void SetCurScore(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SETCURSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SETCURSCORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLastScore = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLastScore { static constexpr ::std::uintptr_t rva = 0xD711720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastScore"; using Fn = Fn_SetLastScore; };
    ::System::Void SetLastScore(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SETLASTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SETLASTSCORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScore { static constexpr ::std::uintptr_t rva = 0xD711780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScore"; using Fn = Fn_get_MaxScore; };
    ::System::UInt32 get_MaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_MAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_MAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxScore { static constexpr ::std::uintptr_t rva = 0xD711790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxScore"; using Fn = Fn_set_MaxScore; };
    ::System::Void set_MaxScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_MAXSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_MAXSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastSelfScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSelfScore { static constexpr ::std::uintptr_t rva = 0xD7117A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSelfScore"; using Fn = Fn_get_LastSelfScore; };
    ::System::UInt32 get_LastSelfScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_LASTSELFSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_LASTSELFSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastSelfScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastSelfScore { static constexpr ::std::uintptr_t rva = 0xD7117B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastSelfScore"; using Fn = Fn_set_LastSelfScore; };
    ::System::Void set_LastSelfScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_LASTSELFSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_LASTSELFSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastEnemyScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastEnemyScore { static constexpr ::std::uintptr_t rva = 0xD7117C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastEnemyScore"; using Fn = Fn_get_LastEnemyScore; };
    ::System::UInt32 get_LastEnemyScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_LASTENEMYSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_LASTENEMYSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastEnemyScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastEnemyScore { static constexpr ::std::uintptr_t rva = 0xD7117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastEnemyScore"; using Fn = Fn_set_LastEnemyScore; };
    ::System::Void set_LastEnemyScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_LASTENEMYSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_LASTENEMYSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSelfScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSelfScore { static constexpr ::std::uintptr_t rva = 0xD7117E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSelfScore"; using Fn = Fn_get_CurSelfScore; };
    ::System::UInt32 get_CurSelfScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_CURSELFSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_CURSELFSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSelfScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurSelfScore { static constexpr ::std::uintptr_t rva = 0xD7117F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSelfScore"; using Fn = Fn_set_CurSelfScore; };
    ::System::Void set_CurSelfScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_CURSELFSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_CURSELFSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurEnemyScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEnemyScore { static constexpr ::std::uintptr_t rva = 0xD711800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEnemyScore"; using Fn = Fn_get_CurEnemyScore; };
    ::System::UInt32 get_CurEnemyScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_CURENEMYSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_GET_CURENEMYSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurEnemyScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurEnemyScore { static constexpr ::std::uintptr_t rva = 0xD711810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurEnemyScore"; using Fn = Fn_set_CurEnemyScore; };
    ::System::Void set_CurEnemyScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_CURENEMYSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEBATTLESCOREDISPLAYPARAMS_SET_CURENEMYSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleScoreDisplayParams) == 0x28, "MarbleBattleScoreDisplayParams size mismatch");
static_assert(offsetof(MarbleBattleScoreDisplayParams, m_CurSelfScore_k_u_BackingField) == 0x10, "MarbleBattleScoreDisplayParams.m_CurSelfScore_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleScoreDisplayParams, m_LastEnemyScore_k_u_BackingField) == 0x14, "MarbleBattleScoreDisplayParams.m_LastEnemyScore_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleScoreDisplayParams, m_MaxScore_k_u_BackingField) == 0x18, "MarbleBattleScoreDisplayParams.m_MaxScore_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleScoreDisplayParams, m_LastSelfScore_k_u_BackingField) == 0x1C, "MarbleBattleScoreDisplayParams.m_LastSelfScore_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleScoreDisplayParams, m_CurEnemyScore_k_u_BackingField) == 0x20, "MarbleBattleScoreDisplayParams.m_CurEnemyScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
