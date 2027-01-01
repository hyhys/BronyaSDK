#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICRHYTHMHINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED194C0)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmHintInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62608u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InputBeats = 0x10u;
    static constexpr ::std::size_t kField_StartTime = 0x18u;
    static constexpr ::std::size_t kField_BeatIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED194C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmHintInfo_TypeDefinitionIndex = 62608u;
#pragma pack(push, 1)
class MusicRhythmHintInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* InputBeats; // 0x10
    ::System::Single StartTime; // 0x18
    ::System::Int32 BeatIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED194C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMHINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMHINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmHintInfo) == 0x20, "MusicRhythmHintInfo size mismatch");
static_assert(offsetof(MusicRhythmHintInfo, InputBeats) == 0x10, "MusicRhythmHintInfo.InputBeats offset mismatch");
static_assert(offsetof(MusicRhythmHintInfo, StartTime) == 0x18, "MusicRhythmHintInfo.StartTime offset mismatch");
static_assert(offsetof(MusicRhythmHintInfo, BeatIndex) == 0x1C, "MusicRhythmHintInfo.BeatIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
