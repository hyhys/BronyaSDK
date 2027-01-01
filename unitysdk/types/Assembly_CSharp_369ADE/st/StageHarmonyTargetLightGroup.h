#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYTARGETLIGHTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE7E780)

namespace offsets {
struct StageHarmonyTargetLightGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49418u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetLightIndexGroup = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE7E780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyTargetLightGroup_TypeDefinitionIndex = 49418u;
#pragma pack(push, 1)
class StageHarmonyTargetLightGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* targetLightIndexGroup; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE7E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTARGETLIGHTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTARGETLIGHTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyTargetLightGroup) == 0x18, "StageHarmonyTargetLightGroup size mismatch");
static_assert(offsetof(StageHarmonyTargetLightGroup, targetLightIndexGroup) == 0x10, "StageHarmonyTargetLightGroup.targetLightIndexGroup offset mismatch");
UNITYSDK_DIAG_POP
