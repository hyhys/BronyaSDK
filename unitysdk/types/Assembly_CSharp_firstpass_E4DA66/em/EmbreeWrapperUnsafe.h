#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA201D0)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCNEWDEVICE_OFFSET UNITYSDK_OFFSET(0xBA21720)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCRELEASEDEVICE_OFFSET UNITYSDK_OFFSET(0xBA217C0)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCNEWSCENE_OFFSET UNITYSDK_OFFSET(0xBA21840)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCRELEASESCENE_OFFSET UNITYSDK_OFFSET(0xBA218C0)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCCOMMITSCENE_OFFSET UNITYSDK_OFFSET(0xBA21940)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCINTERSECT1_OFFSET UNITYSDK_OFFSET(0xBA219C0)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCGETDEVICEERROR_OFFSET UNITYSDK_OFFSET(0xBA21A50)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0xBA21AD0)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xBA21AE0)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA21AF0)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_COMMITSCENE_OFFSET UNITYSDK_OFFSET(0xBA21F10)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_RAYCAST_OFFSET UNITYSDK_OFFSET(0xBA201E0)
#define RPG_EMBREE_EMBREEWRAPPERUNSAFE_CLEANUP_OFFSET UNITYSDK_OFFSET(0xBA21F90)

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapperUnsafe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48899u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_device = 0x10u;
    static constexpr ::std::size_t kField_scene = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA201D0u;
    static constexpr ::std::uintptr_t kRva_rtcNewDevice = 0xBA21720u;
    static constexpr ::std::uintptr_t kRva_rtcReleaseDevice = 0xBA217C0u;
    static constexpr ::std::uintptr_t kRva_rtcNewScene = 0xBA21840u;
    static constexpr ::std::uintptr_t kRva_rtcReleaseScene = 0xBA218C0u;
    static constexpr ::std::uintptr_t kRva_rtcCommitScene = 0xBA21940u;
    static constexpr ::std::uintptr_t kRva_rtcIntersect1 = 0xBA219C0u;
    static constexpr ::std::uintptr_t kRva_rtcGetDeviceError = 0xBA21A50u;
    static constexpr ::std::uintptr_t kRva_get_Device = 0xBA21AD0u;
    static constexpr ::std::uintptr_t kRva_get_Scene = 0xBA21AE0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xBA21AF0u;
    static constexpr ::std::uintptr_t kRva_CommitScene = 0xBA21F10u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0xBA201E0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0xBA21F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeWrapperUnsafe_TypeDefinitionIndex = 48899u;
#pragma pack(push, 1)
class EmbreeWrapperUnsafe : public ::Il2CppObject {
public:
    using RTCRay = ::RPG::Embree::EmbreeWrapperUnsafe__RTCRay;
    using RTCHit = ::RPG::Embree::EmbreeWrapperUnsafe__RTCHit;
    using RTCRayHit = ::RPG::Embree::EmbreeWrapperUnsafe__RTCRayHit;
    using RTCRayQueryContext = ::RPG::Embree::EmbreeWrapperUnsafe__RTCRayQueryContext;
    using RTCIntersectArguments = ::RPG::Embree::EmbreeWrapperUnsafe__RTCIntersectArguments;
    using RaycastHitInfo = ::RPG::Embree::EmbreeWrapperUnsafe__RaycastHitInfo;
    ::System::IntPtr device; // 0x10
    ::System::IntPtr scene; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA201D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_rtcNewDevice = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_rtcNewDevice { static constexpr ::std::uintptr_t rva = 0xBA21720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcNewDevice"; using Fn = Fn_rtcNewDevice; };
    static ::System::IntPtr rtcNewDevice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCNEWDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCNEWDEVICE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcReleaseDevice = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcReleaseDevice { static constexpr ::std::uintptr_t rva = 0xBA217C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcReleaseDevice"; using Fn = Fn_rtcReleaseDevice; };
    static ::System::Void rtcReleaseDevice(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCRELEASEDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCRELEASEDEVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcNewScene = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcNewScene { static constexpr ::std::uintptr_t rva = 0xBA21840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcNewScene"; using Fn = Fn_rtcNewScene; };
    static ::System::IntPtr rtcNewScene(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCNEWSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCNEWSCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcReleaseScene = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcReleaseScene { static constexpr ::std::uintptr_t rva = 0xBA218C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcReleaseScene"; using Fn = Fn_rtcReleaseScene; };
    static ::System::Void rtcReleaseScene(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCRELEASESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCRELEASESCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcCommitScene = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcCommitScene { static constexpr ::std::uintptr_t rva = 0xBA21940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcCommitScene"; using Fn = Fn_rtcCommitScene; };
    static ::System::Void rtcCommitScene(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCCOMMITSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCCOMMITSCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_rtcIntersect1 = ::System::Void (*)(::System::IntPtr, void*, void*, const ::MethodInfo*);
    struct Hook_rtcIntersect1 { static constexpr ::std::uintptr_t rva = 0xBA219C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcIntersect1"; using Fn = Fn_rtcIntersect1; };
    static ::System::Void rtcIntersect1(::System::IntPtr a1, void* a2, void* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCINTERSECT1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, void*, void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCINTERSECT1_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_rtcGetDeviceError = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_rtcGetDeviceError { static constexpr ::std::uintptr_t rva = 0xBA21A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rtcGetDeviceError"; using Fn = Fn_rtcGetDeviceError; };
    static ::System::Int32 rtcGetDeviceError(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCGETDEVICEERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_RTCGETDEVICEERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Device = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Device { static constexpr ::std::uintptr_t rva = 0xBA21AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Device"; using Fn = Fn_get_Device; };
    ::System::IntPtr get_Device(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_GET_DEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_GET_DEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scene = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scene { static constexpr ::std::uintptr_t rva = 0xBA21AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scene"; using Fn = Fn_get_Scene; };
    ::System::IntPtr get_Scene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_GET_SCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_GET_SCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xBA21AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Boolean Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_INITIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CommitScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommitScene { static constexpr ::std::uintptr_t rva = 0xBA21F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitScene"; using Fn = Fn_CommitScene; };
    ::System::Void CommitScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_COMMITSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_COMMITSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Raycast = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::Embree::EmbreeWrapperUnsafe__RaycastHitInfo*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0xBA201E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Boolean Raycast(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::RPG::Embree::EmbreeWrapperUnsafe__RaycastHitInfo* a4, ::System::IntPtr a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RPG::Embree::EmbreeWrapperUnsafe__RaycastHitInfo*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_RAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0xBA21F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EMBREE_EMBREEWRAPPERUNSAFE_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EMBREE_EMBREEWRAPPERUNSAFE_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeWrapperUnsafe) == 0x20, "EmbreeWrapperUnsafe size mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe, device) == 0x10, "EmbreeWrapperUnsafe.device offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe, scene) == 0x18, "EmbreeWrapperUnsafe.scene offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
