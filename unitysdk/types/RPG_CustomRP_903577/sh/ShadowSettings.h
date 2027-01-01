#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/sh/ShadowSettings__MainLightShadow.h"

#define RPG_CUSTOMRP_SHADOWSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC876A0)

namespace RPG::CustomRP {
namespace offsets {
struct ShadowSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39159u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistanceFade = 0x10u;
    static constexpr ::std::size_t kField_Strength = 0x14u;
    static constexpr ::std::size_t kField_PerObjectShadows = 0x18u;
    static constexpr ::std::size_t kField_MainLight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC876A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShadowSettings_TypeDefinitionIndex = 39159u;
#pragma pack(push, 1)
class ShadowSettings : public ::Il2CppObject {
public:
    using MainLightShadow = ::RPG::CustomRP::ShadowSettings__MainLightShadow;
    ::System::Single DistanceFade; // 0x10
    ::System::Single Strength; // 0x14
    ::System::Boolean PerObjectShadows; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::CustomRP::ShadowSettings__MainLightShadow MainLight; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC876A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADOWSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADOWSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShadowSettings) == 0x38, "ShadowSettings size mismatch");
static_assert(offsetof(ShadowSettings, DistanceFade) == 0x10, "ShadowSettings.DistanceFade offset mismatch");
static_assert(offsetof(ShadowSettings, Strength) == 0x14, "ShadowSettings.Strength offset mismatch");
static_assert(offsetof(ShadowSettings, PerObjectShadows) == 0x18, "ShadowSettings.PerObjectShadows offset mismatch");
static_assert(offsetof(ShadowSettings, MainLight) == 0x20, "ShadowSettings.MainLight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
