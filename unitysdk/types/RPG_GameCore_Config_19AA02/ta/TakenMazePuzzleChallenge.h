#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TAKENMAZEPUZZLECHALLENGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCAD340)
#define RPG_GAMECORE_TAKENMAZEPUZZLECHALLENGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCAD2E0)
#define RPG_GAMECORE_TAKENMAZEPUZZLECHALLENGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCAD380)

namespace RPG::GameCore {
namespace offsets {
struct TakenMazePuzzleChallenge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23061u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_MazePuzzleChallengeID = 0x20u;
    static constexpr ::std::size_t kField_AttachQuestID = 0x28u;
    static constexpr ::std::size_t kField_AutoClosePuzzle = 0x30u;
    static constexpr ::std::size_t kField_AutoResetPuzzle = 0x31u;
    static constexpr ::std::size_t kField_AutoFinishChallenge = 0x32u;
    static constexpr ::std::size_t kField_PrepareTime = 0x34u;
    static constexpr ::std::size_t kField_OnUIEnter = 0x38u;
    static constexpr ::std::size_t kField_OnReset = 0x40u;
    static constexpr ::std::size_t kField_OnFail = 0x48u;
    static constexpr ::std::size_t kField_OnCancel = 0x50u;
    static constexpr ::std::size_t kField_OnWaitPrepareEnd = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCAD340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCAD2E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCAD380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TakenMazePuzzleChallenge_TypeDefinitionIndex = 23061u;
#pragma pack(push, 1)
class TakenMazePuzzleChallenge : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* MazePuzzleChallengeID; // 0x20
    ::RPG::GameCore::DynamicString* AttachQuestID; // 0x28
    ::System::Boolean AutoClosePuzzle; // 0x30
    ::System::Boolean AutoResetPuzzle; // 0x31
    ::System::Boolean AutoFinishChallenge; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::UInt32 PrepareTime; // 0x34
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUIEnter; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnReset; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFail; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancel; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnWaitPrepareEnd; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCAD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAKENMAZEPUZZLECHALLENGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAKENMAZEPUZZLECHALLENGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TakenMazePuzzleChallenge**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCAD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TakenMazePuzzleChallenge** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAKENMAZEPUZZLECHALLENGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TakenMazePuzzleChallenge**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAKENMAZEPUZZLECHALLENGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TakenMazePuzzleChallenge*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCAD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TakenMazePuzzleChallenge* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAKENMAZEPUZZLECHALLENGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TakenMazePuzzleChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAKENMAZEPUZZLECHALLENGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TakenMazePuzzleChallenge) == 0x60, "TakenMazePuzzleChallenge size mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, TargetType) == 0x18, "TakenMazePuzzleChallenge.TargetType offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, MazePuzzleChallengeID) == 0x20, "TakenMazePuzzleChallenge.MazePuzzleChallengeID offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, AttachQuestID) == 0x28, "TakenMazePuzzleChallenge.AttachQuestID offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, AutoClosePuzzle) == 0x30, "TakenMazePuzzleChallenge.AutoClosePuzzle offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, AutoResetPuzzle) == 0x31, "TakenMazePuzzleChallenge.AutoResetPuzzle offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, AutoFinishChallenge) == 0x32, "TakenMazePuzzleChallenge.AutoFinishChallenge offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, PrepareTime) == 0x34, "TakenMazePuzzleChallenge.PrepareTime offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, OnUIEnter) == 0x38, "TakenMazePuzzleChallenge.OnUIEnter offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, OnReset) == 0x40, "TakenMazePuzzleChallenge.OnReset offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, OnFail) == 0x48, "TakenMazePuzzleChallenge.OnFail offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, OnCancel) == 0x50, "TakenMazePuzzleChallenge.OnCancel offset mismatch");
static_assert(offsetof(TakenMazePuzzleChallenge, OnWaitPrepareEnd) == 0x58, "TakenMazePuzzleChallenge.OnWaitPrepareEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
