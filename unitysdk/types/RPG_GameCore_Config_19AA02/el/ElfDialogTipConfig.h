#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFDIALOGTIPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F707E60)
#define RPG_GAMECORE_ELFDIALOGTIPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F707C10)

namespace RPG::GameCore {
namespace offsets {
struct ElfDialogTipConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19248u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CookingBusyTip = 0x10u;
    static constexpr ::std::size_t kField_CookingIdleTip = 0x18u;
    static constexpr ::std::size_t kField_WaiterBusyTip = 0x20u;
    static constexpr ::std::size_t kField_HeadWaiterBusyTip = 0x28u;
    static constexpr ::std::size_t kField_WaiterClickTip = 0x30u;
    static constexpr ::std::size_t kField_DropFoodTip = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F707E60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F707C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfDialogTipConfig_TypeDefinitionIndex = 19248u;
#pragma pack(push, 1)
class ElfDialogTipConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CookingBusyTip; // 0x10
    ::System::String* CookingIdleTip; // 0x18
    ::System::String* WaiterBusyTip; // 0x20
    ::System::String* HeadWaiterBusyTip; // 0x28
    ::System::String* WaiterClickTip; // 0x30
    ::System::String* DropFoodTip; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F707E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFDIALOGTIPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFDIALOGTIPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfDialogTipConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F707C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfDialogTipConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFDIALOGTIPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfDialogTipConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFDIALOGTIPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfDialogTipConfig) == 0x40, "ElfDialogTipConfig size mismatch");
static_assert(offsetof(ElfDialogTipConfig, CookingBusyTip) == 0x10, "ElfDialogTipConfig.CookingBusyTip offset mismatch");
static_assert(offsetof(ElfDialogTipConfig, CookingIdleTip) == 0x18, "ElfDialogTipConfig.CookingIdleTip offset mismatch");
static_assert(offsetof(ElfDialogTipConfig, WaiterBusyTip) == 0x20, "ElfDialogTipConfig.WaiterBusyTip offset mismatch");
static_assert(offsetof(ElfDialogTipConfig, HeadWaiterBusyTip) == 0x28, "ElfDialogTipConfig.HeadWaiterBusyTip offset mismatch");
static_assert(offsetof(ElfDialogTipConfig, WaiterClickTip) == 0x30, "ElfDialogTipConfig.WaiterClickTip offset mismatch");
static_assert(offsetof(ElfDialogTipConfig, DropFoodTip) == 0x38, "ElfDialogTipConfig.DropFoodTip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
