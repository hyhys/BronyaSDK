#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RTCUSOMTEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB13E80)
#define RPG_GAMECORE_RTCUSOMTEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB13CD0)

namespace RPG::GameCore {
namespace offsets {
struct RtCusomtEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25306u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Event = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x18u;
    static constexpr ::std::size_t kField_TaskList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB13E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB13CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtCusomtEventConfig_TypeDefinitionIndex = 25306u;
#pragma pack(push, 1)
class RtCusomtEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::JsonEnum* Event; // 0x10
    ::System::Int32 Priority; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB13E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCUSOMTEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCUSOMTEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCusomtEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB13CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtCusomtEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCUSOMTEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCusomtEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCUSOMTEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtCusomtEventConfig) == 0x28, "RtCusomtEventConfig size mismatch");
static_assert(offsetof(RtCusomtEventConfig, Event) == 0x10, "RtCusomtEventConfig.Event offset mismatch");
static_assert(offsetof(RtCusomtEventConfig, Priority) == 0x18, "RtCusomtEventConfig.Priority offset mismatch");
static_assert(offsetof(RtCusomtEventConfig, TaskList) == 0x20, "RtCusomtEventConfig.TaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
