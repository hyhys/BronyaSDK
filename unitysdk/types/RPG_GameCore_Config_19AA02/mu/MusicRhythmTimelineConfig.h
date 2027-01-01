#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MUSICRHYTHMTIMELINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F993700)
#define RPG_GAMECORE_MUSICRHYTHMTIMELINECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9930C0)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmTimelineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17729u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MusicName = 0x10u;
    static constexpr ::std::size_t kField_DelayTime = 0x18u;
    static constexpr ::std::size_t kField_BeatCount = 0x1Cu;
    static constexpr ::std::size_t kField_TotalTime = 0x20u;
    static constexpr ::std::size_t kField_LoopStartBeat = 0x24u;
    static constexpr ::std::size_t kField_LoopEndBeat = 0x28u;
    static constexpr ::std::size_t kField_BPM = 0x2Cu;
    static constexpr ::std::size_t kField_BeatSound = 0x30u;
    static constexpr ::std::size_t kField_IsNotifyGlobal = 0x38u;
    static constexpr ::std::size_t kField_IsPuMan = 0x39u;
    static constexpr ::std::size_t kField_IsHanu = 0x3Au;
    static constexpr ::std::size_t kField_ShowCircle = 0x3Bu;
    static constexpr ::std::size_t kField_InputNotifyList = 0x40u;
    static constexpr ::std::size_t kField_InputUpNotifyList = 0x48u;
    static constexpr ::std::size_t kField_ShortInputUpNotifyList = 0x50u;
    static constexpr ::std::size_t kField_ExitNotifyList = 0x58u;
    static constexpr ::std::size_t kField_NoteGroupList = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F993700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9930C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmTimelineConfig_TypeDefinitionIndex = 17729u;
#pragma pack(push, 1)
class MusicRhythmTimelineConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* MusicName; // 0x10
    ::System::Single DelayTime; // 0x18
    ::System::Int32 BeatCount; // 0x1C
    ::System::Single TotalTime; // 0x20
    ::System::Single LoopStartBeat; // 0x24
    ::System::Single LoopEndBeat; // 0x28
    ::System::Single BPM; // 0x2C
    ::System::String* BeatSound; // 0x30
    ::System::Boolean IsNotifyGlobal; // 0x38
    ::System::Boolean IsPuMan; // 0x39
    ::System::Boolean IsHanu; // 0x3A
    ::System::Boolean ShowCircle; // 0x3B
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* InputNotifyList; // 0x40
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* InputUpNotifyList; // 0x48
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* ShortInputUpNotifyList; // 0x50
    ::Il2CppArray<::RPG::GameCore::NoteNotifyConfig*>* ExitNotifyList; // 0x58
    ::Il2CppArray<::RPG::GameCore::NoteGroupConfig*>* NoteGroupList; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F993700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMTIMELINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMTIMELINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmTimelineConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9930C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmTimelineConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMTIMELINECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmTimelineConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMTIMELINECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmTimelineConfig) == 0x68, "MusicRhythmTimelineConfig size mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, MusicName) == 0x10, "MusicRhythmTimelineConfig.MusicName offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, DelayTime) == 0x18, "MusicRhythmTimelineConfig.DelayTime offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, BeatCount) == 0x1C, "MusicRhythmTimelineConfig.BeatCount offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, TotalTime) == 0x20, "MusicRhythmTimelineConfig.TotalTime offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, LoopStartBeat) == 0x24, "MusicRhythmTimelineConfig.LoopStartBeat offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, LoopEndBeat) == 0x28, "MusicRhythmTimelineConfig.LoopEndBeat offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, BPM) == 0x2C, "MusicRhythmTimelineConfig.BPM offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, BeatSound) == 0x30, "MusicRhythmTimelineConfig.BeatSound offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, IsNotifyGlobal) == 0x38, "MusicRhythmTimelineConfig.IsNotifyGlobal offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, IsPuMan) == 0x39, "MusicRhythmTimelineConfig.IsPuMan offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, IsHanu) == 0x3A, "MusicRhythmTimelineConfig.IsHanu offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, ShowCircle) == 0x3B, "MusicRhythmTimelineConfig.ShowCircle offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, InputNotifyList) == 0x40, "MusicRhythmTimelineConfig.InputNotifyList offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, InputUpNotifyList) == 0x48, "MusicRhythmTimelineConfig.InputUpNotifyList offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, ShortInputUpNotifyList) == 0x50, "MusicRhythmTimelineConfig.ShortInputUpNotifyList offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, ExitNotifyList) == 0x58, "MusicRhythmTimelineConfig.ExitNotifyList offset mismatch");
static_assert(offsetof(MusicRhythmTimelineConfig, NoteGroupList) == 0x60, "MusicRhythmTimelineConfig.NoteGroupList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
