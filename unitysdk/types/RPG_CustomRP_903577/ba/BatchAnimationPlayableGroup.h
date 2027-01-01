#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ba/BatchAnimPlayState.h"

#define BATCHANIMATIONPLAYABLEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF5490)
#define BATCHANIMATIONPLAYABLEGROUP_SETUPANIMGROUP_OFFSET UNITYSDK_OFFSET(0x1EBF53E0)

namespace offsets {
struct BatchAnimationPlayableGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39058u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playable0 = 0x10u;
    static constexpr ::std::size_t kField_delayframe = 0x18u;
    static constexpr ::std::size_t kField_playState = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF5490u;
    static constexpr ::std::uintptr_t kRva_SetupAnimGroup = 0x1EBF53E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationPlayableGroup_TypeDefinitionIndex = 39058u;
#pragma pack(push, 1)
class BatchAnimationPlayableGroup : public ::Il2CppObject {
public:
    ::BatchAnimationPlayable* playable0; // 0x10
    ::System::Int32 delayframe; // 0x18
    ::BatchAnimPlayState playState; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONPLAYABLEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONPLAYABLEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupAnimGroup = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::BatchAnimationClipGroup*, ::BatchAnimationPlayable*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetupAnimGroup { static constexpr ::std::uintptr_t rva = 0x1EBF53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupAnimGroup"; using Fn = Fn_SetupAnimGroup; };
    static ::System::Void SetupAnimGroup(::UnityEngine::Rendering::BatchAnimation* a1, ::BatchAnimationClipGroup* a2, ::BatchAnimationPlayable* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONPLAYABLEGROUP_SETUPANIMGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimation*, ::BatchAnimationClipGroup*, ::BatchAnimationPlayable*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONPLAYABLEGROUP_SETUPANIMGROUP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationPlayableGroup) == 0x20, "BatchAnimationPlayableGroup size mismatch");
static_assert(offsetof(BatchAnimationPlayableGroup, playable0) == 0x10, "BatchAnimationPlayableGroup.playable0 offset mismatch");
static_assert(offsetof(BatchAnimationPlayableGroup, delayframe) == 0x18, "BatchAnimationPlayableGroup.delayframe offset mismatch");
static_assert(offsetof(BatchAnimationPlayableGroup, playState) == 0x1C, "BatchAnimationPlayableGroup.playState offset mismatch");
UNITYSDK_DIAG_POP
