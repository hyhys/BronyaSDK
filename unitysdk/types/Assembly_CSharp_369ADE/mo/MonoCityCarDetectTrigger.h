#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AirshipCarDetectTrigger.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE12680)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_GET_ISDETECTED_OFFSET UNITYSDK_OFFSET(0xDE121D0)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_GET_ISDETECTEDPLAYER_OFFSET UNITYSDK_OFFSET(0xDE12260)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_GET_ISDETECTEDNPC_OFFSET UNITYSDK_OFFSET(0xDE12470)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarDetectTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88456u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE12680u;
    static constexpr ::std::uintptr_t kRva_get_IsDetected = 0xDE121D0u;
    static constexpr ::std::uintptr_t kRva_get_IsDetectedPlayer = 0xDE12260u;
    static constexpr ::std::uintptr_t kRva_get_IsDetectedNPC = 0xDE12470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarDetectTrigger_TypeDefinitionIndex = 88456u;
#pragma pack(push, 1)
class MonoCityCarDetectTrigger : public ::RPG::Client::AirshipCarDetectTrigger {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE12680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDetected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDetected { static constexpr ::std::uintptr_t rva = 0xDE121D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDetected"; using Fn = Fn_get_IsDetected; };
    ::System::Boolean get_IsDetected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_GET_ISDETECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_GET_ISDETECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDetectedPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDetectedPlayer { static constexpr ::std::uintptr_t rva = 0xDE12260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDetectedPlayer"; using Fn = Fn_get_IsDetectedPlayer; };
    ::System::Boolean get_IsDetectedPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_GET_ISDETECTEDPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_GET_ISDETECTEDPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDetectedNPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDetectedNPC { static constexpr ::std::uintptr_t rva = 0xDE12470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDetectedNPC"; using Fn = Fn_get_IsDetectedNPC; };
    ::System::Boolean get_IsDetectedNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_GET_ISDETECTEDNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARDETECTTRIGGER_GET_ISDETECTEDNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarDetectTrigger) == 0x40, "MonoCityCarDetectTrigger size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
