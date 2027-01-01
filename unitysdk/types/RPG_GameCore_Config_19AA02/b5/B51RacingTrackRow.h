#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_B51RACINGTRACKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F0B60)
#define RPG_GAMECORE_B51RACINGTRACKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4F07B0)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingTrackRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11268u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinimapPath = 0x10u;
    static constexpr ::std::size_t kField_MinimapPath_Dark = 0x18u;
    static constexpr ::std::size_t kField_LittleGameConfig = 0x20u;
    static constexpr ::std::size_t kField_RecordDriverIconPath = 0x28u;
    static constexpr ::std::size_t kField_TotalLap = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::size_t kField_RecordTime = 0x4Cu;
    static constexpr ::std::size_t kField_RecordDriverName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F0B60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4F07B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingTrackRow_TypeDefinitionIndex = 11268u;
#pragma pack(push, 1)
class B51RacingTrackRow : public ::Il2CppObject {
public:
    ::System::String* MinimapPath; // 0x10
    ::System::String* MinimapPath_Dark; // 0x18
    ::System::String* LittleGameConfig; // 0x20
    ::System::String* RecordDriverIconPath; // 0x28
    ::System::UInt32 TotalLap; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 ID; // 0x48
    ::System::Single RecordTime; // 0x4C
    ::RPG::Client::TextID RecordDriverName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGTRACKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGTRACKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingTrackRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4F07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingTrackRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGTRACKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingTrackRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGTRACKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingTrackRow) == 0x60, "B51RacingTrackRow size mismatch");
static_assert(offsetof(B51RacingTrackRow, MinimapPath) == 0x10, "B51RacingTrackRow.MinimapPath offset mismatch");
static_assert(offsetof(B51RacingTrackRow, MinimapPath_Dark) == 0x18, "B51RacingTrackRow.MinimapPath_Dark offset mismatch");
static_assert(offsetof(B51RacingTrackRow, LittleGameConfig) == 0x20, "B51RacingTrackRow.LittleGameConfig offset mismatch");
static_assert(offsetof(B51RacingTrackRow, RecordDriverIconPath) == 0x28, "B51RacingTrackRow.RecordDriverIconPath offset mismatch");
static_assert(offsetof(B51RacingTrackRow, TotalLap) == 0x30, "B51RacingTrackRow.TotalLap offset mismatch");
static_assert(offsetof(B51RacingTrackRow, Name) == 0x38, "B51RacingTrackRow.Name offset mismatch");
static_assert(offsetof(B51RacingTrackRow, ID) == 0x48, "B51RacingTrackRow.ID offset mismatch");
static_assert(offsetof(B51RacingTrackRow, RecordTime) == 0x4C, "B51RacingTrackRow.RecordTime offset mismatch");
static_assert(offsetof(B51RacingTrackRow, RecordDriverName) == 0x50, "B51RacingTrackRow.RecordDriverName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
