#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_CONVINCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7BD50)

namespace RPG::Client {
namespace offsets {
struct ConvinceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63210u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EndIfHPIsMinOrMax = 0x18u;
    static constexpr ::std::size_t kField_Anchor = 0x20u;
    static constexpr ::std::size_t kField_Shake = 0x28u;
    static constexpr ::std::size_t kField_SpliteLine = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7BD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceConfig_TypeDefinitionIndex = 63210u;
#pragma pack(push, 1)
class ConvinceConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean EndIfHPIsMinOrMax; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::Client::ConvinceAnchorConfig* Anchor; // 0x20
    ::RPG::Client::ConvinceShakeConfig* Shake; // 0x28
    ::RPG::Client::ConvinceSpliteLineConfig* SpliteLine; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceConfig) == 0x38, "ConvinceConfig size mismatch");
static_assert(offsetof(ConvinceConfig, EndIfHPIsMinOrMax) == 0x18, "ConvinceConfig.EndIfHPIsMinOrMax offset mismatch");
static_assert(offsetof(ConvinceConfig, Anchor) == 0x20, "ConvinceConfig.Anchor offset mismatch");
static_assert(offsetof(ConvinceConfig, Shake) == 0x28, "ConvinceConfig.Shake offset mismatch");
static_assert(offsetof(ConvinceConfig, SpliteLine) == 0x30, "ConvinceConfig.SpliteLine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
