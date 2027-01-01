#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelHoyoTagOverrideMode.h"

#define RPG_GAMECORE_LEVELENTITYHOYOTAGCONTAINEROVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8991D0)
#define RPG_GAMECORE_LEVELENTITYHOYOTAGCONTAINEROVERRIDECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F899090)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityHoyoTagContainerOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17990u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x10u;
    static constexpr ::std::size_t kField_OverrideTags = 0x18u;
    static constexpr ::std::size_t kField_AdditiveTags = 0x20u;
    static constexpr ::std::size_t kField_SubtractiveTags = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8991D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F899090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityHoyoTagContainerOverrideConfig_TypeDefinitionIndex = 17990u;
#pragma pack(push, 1)
class LevelEntityHoyoTagContainerOverrideConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelHoyoTagOverrideMode Mode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::HoyoTagContainer* OverrideTags; // 0x18
    ::RPG::GameCore::HoyoTagContainer* AdditiveTags; // 0x20
    ::RPG::GameCore::HoyoTagContainer* SubtractiveTags; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8991D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYHOYOTAGCONTAINEROVERRIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYHOYOTAGCONTAINEROVERRIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F899090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYHOYOTAGCONTAINEROVERRIDECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYHOYOTAGCONTAINEROVERRIDECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityHoyoTagContainerOverrideConfig) == 0x30, "LevelEntityHoyoTagContainerOverrideConfig size mismatch");
static_assert(offsetof(LevelEntityHoyoTagContainerOverrideConfig, Mode) == 0x10, "LevelEntityHoyoTagContainerOverrideConfig.Mode offset mismatch");
static_assert(offsetof(LevelEntityHoyoTagContainerOverrideConfig, OverrideTags) == 0x18, "LevelEntityHoyoTagContainerOverrideConfig.OverrideTags offset mismatch");
static_assert(offsetof(LevelEntityHoyoTagContainerOverrideConfig, AdditiveTags) == 0x20, "LevelEntityHoyoTagContainerOverrideConfig.AdditiveTags offset mismatch");
static_assert(offsetof(LevelEntityHoyoTagContainerOverrideConfig, SubtractiveTags) == 0x28, "LevelEntityHoyoTagContainerOverrideConfig.SubtractiveTags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
