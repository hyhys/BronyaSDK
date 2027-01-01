#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROPSELECTIONEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF215A80)

namespace RPG::Client {
namespace offsets {
struct PropSelectionEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62694u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HoverState = 0x10u;
    static constexpr ::std::size_t kField_SelectState = 0x18u;
    static constexpr ::std::size_t kField_DisableState = 0x20u;
    static constexpr ::std::size_t kField_FadeInTime = 0x28u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF215A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSelectionEffectConfig_TypeDefinitionIndex = 62694u;
#pragma pack(push, 1)
class PropSelectionEffectConfig : public ::Il2CppObject {
public:
    ::RPG::Client::PropSelectionStateConfig* HoverState; // 0x10
    ::RPG::Client::PropSelectionStateConfig* SelectState; // 0x18
    ::RPG::Client::PropSelectionStateConfig* DisableState; // 0x20
    ::System::Single FadeInTime; // 0x28
    ::System::Single FadeOutTime; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF215A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPSELECTIONEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPSELECTIONEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSelectionEffectConfig) == 0x30, "PropSelectionEffectConfig size mismatch");
static_assert(offsetof(PropSelectionEffectConfig, HoverState) == 0x10, "PropSelectionEffectConfig.HoverState offset mismatch");
static_assert(offsetof(PropSelectionEffectConfig, SelectState) == 0x18, "PropSelectionEffectConfig.SelectState offset mismatch");
static_assert(offsetof(PropSelectionEffectConfig, DisableState) == 0x20, "PropSelectionEffectConfig.DisableState offset mismatch");
static_assert(offsetof(PropSelectionEffectConfig, FadeInTime) == 0x28, "PropSelectionEffectConfig.FadeInTime offset mismatch");
static_assert(offsetof(PropSelectionEffectConfig, FadeOutTime) == 0x2C, "PropSelectionEffectConfig.FadeOutTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
