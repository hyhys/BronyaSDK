#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AirshipCarDetectTrigger.h"

#define RPG_CLIENT_AIRSHIPCARDETECTACCELTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD89BA60)
#define RPG_CLIENT_AIRSHIPCARDETECTACCELTRIGGER_TICK_OFFSET UNITYSDK_OFFSET(0xD89B6A0)

namespace RPG::Client {
namespace offsets {
struct AirshipCarDetectAccelTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62229u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_accelSpeedRatioByDistance = 0x40u;
    static constexpr ::std::size_t kField_accelSpeedTime = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD89BA60u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD89B6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipCarDetectAccelTrigger_TypeDefinitionIndex = 62229u;
#pragma pack(push, 1)
class AirshipCarDetectAccelTrigger : public ::RPG::Client::AirshipCarDetectTrigger {
public:
    ::UnityEngine::AnimationCurve* accelSpeedRatioByDistance; // 0x40
    ::System::Single accelSpeedTime; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD89BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTACCELTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTACCELTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD89B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Boolean Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTACCELTRIGGER_TICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTACCELTRIGGER_TICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipCarDetectAccelTrigger) == 0x50, "AirshipCarDetectAccelTrigger size mismatch");
static_assert(offsetof(AirshipCarDetectAccelTrigger, accelSpeedRatioByDistance) == 0x40, "AirshipCarDetectAccelTrigger.accelSpeedRatioByDistance offset mismatch");
static_assert(offsetof(AirshipCarDetectAccelTrigger, accelSpeedTime) == 0x48, "AirshipCarDetectAccelTrigger.accelSpeedTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
