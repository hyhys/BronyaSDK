#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTriggerAction__ActionSettings__Mo.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTriggerAction__ActionSettings__Ti.h"

#define CINEMACHINE_CINEMACHINETRIGGERACTION_ACTIONSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x3082720)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ACTIONSETTINGS_INVOKE_OFFSET UNITYSDK_OFFSET(0x3082790)

namespace Cinemachine {
namespace offsets {
struct CinemachineTriggerAction__ActionSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41446u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Action = 0x0u;
    static constexpr ::std::size_t kField_m_Target = 0x8u;
    static constexpr ::std::size_t kField_m_BoostAmount = 0x10u;
    static constexpr ::std::size_t kField_m_StartTime = 0x14u;
    static constexpr ::std::size_t kField_m_Mode = 0x18u;
    static constexpr ::std::size_t kField_m_Event = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3082720u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x3082790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineTriggerAction__ActionSettings_TypeDefinitionIndex = 41446u;
#pragma pack(push, 1)
struct CinemachineTriggerAction__ActionSettings {
    using Mode = ::Cinemachine::CinemachineTriggerAction__ActionSettings__Mode;
    using TriggerEvent = ::Cinemachine::CinemachineTriggerAction__ActionSettings__TriggerEvent;
    using TimeMode = ::Cinemachine::CinemachineTriggerAction__ActionSettings__TimeMode;
    ::Cinemachine::CinemachineTriggerAction__ActionSettings__Mode m_Action; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Object* m_Target; // 0x8
    ::System::Int32 m_BoostAmount; // 0x10
    ::System::Single m_StartTime; // 0x14
    ::Cinemachine::CinemachineTriggerAction__ActionSettings__TimeMode m_Mode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Cinemachine::CinemachineTriggerAction__ActionSettings__TriggerEvent* m_Event; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cinemachine::CinemachineTriggerAction__ActionSettings__Mode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3082720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cinemachine::CinemachineTriggerAction__ActionSettings__Mode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ACTIONSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineTriggerAction__ActionSettings__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ACTIONSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x3082790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ACTIONSETTINGS_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ACTIONSETTINGS_INVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineTriggerAction__ActionSettings) == 0x28, "CinemachineTriggerAction__ActionSettings size mismatch");
static_assert(offsetof(CinemachineTriggerAction__ActionSettings, m_Action) == 0x0, "CinemachineTriggerAction__ActionSettings.m_Action offset mismatch");
static_assert(offsetof(CinemachineTriggerAction__ActionSettings, m_Target) == 0x8, "CinemachineTriggerAction__ActionSettings.m_Target offset mismatch");
static_assert(offsetof(CinemachineTriggerAction__ActionSettings, m_BoostAmount) == 0x10, "CinemachineTriggerAction__ActionSettings.m_BoostAmount offset mismatch");
static_assert(offsetof(CinemachineTriggerAction__ActionSettings, m_StartTime) == 0x14, "CinemachineTriggerAction__ActionSettings.m_StartTime offset mismatch");
static_assert(offsetof(CinemachineTriggerAction__ActionSettings, m_Mode) == 0x18, "CinemachineTriggerAction__ActionSettings.m_Mode offset mismatch");
static_assert(offsetof(CinemachineTriggerAction__ActionSettings, m_Event) == 0x20, "CinemachineTriggerAction__ActionSettings.m_Event offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
