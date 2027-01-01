#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_EMBREE_EMBREEWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA1CD80)
#define RPG_EMBREE_EMBREEWRAPPER_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xBA20F60)
#define RPG_EMBREE_EMBREEWRAPPER_RTCNEWDEVICE_OFFSET UNITYSDK_OFFSET(0xBA20F70)
#define RPG_EMBREE_EMBREEWRAPPER_RTCRELEASEDEVICE_OFFSET UNITYSDK_OFFSET(0xBA21010)
#define RPG_EMBREE_EMBREEWRAPPER_RTCGETDEVICEERROR_OFFSET UNITYSDK_OFFSET(0xBA21090)
#define RPG_EMBREE_EMBREEWRAPPER_RTCNEWSCENE_OFFSET UNITYSDK_OFFSET(0xBA21110)
#define RPG_EMBREE_EMBREEWRAPPER_RTCRELEASESCENE_OFFSET UNITYSDK_OFFSET(0xBA21190)
#define RPG_EMBREE_EMBREEWRAPPER_RTCCOMMITSCENE_OFFSET UNITYSDK_OFFSET(0xBA21210)
#define RPG_EMBREE_EMBREEWRAPPER_RTCNEWGEOMETRY_OFFSET UNITYSDK_OFFSET(0xBA21290)
#define RPG_EMBREE_EMBREEWRAPPER_RTCRELEASEGEOMETRY_OFFSET UNITYSDK_OFFSET(0xBA21320)
#define RPG_EMBREE_EMBREEWRAPPER_RTCATTACHGEOMETRY_OFFSET UNITYSDK_OFFSET(0xBA213A0)
#define RPG_EMBREE_EMBREEWRAPPER_RTCSETNEWGEOMETRYBUFFER_OFFSET UNITYSDK_OFFSET(0xBA21430)
#define RPG_EMBREE_EMBREEWRAPPER_RTCCOMMITGEOMETRY_OFFSET UNITYSDK_OFFSET(0xBA214F0)
#define RPG_EMBREE_EMBREEWRAPPER_RTCGETGEOMETRYBUFFERDATA_OFFSET UNITYSDK_OFFSET(0xBA21570)
#define RPG_EMBREE_EMBREEWRAPPER_RTCINTERSECT1_OFFSET UNITYSDK_OFFSET(0xBA21600)
#define RPG_EMBREE_EMBREEWRAPPER_RTCOCCLUDED1_OFFSET UNITYSDK_OFFSET(0xBA21690)
#define RPG_EMBREE_EMBREEWRAPPER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA1CDE0)
#define RPG_EMBREE_EMBREEWRAPPER_CLEANUP_OFFSET UNITYSDK_OFFSET(0xBA1EE20)
#define RPG_EMBREE_EMBREEWRAPPER_ADDMESH_OFFSET UNITYSDK_OFFSET(0xBA1D840)
#define RPG_EMBREE_EMBREEWRAPPER_COMMITSCENE_OFFSET UNITYSDK_OFFSET(0xBA1E370)
#define RPG_EMBREE_EMBREEWRAPPER_RAYCAST_OFFSET UNITYSDK_OFFSET(0xBA1E640)
#define RPG_EMBREE_EMBREEWRAPPER_ISOCCLUDED_OFFSET UNITYSDK_OFFSET(0xBA1EBC0)

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48890u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_geometries = 0x10u;
    static constexpr ::std::size_t kField_device = 0x18u;
    static constexpr ::std::size_t kField_scene = 0x20u;
    static constexpr ::std::size_t kField_isInitialized = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA1CD80u;
    static constexpr ::std::uintptr_t kRva_get_Scene = 0xBA20F60u;
    static constexpr ::std::uintptr_t kRva_rtcNewDevice = 0xBA20F70u;
    static constexpr ::std::uintptr_t kRva_rtcReleaseDevice = 0xBA21010u;
    static constexpr ::std::uintptr_t kRva_rtcGetDeviceError = 0xBA21090u;
    static constexpr ::std::uintptr_t kRva_rtcNewScene = 0xBA21110u;
    static constexpr ::std::uintptr_t kRva_rtcReleaseScene = 0xBA21190u;
    static constexpr ::std::uintptr_t kRva_rtcCommitScene = 0xBA21210u;
    static constexpr ::std::uintptr_t kRva_rtcNewGeometry = 0xBA21290u;
    static constexpr ::std::uintptr_t kRva_rtcReleaseGeometry = 0xBA21320u;
    static constexpr ::std::uintptr_t kRva_rtcAttachGeometry = 0xBA213A0u;
    static constexpr ::std::uintptr_t kRva_rtcSetNewGeometryBuffer = 0xBA21430u;
    static constexpr ::std::uintptr_t kRva_rtcCommitGeometry = 0xBA214F0u;
    static constexpr ::std::uintptr_t kRva_rtcGetGeometryBufferData = 0xBA21570u;
    static constexpr ::std::uintptr_t kRva_rtcIntersect1 = 0xBA21600u;
    static constexpr ::std::uintptr_t kRva_rtcOccluded1 = 0xBA21690u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xBA1CDE0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0xBA1EE20u;
    static constexpr ::std::uintptr_t kRva_AddMesh = 0xBA1D840u;
    static constexpr ::std::uintptr_t kRva_CommitScene = 0xBA1E370u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0xBA1E640u;
    static constexpr ::std::uintptr_t kRva_IsOccluded = 0xBA1EBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeWrapper_TypeDefinitionIndex = 48890u;
