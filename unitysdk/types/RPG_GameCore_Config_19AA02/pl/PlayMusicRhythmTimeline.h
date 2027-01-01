#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYMUSICRHYTHMTIMELINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F1FC0)
#define RPG_GAMECORE_PLAYMUSICRHYTHMTIMELINE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F1F90)
#define RPG_GAMECORE_PLAYMUSICRHYTHMTIMELINE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F1FD0)

namespace RPG::GameCore {
namespace offsets {
struct PlayMusicRhythmTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23113u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimelinePath = 0x18u;
    static constexpr ::std::size_t kField_ShowHint = 0x20u;
    static constexpr ::std::size_t kField_ShowLine = 0x21u;
    static constexpr ::std::size_t kField_IsTutorial = 0x22u;
    static constexpr ::std::size_t kField_CountDown = 0x24u;
    static constexpr ::std::size_t kField_FailSkip = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F1FC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F1F90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F1FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayMusicRhythmTimeline_TypeDefinitionIndex = 23113u;
#pragma pack(push, 1)
class PlayMusicRhythmTimeline : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* TimelinePath; // 0x18
    ::System::Boolean ShowHint; // 0x20
    ::System::Boolean ShowLine; // 0x21
    ::System::Boolean IsTutorial; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::UInt32 CountDown; // 0x24
    ::System::UInt32 FailSkip; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMUSICRHYTHMTIMELINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMUSICRHYTHMTIMELINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMusicRhythmTimeline**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMusicRhythmTimeline** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMUSICRHYTHMTIMELINE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMusicRhythmTimeline**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMUSICRHYTHMTIMELINE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMusicRhythmTimeline*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMusicRhythmTimeline* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMUSICRHYTHMTIMELINE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMusicRhythmTimeline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMUSICRHYTHMTIMELINE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayMusicRhythmTimeline) == 0x30, "PlayMusicRhythmTimeline size mismatch");
static_assert(offsetof(PlayMusicRhythmTimeline, TimelinePath) == 0x18, "PlayMusicRhythmTimeline.TimelinePath offset mismatch");
static_assert(offsetof(PlayMusicRhythmTimeline, ShowHint) == 0x20, "PlayMusicRhythmTimeline.ShowHint offset mismatch");
static_assert(offsetof(PlayMusicRhythmTimeline, ShowLine) == 0x21, "PlayMusicRhythmTimeline.ShowLine offset mismatch");
static_assert(offsetof(PlayMusicRhythmTimeline, IsTutorial) == 0x22, "PlayMusicRhythmTimeline.IsTutorial offset mismatch");
static_assert(offsetof(PlayMusicRhythmTimeline, CountDown) == 0x24, "PlayMusicRhythmTimeline.CountDown offset mismatch");
static_assert(offsetof(PlayMusicRhythmTimeline, FailSkip) == 0x28, "PlayMusicRhythmTimeline.FailSkip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
