#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudienceLayoutConfig__DensityLevel.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_AUDIENCELAYOUTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FEAF0)

namespace RPG::Client {
namespace offsets {
struct AudienceLayoutConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72307u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_size = 0x18u;
    static constexpr ::std::size_t kField_column = 0x20u;
    static constexpr ::std::size_t kField_densityLevel = 0x28u;
    static constexpr ::std::size_t kField_crowdConfigs = 0x38u;
    static constexpr ::std::size_t kField_identifiers = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FEAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceLayoutConfig_TypeDefinitionIndex = 72307u;
#pragma pack(push, 1)
class AudienceLayoutConfig : public ::UnityEngine::ScriptableObject {
public:
    using DensityLevel = ::RPG::Client::AudienceLayoutConfig__DensityLevel;
    using CrowdConfig = ::RPG::Client::AudienceLayoutConfig__CrowdConfig;
    using IdentifierConfig = ::RPG::Client::AudienceLayoutConfig__IdentifierConfig;
    ::UnityEngine::Vector2 size; // 0x18
    ::System::Int32 column; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::AudienceLayoutConfig__DensityLevel densityLevel; // 0x28
    ::Il2CppArray<::RPG::Client::AudienceLayoutConfig__CrowdConfig>* crowdConfigs; // 0x38
    ::Il2CppArray<::RPG::Client::AudienceLayoutConfig__IdentifierConfig>* identifiers; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCELAYOUTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCELAYOUTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceLayoutConfig) == 0x48, "AudienceLayoutConfig size mismatch");
static_assert(offsetof(AudienceLayoutConfig, size) == 0x18, "AudienceLayoutConfig.size offset mismatch");
static_assert(offsetof(AudienceLayoutConfig, column) == 0x20, "AudienceLayoutConfig.column offset mismatch");
static_assert(offsetof(AudienceLayoutConfig, densityLevel) == 0x28, "AudienceLayoutConfig.densityLevel offset mismatch");
static_assert(offsetof(AudienceLayoutConfig, crowdConfigs) == 0x38, "AudienceLayoutConfig.crowdConfigs offset mismatch");
static_assert(offsetof(AudienceLayoutConfig, identifiers) == 0x40, "AudienceLayoutConfig.identifiers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
