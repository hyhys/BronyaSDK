#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sy/SynthesizerType.h"

#define BATCHANIMATIONPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF53C0)

namespace offsets {
struct BatchAnimationPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39057u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clipIndex = 0x10u;
    static constexpr ::std::size_t kField_synthesizerType = 0x14u;
    static constexpr ::std::size_t kField_speed = 0x18u;
    static constexpr ::std::size_t kField_cache = 0x1Cu;
    static constexpr ::std::size_t kField_fadeInFrame = 0x20u;
    static constexpr ::std::size_t kField_alwaysCalcMPose = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF53C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationPlayable_TypeDefinitionIndex = 39057u;
#pragma pack(push, 1)
class BatchAnimationPlayable : public ::Il2CppObject {
public:
    ::System::Int32 clipIndex; // 0x10
    ::UnityEngine::Rendering::SynthesizerType synthesizerType; // 0x14
    ::System::Single speed; // 0x18
    ::System::Boolean cache; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 fadeInFrame; // 0x20
    ::System::Boolean alwaysCalcMPose; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationPlayable) == 0x28, "BatchAnimationPlayable size mismatch");
static_assert(offsetof(BatchAnimationPlayable, clipIndex) == 0x10, "BatchAnimationPlayable.clipIndex offset mismatch");
static_assert(offsetof(BatchAnimationPlayable, synthesizerType) == 0x14, "BatchAnimationPlayable.synthesizerType offset mismatch");
static_assert(offsetof(BatchAnimationPlayable, speed) == 0x18, "BatchAnimationPlayable.speed offset mismatch");
static_assert(offsetof(BatchAnimationPlayable, cache) == 0x1C, "BatchAnimationPlayable.cache offset mismatch");
static_assert(offsetof(BatchAnimationPlayable, fadeInFrame) == 0x20, "BatchAnimationPlayable.fadeInFrame offset mismatch");
static_assert(offsetof(BatchAnimationPlayable, alwaysCalcMPose) == 0x24, "BatchAnimationPlayable.alwaysCalcMPose offset mismatch");
UNITYSDK_DIAG_POP
