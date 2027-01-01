#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NpcBodyEyeConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_NPCEYECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEE29290)
#define RPG_CLIENT_NPCEYECONFIG_AWAKE_OFFSET UNITYSDK_OFFSET(0xEE28EE0)
#define RPG_CLIENT_NPCEYECONFIG_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0xEE291A0)

namespace RPG::Client {
namespace offsets {
struct NpcEyeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62474u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eyeConfigs = 0x18u;
    static constexpr ::std::size_t kField_m_RuntimeEyeConfigs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE29290u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEE28EE0u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0xEE291A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcEyeConfig_TypeDefinitionIndex = 62474u;
#pragma pack(push, 1)
class NpcEyeConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::RPG::Client::NpcBodyEyeConfig>* eyeConfigs; // 0x18
    ::Il2CppArray<::RPG::Client::NpcBodyEyeConfig>* m_RuntimeEyeConfigs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE29290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCEYECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCEYECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEE28EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCEYECONFIG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCEYECONFIG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::RPG::Client::NpcBodyEyeConfig (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0xEE291A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    ::RPG::Client::NpcBodyEyeConfig FLFLCMEJEPM(::RPG::GameCore::NPCBodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCEYECONFIG_FLFLCMEJEPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NpcBodyEyeConfig (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCEYECONFIG_FLFLCMEJEPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcEyeConfig) == 0x28, "NpcEyeConfig size mismatch");
static_assert(offsetof(NpcEyeConfig, eyeConfigs) == 0x18, "NpcEyeConfig.eyeConfigs offset mismatch");
static_assert(offsetof(NpcEyeConfig, m_RuntimeEyeConfigs) == 0x20, "NpcEyeConfig.m_RuntimeEyeConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
