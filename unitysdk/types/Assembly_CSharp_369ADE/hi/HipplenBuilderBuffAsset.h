#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HIPPLENBUILDERBUFFASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x178C99E0)

namespace offsets {
struct HipplenBuilderBuffAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49099u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffConfigs = 0x18u;
    static constexpr ::std::size_t kField_BuffSelectCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C99E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderBuffAsset_TypeDefinitionIndex = 49099u;
#pragma pack(push, 1)
class HipplenBuilderBuffAsset : public ::UnityEngine::ScriptableObject {
public:
    using BuffType = ::HipplenBuilderBuffAsset__BuffType;
    using BuffElementConfig = ::HipplenBuilderBuffAsset__BuffElementConfig;
    using BuffConfig = ::HipplenBuilderBuffAsset__BuffConfig;
    ::Il2CppList<::HipplenBuilderBuffAsset__BuffConfig*>* buffConfigs; // 0x18
    ::System::Int32 BuffSelectCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERBUFFASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERBUFFASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderBuffAsset) == 0x28, "HipplenBuilderBuffAsset size mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset, buffConfigs) == 0x18, "HipplenBuilderBuffAsset.buffConfigs offset mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset, BuffSelectCount) == 0x20, "HipplenBuilderBuffAsset.BuffSelectCount offset mismatch");
UNITYSDK_DIAG_POP
