#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::AudioRecordingAnnotator {
namespace offsets {
struct AudioRecordingAnnotationDriver__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50899u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioRecordingAnnotationDriver__State : ::System::Int32 {
    Idle = 0,
    Recording = 1,
    Paused = 2,
    Finalizing = 3,
    Done = 4,
};
static_assert(sizeof(AudioRecordingAnnotationDriver__State) == 0x4, "AudioRecordingAnnotationDriver__State enum size mismatch");
} // namespace RPGTools::AudioRecordingAnnotator
