#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraFightStateCommonConfig.h"

#define RPG_CLIENT_CAMERAFIGHTSTATEORBITCRUISECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD23C0)

namespace RPG::Client {
namespace offsets {
struct CameraFightStateOrbitCruiseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72744u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD23C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraFightStateOrbitCruiseConfig_TypeDefinitionIndex = 72744u;
#pragma pack(push, 1)
class CameraFightStateOrbitCruiseConfig : public ::RPG::Client::CameraFightStateCommonConfig {
public:
    ::RPG::Client::CameraFightStateOrbitCruiseConfigData* ConfigData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAFIGHTSTATEORBITCRUISECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAFIGHTSTATEORBITCRUISECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraFightStateOrbitCruiseConfig) == 0x28, "CameraFightStateOrbitCruiseConfig size mismatch");
static_assert(offsetof(CameraFightStateOrbitCruiseConfig, ConfigData) == 0x20, "CameraFightStateOrbitCruiseConfig.ConfigData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
