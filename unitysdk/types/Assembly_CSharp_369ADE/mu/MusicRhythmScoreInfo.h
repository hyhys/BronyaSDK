#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICRHYTHMSCOREINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED1D630)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmScoreInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62605u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Score = 0x10u;
    static constexpr ::std::size_t kField_ShowSkip = 0x14u;
    static constexpr ::std::size_t kField_Combo = 0x18u;
    static constexpr ::std::size_t kField_CountDown = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED1D630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmScoreInfo_TypeDefinitionIndex = 62605u;
#pragma pack(push, 1)
class MusicRhythmScoreInfo : public ::Il2CppObject {
public:
    ::System::UInt32 Score; // 0x10
    ::System::Boolean ShowSkip; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 Combo; // 0x18
    ::System::UInt32 CountDown; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED1D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMSCOREINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMSCOREINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmScoreInfo) == 0x20, "MusicRhythmScoreInfo size mismatch");
static_assert(offsetof(MusicRhythmScoreInfo, Score) == 0x10, "MusicRhythmScoreInfo.Score offset mismatch");
static_assert(offsetof(MusicRhythmScoreInfo, ShowSkip) == 0x14, "MusicRhythmScoreInfo.ShowSkip offset mismatch");
static_assert(offsetof(MusicRhythmScoreInfo, Combo) == 0x18, "MusicRhythmScoreInfo.Combo offset mismatch");
static_assert(offsetof(MusicRhythmScoreInfo, CountDown) == 0x1C, "MusicRhythmScoreInfo.CountDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
