#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HIPPLENBUILDERSTATUSASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x178D87B0)

namespace offsets {
struct HipplenBuilderStatusAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49103u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_statConfigs = 0x18u;
    static constexpr ::std::size_t kField_DefaultColor = 0x20u;
    static constexpr ::std::size_t kField_WarningColor = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D87B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderStatusAsset_TypeDefinitionIndex = 49103u;
#pragma pack(push, 1)
class HipplenBuilderStatusAsset : public ::UnityEngine::ScriptableObject {
public:
    using StatConfig = ::HipplenBuilderStatusAsset__StatConfig;
    using StatGradeConfig = ::HipplenBuilderStatusAsset__StatGradeConfig;
    ::Il2CppList<::HipplenBuilderStatusAsset__StatConfig*>* statConfigs; // 0x18
    ::UnityEngine::Color DefaultColor; // 0x20
    ::UnityEngine::Color WarningColor; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUSASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUSASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderStatusAsset) == 0x40, "HipplenBuilderStatusAsset size mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset, statConfigs) == 0x18, "HipplenBuilderStatusAsset.statConfigs offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset, DefaultColor) == 0x20, "HipplenBuilderStatusAsset.DefaultColor offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset, WarningColor) == 0x30, "HipplenBuilderStatusAsset.WarningColor offset mismatch");
UNITYSDK_DIAG_POP
