#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSICRHYTHMTRACKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F993970)
#define RPG_GAMECORE_MUSICRHYTHMTRACKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F993710)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmTrackRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14794u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_EmptyGridList = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_UnlockSubMissionID = 0x24u;
    static constexpr ::std::size_t kField_TrackName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F993970u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F993710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmTrackRow_TypeDefinitionIndex = 14794u;
#pragma pack(push, 1)
class MusicRhythmTrackRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* EmptyGridList; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 UnlockSubMissionID; // 0x24
    ::RPG::Client::TextID TrackName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F993970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMTRACKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMTRACKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmTrackRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F993710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmTrackRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMTRACKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmTrackRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMTRACKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmTrackRow) == 0x38, "MusicRhythmTrackRow size mismatch");
static_assert(offsetof(MusicRhythmTrackRow, IconPath) == 0x10, "MusicRhythmTrackRow.IconPath offset mismatch");
static_assert(offsetof(MusicRhythmTrackRow, EmptyGridList) == 0x18, "MusicRhythmTrackRow.EmptyGridList offset mismatch");
static_assert(offsetof(MusicRhythmTrackRow, ID) == 0x20, "MusicRhythmTrackRow.ID offset mismatch");
static_assert(offsetof(MusicRhythmTrackRow, UnlockSubMissionID) == 0x24, "MusicRhythmTrackRow.UnlockSubMissionID offset mismatch");
static_assert(offsetof(MusicRhythmTrackRow, TrackName) == 0x28, "MusicRhythmTrackRow.TrackName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
