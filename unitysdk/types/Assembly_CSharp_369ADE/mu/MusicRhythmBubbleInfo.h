#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MUSICRHYTHMBUBBLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED16B20)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmBubbleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62609u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Text = 0x10u;
    static constexpr ::std::size_t kField_PeppyText = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_TextId = 0x24u;
    static constexpr ::std::size_t kField_Position = 0x28u;
    static constexpr ::std::size_t kField_RuntimeId = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED16B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmBubbleInfo_TypeDefinitionIndex = 62609u;
#pragma pack(push, 1)
class MusicRhythmBubbleInfo : public ::Il2CppObject {
public:
    ::System::String* Text; // 0x10
    ::System::String* PeppyText; // 0x18
    ::System::Single Duration; // 0x20
    ::System::UInt32 TextId; // 0x24
    ::UnityEngine::Vector3 Position; // 0x28
    ::System::UInt32 RuntimeId; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED16B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMBUBBLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMBUBBLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmBubbleInfo) == 0x38, "MusicRhythmBubbleInfo size mismatch");
static_assert(offsetof(MusicRhythmBubbleInfo, Text) == 0x10, "MusicRhythmBubbleInfo.Text offset mismatch");
static_assert(offsetof(MusicRhythmBubbleInfo, PeppyText) == 0x18, "MusicRhythmBubbleInfo.PeppyText offset mismatch");
static_assert(offsetof(MusicRhythmBubbleInfo, Duration) == 0x20, "MusicRhythmBubbleInfo.Duration offset mismatch");
static_assert(offsetof(MusicRhythmBubbleInfo, TextId) == 0x24, "MusicRhythmBubbleInfo.TextId offset mismatch");
static_assert(offsetof(MusicRhythmBubbleInfo, Position) == 0x28, "MusicRhythmBubbleInfo.Position offset mismatch");
static_assert(offsetof(MusicRhythmBubbleInfo, RuntimeId) == 0x34, "MusicRhythmBubbleInfo.RuntimeId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
