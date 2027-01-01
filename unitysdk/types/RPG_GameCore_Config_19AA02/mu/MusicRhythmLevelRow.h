#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MUSICRHYTHMLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F991E70)
#define RPG_GAMECORE_MUSICRHYTHMLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9916C0)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14784u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StarRewardIDList = 0x10u;
    static constexpr ::std::size_t kField_StarScoreList = 0x18u;
    static constexpr ::std::size_t kField_InputScore = 0x20u;
    static constexpr ::std::size_t kField_Difficulty = 0x28u;
    static constexpr ::std::size_t kField_EnterTypeParam = 0x2Cu;
    static constexpr ::std::size_t kField_FeverComboCount = 0x30u;
    static constexpr ::std::size_t kField_Group = 0x34u;
    static constexpr ::std::size_t kField_EnterType = 0x38u;
    static constexpr ::std::size_t kField_LevelSecCount = 0x3Cu;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F991E70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9916C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmLevelRow_TypeDefinitionIndex = 14784u;
#pragma pack(push, 1)
class MusicRhythmLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* StarRewardIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* StarScoreList; // 0x18
    ::Il2CppArray<::System::UInt32>* InputScore; // 0x20
    ::System::UInt32 Difficulty; // 0x28
    ::System::UInt32 EnterTypeParam; // 0x2C
    ::System::UInt32 FeverComboCount; // 0x30
    ::System::UInt32 Group; // 0x34
    ::System::UInt32 EnterType; // 0x38
    ::System::UInt32 LevelSecCount; // 0x3C
    ::System::UInt32 ID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F991E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9916C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmLevelRow) == 0x48, "MusicRhythmLevelRow size mismatch");
static_assert(offsetof(MusicRhythmLevelRow, StarRewardIDList) == 0x10, "MusicRhythmLevelRow.StarRewardIDList offset mismatch");
static_assert(offsetof(MusicRhythmLevelRow, StarScoreList) == 0x18, "MusicRhythmLevelRow.StarScoreList offset mismatch");
static_assert(offsetof(MusicRhythmLevelRow, InputScore) == 0x20, "MusicRhythmLevelRow.InputScore offset mismatch");
static_assert(offsetof(MusicRhythmLevelRow, Difficulty) == 0x28, "MusicRhythmLevelRow.Difficulty offset mismatch");
static_assert(offsetof(MusicRhythmLevelRow, EnterTypeParam) == 0x2C, "MusicRhythmLevelRow.EnterTypeParam offset mismatch");
static_assert(offsetof(MusicRhythmLevelRow, FeverComboCount) == 0x30, "MusicRhythmLevelRow.FeverComboCount offset mismatch");
static_assert(offsetof(MusicRhythmLevelRow, Group) == 0x34, "MusicRhythmLevelRow.Group offset mismatch");
static_assert(offsetof(MusicRhythmLevelRow, EnterType) == 0x38, "MusicRhythmLevelRow.EnterType offset mismatch");
static_assert(offsetof(MusicRhythmLevelRow, LevelSecCount) == 0x3C, "MusicRhythmLevelRow.LevelSecCount offset mismatch");
static_assert(offsetof(MusicRhythmLevelRow, ID) == 0x40, "MusicRhythmLevelRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
