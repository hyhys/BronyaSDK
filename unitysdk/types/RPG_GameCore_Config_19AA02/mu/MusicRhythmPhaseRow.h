#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSICRHYTHMPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F992400)
#define RPG_GAMECORE_MUSICRHYTHMPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F992180)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmPhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14788u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackIDList = 0x10u;
    static constexpr ::std::size_t kField_PostImgPath = 0x18u;
    static constexpr ::std::size_t kField_LiveName = 0x20u;
    static constexpr ::std::size_t kField_FinishMissionID = 0x30u;
    static constexpr ::std::size_t kField_SongID = 0x34u;
    static constexpr ::std::size_t kField_Phase = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F992400u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F992180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmPhaseRow_TypeDefinitionIndex = 14788u;
#pragma pack(push, 1)
class MusicRhythmPhaseRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TrackIDList; // 0x10
    ::System::String* PostImgPath; // 0x18
    ::RPG::Client::TextID LiveName; // 0x20
    ::System::UInt32 FinishMissionID; // 0x30
    ::System::UInt32 SongID; // 0x34
    ::System::UInt32 Phase; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F992400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmPhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F992180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmPhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmPhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmPhaseRow) == 0x40, "MusicRhythmPhaseRow size mismatch");
static_assert(offsetof(MusicRhythmPhaseRow, TrackIDList) == 0x10, "MusicRhythmPhaseRow.TrackIDList offset mismatch");
static_assert(offsetof(MusicRhythmPhaseRow, PostImgPath) == 0x18, "MusicRhythmPhaseRow.PostImgPath offset mismatch");
static_assert(offsetof(MusicRhythmPhaseRow, LiveName) == 0x20, "MusicRhythmPhaseRow.LiveName offset mismatch");
static_assert(offsetof(MusicRhythmPhaseRow, FinishMissionID) == 0x30, "MusicRhythmPhaseRow.FinishMissionID offset mismatch");
static_assert(offsetof(MusicRhythmPhaseRow, SongID) == 0x34, "MusicRhythmPhaseRow.SongID offset mismatch");
static_assert(offsetof(MusicRhythmPhaseRow, Phase) == 0x38, "MusicRhythmPhaseRow.Phase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
