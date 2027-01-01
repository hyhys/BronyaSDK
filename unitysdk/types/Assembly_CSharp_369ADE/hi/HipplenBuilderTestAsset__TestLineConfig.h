#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIPPLENBUILDERTESTASSET_TESTLINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x178D8800)

namespace offsets {
struct HipplenBuilderTestAsset__TestLineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49108u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::size_t kField_TestLine = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D8800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderTestAsset__TestLineConfig_TypeDefinitionIndex = 49108u;
#pragma pack(push, 1)
class HipplenBuilderTestAsset__TestLineConfig : public ::Il2CppObject {
public:
    ::System::String* Desc; // 0x10
    ::Il2CppList<::HipplenBuilderTestAsset__TestConfig*>* TestLine; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTASSET_TESTLINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTASSET_TESTLINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderTestAsset__TestLineConfig) == 0x20, "HipplenBuilderTestAsset__TestLineConfig size mismatch");
static_assert(offsetof(HipplenBuilderTestAsset__TestLineConfig, Desc) == 0x10, "HipplenBuilderTestAsset__TestLineConfig.Desc offset mismatch");
static_assert(offsetof(HipplenBuilderTestAsset__TestLineConfig, TestLine) == 0x18, "HipplenBuilderTestAsset__TestLineConfig.TestLine offset mismatch");
UNITYSDK_DIAG_POP
