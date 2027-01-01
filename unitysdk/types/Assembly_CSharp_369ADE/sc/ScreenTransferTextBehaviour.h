#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_SCREENTRANSFERTEXTBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE7790)

namespace RPGTools::Timeline {
namespace offsets {
struct ScreenTransferTextBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50117u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutStart = 0x10u;
    static constexpr ::std::size_t kField_SentenceID = 0x18u;
    static constexpr ::std::size_t kField_CanPauseTimeline = 0x1Cu;
    static constexpr ::std::size_t kField_NotAuto = 0x1Du;
    static constexpr ::std::size_t kField_PlayVoice = 0x1Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE7790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScreenTransferTextBehaviour_TypeDefinitionIndex = 50117u;
#pragma pack(push, 1)
class ScreenTransferTextBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Double OutStart; // 0x10
    ::System::UInt32 SentenceID; // 0x18
    ::System::Boolean CanPauseTimeline; // 0x1C
    ::System::Boolean NotAuto; // 0x1D
    ::System::Boolean PlayVoice; // 0x1E
    ::std::uint8_t _tail_pad_0x1F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SCREENTRANSFERTEXTBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SCREENTRANSFERTEXTBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScreenTransferTextBehaviour) == 0x20, "ScreenTransferTextBehaviour size mismatch");
static_assert(offsetof(ScreenTransferTextBehaviour, OutStart) == 0x10, "ScreenTransferTextBehaviour.OutStart offset mismatch");
static_assert(offsetof(ScreenTransferTextBehaviour, SentenceID) == 0x18, "ScreenTransferTextBehaviour.SentenceID offset mismatch");
static_assert(offsetof(ScreenTransferTextBehaviour, CanPauseTimeline) == 0x1C, "ScreenTransferTextBehaviour.CanPauseTimeline offset mismatch");
static_assert(offsetof(ScreenTransferTextBehaviour, NotAuto) == 0x1D, "ScreenTransferTextBehaviour.NotAuto offset mismatch");
static_assert(offsetof(ScreenTransferTextBehaviour, PlayVoice) == 0x1E, "ScreenTransferTextBehaviour.PlayVoice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
