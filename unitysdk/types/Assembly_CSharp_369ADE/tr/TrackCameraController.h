#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrackCameraRatioMapMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define TRACKCAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFED0F30)
#define TRACKCAMERACONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xFECF530)
#define TRACKCAMERACONTROLLER_INITVC_OFFSET UNITYSDK_OFFSET(0xFECF7B0)
#define TRACKCAMERACONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xFECF8F0)
#define TRACKCAMERACONTROLLER_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xFECF950)
#define TRACKCAMERACONTROLLER_BCKPMKPMEHN_OFFSET UNITYSDK_OFFSET(0xFECFC10)
#define TRACKCAMERACONTROLLER_MAPPATHRATIOTOTRACKRATIO_OFFSET UNITYSDK_OFFSET(0xFECFF50)
#define TRACKCAMERACONTROLLER_CONVERTRATIOMAPMODE_OFFSET UNITYSDK_OFFSET(0xFED0320)
#define TRACKCAMERACONTROLLER_GETTRACKRATIOBYINDEX_OFFSET UNITYSDK_OFFSET(0xFED0830)
#define TRACKCAMERACONTROLLER_GETTRACKINDEXBYRATIO_OFFSET UNITYSDK_OFFSET(0xFED0760)
#define TRACKCAMERACONTROLLER_COHKFHFMGHL_OFFSET UNITYSDK_OFFSET(0xFED0660)
#define TRACKCAMERACONTROLLER_MAPRATIO_OFFSET UNITYSDK_OFFSET(0xFED0A40)
#define TRACKCAMERACONTROLLER_MAPRATIOSTATIC_OFFSET UNITYSDK_OFFSET(0xFED0E40)
#define TRACKCAMERACONTROLLER_MAPRATIOSTATIC_OFFSET_2 UNITYSDK_OFFSET(0xFED0030)
#define TRACKCAMERACONTROLLER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xFED0EB0)
#define TRACKCAMERACONTROLLER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xFED0EF0)

