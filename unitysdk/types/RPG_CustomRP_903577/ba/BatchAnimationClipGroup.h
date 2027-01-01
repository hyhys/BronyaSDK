#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define BATCHANIMATIONCLIPGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF2EE0)

namespace offsets {
struct BatchAnimationClipGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39070u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clips = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF2EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationClipGroup_TypeDefinitionIndex = 39070u;
#pragma pack(push, 1)
class BatchAnimationClipGroup : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::UnityEngine::Rendering::BatchAnimationClip*>* clips; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONCLIPGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONCLIPGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationClipGroup) == 0x20, "BatchAnimationClipGroup size mismatch");
static_assert(offsetof(BatchAnimationClipGroup, clips) == 0x18, "BatchAnimationClipGroup.clips offset mismatch");
UNITYSDK_DIAG_POP
