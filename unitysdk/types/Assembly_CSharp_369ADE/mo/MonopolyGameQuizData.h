#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC9AA50)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEC9A560)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SYNCREMAINTURN_OFFSET UNITYSDK_OFFSET(0xEC99800)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SYNCTASKINFO_OFFSET UNITYSDK_OFFSET(0xEC99490)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GETTASKDOINGPLAYER_OFFSET UNITYSDK_OFFSET(0xEC99E20)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GETTASKCANDIDATEPLAYERS_OFFSET UNITYSDK_OFFSET(0xEC9B000)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_ISTASKDOING_OFFSET UNITYSDK_OFFSET(0xEC9B6B0)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_ISPLAYERDOINGTASK_OFFSET UNITYSDK_OFFSET(0xEC9B710)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GETRANDOMID_OFFSET UNITYSDK_OFFSET(0xEC9B5F0)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC9B770)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xEC9B780)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEC9B790)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xEC9B7A0)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_QUIZTASKIDS_OFFSET UNITYSDK_OFFSET(0xEC99D80)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_REMAINTURN_OFFSET UNITYSDK_OFFSET(0xEC9B7B0)
#define RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SET_REMAINTURN_OFFSET UNITYSDK_OFFSET(0xEC9B7C0)

namespace RPG::Client {
namespace offsets {
struct MonopolyGameQuizData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69399u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TaskDoingPlayers = 0x18u;
    static constexpr ::std::size_t kField_m_AllCandidatePlayerIDs = 0x20u;
    static constexpr ::std::size_t kField_m_RemainTurn_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC9AA50u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEC9A560u;
    static constexpr ::std::uintptr_t kRva_SyncRemainTurn = 0xEC99800u;
    static constexpr ::std::uintptr_t kRva_SyncTaskInfo = 0xEC99490u;
    static constexpr ::std::uintptr_t kRva_GetTaskDoingPlayer = 0xEC99E20u;
    static constexpr ::std::uintptr_t kRva_GetTaskCandidatePlayers = 0xEC9B000u;
    static constexpr ::std::uintptr_t kRva_IsTaskDoing = 0xEC9B6B0u;
    static constexpr ::std::uintptr_t kRva_IsPlayerDoingTask = 0xEC9B710u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomID = 0xEC9B5F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC9B770u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEC9B780u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEC9B790u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xEC9B7A0u;
    static constexpr ::std::uintptr_t kRva_get_QuizTaskIDs = 0xEC99D80u;
    static constexpr ::std::uintptr_t kRva_get_RemainTurn = 0xEC9B7B0u;
    static constexpr ::std::uintptr_t kRva_set_RemainTurn = 0xEC9B7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGameQuizData_TypeDefinitionIndex = 69399u;
#pragma pack(push, 1)
class MonopolyGameQuizData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonopolyQuizConfigRow* m_Row_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_TaskDoingPlayers; // 0x18
    ::Il2CppList<::System::UInt32>* m_AllCandidatePlayerIDs; // 0x20
    ::System::UInt32 m_RemainTurn_k_u_BackingField; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC9AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JGKNADEDNHB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEC9A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JGKNADEDNHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGKNADEDNHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRemainTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRemainTurn { static constexpr ::std::uintptr_t rva = 0xEC99800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRemainTurn"; using Fn = Fn_SyncRemainTurn; };
    ::System::Void SyncRemainTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SYNCREMAINTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SYNCREMAINTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTaskInfo = ::System::Void (*)(void*, ::Il2CppList<::NNDKLIBALLC*>*, const ::MethodInfo*);
    struct Hook_SyncTaskInfo { static constexpr ::std::uintptr_t rva = 0xEC99490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTaskInfo"; using Fn = Fn_SyncTaskInfo; };
    ::System::Void SyncTaskInfo(::Il2CppList<::NNDKLIBALLC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SYNCTASKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NNDKLIBALLC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SYNCTASKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTaskDoingPlayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTaskDoingPlayer { static constexpr ::std::uintptr_t rva = 0xEC99E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskDoingPlayer"; using Fn = Fn_GetTaskDoingPlayer; };
    ::System::UInt32 GetTaskDoingPlayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GETTASKDOINGPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GETTASKDOINGPLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTaskCandidatePlayers = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetTaskCandidatePlayers { static constexpr ::std::uintptr_t rva = 0xEC9B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskCandidatePlayers"; using Fn = Fn_GetTaskCandidatePlayers; };
    ::Il2CppList<::System::UInt32>* GetTaskCandidatePlayers(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GETTASKCANDIDATEPLAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GETTASKCANDIDATEPLAYERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTaskDoing = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTaskDoing { static constexpr ::std::uintptr_t rva = 0xEC9B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTaskDoing"; using Fn = Fn_IsTaskDoing; };
    ::System::Boolean IsTaskDoing(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_ISTASKDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_ISTASKDOING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPlayerDoingTask = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPlayerDoingTask { static constexpr ::std::uintptr_t rva = 0xEC9B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerDoingTask"; using Fn = Fn_IsPlayerDoingTask; };
    ::System::Boolean IsPlayerDoingTask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_ISPLAYERDOINGTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_ISPLAYERDOINGTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRandomID = ::System::UInt32 (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetRandomID { static constexpr ::std::uintptr_t rva = 0xEC9B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRandomID"; using Fn = Fn_m_GetRandomID; };
    ::System::UInt32 m_GetRandomID(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GETRANDOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GETRANDOMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC9B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEC9B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MonopolyQuizConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEC9B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MonopolyQuizConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyQuizConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MonopolyQuizConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xEC9B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MonopolyQuizConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonopolyQuizConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuizTaskIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuizTaskIDs { static constexpr ::std::uintptr_t rva = 0xEC99D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuizTaskIDs"; using Fn = Fn_get_QuizTaskIDs; };
    ::Il2CppList<::System::UInt32>* get_QuizTaskIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_QUIZTASKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_QUIZTASKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainTurn { static constexpr ::std::uintptr_t rva = 0xEC9B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainTurn"; using Fn = Fn_get_RemainTurn; };
    ::System::UInt32 get_RemainTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_REMAINTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_GET_REMAINTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainTurn { static constexpr ::std::uintptr_t rva = 0xEC9B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainTurn"; using Fn = Fn_set_RemainTurn; };
    ::System::Void set_RemainTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SET_REMAINTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYGAMEQUIZDATA_SET_REMAINTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGameQuizData) == 0x30, "MonopolyGameQuizData size mismatch");
static_assert(offsetof(MonopolyGameQuizData, m_Row_k_u_BackingField) == 0x10, "MonopolyGameQuizData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameQuizData, m_TaskDoingPlayers) == 0x18, "MonopolyGameQuizData.m_TaskDoingPlayers offset mismatch");
static_assert(offsetof(MonopolyGameQuizData, m_AllCandidatePlayerIDs) == 0x20, "MonopolyGameQuizData.m_AllCandidatePlayerIDs offset mismatch");
static_assert(offsetof(MonopolyGameQuizData, m_RemainTurn_k_u_BackingField) == 0x28, "MonopolyGameQuizData.m_RemainTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyGameQuizData, m_ID_k_u_BackingField) == 0x2C, "MonopolyGameQuizData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
