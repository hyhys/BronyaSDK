#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenBuilderStatus__StatType.h"

#define HIPPLENBUILDERACTIVITYASSET_STATMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x178C99B0)

namespace offsets {
struct HipplenBuilderActivityAsset__StatModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49095u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_statType = 0x10u;
    static constexpr ::std::size_t kField_increaseAmount = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C99B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderActivityAsset__StatModifier_TypeDefinitionIndex = 49095u;
#pragma pack(push, 1)
class HipplenBuilderActivityAsset__StatModifier : public ::Il2CppObject {
public:
    ::HipplenBuilderStatus__StatType statType; // 0x10
    ::System::Int32 increaseAmount; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERACTIVITYASSET_STATMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERACTIVITYASSET_STATMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderActivityAsset__StatModifier) == 0x18, "HipplenBuilderActivityAsset__StatModifier size mismatch");
static_assert(offsetof(HipplenBuilderActivityAsset__StatModifier, statType) == 0x10, "HipplenBuilderActivityAsset__StatModifier.statType offset mismatch");
static_assert(offsetof(HipplenBuilderActivityAsset__StatModifier, increaseAmount) == 0x14, "HipplenBuilderActivityAsset__StatModifier.increaseAmount offset mismatch");
UNITYSDK_DIAG_POP
