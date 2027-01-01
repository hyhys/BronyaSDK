#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_AUDIENCEASSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F7050)
#define RPG_CLIENT_AUDIENCEASSETCONFIG_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0xD8F6F50)

namespace RPG::Client {
namespace offsets {
struct AudienceAssetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72280u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_identityData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F7050u;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0xD8F6F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceAssetConfig_TypeDefinitionIndex = 72280u;
#pragma pack(push, 1)
class AudienceAssetConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::RPG::Client::AudienceIdentityData*>* identityData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEASSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEASSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAABEMLAHOL = ::RPG::Client::AudienceIdentityData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0xD8F6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::RPG::Client::AudienceIdentityData* PAABEMLAHOL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEASSETCONFIG_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudienceIdentityData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEASSETCONFIG_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceAssetConfig) == 0x20, "AudienceAssetConfig size mismatch");
static_assert(offsetof(AudienceAssetConfig, identityData) == 0x18, "AudienceAssetConfig.identityData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
