#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYTARGETLIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE81A90)

namespace offsets {
struct StageHarmonyTargetLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49417u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetLightIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE81A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyTargetLight_TypeDefinitionIndex = 49417u;
#pragma pack(push, 1)
class StageHarmonyTargetLight : public ::Il2CppObject {
public:
    ::System::Int32 targetLightIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE81A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTARGETLIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTARGETLIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyTargetLight) == 0x18, "StageHarmonyTargetLight size mismatch");
static_assert(offsetof(StageHarmonyTargetLight, targetLightIndex) == 0x10, "StageHarmonyTargetLight.targetLightIndex offset mismatch");
UNITYSDK_DIAG_POP
