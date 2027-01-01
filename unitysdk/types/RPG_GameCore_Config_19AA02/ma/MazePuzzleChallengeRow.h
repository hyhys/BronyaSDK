#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLECHALLENGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92EA90)
#define RPG_GAMECORE_MAZEPUZZLECHALLENGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F92E1A0)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleChallengeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14556u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProgressList = 0x10u;
    static constexpr ::std::size_t kField_MazePuzzleID = 0x18u;
    static constexpr ::std::size_t kField_NormalModeID = 0x1Cu;
    static constexpr ::std::size_t kField_LimitTime = 0x20u;
    static constexpr ::std::size_t kField_IsBeginPrepare = 0x24u;
    static constexpr ::std::size_t kField_IsResetable = 0x28u;
    static constexpr ::std::size_t kField_RemainingStep = 0x2Cu;
    static constexpr ::std::size_t kField_IsShowWaypoint = 0x30u;
    static constexpr ::std::size_t kField_IsShowToast = 0x31u;
    static constexpr ::std::size_t kField_IsTopPriority = 0x32u;
    static constexpr ::std::size_t kField_TutorialID = 0x34u;
    static constexpr ::std::size_t kField_SpecialModeID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92EA90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F92E1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleChallengeRow_TypeDefinitionIndex = 14556u;
#pragma pack(push, 1)
class MazePuzzleChallengeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ProgressList; // 0x10
    ::System::UInt32 MazePuzzleID; // 0x18
    ::System::UInt32 NormalModeID; // 0x1C
    ::System::UInt32 LimitTime; // 0x20
    ::System::UInt32 IsBeginPrepare; // 0x24
    ::System::UInt32 IsResetable; // 0x28
    ::System::UInt32 RemainingStep; // 0x2C
    ::System::Boolean IsShowWaypoint; // 0x30
    ::System::Boolean IsShowToast; // 0x31
    ::System::Boolean IsTopPriority; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::UInt32 TutorialID; // 0x34
    ::System::UInt32 SpecialModeID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLECHALLENGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLECHALLENGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleChallengeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F92E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleChallengeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLECHALLENGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleChallengeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLECHALLENGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleChallengeRow) == 0x40, "MazePuzzleChallengeRow size mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, ProgressList) == 0x10, "MazePuzzleChallengeRow.ProgressList offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, MazePuzzleID) == 0x18, "MazePuzzleChallengeRow.MazePuzzleID offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, NormalModeID) == 0x1C, "MazePuzzleChallengeRow.NormalModeID offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, LimitTime) == 0x20, "MazePuzzleChallengeRow.LimitTime offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, IsBeginPrepare) == 0x24, "MazePuzzleChallengeRow.IsBeginPrepare offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, IsResetable) == 0x28, "MazePuzzleChallengeRow.IsResetable offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, RemainingStep) == 0x2C, "MazePuzzleChallengeRow.RemainingStep offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, IsShowWaypoint) == 0x30, "MazePuzzleChallengeRow.IsShowWaypoint offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, IsShowToast) == 0x31, "MazePuzzleChallengeRow.IsShowToast offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, IsTopPriority) == 0x32, "MazePuzzleChallengeRow.IsTopPriority offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, TutorialID) == 0x34, "MazePuzzleChallengeRow.TutorialID offset mismatch");
static_assert(offsetof(MazePuzzleChallengeRow, SpecialModeID) == 0x38, "MazePuzzleChallengeRow.SpecialModeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
