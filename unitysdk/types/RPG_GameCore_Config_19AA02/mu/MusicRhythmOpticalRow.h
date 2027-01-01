#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSICRHYTHMOPTICALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F992170)
#define RPG_GAMECORE_MUSICRHYTHMOPTICALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F991ED0)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmOpticalRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14796u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GotoConfig = 0x10u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_MainMissionID = 0x1Cu;
    static constexpr ::std::size_t kField_RealProgress = 0x20u;
    static constexpr ::std::size_t kField_QuestID = 0x24u;
    static constexpr ::std::size_t kField_Progress = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F992170u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F991ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmOpticalRow_TypeDefinitionIndex = 14796u;
#pragma pack(push, 1)
class MusicRhythmOpticalRow : public ::Il2CppObject {
public:
    ::System::UInt32 GotoConfig; // 0x10
    ::System::UInt32 ActivityModuleID; // 0x14
    ::System::UInt32 Type; // 0x18
    ::System::UInt32 MainMissionID; // 0x1C
    ::System::UInt32 RealProgress; // 0x20
    ::System::UInt32 QuestID; // 0x24
    ::RPG::Client::TextID Progress; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F992170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMOPTICALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMOPTICALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmOpticalRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F991ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmOpticalRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMOPTICALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmOpticalRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMOPTICALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmOpticalRow) == 0x38, "MusicRhythmOpticalRow size mismatch");
static_assert(offsetof(MusicRhythmOpticalRow, GotoConfig) == 0x10, "MusicRhythmOpticalRow.GotoConfig offset mismatch");
static_assert(offsetof(MusicRhythmOpticalRow, ActivityModuleID) == 0x14, "MusicRhythmOpticalRow.ActivityModuleID offset mismatch");
static_assert(offsetof(MusicRhythmOpticalRow, Type) == 0x18, "MusicRhythmOpticalRow.Type offset mismatch");
static_assert(offsetof(MusicRhythmOpticalRow, MainMissionID) == 0x1C, "MusicRhythmOpticalRow.MainMissionID offset mismatch");
static_assert(offsetof(MusicRhythmOpticalRow, RealProgress) == 0x20, "MusicRhythmOpticalRow.RealProgress offset mismatch");
static_assert(offsetof(MusicRhythmOpticalRow, QuestID) == 0x24, "MusicRhythmOpticalRow.QuestID offset mismatch");
static_assert(offsetof(MusicRhythmOpticalRow, Progress) == 0x28, "MusicRhythmOpticalRow.Progress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
