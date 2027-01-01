#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenBuilderStatus__StatType.h"

#define HIPPLENBUILDERBUFFASSET_BUFFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x178C99F0)

namespace offsets {
struct HipplenBuilderBuffAsset__BuffConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49102u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::size_t kField_BuffList = 0x18u;
    static constexpr ::std::size_t kField_CostType = 0x20u;
    static constexpr ::std::size_t kField_CostValue = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C99F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderBuffAsset__BuffConfig_TypeDefinitionIndex = 49102u;
#pragma pack(push, 1)
class HipplenBuilderBuffAsset__BuffConfig : public ::Il2CppObject {
public:
    ::System::String* Desc; // 0x10
    ::Il2CppList<::HipplenBuilderBuffAsset__BuffElementConfig*>* BuffList; // 0x18
    ::HipplenBuilderStatus__StatType CostType; // 0x20
    ::System::Int32 CostValue; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERBUFFASSET_BUFFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERBUFFASSET_BUFFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderBuffAsset__BuffConfig) == 0x28, "HipplenBuilderBuffAsset__BuffConfig size mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffConfig, Desc) == 0x10, "HipplenBuilderBuffAsset__BuffConfig.Desc offset mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffConfig, BuffList) == 0x18, "HipplenBuilderBuffAsset__BuffConfig.BuffList offset mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffConfig, CostType) == 0x20, "HipplenBuilderBuffAsset__BuffConfig.CostType offset mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffConfig, CostValue) == 0x24, "HipplenBuilderBuffAsset__BuffConfig.CostValue offset mismatch");
UNITYSDK_DIAG_POP
