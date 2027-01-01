#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ba/BatchAnimPlayState.h"

#define BATCHANIMATIONGRAPHPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF5310)

namespace offsets {
struct BatchAnimationGraphPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39048u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clipIndex = 0x10u;
    static constexpr ::std::size_t kField_speed = 0x14u;
    static constexpr ::std::size_t kField_cache = 0x18u;
    static constexpr ::std::size_t kField_fadeInFrame = 0x1Cu;
    static constexpr ::std::size_t kField_playState = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF5310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationGraphPlayable_TypeDefinitionIndex = 39048u;
#pragma pack(push, 1)
class BatchAnimationGraphPlayable : public ::Il2CppObject {
public:
    ::System::Int32 clipIndex; // 0x10
    ::System::Single speed; // 0x14
    ::System::Boolean cache; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 fadeInFrame; // 0x1C
    ::BatchAnimPlayState playState; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPHPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPHPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationGraphPlayable) == 0x28, "BatchAnimationGraphPlayable size mismatch");
static_assert(offsetof(BatchAnimationGraphPlayable, clipIndex) == 0x10, "BatchAnimationGraphPlayable.clipIndex offset mismatch");
static_assert(offsetof(BatchAnimationGraphPlayable, speed) == 0x14, "BatchAnimationGraphPlayable.speed offset mismatch");
static_assert(offsetof(BatchAnimationGraphPlayable, cache) == 0x18, "BatchAnimationGraphPlayable.cache offset mismatch");
static_assert(offsetof(BatchAnimationGraphPlayable, fadeInFrame) == 0x1C, "BatchAnimationGraphPlayable.fadeInFrame offset mismatch");
static_assert(offsetof(BatchAnimationGraphPlayable, playState) == 0x20, "BatchAnimationGraphPlayable.playState offset mismatch");
UNITYSDK_DIAG_POP
