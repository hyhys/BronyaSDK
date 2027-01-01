#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIPPLENBUILDERTESTASSET_TESTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x178D87F0)

namespace offsets {
struct HipplenBuilderTestAsset__TestConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49107u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::size_t kField_TestDay = 0x18u;
    static constexpr ::std::size_t kField_Requirement = 0x1Cu;
    static constexpr ::std::size_t kField_RequirementDesc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D87F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderTestAsset__TestConfig_TypeDefinitionIndex = 49107u;
#pragma pack(push, 1)
class HipplenBuilderTestAsset__TestConfig : public ::Il2CppObject {
public:
    ::System::String* Desc; // 0x10
    ::System::Int32 TestDay; // 0x18
    ::System::Int32 Requirement; // 0x1C
    ::System::String* RequirementDesc; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTASSET_TESTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTASSET_TESTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderTestAsset__TestConfig) == 0x28, "HipplenBuilderTestAsset__TestConfig size mismatch");
static_assert(offsetof(HipplenBuilderTestAsset__TestConfig, Desc) == 0x10, "HipplenBuilderTestAsset__TestConfig.Desc offset mismatch");
static_assert(offsetof(HipplenBuilderTestAsset__TestConfig, TestDay) == 0x18, "HipplenBuilderTestAsset__TestConfig.TestDay offset mismatch");
static_assert(offsetof(HipplenBuilderTestAsset__TestConfig, Requirement) == 0x1C, "HipplenBuilderTestAsset__TestConfig.Requirement offset mismatch");
static_assert(offsetof(HipplenBuilderTestAsset__TestConfig, RequirementDesc) == 0x20, "HipplenBuilderTestAsset__TestConfig.RequirementDesc offset mismatch");
UNITYSDK_DIAG_POP