namespace offsets {
struct TrackCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49155u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dollyCart = 0x18u;
    static constexpr ::std::size_t kField_VC = 0x20u;
    static constexpr ::std::size_t kField_keyFrames = 0x28u;
    static constexpr ::std::size_t kField_UseNonTransitionMappingCartPosition = 0x30u;
    static constexpr ::std::size_t kField_Modify3CCameraRotationBlendOut = 0x31u;
    static constexpr ::std::size_t kField_IsCutIn = 0x32u;
    static constexpr ::std::size_t kField_IsCutOut = 0x33u;
    static constexpr ::std::size_t kField_BlendIn = 0x38u;
    static constexpr ::std::size_t kField_BlendOut = 0x40u;
    static constexpr ::std::size_t kField_RatioMapMode = 0x48u;
    static constexpr ::std::size_t kField_RatioMap = 0x50u;
    static constexpr ::std::size_t kField_TrackPlayDuration = 0x58u;
    static constexpr ::std::size_t kField_TrackPlayCurve = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED0F30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFECF530u;
    static constexpr ::std::uintptr_t kRva_InitVC = 0xFECF7B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFECF8F0u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xFECF950u;
    static constexpr ::std::uintptr_t kRva_BCKPMKPMEHN = 0xFECFC10u;
    static constexpr ::std::uintptr_t kRva_MapPathRatioToTrackRatio = 0xFECFF50u;
    static constexpr ::std::uintptr_t kRva_ConvertRatioMapMode = 0xFED0320u;
    static constexpr ::std::uintptr_t kRva_GetTrackRatioByIndex = 0xFED0830u;
    static constexpr ::std::uintptr_t kRva_GetTrackIndexByRatio = 0xFED0760u;
    static constexpr ::std::uintptr_t kRva_COHKFHFMGHL = 0xFED0660u;
    static constexpr ::std::uintptr_t kRva_MapRatio = 0xFED0A40u;
    static constexpr ::std::uintptr_t kRva_MapRatioStatic = 0xFED0E40u;
    static constexpr ::std::uintptr_t kRva_MapRatioStatic_2 = 0xFED0030u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0xFED0EB0u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0xFED0EF0u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackCameraController_TypeDefinitionIndex = 49155u;
#pragma pack(push, 1)
class TrackCameraController : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineDollyCart* dollyCart; // 0x18
    ::Cinemachine::CinemachineVirtualCamera* VC; // 0x20
    ::Il2CppList<::CameraLookatKeyFrame*>* keyFrames; // 0x28
    ::System::Boolean UseNonTransitionMappingCartPosition; // 0x30
    ::System::Boolean Modify3CCameraRotationBlendOut; // 0x31
    ::System::Boolean IsCutIn; // 0x32
    ::System::Boolean IsCutOut; // 0x33
    ::std::uint8_t _pad_0x34[0x4];
    ::TrackCameraBlendConfig* BlendIn; // 0x38
    ::TrackCameraBlendConfig* BlendOut; // 0x40
    ::TrackCameraRatioMapMode RatioMapMode; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::UnityEngine::Vector3>* RatioMap; // 0x50
    ::System::Single TrackPlayDuration; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::AnimationCurve* TrackPlayCurve; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFECF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitVC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitVC { static constexpr ::std::uintptr_t rva = 0xFECF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitVC"; using Fn = Fn_InitVC; };
    ::System::Void InitVC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_INITVC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_INITVC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFECF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xFECF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_MANUALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCKPMKPMEHN = ::UnityEngine::Vector3 (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCKPMKPMEHN { static constexpr ::std::uintptr_t rva = 0xFECFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKPMKPMEHN"; using Fn = Fn_BCKPMKPMEHN; };
    ::UnityEngine::Vector3 BCKPMKPMEHN(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_BCKPMKPMEHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_BCKPMKPMEHN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MapPathRatioToTrackRatio = ::System::Single (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MapPathRatioToTrackRatio { static constexpr ::std::uintptr_t rva = 0xFECFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapPathRatioToTrackRatio"; using Fn = Fn_MapPathRatioToTrackRatio; };
    ::System::Single MapPathRatioToTrackRatio(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_MAPPATHRATIOTOTRACKRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_MAPPATHRATIOTOTRACKRATIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertRatioMapMode = ::System::Boolean (*)(void*, ::TrackCameraRatioMapMode, ::TrackCameraRatioMapMode, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertRatioMapMode { static constexpr ::std::uintptr_t rva = 0xFED0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRatioMapMode"; using Fn = Fn_ConvertRatioMapMode; };
    ::System::Boolean ConvertRatioMapMode(::TrackCameraRatioMapMode a1, ::TrackCameraRatioMapMode a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_CONVERTRATIOMAPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TrackCameraRatioMapMode, ::TrackCameraRatioMapMode, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_CONVERTRATIOMAPMODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTrackRatioByIndex = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetTrackRatioByIndex { static constexpr ::std::uintptr_t rva = 0xFED0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackRatioByIndex"; using Fn = Fn_GetTrackRatioByIndex; };
    ::System::Single GetTrackRatioByIndex(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_GETTRACKRATIOBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_GETTRACKRATIOBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrackIndexByRatio = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetTrackIndexByRatio { static constexpr ::std::uintptr_t rva = 0xFED0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackIndexByRatio"; using Fn = Fn_GetTrackIndexByRatio; };
    ::System::Single GetTrackIndexByRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_GETTRACKINDEXBYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_GETTRACKINDEXBYRATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COHKFHFMGHL = ::System::Boolean (*)(void*, ::Cinemachine::CinemachinePathBase**, const ::MethodInfo*);
    struct Hook_COHKFHFMGHL { static constexpr ::std::uintptr_t rva = 0xFED0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHKFHFMGHL"; using Fn = Fn_COHKFHFMGHL; };
    ::System::Boolean COHKFHFMGHL(::Cinemachine::CinemachinePathBase** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_COHKFHFMGHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::CinemachinePathBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_COHKFHFMGHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MapRatio = ::System::Single (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MapRatio { static constexpr ::std::uintptr_t rva = 0xFED0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapRatio"; using Fn = Fn_MapRatio; };
    static ::System::Single MapRatio(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_MAPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_MAPRATIO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MapRatioStatic = ::System::Single (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MapRatioStatic { static constexpr ::std::uintptr_t rva = 0xFED0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapRatioStatic"; using Fn = Fn_MapRatioStatic; };
    static ::System::Single MapRatioStatic(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_MAPRATIOSTATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_MAPRATIOSTATIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MapRatioStatic_2 = ::System::Single (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, ::TrackCameraRatioMapMode, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MapRatioStatic_2 { static constexpr ::std::uintptr_t rva = 0xFED0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapRatioStatic"; using Fn = Fn_MapRatioStatic_2; };
    static ::System::Single MapRatioStatic_2(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Single a2, ::System::Boolean a3, ::TrackCameraRatioMapMode a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_MAPRATIOSTATIC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, ::System::Boolean, ::TrackCameraRatioMapMode, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_MAPRATIOSTATIC_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0xFED0EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0xFED0EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TRACKCAMERACONTROLLER_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TRACKCAMERACONTROLLER_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackCameraController) == 0x68, "TrackCameraController size mismatch");
static_assert(offsetof(TrackCameraController, dollyCart) == 0x18, "TrackCameraController.dollyCart offset mismatch");
static_assert(offsetof(TrackCameraController, VC) == 0x20, "TrackCameraController.VC offset mismatch");
static_assert(offsetof(TrackCameraController, keyFrames) == 0x28, "TrackCameraController.keyFrames offset mismatch");
static_assert(offsetof(TrackCameraController, UseNonTransitionMappingCartPosition) == 0x30, "TrackCameraController.UseNonTransitionMappingCartPosition offset mismatch");
static_assert(offsetof(TrackCameraController, Modify3CCameraRotationBlendOut) == 0x31, "TrackCameraController.Modify3CCameraRotationBlendOut offset mismatch");
static_assert(offsetof(TrackCameraController, IsCutIn) == 0x32, "TrackCameraController.IsCutIn offset mismatch");
static_assert(offsetof(TrackCameraController, IsCutOut) == 0x33, "TrackCameraController.IsCutOut offset mismatch");
static_assert(offsetof(TrackCameraController, BlendIn) == 0x38, "TrackCameraController.BlendIn offset mismatch");
static_assert(offsetof(TrackCameraController, BlendOut) == 0x40, "TrackCameraController.BlendOut offset mismatch");
static_assert(offsetof(TrackCameraController, RatioMapMode) == 0x48, "TrackCameraController.RatioMapMode offset mismatch");
static_assert(offsetof(TrackCameraController, RatioMap) == 0x50, "TrackCameraController.RatioMap offset mismatch");
static_assert(offsetof(TrackCameraController, TrackPlayDuration) == 0x58, "TrackCameraController.TrackPlayDuration offset mismatch");
static_assert(offsetof(TrackCameraController, TrackPlayCurve) == 0x60, "TrackCameraController.TrackPlayCurve offset mismatch");
UNITYSDK_DIAG_POP
