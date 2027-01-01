#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIPPLENBUILDERSTATUSASSET_STATGRADECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x178D87D0)

namespace offsets {
struct HipplenBuilderStatusAsset__StatGradeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49105u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GradeName = 0x10u;
    static constexpr ::std::size_t kField_GadeReqMin = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D87D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderStatusAsset__StatGradeConfig_TypeDefinitionIndex = 49105u;
#pragma pack(push, 1)
class HipplenBuilderStatusAsset__StatGradeConfig : public ::Il2CppObject {
public:
    ::System::String* GradeName; // 0x10
    ::System::Int32 GadeReqMin; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUSASSET_STATGRADECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUSASSET_STATGRADECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderStatusAsset__StatGradeConfig) == 0x20, "HipplenBuilderStatusAsset__StatGradeConfig size mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatGradeConfig, GradeName) == 0x10, "HipplenBuilderStatusAsset__StatGradeConfig.GradeName offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatGradeConfig, GadeReqMin) == 0x18, "HipplenBuilderStatusAsset__StatGradeConfig.GadeReqMin offset mismatch");
UNITYSDK_DIAG_POP
