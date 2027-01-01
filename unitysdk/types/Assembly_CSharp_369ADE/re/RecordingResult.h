#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_AUDIORECORDINGANNOTATOR_RECORDINGRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD3F5D0)

namespace RPGTools::AudioRecordingAnnotator {
namespace offsets {
struct RecordingResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50902u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_schemaVersion = 0x10u;
    static constexpr ::std::size_t kField_mainMissionId = 0x14u;
    static constexpr ::std::size_t kField_sourceVideoPath = 0x18u;
    static constexpr ::std::size_t kField_finalVideoPath = 0x20u;
    static constexpr ::std::size_t kField_finalVideoDurationSec = 0x28u;
    static constexpr ::std::size_t kField_segments = 0x30u;
    static constexpr ::std::size_t kField_audioNodes = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD3F5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecordingResult_TypeDefinitionIndex = 50902u;
#pragma pack(push, 1)
class RecordingResult : public ::Il2CppObject {
public:
    ::System::Int32 schemaVersion; // 0x10
    ::System::UInt32 mainMissionId; // 0x14
    ::System::String* sourceVideoPath; // 0x18
    ::System::String* finalVideoPath; // 0x20
    ::System::Double finalVideoDurationSec; // 0x28
    ::Il2CppList<::RPGTools::AudioRecordingAnnotator::Segment*>* segments; // 0x30
    ::Il2CppList<::RPGTools::AudioRecordingAnnotator::AudioNode*>* audioNodes; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD3F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_AUDIORECORDINGANNOTATOR_RECORDINGRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_AUDIORECORDINGANNOTATOR_RECORDINGRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecordingResult) == 0x40, "RecordingResult size mismatch");
static_assert(offsetof(RecordingResult, schemaVersion) == 0x10, "RecordingResult.schemaVersion offset mismatch");
static_assert(offsetof(RecordingResult, mainMissionId) == 0x14, "RecordingResult.mainMissionId offset mismatch");
static_assert(offsetof(RecordingResult, sourceVideoPath) == 0x18, "RecordingResult.sourceVideoPath offset mismatch");
static_assert(offsetof(RecordingResult, finalVideoPath) == 0x20, "RecordingResult.finalVideoPath offset mismatch");
static_assert(offsetof(RecordingResult, finalVideoDurationSec) == 0x28, "RecordingResult.finalVideoDurationSec offset mismatch");
static_assert(offsetof(RecordingResult, segments) == 0x30, "RecordingResult.segments offset mismatch");
static_assert(offsetof(RecordingResult, audioNodes) == 0x38, "RecordingResult.audioNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::AudioRecordingAnnotator
