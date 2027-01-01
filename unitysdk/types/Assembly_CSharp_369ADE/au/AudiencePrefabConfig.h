#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AUDIENCEPREFABCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FF250)
#define RPG_CLIENT_AUDIENCEPREFABCONFIG_GET_HASSPECIALNPCTAGS_OFFSET UNITYSDK_OFFSET(0xD8FF1F0)

namespace RPG::Client {
namespace offsets {
struct AudiencePrefabConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72284u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AudienceMoodMapConfigPath = 0x10u;
    static constexpr ::std::size_t kField_SpecialNPCConfigPath = 0x18u;
    static constexpr ::std::size_t kField_SpecialNPCTags = 0x20u;
    static constexpr ::std::size_t kField_SpecialNPCCollection = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FF250u;
    static constexpr ::std::uintptr_t kRva_get_HasSpecialNPCTags = 0xD8FF1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudiencePrefabConfig_TypeDefinitionIndex = 72284u;
#pragma pack(push, 1)
class AudiencePrefabConfig : public ::Il2CppObject {
public:
    ::System::String* AudienceMoodMapConfigPath; // 0x10
    ::System::String* SpecialNPCConfigPath; // 0x18
    ::Il2CppArray<::RPG::Client::AudiencePrefabSpecialTag*>* SpecialNPCTags; // 0x20
    ::UnityEngine::ScriptableObject* SpecialNPCCollection; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEPREFABCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEPREFABCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSpecialNPCTags = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSpecialNPCTags { static constexpr ::std::uintptr_t rva = 0xD8FF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSpecialNPCTags"; using Fn = Fn_get_HasSpecialNPCTags; };
    ::System::Boolean get_HasSpecialNPCTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEPREFABCONFIG_GET_HASSPECIALNPCTAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEPREFABCONFIG_GET_HASSPECIALNPCTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudiencePrefabConfig) == 0x30, "AudiencePrefabConfig size mismatch");
static_assert(offsetof(AudiencePrefabConfig, AudienceMoodMapConfigPath) == 0x10, "AudiencePrefabConfig.AudienceMoodMapConfigPath offset mismatch");
static_assert(offsetof(AudiencePrefabConfig, SpecialNPCConfigPath) == 0x18, "AudiencePrefabConfig.SpecialNPCConfigPath offset mismatch");
static_assert(offsetof(AudiencePrefabConfig, SpecialNPCTags) == 0x20, "AudiencePrefabConfig.SpecialNPCTags offset mismatch");
static_assert(offsetof(AudiencePrefabConfig, SpecialNPCCollection) == 0x28, "AudiencePrefabConfig.SpecialNPCCollection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
