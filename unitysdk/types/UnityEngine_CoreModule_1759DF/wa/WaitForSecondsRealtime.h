#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CustomYieldInstruction.h"

#define UNITYENGINE_WAITFORSECONDSREALTIME_CTOR_OFFSET UNITYSDK_OFFSET(0x215E7B50)
#define UNITYENGINE_WAITFORSECONDSREALTIME_GET_WAITTIME_OFFSET UNITYSDK_OFFSET(0x215E7AE0)
#define UNITYENGINE_WAITFORSECONDSREALTIME_SET_WAITTIME_OFFSET UNITYSDK_OFFSET(0x215E7AF0)
#define UNITYENGINE_WAITFORSECONDSREALTIME_GET_KEEPWAITING_OFFSET UNITYSDK_OFFSET(0x215E7B00)

namespace UnityEngine {
namespace offsets {
struct WaitForSecondsRealtime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4369u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__waitTime_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WaitUntilTime = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E7B50u;
    static constexpr ::std::uintptr_t kRva_get_waitTime = 0x215E7AE0u;
    static constexpr ::std::uintptr_t kRva_set_waitTime = 0x215E7AF0u;
    static constexpr ::std::uintptr_t kRva_get_keepWaiting = 0x215E7B00u;
    static constexpr int kSlot_get_keepWaiting = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForSecondsRealtime_TypeDefinitionIndex = 4369u;
#pragma pack(push, 1)
class WaitForSecondsRealtime : public ::UnityEngine::CustomYieldInstruction {
public:
    ::System::Single _waitTime_k_u_BackingField; // 0x10
    ::System::Single m_WaitUntilTime; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WAITFORSECONDSREALTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WAITFORSECONDSREALTIME_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_waitTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_waitTime { static constexpr ::std::uintptr_t rva = 0x215E7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_waitTime"; using Fn = Fn_get_waitTime; };
    ::System::Single get_waitTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WAITFORSECONDSREALTIME_GET_WAITTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WAITFORSECONDSREALTIME_GET_WAITTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_waitTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_waitTime { static constexpr ::std::uintptr_t rva = 0x215E7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_waitTime"; using Fn = Fn_set_waitTime; };
    ::System::Void set_waitTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WAITFORSECONDSREALTIME_SET_WAITTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WAITFORSECONDSREALTIME_SET_WAITTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_keepWaiting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_keepWaiting { static constexpr ::std::uintptr_t rva = 0x215E7B00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_keepWaiting"; using Fn = Fn_get_keepWaiting; };
    ::System::Boolean get_keepWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WAITFORSECONDSREALTIME_GET_KEEPWAITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WAITFORSECONDSREALTIME_GET_KEEPWAITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_keepWaiting() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForSecondsRealtime) == 0x18, "WaitForSecondsRealtime size mismatch");
static_assert(offsetof(WaitForSecondsRealtime, _waitTime_k_u_BackingField) == 0x10, "WaitForSecondsRealtime._waitTime_k_u_BackingField offset mismatch");
static_assert(offsetof(WaitForSecondsRealtime, m_WaitUntilTime) == 0x14, "WaitForSecondsRealtime.m_WaitUntilTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
