#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ww/WwiseExternalAudioConfig__ExternalAudioType.h"

#define RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD60A80)

namespace RPGTools::Timeline::Audio {
namespace offsets {
struct WwiseExternalAudioConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50751u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AudioType = 0x10u;
    static constexpr ::std::size_t kField_VoiceID = 0x14u;
    static constexpr ::std::size_t kField_SFXID = 0x18u;
    static constexpr ::std::size_t kField_IsLoopSFX = 0x1Cu;
    static constexpr ::std::size_t kField_EventName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD60A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseExternalAudioConfig_TypeDefinitionIndex = 50751u;
#pragma pack(push, 1)
class WwiseExternalAudioConfig : public ::Il2CppObject {
public:
    using ExternalAudioType = ::RPGTools::Timeline::Audio::WwiseExternalAudioConfig__ExternalAudioType;
    ::RPGTools::Timeline::Audio::WwiseExternalAudioConfig__ExternalAudioType AudioType; // 0x10
    ::System::UInt32 VoiceID; // 0x14
    ::System::UInt32 SFXID; // 0x18
    ::System::Boolean IsLoopSFX; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::String* EventName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD60A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEEXTERNALAUDIOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseExternalAudioConfig) == 0x28, "WwiseExternalAudioConfig size mismatch");
static_assert(offsetof(WwiseExternalAudioConfig, AudioType) == 0x10, "WwiseExternalAudioConfig.AudioType offset mismatch");
static_assert(offsetof(WwiseExternalAudioConfig, VoiceID) == 0x14, "WwiseExternalAudioConfig.VoiceID offset mismatch");
static_assert(offsetof(WwiseExternalAudioConfig, SFXID) == 0x18, "WwiseExternalAudioConfig.SFXID offset mismatch");
static_assert(offsetof(WwiseExternalAudioConfig, IsLoopSFX) == 0x1C, "WwiseExternalAudioConfig.IsLoopSFX offset mismatch");
static_assert(offsetof(WwiseExternalAudioConfig, EventName) == 0x20, "WwiseExternalAudioConfig.EventName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Audio
