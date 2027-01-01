#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PROPDYNAMICRESCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3AE90)
#define RPG_GAMECORE_PROPDYNAMICRESCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3ACB0)

namespace RPG::GameCore {
namespace offsets {
struct PropDynamicResConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18375u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultDynamicAnimController = 0x10u;
    static constexpr ::std::size_t kField_LayerDefaultClipNames = 0x18u;
    static constexpr ::std::size_t kField_LayerSpeedParamNames = 0x20u;
    static constexpr ::std::size_t kField_ConfigItems = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3AE90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3ACB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropDynamicResConfig_TypeDefinitionIndex = 18375u;
#pragma pack(push, 1)
class PropDynamicResConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* DefaultDynamicAnimController; // 0x10
    ::Il2CppArray<::System::String*>* LayerDefaultClipNames; // 0x18
    ::Il2CppArray<::System::String*>* LayerSpeedParamNames; // 0x20
    ::Il2CppArray<::RPG::GameCore::PropDynamicResConfigItem*>* ConfigItems; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDYNAMICRESCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDYNAMICRESCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDynamicResConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropDynamicResConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDYNAMICRESCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDynamicResConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDYNAMICRESCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropDynamicResConfig) == 0x30, "PropDynamicResConfig size mismatch");
static_assert(offsetof(PropDynamicResConfig, DefaultDynamicAnimController) == 0x10, "PropDynamicResConfig.DefaultDynamicAnimController offset mismatch");
static_assert(offsetof(PropDynamicResConfig, LayerDefaultClipNames) == 0x18, "PropDynamicResConfig.LayerDefaultClipNames offset mismatch");
static_assert(offsetof(PropDynamicResConfig, LayerSpeedParamNames) == 0x20, "PropDynamicResConfig.LayerSpeedParamNames offset mismatch");
static_assert(offsetof(PropDynamicResConfig, ConfigItems) == 0x28, "PropDynamicResConfig.ConfigItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
