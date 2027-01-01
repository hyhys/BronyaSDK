#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MazePuzzleMovieGameMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAZEPUZZLEMOVIELEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F930FF0)
#define RPG_GAMECORE_MAZEPUZZLEMOVIELEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F930770)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleMovieLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14606u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_TriggerCustomString = 0x18u;
    static constexpr ::std::size_t kField_UnlockCondition = 0x20u;
    static constexpr ::std::size_t kField_MovieLevel = 0x24u;
    static constexpr ::std::size_t kField_UnlockConditionMode = 0x28u;
    static constexpr ::std::size_t kField_Tutorial = 0x2Cu;
    static constexpr ::std::size_t kField_Description = 0x30u;
    static constexpr ::std::size_t kField_Title = 0x40u;
    static constexpr ::std::size_t kField_MovieMode = 0x50u;
    static constexpr ::std::size_t kField_UnlockSubmission = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F930FF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F930770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleMovieLevelRow_TypeDefinitionIndex = 14606u;
#pragma pack(push, 1)
class MazePuzzleMovieLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::String* TriggerCustomString; // 0x18
    ::System::UInt32 UnlockCondition; // 0x20
    ::System::UInt32 MovieLevel; // 0x24
    ::System::UInt32 UnlockConditionMode; // 0x28
    ::System::UInt32 Tutorial; // 0x2C
    ::RPG::Client::TextID Description; // 0x30
    ::RPG::Client::TextID Title; // 0x40
    ::RPG::GameCore::MazePuzzleMovieGameMode MovieMode; // 0x50
    ::System::UInt32 UnlockSubmission; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F930FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEMOVIELEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEMOVIELEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleMovieLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F930770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleMovieLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEMOVIELEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleMovieLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEMOVIELEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleMovieLevelRow) == 0x58, "MazePuzzleMovieLevelRow size mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, QuestList) == 0x10, "MazePuzzleMovieLevelRow.QuestList offset mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, TriggerCustomString) == 0x18, "MazePuzzleMovieLevelRow.TriggerCustomString offset mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, UnlockCondition) == 0x20, "MazePuzzleMovieLevelRow.UnlockCondition offset mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, MovieLevel) == 0x24, "MazePuzzleMovieLevelRow.MovieLevel offset mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, UnlockConditionMode) == 0x28, "MazePuzzleMovieLevelRow.UnlockConditionMode offset mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, Tutorial) == 0x2C, "MazePuzzleMovieLevelRow.Tutorial offset mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, Description) == 0x30, "MazePuzzleMovieLevelRow.Description offset mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, Title) == 0x40, "MazePuzzleMovieLevelRow.Title offset mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, MovieMode) == 0x50, "MazePuzzleMovieLevelRow.MovieMode offset mismatch");
static_assert(offsetof(MazePuzzleMovieLevelRow, UnlockSubmission) == 0x54, "MazePuzzleMovieLevelRow.UnlockSubmission offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
