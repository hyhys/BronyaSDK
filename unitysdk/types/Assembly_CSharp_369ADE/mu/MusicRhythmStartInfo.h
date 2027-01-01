#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICRHYTHMSTARTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED21C30)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmStartInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62604u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BeatTime = 0x10u;
    static constexpr ::std::size_t kField_LevelId = 0x14u;
    static constexpr ::std::size_t kField_BeatCount = 0x18u;
    static constexpr ::std::size_t kField_CircleOffset = 0x1Cu;
    static constexpr ::std::size_t kField_CountDown = 0x20u;
    static constexpr ::std::size_t kField_MusicTotalTime = 0x24u;
    static constexpr ::std::size_t kField_GoodInputTime = 0x28u;
    static constexpr ::std::size_t kField_LineVisible = 0x2Cu;
    static constexpr ::std::size_t kField_TotalScore = 0x30u;
    static constexpr ::std::size_t kField_IsTutorial = 0x34u;
    static constexpr ::std::size_t kField_IsPuMan = 0x35u;
    static constexpr ::std::size_t kField_HintVisible = 0x36u;
    static constexpr ::std::size_t kField_ShowCircle = 0x37u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED21C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmStartInfo_TypeDefinitionIndex = 62604u;
#pragma pack(push, 1)
class MusicRhythmStartInfo : public ::Il2CppObject {
public:
    ::System::Single BeatTime; // 0x10
    ::System::UInt32 LevelId; // 0x14
    ::System::Int32 BeatCount; // 0x18
    ::System::Single CircleOffset; // 0x1C
    ::System::UInt32 CountDown; // 0x20
    ::System::Single MusicTotalTime; // 0x24
    ::System::Single GoodInputTime; // 0x28
    ::System::Boolean LineVisible; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 TotalScore; // 0x30
    ::System::Boolean IsTutorial; // 0x34
    ::System::Boolean IsPuMan; // 0x35
    ::System::Boolean HintVisible; // 0x36
    ::System::Boolean ShowCircle; // 0x37
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED21C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSTARTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSTARTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmStartInfo) == 0x38, "MusicRhythmStartInfo size mismatch");
static_assert(offsetof(MusicRhythmStartInfo, BeatTime) == 0x10, "MusicRhythmStartInfo.BeatTime offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, LevelId) == 0x14, "MusicRhythmStartInfo.LevelId offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, BeatCount) == 0x18, "MusicRhythmStartInfo.BeatCount offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, CircleOffset) == 0x1C, "MusicRhythmStartInfo.CircleOffset offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, CountDown) == 0x20, "MusicRhythmStartInfo.CountDown offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, MusicTotalTime) == 0x24, "MusicRhythmStartInfo.MusicTotalTime offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, GoodInputTime) == 0x28, "MusicRhythmStartInfo.GoodInputTime offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, LineVisible) == 0x2C, "MusicRhythmStartInfo.LineVisible offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, TotalScore) == 0x30, "MusicRhythmStartInfo.TotalScore offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, IsTutorial) == 0x34, "MusicRhythmStartInfo.IsTutorial offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, IsPuMan) == 0x35, "MusicRhythmStartInfo.IsPuMan offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, HintVisible) == 0x36, "MusicRhythmStartInfo.HintVisible offset mismatch");
static_assert(offsetof(MusicRhythmStartInfo, ShowCircle) == 0x37, "MusicRhythmStartInfo.ShowCircle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
