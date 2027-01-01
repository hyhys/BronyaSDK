#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphSettingDisplayOptionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphSettingItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphSettingOptionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PHOTOGRAPHSETTINGDATACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D6A10)
#define RPG_GAMECORE_PHOTOGRAPHSETTINGDATACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D65D0)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphSettingDataConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19866u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SettingType = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_OptionType = 0x28u;
    static constexpr ::std::size_t kField_DisplayOptionType = 0x2Cu;
    static constexpr ::std::size_t kField_IntParams = 0x30u;
    static constexpr ::std::size_t kField_FloatParams = 0x38u;
    static constexpr ::std::size_t kField_StringParams = 0x40u;
    static constexpr ::std::size_t kField_SaveToLocal = 0x48u;
    static constexpr ::std::size_t kField_AutoReset = 0x49u;
    static constexpr ::std::size_t kField_AutoSwitchApply = 0x4Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D6A10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D65D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphSettingDataConfig_TypeDefinitionIndex = 19866u;
#pragma pack(push, 1)
class PhotoGraphSettingDataConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PhotoGraphSettingItemType SettingType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID Name; // 0x18
    ::RPG::GameCore::PhotoGraphSettingOptionType OptionType; // 0x28
    ::RPG::GameCore::PhotoGraphSettingDisplayOptionType DisplayOptionType; // 0x2C
    ::Il2CppArray<::System::UInt32>* IntParams; // 0x30
    ::Il2CppArray<::System::Single>* FloatParams; // 0x38
    ::Il2CppArray<::System::String*>* StringParams; // 0x40
    ::System::Boolean SaveToLocal; // 0x48
    ::System::Boolean AutoReset; // 0x49
    ::System::Boolean AutoSwitchApply; // 0x4A
    ::std::uint8_t _tail_pad_0x4B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSETTINGDATACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSETTINGDATACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphSettingDataConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphSettingDataConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSETTINGDATACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphSettingDataConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSETTINGDATACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphSettingDataConfig) == 0x50, "PhotoGraphSettingDataConfig size mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, SettingType) == 0x10, "PhotoGraphSettingDataConfig.SettingType offset mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, Name) == 0x18, "PhotoGraphSettingDataConfig.Name offset mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, OptionType) == 0x28, "PhotoGraphSettingDataConfig.OptionType offset mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, DisplayOptionType) == 0x2C, "PhotoGraphSettingDataConfig.DisplayOptionType offset mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, IntParams) == 0x30, "PhotoGraphSettingDataConfig.IntParams offset mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, FloatParams) == 0x38, "PhotoGraphSettingDataConfig.FloatParams offset mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, StringParams) == 0x40, "PhotoGraphSettingDataConfig.StringParams offset mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, SaveToLocal) == 0x48, "PhotoGraphSettingDataConfig.SaveToLocal offset mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, AutoReset) == 0x49, "PhotoGraphSettingDataConfig.AutoReset offset mismatch");
static_assert(offsetof(PhotoGraphSettingDataConfig, AutoSwitchApply) == 0x4A, "PhotoGraphSettingDataConfig.AutoSwitchApply offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
