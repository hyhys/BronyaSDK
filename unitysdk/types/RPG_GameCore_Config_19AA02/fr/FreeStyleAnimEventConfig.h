#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLEANIMEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F792ED0)
#define RPG_GAMECORE_FREESTYLEANIMEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F792C50)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleAnimEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16894u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FreeStyleClipName = 0x10u;
    static constexpr ::std::size_t kField_NormalizedTime = 0x18u;
    static constexpr ::std::size_t kField_OnlyTriggerInFirstLoop = 0x1Cu;
    static constexpr ::std::size_t kField_EventList = 0x20u;
    static constexpr ::std::size_t kField_AllowTriggerLayer = 0x28u;
    static constexpr ::std::size_t kField_ForceTrigger = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F792ED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F792C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleAnimEventConfig_TypeDefinitionIndex = 16894u;
#pragma pack(push, 1)
class FreeStyleAnimEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* FreeStyleClipName; // 0x10
    ::System::Single NormalizedTime; // 0x18
    ::System::Boolean OnlyTriggerInFirstLoop; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* EventList; // 0x20
    ::System::String* AllowTriggerLayer; // 0x28
    ::System::Boolean ForceTrigger; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F792ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F792C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleAnimEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleAnimEventConfig) == 0x38, "FreeStyleAnimEventConfig size mismatch");
static_assert(offsetof(FreeStyleAnimEventConfig, FreeStyleClipName) == 0x10, "FreeStyleAnimEventConfig.FreeStyleClipName offset mismatch");
static_assert(offsetof(FreeStyleAnimEventConfig, NormalizedTime) == 0x18, "FreeStyleAnimEventConfig.NormalizedTime offset mismatch");
static_assert(offsetof(FreeStyleAnimEventConfig, OnlyTriggerInFirstLoop) == 0x1C, "FreeStyleAnimEventConfig.OnlyTriggerInFirstLoop offset mismatch");
static_assert(offsetof(FreeStyleAnimEventConfig, EventList) == 0x20, "FreeStyleAnimEventConfig.EventList offset mismatch");
static_assert(offsetof(FreeStyleAnimEventConfig, AllowTriggerLayer) == 0x28, "FreeStyleAnimEventConfig.AllowTriggerLayer offset mismatch");
static_assert(offsetof(FreeStyleAnimEventConfig, ForceTrigger) == 0x30, "FreeStyleAnimEventConfig.ForceTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
