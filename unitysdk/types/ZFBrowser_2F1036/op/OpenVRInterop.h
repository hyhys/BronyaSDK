#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_CTOR_OFFSET UNITYSDK_OFFSET(0x21837590)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0x21834810)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_SHUTDOWNINTERNAL_OFFSET UNITYSDK_OFFSET(0x21834920)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_ISHMDPRESENT_OFFSET UNITYSDK_OFFSET(0x21834A20)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_ISRUNTIMEINSTALLED_OFFSET UNITYSDK_OFFSET(0x21834B20)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_GETSTRINGFORHMDERROR_OFFSET UNITYSDK_OFFSET(0x21834C50)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_GETGENERICINTERFACE_OFFSET UNITYSDK_OFFSET(0x21834D70)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_ISINTERFACEVERSIONVALID_OFFSET UNITYSDK_OFFSET(0x21834EB0)
#define ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_GETINITTOKEN_OFFSET UNITYSDK_OFFSET(0x21834FD0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct OpenVRInterop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40801u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21837590u;
    static constexpr ::std::uintptr_t kRva_InitInternal = 0x21834810u;
    static constexpr ::std::uintptr_t kRva_ShutdownInternal = 0x21834920u;
    static constexpr ::std::uintptr_t kRva_IsHmdPresent = 0x21834A20u;
    static constexpr ::std::uintptr_t kRva_IsRuntimeInstalled = 0x21834B20u;
    static constexpr ::std::uintptr_t kRva_GetStringForHmdError = 0x21834C50u;
    static constexpr ::std::uintptr_t kRva_GetGenericInterface = 0x21834D70u;
    static constexpr ::std::uintptr_t kRva_IsInterfaceVersionValid = 0x21834EB0u;
    static constexpr ::std::uintptr_t kRva_GetInitToken = 0x21834FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpenVRInterop_TypeDefinitionIndex = 40801u;
#pragma pack(push, 1)
class OpenVRInterop : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21837590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitInternal = ::System::UInt32 (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationType, const ::MethodInfo*);
    struct Hook_InitInternal { static constexpr ::std::uintptr_t rva = 0x21834810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitInternal"; using Fn = Fn_InitInternal; };
    static ::System::UInt32 InitInternal(::ZenFulcrum::VR::OpenVRBinding::EVRInitError* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_INITINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, ::ZenFulcrum::VR::OpenVRBinding::EVRApplicationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_INITINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShutdownInternal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShutdownInternal { static constexpr ::std::uintptr_t rva = 0x21834920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShutdownInternal"; using Fn = Fn_ShutdownInternal; };
    static ::System::Void ShutdownInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_SHUTDOWNINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_SHUTDOWNINTERNAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsHmdPresent = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsHmdPresent { static constexpr ::std::uintptr_t rva = 0x21834A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHmdPresent"; using Fn = Fn_IsHmdPresent; };
    static ::System::Boolean IsHmdPresent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_ISHMDPRESENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_ISHMDPRESENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRuntimeInstalled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsRuntimeInstalled { static constexpr ::std::uintptr_t rva = 0x21834B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRuntimeInstalled"; using Fn = Fn_IsRuntimeInstalled; };
    static ::System::Boolean IsRuntimeInstalled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_ISRUNTIMEINSTALLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_ISRUNTIMEINSTALLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetStringForHmdError = ::System::IntPtr (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError, const ::MethodInfo*);
    struct Hook_GetStringForHmdError { static constexpr ::std::uintptr_t rva = 0x21834C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringForHmdError"; using Fn = Fn_GetStringForHmdError; };
    static ::System::IntPtr GetStringForHmdError(::ZenFulcrum::VR::OpenVRBinding::EVRInitError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_GETSTRINGFORHMDERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::ZenFulcrum::VR::OpenVRBinding::EVRInitError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_GETSTRINGFORHMDERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGenericInterface = ::System::IntPtr (*)(::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, const ::MethodInfo*);
    struct Hook_GetGenericInterface { static constexpr ::std::uintptr_t rva = 0x21834D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericInterface"; using Fn = Fn_GetGenericInterface; };
    static ::System::IntPtr GetGenericInterface(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRInitError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_GETGENERICINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRInitError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_GETGENERICINTERFACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInterfaceVersionValid = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsInterfaceVersionValid { static constexpr ::std::uintptr_t rva = 0x21834EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInterfaceVersionValid"; using Fn = Fn_IsInterfaceVersionValid; };
    static ::System::Boolean IsInterfaceVersionValid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_ISINTERFACEVERSIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_ISINTERFACEVERSIONVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInitToken = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetInitToken { static constexpr ::std::uintptr_t rva = 0x21834FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitToken"; using Fn = Fn_GetInitToken; };
    static ::System::UInt32 GetInitToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_GETINITTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_OPENVRINTEROP_GETINITTOKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpenVRInterop) == 0x10, "OpenVRInterop size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
