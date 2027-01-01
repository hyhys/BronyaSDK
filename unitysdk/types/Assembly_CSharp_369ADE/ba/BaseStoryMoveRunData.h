#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseStoryMoveData.h"

#define RPGTOOLS_TIMELINE_STORY_BASESTORYMOVERUNDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEE1D0)

namespace RPGTools::Timeline::Story {
namespace offsets {
struct BaseStoryMoveRunData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50613u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pivot2StopDist = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEE1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseStoryMoveRunData_TypeDefinitionIndex = 50613u;
#pragma pack(push, 1)
class BaseStoryMoveRunData : public ::RPGTools::Timeline::Story::BaseStoryMoveData {
public:
    ::UnityEngine::AnimationCurve* Pivot2StopDist; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORY_BASESTORYMOVERUNDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORY_BASESTORYMOVERUNDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseStoryMoveRunData) == 0x30, "BaseStoryMoveRunData size mismatch");
static_assert(offsetof(BaseStoryMoveRunData, Pivot2StopDist) == 0x28, "BaseStoryMoveRunData.Pivot2StopDist offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Story
