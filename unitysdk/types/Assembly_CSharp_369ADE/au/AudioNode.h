#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_AUDIORECORDINGANNOTATOR_AUDIONODE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD3E3B0)

namespace RPGTools::AudioRecordingAnnotator {
namespace offsets {
struct AudioNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50904u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_segmentIndex = 0x10u;
    static constexpr ::std::size_t kField_timelineName = 0x18u;
    static constexpr ::std::size_t kField_timelineFrame = 0x20u;
    static constexpr ::std::size_t kField_audioType = 0x28u;
    static constexpr ::std::size_t kField_eventName = 0x30u;
    static constexpr ::std::size_t kField_voiceId = 0x38u;
    static constexpr ::std::size_t kField_sfxId = 0x3Cu;
    static constexpr ::std::size_t kField_playMode = 0x40u;
    static constexpr ::std::size_t kField_subMissionId = 0x48u;
    static constexpr ::std::size_t kField_chineseDialogueName = 0x50u;
    static constexpr ::std::size_t kField_sourceTriggerSec = 0x58u;
    static constexpr ::std::size_t kField_finalTriggerSec = 0x60u;
    static constexpr ::std::size_t kField_videoNodeText = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD3E3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioNode_TypeDefinitionIndex = 50904u;
#pragma pack(push, 1)
class AudioNode : public ::Il2CppObject {
public:
    ::System::Int32 segmentIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* timelineName; // 0x18
    ::System::Int32 timelineFrame; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* audioType; // 0x28
    ::System::String* eventName; // 0x30
    ::System::Int32 voiceId; // 0x38
    ::System::Int32 sfxId; // 0x3C
    ::System::String* playMode; // 0x40
    ::System::String* subMissionId; // 0x48
    ::System::String* chineseDialogueName; // 0x50
    ::System::Double sourceTriggerSec; // 0x58
    ::System::Double finalTriggerSec; // 0x60
    ::System::String* videoNodeText; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD3E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_AUDIORECORDINGANNOTATOR_AUDIONODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_AUDIORECORDINGANNOTATOR_AUDIONODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioNode) == 0x70, "AudioNode size mismatch");
static_assert(offsetof(AudioNode, segmentIndex) == 0x10, "AudioNode.segmentIndex offset mismatch");
static_assert(offsetof(AudioNode, timelineName) == 0x18, "AudioNode.timelineName offset mismatch");
static_assert(offsetof(AudioNode, timelineFrame) == 0x20, "AudioNode.timelineFrame offset mismatch");
static_assert(offsetof(AudioNode, audioType) == 0x28, "AudioNode.audioType offset mismatch");
static_assert(offsetof(AudioNode, eventName) == 0x30, "AudioNode.eventName offset mismatch");
static_assert(offsetof(AudioNode, voiceId) == 0x38, "AudioNode.voiceId offset mismatch");
static_assert(offsetof(AudioNode, sfxId) == 0x3C, "AudioNode.sfxId offset mismatch");
static_assert(offsetof(AudioNode, playMode) == 0x40, "AudioNode.playMode offset mismatch");
static_assert(offsetof(AudioNode, subMissionId) == 0x48, "AudioNode.subMissionId offset mismatch");
static_assert(offsetof(AudioNode, chineseDialogueName) == 0x50, "AudioNode.chineseDialogueName offset mismatch");
static_assert(offsetof(AudioNode, sourceTriggerSec) == 0x58, "AudioNode.sourceTriggerSec offset mismatch");
static_assert(offsetof(AudioNode, finalTriggerSec) == 0x60, "AudioNode.finalTriggerSec offset mismatch");
static_assert(offsetof(AudioNode, videoNodeText) == 0x68, "AudioNode.videoNodeText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::AudioRecordingAnnotator
