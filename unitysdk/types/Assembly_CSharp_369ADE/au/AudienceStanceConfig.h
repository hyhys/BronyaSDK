#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_AUDIENCESTANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FF290)
#define RPG_CLIENT_AUDIENCESTANCECONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD8FF2A0)

namespace RPG::Client {
namespace offsets {
struct AudienceStanceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72316u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cellConfigs = 0x18u;
    static constexpr ::std::uint32_t kStatic_RANDOM_OFFSET = 0x12380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FF290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD8FF2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceStanceConfig_TypeDefinitionIndex = 72316u;
#pragma pack(push, 1)
class AudienceStanceConfig : public ::UnityEngine::ScriptableObject {
public:
    using CellConfig = ::RPG::Client::AudienceStanceConfig__CellConfig;
    using EPositionPoseType = ::RPG::Client::AudienceStanceConfig__EPositionPoseType;
    using PositionConfig = ::RPG::Client::AudienceStanceConfig__PositionConfig;
    ::Il2CppArray<::RPG::Client::AudienceStanceConfig__CellConfig>* cellConfigs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_RANDOM_OFFSET() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(AudienceStanceConfig_TypeDefinitionIndex, 0x12380u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCESTANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCESTANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD8FF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCESTANCECONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCESTANCECONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceStanceConfig) == 0x20, "AudienceStanceConfig size mismatch");
static_assert(offsetof(AudienceStanceConfig, cellConfigs) == 0x18, "AudienceStanceConfig.cellConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