#pragma pack(push, 1)
class EmbreeWrapper : public ::Il2CppObject {
public:
    using RTCGeometryType = ::RPG::Embree::EmbreeWrapper__RTCGeometryType;
    using RTCBufferType = ::RPG::Embree::EmbreeWrapper__RTCBufferType;
    using RTCFormat = ::RPG::Embree::EmbreeWrapper__RTCFormat;
    using RTCRay = ::RPG::Embree::EmbreeWrapper__RTCRay;
    using RTCHit = ::RPG::Embree::EmbreeWrapper__RTCHit;
    using RTCRayHit = ::RPG::Embree::EmbreeWrapper__RTCRayHit;
    using RTCIntersectContext = ::RPG::Embree::EmbreeWrapper__RTCIntersectContext;
    using RaycastHitInfo = ::RPG::Embree::EmbreeWrapper__RaycastHitInfo;
    ::Il2CppList<::System::IntPtr>* geometries; // 0x10
    ::System::IntPtr device; // 0x18
    ::System::IntPtr scene; // 0x20
    ::System::Boolean isInitialized; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA1CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scene = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scene { static constexpr ::std::uintptr_t rva = 0xBA20F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scene"; using Fn = Fn_get_Scene; };
    ::System::IntPtr get_Scene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_GET_SCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_GET_SCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_rtcNewDevice = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_rtcNewDevice { static constexpr ::std::uintptr_t rva = 0xBA20F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcNewDevice"; using Fn = Fn_rtcNewDevice; };
    static ::System::IntPtr rtcNewDevice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCNEWDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCNEWDEVICE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcReleaseDevice = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcReleaseDevice { static constexpr ::std::uintptr_t rva = 0xBA21010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcReleaseDevice"; using Fn = Fn_rtcReleaseDevice; };
    static ::System::Void rtcReleaseDevice(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCRELEASEDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCRELEASEDEVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcGetDeviceError = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcGetDeviceError { static constexpr ::std::uintptr_t rva = 0xBA21090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcGetDeviceError"; using Fn = Fn_rtcGetDeviceError; };
    static ::System::Int32 rtcGetDeviceError(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCGETDEVICEERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCGETDEVICEERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcNewScene = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcNewScene { static constexpr ::std::uintptr_t rva = 0xBA21110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcNewScene"; using Fn = Fn_rtcNewScene; };
    static ::System::IntPtr rtcNewScene(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCNEWSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCNEWSCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcReleaseScene = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcReleaseScene { static constexpr ::std::uintptr_t rva = 0xBA21190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcReleaseScene"; using Fn = Fn_rtcReleaseScene; };
    static ::System::Void rtcReleaseScene(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCRELEASESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCRELEASESCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcCommitScene = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcCommitScene { static constexpr ::std::uintptr_t rva = 0xBA21210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcCommitScene"; using Fn = Fn_rtcCommitScene; };
    static ::System::Void rtcCommitScene(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCCOMMITSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCCOMMITSCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcNewGeometry = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_rtcNewGeometry { static constexpr ::std::uintptr_t rva = 0xBA21290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcNewGeometry"; using Fn = Fn_rtcNewGeometry; };
    static ::System::IntPtr rtcNewGeometry(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCNEWGEOMETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCNEWGEOMETRY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_rtcReleaseGeometry = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcReleaseGeometry { static constexpr ::std::uintptr_t rva = 0xBA21320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcReleaseGeometry"; using Fn = Fn_rtcReleaseGeometry; };
    static ::System::Void rtcReleaseGeometry(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCRELEASEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCRELEASEGEOMETRY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcAttachGeometry = ::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcAttachGeometry { static constexpr ::std::uintptr_t rva = 0xBA213A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcAttachGeometry"; using Fn = Fn_rtcAttachGeometry; };
    static ::System::UInt32 rtcAttachGeometry(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCATTACHGEOMETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCATTACHGEOMETRY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_rtcSetNewGeometryBuffer = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_rtcSetNewGeometryBuffer { static constexpr ::std::uintptr_t rva = 0xBA21430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcSetNewGeometryBuffer"; using Fn = Fn_rtcSetNewGeometryBuffer; };
    static ::System::IntPtr rtcSetNewGeometryBuffer(::System::IntPtr a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCSETNEWGEOMETRYBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCSETNEWGEOMETRYBUFFER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_rtcCommitGeometry = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcCommitGeometry { static constexpr ::std::uintptr_t rva = 0xBA214F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcCommitGeometry"; using Fn = Fn_rtcCommitGeometry; };
    static ::System::Void rtcCommitGeometry(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCCOMMITGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCCOMMITGEOMETRY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcGetGeometryBufferData = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_rtcGetGeometryBufferData { static constexpr ::std::uintptr_t rva = 0xBA21570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcGetGeometryBufferData"; using Fn = Fn_rtcGetGeometryBufferData; };
    static ::System::IntPtr rtcGetGeometryBufferData(::System::IntPtr a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCGETGEOMETRYBUFFERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCGETGEOMETRYBUFFERDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_rtcIntersect1 = ::System::Void (*)(::System::IntPtr, ::RPG::Embree::EmbreeWrapper__RTCIntersectContext*, ::RPG::Embree::EmbreeWrapper__RTCRayHit*, const ::MethodInfo*);
    struct Hook_rtcIntersect1 { static constexpr ::std::uintptr_t rva = 0xBA21600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcIntersect1"; using Fn = Fn_rtcIntersect1; };
    static ::System::Void rtcIntersect1(::System::IntPtr a1, ::RPG::Embree::EmbreeWrapper__RTCIntersectContext* a2, ::RPG::Embree::EmbreeWrapper__RTCRayHit* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCINTERSECT1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::RPG::Embree::EmbreeWrapper__RTCIntersectContext*, ::RPG::Embree::EmbreeWrapper__RTCRayHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCINTERSECT1_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_rtcOccluded1 = ::System::Void (*)(::System::IntPtr, ::RPG::Embree::EmbreeWrapper__RTCIntersectContext*, ::RPG::Embree::EmbreeWrapper__RTCRay*, const ::MethodInfo*);
    struct Hook_rtcOccluded1 { static constexpr ::std::uintptr_t rva = 0xBA21690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcOccluded1"; using Fn = Fn_rtcOccluded1; };
    static ::System::Void rtcOccluded1(::System::IntPtr a1, ::RPG::Embree::EmbreeWrapper__RTCIntersectContext* a2, ::RPG::Embree::EmbreeWrapper__RTCRay* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RTCOCCLUDED1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::RPG::Embree::EmbreeWrapper__RTCIntersectContext*, ::RPG::Embree::EmbreeWrapper__RTCRay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RTCOCCLUDED1_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Initialize = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xBA1CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Boolean Initialize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_INITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0xBA1EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMesh = ::System::UInt32 (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_AddMesh { static constexpr ::std::uintptr_t rva = 0xBA1D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMesh"; using Fn = Fn_AddMesh; };
    ::System::UInt32 AddMesh(::UnityEngine::Mesh* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_ADDMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_ADDMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CommitScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommitScene { static constexpr ::std::uintptr_t rva = 0xBA1E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitScene"; using Fn = Fn_CommitScene; };
    ::System::Void CommitScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_COMMITSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_COMMITSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Raycast = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::Embree::EmbreeWrapper__RaycastHitInfo*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0xBA1E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Boolean Raycast(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::RPG::Embree::EmbreeWrapper__RaycastHitInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::Embree::EmbreeWrapper__RaycastHitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsOccluded = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_IsOccluded { static constexpr ::std::uintptr_t rva = 0xBA1EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOccluded"; using Fn = Fn_IsOccluded; };
    ::System::Boolean IsOccluded(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPER_ISOCCLUDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPER_ISOCCLUDED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeWrapper) == 0x30, "EmbreeWrapper size mismatch");
static_assert(offsetof(EmbreeWrapper, geometries) == 0x10, "EmbreeWrapper.geometries offset mismatch");
static_assert(offsetof(EmbreeWrapper, device) == 0x18, "EmbreeWrapper.device offset mismatch");
static_assert(offsetof(EmbreeWrapper, scene) == 0x20, "EmbreeWrapper.scene offset mismatch");
static_assert(offsetof(EmbreeWrapper, isInitialized) == 0x28, "EmbreeWrapper.isInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
