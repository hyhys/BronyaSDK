#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HIPPLENBUILDERACTIVITYASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x178C9980)

namespace offsets {
struct HipplenBuilderActivityAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49094u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dailyActivityCount = 0x18u;
    static constexpr ::std::size_t kField_activities = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C9980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderActivityAsset_TypeDefinitionIndex = 49094u;
#pragma pack(push, 1)
class HipplenBuilderActivityAsset : public ::UnityEngine::ScriptableObject {
public:
    using StatModifier = ::HipplenBuilderActivityAsset__StatModifier;
    using Activity = ::HipplenBuilderActivityAsset__Activity;
    ::System::Int32 dailyActivityCount; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>* activities; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERACTIVITYASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERACTIVITYASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderActivityAsset) == 0x28, "HipplenBuilderActivityAsset size mismatch");
static_assert(offsetof(HipplenBuilderActivityAsset, dailyActivityCount) == 0x18, "HipplenBuilderActivityAsset.dailyActivityCount offset mismatch");
static_assert(offsetof(HipplenBuilderActivityAsset, activities) == 0x20, "HipplenBuilderActivityAsset.activities offset mismatch");
UNITYSDK_DIAG_POP
