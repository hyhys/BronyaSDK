#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD68B640)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_REGISTERVIEWPORTREFERENCE_OFFSET UNITYSDK_OFFSET(0xD68B6D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_UPDATERATIO_OFFSET UNITYSDK_OFFSET(0xD68B7D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_APPLYVIEWPORT_OFFSET UNITYSDK_OFFSET(0xD68BCB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_RESETVIEWPORT_OFFSET UNITYSDK_OFFSET(0xD68BE50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_SETINBATTLE_OFFSET UNITYSDK_OFFSET(0xD68BEF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD68BF40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_STOPDELAYAPPLYVIEWPORTCOR_OFFSET UNITYSDK_OFFSET(0xD68C050)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xD68C0B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_SAMPLERATIOSATANIMEND_OFFSET UNITYSDK_OFFSET(0xD68B860)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_APPLYVIEWPORT_OFFSET_2 UNITYSDK_OFFSET(0xD68BD00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_ONUISCREENSIZECHANGED_B_18_0_OFFSET UNITYSDK_OFFSET(0xD68C1C0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveCameraViewportService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78851u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimClipName = 0x10u;
    static constexpr ::std::size_t kField_m_RectTrans = 0x18u;
    static constexpr ::std::size_t kField_m_DelayApplyViewPortCor = 0x20u;
    static constexpr ::std::size_t kField_m_Animation = 0x28u;
    static constexpr ::std::size_t kField_m_CachedBottomRatio = 0x30u;
    static constexpr ::std::size_t kField_m_CachedTopRatio = 0x34u;
    static constexpr ::std::size_t kField_m_IsInBattle = 0x38u;
    static constexpr ::std::size_t kField_m_CachedLeftRatio = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68B640u;
    static constexpr ::std::uintptr_t kRva_RegisterViewportReference = 0xD68B6D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRatio = 0xD68B7D0u;
    static constexpr ::std::uintptr_t kRva_ApplyViewport = 0xD68BCB0u;
    static constexpr ::std::uintptr_t kRva_ResetViewport = 0xD68BE50u;
    static constexpr ::std::uintptr_t kRva_SetInBattle = 0xD68BEF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD68BF40u;
    static constexpr ::std::uintptr_t kRva_m_StopDelayApplyViewportCor = 0xD68C050u;
    static constexpr ::std::uintptr_t kRva_m_OnUiScreenSizeChanged = 0xD68C0B0u;
    static constexpr ::std::uintptr_t kRva_m_SampleRatiosAtAnimEnd = 0xD68B860u;
    static constexpr ::std::uintptr_t kRva_m_ApplyViewport = 0xD68BD00u;
    static constexpr ::std::uintptr_t kRva_u_u_OnUiScreenSizeChanged_b_u_18_0 = 0xD68C1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveCameraViewportService_TypeDefinitionIndex = 78851u;
