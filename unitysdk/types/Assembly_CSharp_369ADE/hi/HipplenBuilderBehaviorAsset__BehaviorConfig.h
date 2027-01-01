#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenBuilderStatus__StatType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define HIPPLENBUILDERBEHAVIORASSET_BEHAVIORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x178C99D0)

namespace offsets {
struct HipplenBuilderBehaviorAsset__BehaviorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49098u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_Range = 0x1Cu;
    static constexpr ::std::size_t kField_Times = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C99D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderBehaviorAsset__BehaviorConfig_TypeDefinitionIndex = 49098u;
#pragma pack(push, 1)
class HipplenBuilderBehaviorAsset__BehaviorConfig : public ::Il2CppObject {
public:
    ::System::String* Desc; // 0x10
    ::HipplenBuilderStatus__StatType Type; // 0x18
    ::UnityEngine::Vector2Int Range; // 0x1C
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::System::Int32>* Times; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERBEHAVIORASSET_BEHAVIORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERBEHAVIORASSET_BEHAVIORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderBehaviorAsset__BehaviorConfig) == 0x30, "HipplenBuilderBehaviorAsset__BehaviorConfig size mismatch");
static_assert(offsetof(HipplenBuilderBehaviorAsset__BehaviorConfig, Desc) == 0x10, "HipplenBuilderBehaviorAsset__BehaviorConfig.Desc offset mismatch");
static_assert(offsetof(HipplenBuilderBehaviorAsset__BehaviorConfig, Type) == 0x18, "HipplenBuilderBehaviorAsset__BehaviorConfig.Type offset mismatch");
static_assert(offsetof(HipplenBuilderBehaviorAsset__BehaviorConfig, Range) == 0x1C, "HipplenBuilderBehaviorAsset__BehaviorConfig.Range offset mismatch");
static_assert(offsetof(HipplenBuilderBehaviorAsset__BehaviorConfig, Times) == 0x28, "HipplenBuilderBehaviorAsset__BehaviorConfig.Times offset mismatch");
UNITYSDK_DIAG_POP
