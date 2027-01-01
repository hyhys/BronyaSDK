#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/UpdateTracker__UpdateClock.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define CINEMACHINE_UPDATETRACKER_UPDATESTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEE710)
#define CINEMACHINE_UPDATETRACKER_UPDATESTATUS_GET_PREFERREDUPDATE_OFFSET UNITYSDK_OFFSET(0x17DEE920)
#define CINEMACHINE_UPDATETRACKER_UPDATESTATUS_SET_PREFERREDUPDATE_OFFSET UNITYSDK_OFFSET(0x17DEE930)
#define CINEMACHINE_UPDATETRACKER_UPDATESTATUS_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x17DEE3A0)

namespace Cinemachine {
namespace offsets {
struct UpdateTracker__UpdateStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41443u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numWindowFixedUpdateMoves = 0x10u;
    static constexpr ::std::size_t kField_lastFrameUpdated = 0x14u;
    static constexpr ::std::size_t kField_numWindowLateUpdateMoves = 0x18u;
    static constexpr ::std::size_t kField_lastPos = 0x1Cu;
    static constexpr ::std::size_t kField_numWindows = 0x5Cu;
    static constexpr ::std::size_t kField_m_PreferredUpdate_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_windowStart = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEE710u;
    static constexpr ::std::uintptr_t kRva_get_PreferredUpdate = 0x17DEE920u;
    static constexpr ::std::uintptr_t kRva_set_PreferredUpdate = 0x17DEE930u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0x17DEE3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UpdateTracker__UpdateStatus_TypeDefinitionIndex = 41443u;
#pragma pack(push, 1)
class UpdateTracker__UpdateStatus : public ::Il2CppObject {
public:
    ::System::Int32 numWindowFixedUpdateMoves; // 0x10
    ::System::Int32 lastFrameUpdated; // 0x14
    ::System::Int32 numWindowLateUpdateMoves; // 0x18
    ::UnityEngine::Matrix4x4 lastPos; // 0x1C
    ::System::Int32 numWindows; // 0x5C
    ::Cinemachine::UpdateTracker__UpdateClock m_PreferredUpdate_k_u_BackingField; // 0x60
    ::System::Int32 windowStart; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_UPDATESTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_UPDATESTATUS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PreferredUpdate = ::Cinemachine::UpdateTracker__UpdateClock (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreferredUpdate { static constexpr ::std::uintptr_t rva = 0x17DEE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreferredUpdate"; using Fn = Fn_get_PreferredUpdate; };
    ::Cinemachine::UpdateTracker__UpdateClock get_PreferredUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_UPDATESTATUS_GET_PREFERREDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::UpdateTracker__UpdateClock (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_UPDATESTATUS_GET_PREFERREDUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreferredUpdate = ::System::Void (*)(void*, ::Cinemachine::UpdateTracker__UpdateClock, const ::MethodInfo*);
    struct Hook_set_PreferredUpdate { static constexpr ::std::uintptr_t rva = 0x17DEE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreferredUpdate"; using Fn = Fn_set_PreferredUpdate; };
    ::System::Void set_PreferredUpdate(::Cinemachine::UpdateTracker__UpdateClock a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_UPDATESTATUS_SET_PREFERREDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::UpdateTracker__UpdateClock, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_UPDATESTATUS_SET_PREFERREDUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::System::Int32, ::Cinemachine::UpdateTracker__UpdateClock, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0x17DEE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::System::Int32 a1, ::Cinemachine::UpdateTracker__UpdateClock a2, ::UnityEngine::Matrix4x4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_UPDATESTATUS_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Cinemachine::UpdateTracker__UpdateClock, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_UPDATESTATUS_ONUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UpdateTracker__UpdateStatus) == 0x68, "UpdateTracker__UpdateStatus size mismatch");
static_assert(offsetof(UpdateTracker__UpdateStatus, numWindowFixedUpdateMoves) == 0x10, "UpdateTracker__UpdateStatus.numWindowFixedUpdateMoves offset mismatch");
static_assert(offsetof(UpdateTracker__UpdateStatus, lastFrameUpdated) == 0x14, "UpdateTracker__UpdateStatus.lastFrameUpdated offset mismatch");
static_assert(offsetof(UpdateTracker__UpdateStatus, numWindowLateUpdateMoves) == 0x18, "UpdateTracker__UpdateStatus.numWindowLateUpdateMoves offset mismatch");
static_assert(offsetof(UpdateTracker__UpdateStatus, lastPos) == 0x1C, "UpdateTracker__UpdateStatus.lastPos offset mismatch");
static_assert(offsetof(UpdateTracker__UpdateStatus, numWindows) == 0x5C, "UpdateTracker__UpdateStatus.numWindows offset mismatch");
static_assert(offsetof(UpdateTracker__UpdateStatus, m_PreferredUpdate_k_u_BackingField) == 0x60, "UpdateTracker__UpdateStatus.m_PreferredUpdate_k_u_BackingField offset mismatch");
static_assert(offsetof(UpdateTracker__UpdateStatus, windowStart) == 0x64, "UpdateTracker__UpdateStatus.windowStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
