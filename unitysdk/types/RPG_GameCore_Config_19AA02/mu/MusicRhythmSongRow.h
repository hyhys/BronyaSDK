#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSICRHYTHMSONGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F992C30)
#define RPG_GAMECORE_MUSICRHYTHMSONGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F992660)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmSongRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14790u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MixingWaveMatPath = 0x10u;
    static constexpr ::std::size_t kField_BGMMenuState = 0x18u;
    static constexpr ::std::size_t kField_SoundEffectIDList = 0x20u;
    static constexpr ::std::size_t kField_PresetIDList = 0x28u;
    static constexpr ::std::size_t kField_GridNumList = 0x30u;
    static constexpr ::std::size_t kField_BGMStageState = 0x38u;
    static constexpr ::std::size_t kField_TrackIDList = 0x40u;
    static constexpr ::std::size_t kField_SongName = 0x48u;
    static constexpr ::std::size_t kField_UnlockTypeParam = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x5Cu;
    static constexpr ::std::size_t kField_PresetEndGrid = 0x60u;
    static constexpr ::std::size_t kField_LimitSubMission = 0x64u;
    static constexpr ::std::size_t kField_GridTransitionTime = 0x68u;
    static constexpr ::std::size_t kField_SoundEffectUnlockSubMission = 0x6Cu;
    static constexpr ::std::size_t kField_GridNum = 0x70u;
    static constexpr ::std::size_t kField_UnlockType = 0x74u;
    static constexpr ::std::size_t kField_PresetStartGrid = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F992C30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F992660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmSongRow_TypeDefinitionIndex = 14790u;
#pragma pack(push, 1)
class MusicRhythmSongRow : public ::Il2CppObject {
public:
    ::System::String* MixingWaveMatPath; // 0x10
    ::System::String* BGMMenuState; // 0x18
    ::Il2CppArray<::System::UInt32>* SoundEffectIDList; // 0x20
    ::Il2CppArray<::System::UInt32>* PresetIDList; // 0x28
    ::Il2CppArray<::System::Int32>* GridNumList; // 0x30
    ::System::String* BGMStageState; // 0x38
    ::Il2CppArray<::System::UInt32>* TrackIDList; // 0x40
    ::RPG::Client::TextID SongName; // 0x48
    ::System::UInt32 UnlockTypeParam; // 0x58
    ::System::UInt32 ID; // 0x5C
    ::System::Int32 PresetEndGrid; // 0x60
    ::System::UInt32 LimitSubMission; // 0x64
    ::System::UInt32 GridTransitionTime; // 0x68
    ::System::UInt32 SoundEffectUnlockSubMission; // 0x6C
    ::System::UInt32 GridNum; // 0x70
    ::System::UInt32 UnlockType; // 0x74
    ::System::Int32 PresetStartGrid; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F992C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMSONGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMSONGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmSongRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F992660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmSongRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMSONGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmSongRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMSONGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmSongRow) == 0x80, "MusicRhythmSongRow size mismatch");
static_assert(offsetof(MusicRhythmSongRow, MixingWaveMatPath) == 0x10, "MusicRhythmSongRow.MixingWaveMatPath offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, BGMMenuState) == 0x18, "MusicRhythmSongRow.BGMMenuState offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, SoundEffectIDList) == 0x20, "MusicRhythmSongRow.SoundEffectIDList offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, PresetIDList) == 0x28, "MusicRhythmSongRow.PresetIDList offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, GridNumList) == 0x30, "MusicRhythmSongRow.GridNumList offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, BGMStageState) == 0x38, "MusicRhythmSongRow.BGMStageState offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, TrackIDList) == 0x40, "MusicRhythmSongRow.TrackIDList offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, SongName) == 0x48, "MusicRhythmSongRow.SongName offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, UnlockTypeParam) == 0x58, "MusicRhythmSongRow.UnlockTypeParam offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, ID) == 0x5C, "MusicRhythmSongRow.ID offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, PresetEndGrid) == 0x60, "MusicRhythmSongRow.PresetEndGrid offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, LimitSubMission) == 0x64, "MusicRhythmSongRow.LimitSubMission offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, GridTransitionTime) == 0x68, "MusicRhythmSongRow.GridTransitionTime offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, SoundEffectUnlockSubMission) == 0x6C, "MusicRhythmSongRow.SoundEffectUnlockSubMission offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, GridNum) == 0x70, "MusicRhythmSongRow.GridNum offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, UnlockType) == 0x74, "MusicRhythmSongRow.UnlockType offset mismatch");
static_assert(offsetof(MusicRhythmSongRow, PresetStartGrid) == 0x78, "MusicRhythmSongRow.PresetStartGrid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
