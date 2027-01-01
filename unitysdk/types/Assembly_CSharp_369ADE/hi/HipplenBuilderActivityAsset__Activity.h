#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HIPPLENBUILDERACTIVITYASSET_ACTIVITY_CTOR_OFFSET UNITYSDK_OFFSET(0x178C9990)

namespace offsets {
struct HipplenBuilderActivityAsset__Activity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49096u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_activityName = 0x10u;
    static constexpr ::std::size_t kField_timeCost = 0x18u;
    static constexpr ::std::size_t kField_color = 0x1Cu;
    static constexpr ::std::size_t kField_statModifiers = 0x30u;
    static constexpr ::std::size_t kField_TImeLimitRange = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C9990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderActivityAsset__Activity_TypeDefinitionIndex = 49096u;
#pragma pack(push, 1)
class HipplenBuilderActivityAsset__Activity : public ::Il2CppObject {
public:
    ::System::String* activityName; // 0x10
    ::System::Int32 timeCost; // 0x18
    ::UnityEngine::Color color; // 0x1C
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::HipplenBuilderActivityAsset__StatModifier*>* statModifiers; // 0x30
    ::UnityEngine::Vector2 TImeLimitRange; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERACTIVITYASSET_ACTIVITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERACTIVITYASSET_ACTIVITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderActivityAsset__Activity) == 0x40, "HipplenBuilderActivityAsset__Activity size mismatch");
static_assert(offsetof(HipplenBuilderActivityAsset__Activity, activityName) == 0x10, "HipplenBuilderActivityAsset__Activity.activityName offset mismatch");
static_assert(offsetof(HipplenBuilderActivityAsset__Activity, timeCost) == 0x18, "HipplenBuilderActivityAsset__Activity.timeCost offset mismatch");
static_assert(offsetof(HipplenBuilderActivityAsset__Activity, color) == 0x1C, "HipplenBuilderActivityAsset__Activity.color offset mismatch");
static_assert(offsetof(HipplenBuilderActivityAsset__Activity, statModifiers) == 0x30, "HipplenBuilderActivityAsset__Activity.statModifiers offset mismatch");
static_assert(offsetof(HipplenBuilderActivityAsset__Activity, TImeLimitRange) == 0x38, "HipplenBuilderActivityAsset__Activity.TImeLimitRange offset mismatch");
UNITYSDK_DIAG_POP