#pragma pack(push, 1)
class IdleLiveCameraViewportService : public ::Il2CppObject {
public:
    ::System::String* m_AnimClipName; // 0x10
    ::UnityEngine::RectTransform* m_RectTrans; // 0x18
    ::UnityEngine::Coroutine* m_DelayApplyViewPortCor; // 0x20
    ::UnityEngine::Animation* m_Animation; // 0x28
    ::System::Single m_CachedBottomRatio; // 0x30
    ::System::Single m_CachedTopRatio; // 0x34
    ::System::Boolean m_IsInBattle; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single m_CachedLeftRatio; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterViewportReference = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterViewportReference { static constexpr ::std::uintptr_t rva = 0xD68B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterViewportReference"; using Fn = Fn_RegisterViewportReference; };
    ::System::Void RegisterViewportReference(::UnityEngine::RectTransform* a1, ::UnityEngine::Animation* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_REGISTERVIEWPORTREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_REGISTERVIEWPORTREFERENCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UpdateRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRatio { static constexpr ::std::uintptr_t rva = 0xD68B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRatio"; using Fn = Fn_m_UpdateRatio; };
    ::System::Void m_UpdateRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_UPDATERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_UPDATERATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyViewport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyViewport { static constexpr ::std::uintptr_t rva = 0xD68BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyViewport"; using Fn = Fn_ApplyViewport; };
    ::System::Void ApplyViewport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_APPLYVIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_APPLYVIEWPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetViewport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetViewport { static constexpr ::std::uintptr_t rva = 0xD68BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetViewport"; using Fn = Fn_ResetViewport; };
    ::System::Void ResetViewport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_RESETVIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_RESETVIEWPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInBattle { static constexpr ::std::uintptr_t rva = 0xD68BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInBattle"; using Fn = Fn_SetInBattle; };
    ::System::Void SetInBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_SETINBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_SETINBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD68BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StopDelayApplyViewportCor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopDelayApplyViewportCor { static constexpr ::std::uintptr_t rva = 0xD68C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopDelayApplyViewportCor"; using Fn = Fn_m_StopDelayApplyViewportCor; };
    ::System::Void m_StopDelayApplyViewportCor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_STOPDELAYAPPLYVIEWPORTCOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_STOPDELAYAPPLYVIEWPORTCOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUiScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUiScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xD68C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUiScreenSizeChanged"; using Fn = Fn_m_OnUiScreenSizeChanged; };
    ::System::Void m_OnUiScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SampleRatiosAtAnimEnd = ::Il2CppObject* (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SampleRatiosAtAnimEnd { static constexpr ::std::uintptr_t rva = 0xD68B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SampleRatiosAtAnimEnd"; using Fn = Fn_m_SampleRatiosAtAnimEnd; };
    ::Il2CppObject* m_SampleRatiosAtAnimEnd(::UnityEngine::RectTransform* a1, ::UnityEngine::Animation* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_SAMPLERATIOSATANIMEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_SAMPLERATIOSATANIMEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ApplyViewport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyViewport { static constexpr ::std::uintptr_t rva = 0xD68BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyViewport"; using Fn = Fn_m_ApplyViewport; };
    ::System::Void m_ApplyViewport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_APPLYVIEWPORT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_APPLYVIEWPORT_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnUiScreenSizeChanged_b_u_18_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnUiScreenSizeChanged_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xD68C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnUiScreenSizeChanged>b__18_0"; using Fn = Fn_u_u_OnUiScreenSizeChanged_b_u_18_0; };
    ::System::Void u_u_OnUiScreenSizeChanged_b_u_18_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_ONUISCREENSIZECHANGED_B_18_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECAMERAVIEWPORTSERVICE_ONUISCREENSIZECHANGED_B_18_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveCameraViewportService) == 0x40, "IdleLiveCameraViewportService size mismatch");
static_assert(offsetof(IdleLiveCameraViewportService, m_AnimClipName) == 0x10, "IdleLiveCameraViewportService.m_AnimClipName offset mismatch");
static_assert(offsetof(IdleLiveCameraViewportService, m_RectTrans) == 0x18, "IdleLiveCameraViewportService.m_RectTrans offset mismatch");
static_assert(offsetof(IdleLiveCameraViewportService, m_DelayApplyViewPortCor) == 0x20, "IdleLiveCameraViewportService.m_DelayApplyViewPortCor offset mismatch");
static_assert(offsetof(IdleLiveCameraViewportService, m_Animation) == 0x28, "IdleLiveCameraViewportService.m_Animation offset mismatch");
static_assert(offsetof(IdleLiveCameraViewportService, m_CachedBottomRatio) == 0x30, "IdleLiveCameraViewportService.m_CachedBottomRatio offset mismatch");
static_assert(offsetof(IdleLiveCameraViewportService, m_CachedTopRatio) == 0x34, "IdleLiveCameraViewportService.m_CachedTopRatio offset mismatch");
static_assert(offsetof(IdleLiveCameraViewportService, m_IsInBattle) == 0x38, "IdleLiveCameraViewportService.m_IsInBattle offset mismatch");
static_assert(offsetof(IdleLiveCameraViewportService, m_CachedLeftRatio) == 0x3C, "IdleLiveCameraViewportService.m_CachedLeftRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
