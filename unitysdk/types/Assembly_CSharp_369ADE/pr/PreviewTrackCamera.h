#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PREVIEWTRACKCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xD500E60)
#define PREVIEWTRACKCAMERA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD500A70)
#define PREVIEWTRACKCAMERA_TICK_OFFSET UNITYSDK_OFFSET(0xD500AC0)
#define PREVIEWTRACKCAMERA_PREVIEWCAMERA_OFFSET UNITYSDK_OFFSET(0xD500D50)
#define PREVIEWTRACKCAMERA_STOPPREVIEWCAMERA_OFFSET UNITYSDK_OFFSET(0xD500C70)

namespace offsets {
struct PreviewTrackCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49152u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VC = 0x18u;
    static constexpr ::std::size_t kField_Path = 0x20u;
    static constexpr ::std::size_t kField_TrackLocalOffset = 0x28u;
    static constexpr ::std::size_t kField_OffsetDuration = 0x34u;
    static constexpr ::std::size_t kField_OffsetCurve = 0x38u;
    static constexpr ::std::size_t kField_PathPositionRange = 0x40u;
    static constexpr ::std::size_t kField_PathDuration = 0x48u;
    static constexpr ::std::size_t kField_PathCurve = 0x50u;
    static constexpr ::std::size_t kField_KFNCBBCFJPM = 0x58u;
    static constexpr ::std::size_t kField_NPBFLDGDPAD = 0x5Cu;
    static constexpr ::std::size_t kField_NMKBIEDCAFF = 0x60u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD500E60u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD500A70u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD500AC0u;
    static constexpr ::std::uintptr_t kRva_PreviewCamera = 0xD500D50u;
    static constexpr ::std::uintptr_t kRva_StopPreviewCamera = 0xD500C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreviewTrackCamera_TypeDefinitionIndex = 49152u;
#pragma pack(push, 1)
class PreviewTrackCamera : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCamera* VC; // 0x18
    ::Cinemachine::CinemachineSmoothPath* Path; // 0x20
    ::UnityEngine::Vector3 TrackLocalOffset; // 0x28
    ::System::Single OffsetDuration; // 0x34
    ::UnityEngine::AnimationCurve* OffsetCurve; // 0x38
    ::UnityEngine::Vector2 PathPositionRange; // 0x40
    ::System::Single PathDuration; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::AnimationCurve* PathCurve; // 0x50
    ::System::Boolean KFNCBBCFJPM; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single NPBFLDGDPAD; // 0x5C
    ::UnityEngine::Vector3 NMKBIEDCAFF; // 0x60
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::Action* IMDLGFPMPEK; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD500E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREVIEWTRACKCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREVIEWTRACKCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD500A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREVIEWTRACKCAMERA_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREVIEWTRACKCAMERA_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD500AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREVIEWTRACKCAMERA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREVIEWTRACKCAMERA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreviewCamera = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PreviewCamera { static constexpr ::std::uintptr_t rva = 0xD500D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreviewCamera"; using Fn = Fn_PreviewCamera; };
    ::System::Void PreviewCamera(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREVIEWTRACKCAMERA_PREVIEWCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREVIEWTRACKCAMERA_PREVIEWCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopPreviewCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopPreviewCamera { static constexpr ::std::uintptr_t rva = 0xD500C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopPreviewCamera"; using Fn = Fn_StopPreviewCamera; };
    ::System::Void StopPreviewCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREVIEWTRACKCAMERA_STOPPREVIEWCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREVIEWTRACKCAMERA_STOPPREVIEWCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreviewTrackCamera) == 0x78, "PreviewTrackCamera size mismatch");
static_assert(offsetof(PreviewTrackCamera, VC) == 0x18, "PreviewTrackCamera.VC offset mismatch");
static_assert(offsetof(PreviewTrackCamera, Path) == 0x20, "PreviewTrackCamera.Path offset mismatch");
static_assert(offsetof(PreviewTrackCamera, TrackLocalOffset) == 0x28, "PreviewTrackCamera.TrackLocalOffset offset mismatch");
static_assert(offsetof(PreviewTrackCamera, OffsetDuration) == 0x34, "PreviewTrackCamera.OffsetDuration offset mismatch");
static_assert(offsetof(PreviewTrackCamera, OffsetCurve) == 0x38, "PreviewTrackCamera.OffsetCurve offset mismatch");
static_assert(offsetof(PreviewTrackCamera, PathPositionRange) == 0x40, "PreviewTrackCamera.PathPositionRange offset mismatch");
static_assert(offsetof(PreviewTrackCamera, PathDuration) == 0x48, "PreviewTrackCamera.PathDuration offset mismatch");
static_assert(offsetof(PreviewTrackCamera, PathCurve) == 0x50, "PreviewTrackCamera.PathCurve offset mismatch");
static_assert(offsetof(PreviewTrackCamera, KFNCBBCFJPM) == 0x58, "PreviewTrackCamera.KFNCBBCFJPM offset mismatch");
static_assert(offsetof(PreviewTrackCamera, NPBFLDGDPAD) == 0x5C, "PreviewTrackCamera.NPBFLDGDPAD offset mismatch");
static_assert(offsetof(PreviewTrackCamera, NMKBIEDCAFF) == 0x60, "PreviewTrackCamera.NMKBIEDCAFF offset mismatch");
static_assert(offsetof(PreviewTrackCamera, IMDLGFPMPEK) == 0x70, "PreviewTrackCamera.IMDLGFPMPEK offset mismatch");
UNITYSDK_DIAG_POP
