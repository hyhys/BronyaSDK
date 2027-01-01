#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2MEMBERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B4030)
#define RPG_GAMECORE_LEVELPEDESTRIANV2MEMBERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B3ED0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2MemberConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18102u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExternalAssetConfigPath = 0x10u;
    static constexpr ::std::size_t kField_OverrideSpawnMaxDistance = 0x18u;
    static constexpr ::std::size_t kField_Members = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B4030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B3ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2MemberConfig_TypeDefinitionIndex = 18102u;
#pragma pack(push, 1)
class LevelPedestrianV2MemberConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ExternalAssetConfigPath; // 0x10
    ::System::Single OverrideSpawnMaxDistance; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2MemberInfo*>* Members; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2MEMBERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2MEMBERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2MemberConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2MemberConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2MEMBERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2MemberConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2MEMBERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2MemberConfig) == 0x28, "LevelPedestrianV2MemberConfig size mismatch");
static_assert(offsetof(LevelPedestrianV2MemberConfig, ExternalAssetConfigPath) == 0x10, "LevelPedestrianV2MemberConfig.ExternalAssetConfigPath offset mismatch");
static_assert(offsetof(LevelPedestrianV2MemberConfig, OverrideSpawnMaxDistance) == 0x18, "LevelPedestrianV2MemberConfig.OverrideSpawnMaxDistance offset mismatch");
static_assert(offsetof(LevelPedestrianV2MemberConfig, Members) == 0x20, "LevelPedestrianV2MemberConfig.Members offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
