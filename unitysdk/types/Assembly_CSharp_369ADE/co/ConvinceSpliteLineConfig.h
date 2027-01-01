#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONVINCESPLITELINECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7BED0)

namespace RPG::Client {
namespace offsets {
struct ConvinceSpliteLineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63215u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LerpTime = 0x10u;
    static constexpr ::std::size_t kField_StrongCurve = 0x18u;
    static constexpr ::std::size_t kField_StrongFloor = 0x20u;
    static constexpr ::std::size_t kField_MediumCurve = 0x28u;
    static constexpr ::std::size_t kField_MediumFloor = 0x30u;
    static constexpr ::std::size_t kField_WeakCurve = 0x38u;
    static constexpr ::std::size_t kField_UseHPChangePos = 0x40u;
    static constexpr ::std::size_t kField_HPToPos = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7BED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceSpliteLineConfig_TypeDefinitionIndex = 63215u;
#pragma pack(push, 1)
class ConvinceSpliteLineConfig : public ::Il2CppObject {
public:
    ::System::Single LerpTime; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::AnimationCurve* StrongCurve; // 0x18
    ::System::Single StrongFloor; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::AnimationCurve* MediumCurve; // 0x28
    ::System::Single MediumFloor; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationCurve* WeakCurve; // 0x38
    ::System::Boolean UseHPChangePos; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppList<::RPG::Client::ConvinceHPToSpliteLineConfig*>* HPToPos; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCESPLITELINECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCESPLITELINECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceSpliteLineConfig) == 0x50, "ConvinceSpliteLineConfig size mismatch");
static_assert(offsetof(ConvinceSpliteLineConfig, LerpTime) == 0x10, "ConvinceSpliteLineConfig.LerpTime offset mismatch");
static_assert(offsetof(ConvinceSpliteLineConfig, StrongCurve) == 0x18, "ConvinceSpliteLineConfig.StrongCurve offset mismatch");
static_assert(offsetof(ConvinceSpliteLineConfig, StrongFloor) == 0x20, "ConvinceSpliteLineConfig.StrongFloor offset mismatch");
static_assert(offsetof(ConvinceSpliteLineConfig, MediumCurve) == 0x28, "ConvinceSpliteLineConfig.MediumCurve offset mismatch");
static_assert(offsetof(ConvinceSpliteLineConfig, MediumFloor) == 0x30, "ConvinceSpliteLineConfig.MediumFloor offset mismatch");
static_assert(offsetof(ConvinceSpliteLineConfig, WeakCurve) == 0x38, "ConvinceSpliteLineConfig.WeakCurve offset mismatch");
static_assert(offsetof(ConvinceSpliteLineConfig, UseHPChangePos) == 0x40, "ConvinceSpliteLineConfig.UseHPChangePos offset mismatch");
static_assert(offsetof(ConvinceSpliteLineConfig, HPToPos) == 0x48, "ConvinceSpliteLineConfig.HPToPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
