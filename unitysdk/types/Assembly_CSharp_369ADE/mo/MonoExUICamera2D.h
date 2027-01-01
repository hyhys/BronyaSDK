#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoExUICamera.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEXUICAMERA2D_CTOR_OFFSET UNITYSDK_OFFSET(0xEC341E0)
#define RPG_CLIENT_MONOEXUICAMERA2D_INIT_OFFSET UNITYSDK_OFFSET(0xEC332E0)
#define RPG_CLIENT_MONOEXUICAMERA2D_SETENABLEMOVE_OFFSET UNITYSDK_OFFSET(0xEC334F0)
#define RPG_CLIENT_MONOEXUICAMERA2D_SETENABLEZOOM_OFFSET UNITYSDK_OFFSET(0xEC33560)
#define RPG_CLIENT_MONOEXUICAMERA2D_SETLOCKPOSITIONANDZOOM_OFFSET UNITYSDK_OFFSET(0xEC335D0)
#define RPG_CLIENT_MONOEXUICAMERA2D_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xEC33740)
#define RPG_CLIENT_MONOEXUICAMERA2D_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC33790)
#define RPG_CLIENT_MONOEXUICAMERA2D_UPDATEPARAM_OFFSET UNITYSDK_OFFSET(0xEC33860)
#define RPG_CLIENT_MONOEXUICAMERA2D_INITCANVASRANGE_OFFSET UNITYSDK_OFFSET(0xEC340B0)
#define RPG_CLIENT_MONOEXUICAMERA2D_UPDATECONTENTRECT_OFFSET UNITYSDK_OFFSET(0xEC33B90)
#define RPG_CLIENT_MONOEXUICAMERA2D_UPDATECONTENTZOOM_OFFSET UNITYSDK_OFFSET(0xEC33E40)
#define RPG_CLIENT_MONOEXUICAMERA2D_UPDATESWIPESPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xEC33EE0)
#define RPG_CLIENT_MONOEXUICAMERA2D_INITEXUICAMERA_OFFSET UNITYSDK_OFFSET(0xEC33330)
#define RPG_CLIENT_MONOEXUICAMERA2D_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0xEC33940)
#define RPG_CLIENT_MONOEXUICAMERA2D_CONVERTSCALEFROMPOSZ_OFFSET UNITYSDK_OFFSET(0xEC34100)

