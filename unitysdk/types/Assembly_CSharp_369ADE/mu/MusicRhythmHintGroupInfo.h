#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICRHYTHMHINTGROUPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED194B0)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmHintGroupInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62607u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InputBeats = 0x10u;
    static constexpr ::std::size_t kField_StartTime = 0x18u;
    static constexpr ::std::size_t kField_HasInput = 0x1Cu;
    static constexpr ::std::size_t kField_HintIndex = 0x20u;
    static constexpr ::std::size_t kField_NoteIndex = 0x24u;
    static constexpr ::std::size_t kField_GroupIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED194B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmHintGroupInfo_TypeDefinitionIndex = 62607u;
#pragma pack(push, 1)
class MusicRhythmHintGroupInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* InputBeats; // 0x10
    ::System::Single StartTime; // 0x18
    ::System::Boolean HasInput; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 HintIndex; // 0x20
    ::System::Int32 NoteIndex; // 0x24
    ::System::Int32 GroupIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED194B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMHINTGROUPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMHINTGROUPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmHintGroupInfo) == 0x30, "MusicRhythmHintGroupInfo size mismatch");
static_assert(offsetof(MusicRhythmHintGroupInfo, InputBeats) == 0x10, "MusicRhythmHintGroupInfo.InputBeats offset mismatch");
static_assert(offsetof(MusicRhythmHintGroupInfo, StartTime) == 0x18, "MusicRhythmHintGroupInfo.StartTime offset mismatch");
static_assert(offsetof(MusicRhythmHintGroupInfo, HasInput) == 0x1C, "MusicRhythmHintGroupInfo.HasInput offset mismatch");
static_assert(offsetof(MusicRhythmHintGroupInfo, HintIndex) == 0x20, "MusicRhythmHintGroupInfo.HintIndex offset mismatch");
static_assert(offsetof(MusicRhythmHintGroupInfo, NoteIndex) == 0x24, "MusicRhythmHintGroupInfo.NoteIndex offset mismatch");
static_assert(offsetof(MusicRhythmHintGroupInfo, GroupIndex) == 0x28, "MusicRhythmHintGroupInfo.GroupIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
