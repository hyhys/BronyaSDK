#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIPPLENBUILDERTIMEASSET_TIMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x178DA1A0)

namespace offsets {
struct HipplenBuilderTimeAsset__TimeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49110u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178DA1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderTimeAsset__TimeConfig_TypeDefinitionIndex = 49110u;
#pragma pack(push, 1)
class HipplenBuilderTimeAsset__TimeConfig : public ::Il2CppObject {
public:
    ::System::String* Desc; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178DA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTIMEASSET_TIMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTIMEASSET_TIMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderTimeAsset__TimeConfig) == 0x18, "HipplenBuilderTimeAsset__TimeConfig size mismatch");
static_assert(offsetof(HipplenBuilderTimeAsset__TimeConfig, Desc) == 0x10, "HipplenBuilderTimeAsset__TimeConfig.Desc offset mismatch");
UNITYSDK_DIAG_POP