namespace RPG::Client {
namespace offsets {
struct MonoExUICamera2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76323u;
    static constexpr ::std::size_t kSize = 0x208u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinScale = 0x1A8u;
    static constexpr ::std::size_t kField_MaxScale = 0x1ACu;
    static constexpr ::std::size_t kField_SwipeSpeedRatio = 0x1B0u;
    static constexpr ::std::size_t kField_InnerRegionRatioX = 0x1B4u;
    static constexpr ::std::size_t kField_InnerRegionRatioY = 0x1B8u;
    static constexpr ::std::size_t kField_OuterRegionRatioX = 0x1BCu;
    static constexpr ::std::size_t kField_OuterRegionRatioY = 0x1C0u;
    static constexpr ::std::size_t kField_ZoomBasic = 0x1C4u;
    static constexpr ::std::size_t kField_ZoomRatio = 0x1C8u;
    static constexpr ::std::size_t kField_ZoomMaxZ = 0x1CCu;
    static constexpr ::std::size_t kField__2DContent = 0x1D0u;
    static constexpr ::std::size_t kField_m_ExUICamera = 0x1D8u;
    static constexpr ::std::size_t kField_m_UI3DTouch = 0x1E0u;
    static constexpr ::std::size_t kField_m_CanvasScaler = 0x1E8u;
    static constexpr ::std::size_t kField_m_ForceLock = 0x1F0u;
    static constexpr ::std::size_t kField_m_LockTargetPosition = 0x1F4u;
    static constexpr ::std::size_t kField_m_LockTargetScale = 0x200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC341E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC332E0u;
    static constexpr ::std::uintptr_t kRva_SetEnableMove = 0xEC334F0u;
    static constexpr ::std::uintptr_t kRva_SetEnableZoom = 0xEC33560u;
    static constexpr ::std::uintptr_t kRva_SetLockPositionAndZoom = 0xEC335D0u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xEC33740u;
    static constexpr ::std::uintptr_t kRva_m_Update = 0xEC33790u;
    static constexpr int kSlot_m_Update = 4;
    static constexpr ::std::uintptr_t kRva_m_UpdateParam = 0xEC33860u;
    static constexpr ::std::uintptr_t kRva_InitCanvasRange = 0xEC340B0u;
    static constexpr int kSlot_InitCanvasRange = 5;
    static constexpr ::std::uintptr_t kRva_m_UpdateContentRect = 0xEC33B90u;
    static constexpr ::std::uintptr_t kRva_m_UpdateContentZoom = 0xEC33E40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSwipeSpeedRatio = 0xEC33EE0u;
    static constexpr ::std::uintptr_t kRva_m_InitExUICamera = 0xEC33330u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePosition = 0xEC33940u;
    static constexpr ::std::uintptr_t kRva_m_ConvertScaleFromPosZ = 0xEC34100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoExUICamera2D_TypeDefinitionIndex = 76323u;
#pragma pack(push, 1)
class MonoExUICamera2D : public ::RPG::Client::MonoExUICamera {
public:
    ::System::Single MinScale; // 0x1A8
    ::System::Single MaxScale; // 0x1AC
    ::System::Single SwipeSpeedRatio; // 0x1B0
    ::System::Single InnerRegionRatioX; // 0x1B4
    ::System::Single InnerRegionRatioY; // 0x1B8
    ::System::Single OuterRegionRatioX; // 0x1BC
    ::System::Single OuterRegionRatioY; // 0x1C0
    ::System::Single ZoomBasic; // 0x1C4
    ::System::Single ZoomRatio; // 0x1C8
    ::System::Single ZoomMaxZ; // 0x1CC
    ::UnityEngine::RectTransform* _2DContent; // 0x1D0
    ::RPG::Client::MonoExUICamera* m_ExUICamera; // 0x1D8
    ::RPG::Client::MonoUI3DTouch* m_UI3DTouch; // 0x1E0
    ::UnityEngine::UI::CanvasScaler* m_CanvasScaler; // 0x1E8
    ::System::Boolean m_ForceLock; // 0x1F0
    ::std::uint8_t _pad_0x1F1[0x3];
    ::UnityEngine::Vector3 m_LockTargetPosition; // 0x1F4
    ::System::Single m_LockTargetScale; // 0x200
    ::std::uint8_t _tail_pad_0x204[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC341E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC332E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnableMove = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableMove { static constexpr ::std::uintptr_t rva = 0xEC334F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableMove"; using Fn = Fn_SetEnableMove; };
    ::System::Void SetEnableMove(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_SETENABLEMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_SETENABLEMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnableZoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableZoom { static constexpr ::std::uintptr_t rva = 0xEC33560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableZoom"; using Fn = Fn_SetEnableZoom; };
    ::System::Void SetEnableZoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_SETENABLEZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_SETENABLEZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLockPositionAndZoom = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLockPositionAndZoom { static constexpr ::std::uintptr_t rva = 0xEC335D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLockPositionAndZoom"; using Fn = Fn_SetLockPositionAndZoom; };
    ::System::Void SetLockPositionAndZoom(::System::Boolean a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_SETLOCKPOSITIONANDZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_SETLOCKPOSITIONANDZOOM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xEC33740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_MANUALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Update { static constexpr ::std::uintptr_t rva = 0xEC33790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_Update"; using Fn = Fn_m_Update; };
    ::System::Void m_Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_UpdateParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateParam { static constexpr ::std::uintptr_t rva = 0xEC33860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateParam"; using Fn = Fn_m_UpdateParam; };
    ::System::Void m_UpdateParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_UPDATEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_UPDATEPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitCanvasRange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitCanvasRange { static constexpr ::std::uintptr_t rva = 0xEC340B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitCanvasRange"; using Fn = Fn_InitCanvasRange; };
    ::System::Void InitCanvasRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_INITCANVASRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_INITCANVASRANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitCanvasRange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_UpdateContentRect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateContentRect { static constexpr ::std::uintptr_t rva = 0xEC33B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateContentRect"; using Fn = Fn_m_UpdateContentRect; };
    ::System::Void m_UpdateContentRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_UPDATECONTENTRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_UPDATECONTENTRECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateContentZoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateContentZoom { static constexpr ::std::uintptr_t rva = 0xEC33E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateContentZoom"; using Fn = Fn_m_UpdateContentZoom; };
    ::System::Void m_UpdateContentZoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_UPDATECONTENTZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_UPDATECONTENTZOOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSwipeSpeedRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSwipeSpeedRatio { static constexpr ::std::uintptr_t rva = 0xEC33EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSwipeSpeedRatio"; using Fn = Fn_m_UpdateSwipeSpeedRatio; };
    ::System::Void m_UpdateSwipeSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_UPDATESWIPESPEEDRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_UPDATESWIPESPEEDRATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitExUICamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitExUICamera { static constexpr ::std::uintptr_t rva = 0xEC33330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitExUICamera"; using Fn = Fn_m_InitExUICamera; };
    ::System::Void m_InitExUICamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_INITEXUICAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_INITEXUICAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePosition { static constexpr ::std::uintptr_t rva = 0xEC33940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePosition"; using Fn = Fn_m_UpdatePosition; };
    ::System::Void m_UpdatePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_UPDATEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_UPDATEPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConvertScaleFromPosZ = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ConvertScaleFromPosZ { static constexpr ::std::uintptr_t rva = 0xEC34100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertScaleFromPosZ"; using Fn = Fn_m_ConvertScaleFromPosZ; };
    ::System::Single m_ConvertScaleFromPosZ(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2D_CONVERTSCALEFROMPOSZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2D_CONVERTSCALEFROMPOSZ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoExUICamera2D) == 0x208, "MonoExUICamera2D size mismatch");
static_assert(offsetof(MonoExUICamera2D, MinScale) == 0x1A8, "MonoExUICamera2D.MinScale offset mismatch");
static_assert(offsetof(MonoExUICamera2D, MaxScale) == 0x1AC, "MonoExUICamera2D.MaxScale offset mismatch");
static_assert(offsetof(MonoExUICamera2D, SwipeSpeedRatio) == 0x1B0, "MonoExUICamera2D.SwipeSpeedRatio offset mismatch");
static_assert(offsetof(MonoExUICamera2D, InnerRegionRatioX) == 0x1B4, "MonoExUICamera2D.InnerRegionRatioX offset mismatch");
static_assert(offsetof(MonoExUICamera2D, InnerRegionRatioY) == 0x1B8, "MonoExUICamera2D.InnerRegionRatioY offset mismatch");
static_assert(offsetof(MonoExUICamera2D, OuterRegionRatioX) == 0x1BC, "MonoExUICamera2D.OuterRegionRatioX offset mismatch");
static_assert(offsetof(MonoExUICamera2D, OuterRegionRatioY) == 0x1C0, "MonoExUICamera2D.OuterRegionRatioY offset mismatch");
static_assert(offsetof(MonoExUICamera2D, ZoomBasic) == 0x1C4, "MonoExUICamera2D.ZoomBasic offset mismatch");
static_assert(offsetof(MonoExUICamera2D, ZoomRatio) == 0x1C8, "MonoExUICamera2D.ZoomRatio offset mismatch");
static_assert(offsetof(MonoExUICamera2D, ZoomMaxZ) == 0x1CC, "MonoExUICamera2D.ZoomMaxZ offset mismatch");
static_assert(offsetof(MonoExUICamera2D, _2DContent) == 0x1D0, "MonoExUICamera2D._2DContent offset mismatch");
static_assert(offsetof(MonoExUICamera2D, m_ExUICamera) == 0x1D8, "MonoExUICamera2D.m_ExUICamera offset mismatch");
static_assert(offsetof(MonoExUICamera2D, m_UI3DTouch) == 0x1E0, "MonoExUICamera2D.m_UI3DTouch offset mismatch");
static_assert(offsetof(MonoExUICamera2D, m_CanvasScaler) == 0x1E8, "MonoExUICamera2D.m_CanvasScaler offset mismatch");
static_assert(offsetof(MonoExUICamera2D, m_ForceLock) == 0x1F0, "MonoExUICamera2D.m_ForceLock offset mismatch");
static_assert(offsetof(MonoExUICamera2D, m_LockTargetPosition) == 0x1F4, "MonoExUICamera2D.m_LockTargetPosition offset mismatch");
static_assert(offsetof(MonoExUICamera2D, m_LockTargetScale) == 0x200, "MonoExUICamera2D.m_LockTargetScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
