#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HIPPLENBUILDERBEHAVIORASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x178C99C0)

namespace offsets {
struct HipplenBuilderBehaviorAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49097u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_behaviorConfigs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C99C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderBehaviorAsset_TypeDefinitionIndex = 49097u;
#pragma pack(push, 1)
class HipplenBuilderBehaviorAsset : public ::UnityEngine::ScriptableObject {
public:
    using BehaviorConfig = ::HipplenBuilderBehaviorAsset__BehaviorConfig;
    ::Il2CppList<::HipplenBuilderBehaviorAsset__BehaviorConfig*>* behaviorConfigs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERBEHAVIORASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERBEHAVIORASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderBehaviorAsset) == 0x20, "HipplenBuilderBehaviorAsset size mismatch");
static_assert(offsetof(HipplenBuilderBehaviorAsset, behaviorConfigs) == 0x18, "HipplenBuilderBehaviorAsset.behaviorConfigs offset mismatch");
UNITYSDK_DIAG_POP
