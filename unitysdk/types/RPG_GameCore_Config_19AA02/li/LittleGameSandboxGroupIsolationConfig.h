#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXGROUPISOLATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D1EC0)
#define RPG_GAMECORE_LITTLEGAMESANDBOXGROUPISOLATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D1C80)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxGroupIsolationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19722u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideOtherGroups = 0x10u;
    static constexpr ::std::size_t kField_HideOwnerGroup = 0x11u;
    static constexpr ::std::size_t kField_KeepGroupIDs = 0x18u;
    static constexpr ::std::size_t kField_UnloadGroupTags = 0x20u;
    static constexpr ::std::size_t kField_HideOtherLittleGameTypes = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D1EC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D1C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxGroupIsolationConfig_TypeDefinitionIndex = 19722u;
#pragma pack(push, 1)
class LittleGameSandboxGroupIsolationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean HideOtherGroups; // 0x10
    ::System::Boolean HideOwnerGroup; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::Il2CppArray<::System::UInt32>* KeepGroupIDs; // 0x18
    ::RPG::GameCore::HoyoTagContainer* UnloadGroupTags; // 0x20
    ::Il2CppArray<::RPG::GameCore::LittleGameType>* HideOtherLittleGameTypes; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXGROUPISOLATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXGROUPISOLATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxGroupIsolationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxGroupIsolationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXGROUPISOLATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxGroupIsolationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXGROUPISOLATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxGroupIsolationConfig) == 0x30, "LittleGameSandboxGroupIsolationConfig size mismatch");
static_assert(offsetof(LittleGameSandboxGroupIsolationConfig, HideOtherGroups) == 0x10, "LittleGameSandboxGroupIsolationConfig.HideOtherGroups offset mismatch");
static_assert(offsetof(LittleGameSandboxGroupIsolationConfig, HideOwnerGroup) == 0x11, "LittleGameSandboxGroupIsolationConfig.HideOwnerGroup offset mismatch");
static_assert(offsetof(LittleGameSandboxGroupIsolationConfig, KeepGroupIDs) == 0x18, "LittleGameSandboxGroupIsolationConfig.KeepGroupIDs offset mismatch");
static_assert(offsetof(LittleGameSandboxGroupIsolationConfig, UnloadGroupTags) == 0x20, "LittleGameSandboxGroupIsolationConfig.UnloadGroupTags offset mismatch");
static_assert(offsetof(LittleGameSandboxGroupIsolationConfig, HideOtherLittleGameTypes) == 0x28, "LittleGameSandboxGroupIsolationConfig.HideOtherLittleGameTypes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
