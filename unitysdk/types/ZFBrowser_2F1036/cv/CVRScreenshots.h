#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRScreenshots.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_CTOR_OFFSET UNITYSDK_OFFSET(0x2181D3D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_REQUESTSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x2181D4C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_HOOKSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x2181D500)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x2181D540)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYFILENAME_OFFSET UNITYSDK_OFFSET(0x2181D570)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_UPDATESCREENSHOTPROGRESS_OFFSET UNITYSDK_OFFSET(0x2181D5B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_TAKESTEREOSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x2181D5E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_SUBMITSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x2181D610)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRScreenshots_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40798u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181D3D0u;
    static constexpr ::std::uintptr_t kRva_RequestScreenshot = 0x2181D4C0u;
    static constexpr ::std::uintptr_t kRva_HookScreenshot = 0x2181D500u;
    static constexpr ::std::uintptr_t kRva_GetScreenshotPropertyType = 0x2181D540u;
    static constexpr ::std::uintptr_t kRva_GetScreenshotPropertyFilename = 0x2181D570u;
    static constexpr ::std::uintptr_t kRva_UpdateScreenshotProgress = 0x2181D5B0u;
    static constexpr ::std::uintptr_t kRva_TakeStereoScreenshot = 0x2181D5E0u;
    static constexpr ::std::uintptr_t kRva_SubmitScreenshot = 0x2181D610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRScreenshots_TypeDefinitionIndex = 40798u;
#pragma pack(push, 1)
class CVRScreenshots : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestScreenshot = ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestScreenshot { static constexpr ::std::uintptr_t rva = 0x2181D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestScreenshot"; using Fn = Fn_RequestScreenshot; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError RequestScreenshot(::System::UInt32* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_REQUESTSCREENSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_REQUESTSCREENSHOT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HookScreenshot = ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>*, const ::MethodInfo*);
    struct Hook_HookScreenshot { static constexpr ::std::uintptr_t rva = 0x2181D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HookScreenshot"; using Fn = Fn_HookScreenshot; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError HookScreenshot(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_HOOKSCREENSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_HOOKSCREENSHOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScreenshotPropertyType = ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError*, const ::MethodInfo*);
    struct Hook_GetScreenshotPropertyType { static constexpr ::std::uintptr_t rva = 0x2181D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenshotPropertyType"; using Fn = Fn_GetScreenshotPropertyType; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType GetScreenshotPropertyType(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetScreenshotPropertyFilename = ::System::UInt32 (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotPropertyFilenames, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError*, const ::MethodInfo*);
    struct Hook_GetScreenshotPropertyFilename { static constexpr ::std::uintptr_t rva = 0x2181D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenshotPropertyFilename"; using Fn = Fn_GetScreenshotPropertyFilename; };
    ::System::UInt32 GetScreenshotPropertyFilename(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotPropertyFilenames a2, ::System::Text::StringBuilder* a3, ::System::UInt32 a4, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYFILENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotPropertyFilenames, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_GETSCREENSHOTPROPERTYFILENAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UpdateScreenshotProgress = ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateScreenshotProgress { static constexpr ::std::uintptr_t rva = 0x2181D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScreenshotProgress"; using Fn = Fn_UpdateScreenshotProgress; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError UpdateScreenshotProgress(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_UPDATESCREENSHOTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_UPDATESCREENSHOTPROGRESS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TakeStereoScreenshot = ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::UInt32*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TakeStereoScreenshot { static constexpr ::std::uintptr_t rva = 0x2181D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeStereoScreenshot"; using Fn = Fn_TakeStereoScreenshot; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError TakeStereoScreenshot(::System::UInt32* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_TAKESTEREOSCREENSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::UInt32*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_TAKESTEREOSCREENSHOT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SubmitScreenshot = ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SubmitScreenshot { static constexpr ::std::uintptr_t rva = 0x2181D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitScreenshot"; using Fn = Fn_SubmitScreenshot; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError SubmitScreenshot(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_SUBMITSCREENSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSCREENSHOTS_SUBMITSCREENSHOT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRScreenshots) == 0x48, "CVRScreenshots size mismatch");
static_assert(offsetof(CVRScreenshots, FnTable) == 0x10, "CVRScreenshots.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
