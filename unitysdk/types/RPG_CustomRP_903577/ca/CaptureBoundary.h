#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ca/CaptureBoundary__PivotStat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureReadWrite.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_CAPTUREBOUNDARY_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC1BCC0)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_SETSIZE_OFFSET UNITYSDK_OFFSET(0x1EC1B060)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_SETOUTPUTRTSIZE_OFFSET UNITYSDK_OFFSET(0x1EC1B070)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_SETFORMAT_OFFSET UNITYSDK_OFFSET(0x1EC1B080)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_SETOUTPUTPATH_OFFSET UNITYSDK_OFFSET(0x1EC1B090)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_GET_OUTPUTPATH_OFFSET UNITYSDK_OFFSET(0x1EC1B0A0)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTURE_OFFSET UNITYSDK_OFFSET(0x1EC1B0B0)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTURE_OFFSET_2 UNITYSDK_OFFSET(0x1EC1B260)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTUREEX_OFFSET UNITYSDK_OFFSET(0x1EC1B270)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTUREIMPL_OFFSET UNITYSDK_OFFSET(0x1EC1B0C0)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_BACKUPCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC1B290)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC1BAE0)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_RECOVERCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC1BBF0)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_UPDATECAMERA_OFFSET UNITYSDK_OFFSET(0x1EC1B390)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_CHECKVALID_OFFSET UNITYSDK_OFFSET(0x1EC1BA90)

namespace RPG::CustomRP {
namespace offsets {
struct CaptureBoundary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39183u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Length = 0x18u;
    static constexpr ::std::size_t kField_Width = 0x1Cu;
    static constexpr ::std::size_t kField_Offset = 0x20u;
    static constexpr ::std::size_t kField_Top = 0x24u;
    static constexpr ::std::size_t kField_Bottom = 0x28u;
    static constexpr ::std::size_t kField_RTFormat = 0x2Cu;
    static constexpr ::std::size_t kField_RTReadWrite = 0x30u;
    static constexpr ::std::size_t kField_OutputWidth = 0x34u;
    static constexpr ::std::size_t kField_OutputHeight = 0x38u;
    static constexpr ::std::size_t kField_pivotStat = 0x3Cu;
    static constexpr ::std::size_t kField_OutputFormat = 0x40u;
    static constexpr ::std::size_t kField_OutputDirectory = 0x48u;
    static constexpr ::std::size_t kField_fetchTextureDelegate = 0x50u;
    static constexpr ::std::size_t kField_DebugCapture = 0x58u;
    static constexpr ::std::size_t kField_alreadyBackup = 0x59u;
    static constexpr ::std::size_t kField_posBackup = 0x5Cu;
    static constexpr ::std::size_t kField_rotBackup = 0x68u;
    static constexpr ::std::size_t kField_farPlaneBackup = 0x78u;
    static constexpr ::std::size_t kField_nearPlaneBackup = 0x7Cu;
    static constexpr ::std::size_t kField_cameraPos = 0x80u;
    static constexpr ::std::size_t kField_cameraRotation = 0x8Cu;
    static constexpr ::std::size_t kField_cameraForward = 0x9Cu;
    static constexpr ::std::size_t kField_cameraRight = 0xA8u;
    static constexpr ::std::size_t kField_cameraUp = 0xB4u;
    static constexpr ::std::size_t kField_cameraNear = 0xC0u;
    static constexpr ::std::size_t kField_cameraFar = 0xC4u;
    static constexpr ::std::size_t kField_cameraPixelRect = 0xC8u;
    static constexpr ::std::size_t kField_refDepth = 0xD8u;
    static constexpr ::std::size_t kField_outputWidth = 0xDCu;
    static constexpr ::std::size_t kField_outputHeight = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC1BCC0u;
    static constexpr ::std::uintptr_t kRva_SetSize = 0x1EC1B060u;
    static constexpr ::std::uintptr_t kRva_SetOutputRTSize = 0x1EC1B070u;
    static constexpr ::std::uintptr_t kRva_SetFormat = 0x1EC1B080u;
    static constexpr ::std::uintptr_t kRva_SetOutputPath = 0x1EC1B090u;
    static constexpr ::std::uintptr_t kRva_get_OutputPath = 0x1EC1B0A0u;
    static constexpr ::std::uintptr_t kRva_Capture = 0x1EC1B0B0u;
    static constexpr ::std::uintptr_t kRva_Capture_2 = 0x1EC1B260u;
    static constexpr ::std::uintptr_t kRva_CaptureEx = 0x1EC1B270u;
    static constexpr ::std::uintptr_t kRva_CaptureImpl = 0x1EC1B0C0u;
    static constexpr ::std::uintptr_t kRva_BackupCamera = 0x1EC1B290u;
    static constexpr ::std::uintptr_t kRva_SetupCamera = 0x1EC1BAE0u;
    static constexpr ::std::uintptr_t kRva_RecoverCamera = 0x1EC1BBF0u;
    static constexpr ::std::uintptr_t kRva_UpdateCamera = 0x1EC1B390u;
    static constexpr ::std::uintptr_t kRva_CheckValid = 0x1EC1BA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureBoundary_TypeDefinitionIndex = 39183u;
#pragma pack(push, 1)
class CaptureBoundary : public ::UnityEngine::MonoBehaviour {
public:
    using PivotStat = ::RPG::CustomRP::CaptureBoundary__PivotStat;
    using FetchTextureDelegate = ::RPG::CustomRP::CaptureBoundary__FetchTextureDelegate;
    using u_u_c_u_DisplayClass25_0 = ::RPG::CustomRP::CaptureBoundary__u_u_c_u_DisplayClass25_0;
    ::System::Single Length; // 0x18
    ::System::Single Width; // 0x1C
    ::System::Single Offset; // 0x20
    ::System::Single Top; // 0x24
    ::System::Single Bottom; // 0x28
    ::UnityEngine::RenderTextureFormat RTFormat; // 0x2C
    ::UnityEngine::RenderTextureReadWrite RTReadWrite; // 0x30
    ::System::Int32 OutputWidth; // 0x34
    ::System::Int32 OutputHeight; // 0x38
    ::RPG::CustomRP::CaptureBoundary__PivotStat pivotStat; // 0x3C
    ::UnityEngine::Experimental::Rendering::GraphicsFormat OutputFormat; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* OutputDirectory; // 0x48
    ::RPG::CustomRP::CaptureBoundary__FetchTextureDelegate* fetchTextureDelegate; // 0x50
    ::System::Boolean DebugCapture; // 0x58
    ::System::Boolean alreadyBackup; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::UnityEngine::Vector3 posBackup; // 0x5C
    ::UnityEngine::Quaternion rotBackup; // 0x68
    ::System::Single farPlaneBackup; // 0x78
    ::System::Single nearPlaneBackup; // 0x7C
    ::UnityEngine::Vector3 cameraPos; // 0x80
    ::UnityEngine::Quaternion cameraRotation; // 0x8C
    ::UnityEngine::Vector3 cameraForward; // 0x9C
    ::UnityEngine::Vector3 cameraRight; // 0xA8
    ::UnityEngine::Vector3 cameraUp; // 0xB4
    ::System::Single cameraNear; // 0xC0
    ::System::Single cameraFar; // 0xC4
    ::UnityEngine::Rect cameraPixelRect; // 0xC8
    ::System::Single refDepth; // 0xD8
    ::System::Int32 outputWidth; // 0xDC
    ::System::Int32 outputHeight; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC1BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSize = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSize { static constexpr ::std::uintptr_t rva = 0x1EC1B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSize"; using Fn = Fn_SetSize; };
    ::System::Void SetSize(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_SETSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_SETSIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOutputRTSize = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetOutputRTSize { static constexpr ::std::uintptr_t rva = 0x1EC1B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputRTSize"; using Fn = Fn_SetOutputRTSize; };
    ::System::Void SetOutputRTSize(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_SETOUTPUTRTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_SETOUTPUTRTSIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFormat = ::System::Void (*)(void*, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_SetFormat { static constexpr ::std::uintptr_t rva = 0x1EC1B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFormat"; using Fn = Fn_SetFormat; };
    ::System::Void SetFormat(::UnityEngine::RenderTextureFormat a1, ::UnityEngine::RenderTextureReadWrite a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_SETFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_SETFORMAT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOutputPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetOutputPath { static constexpr ::std::uintptr_t rva = 0x1EC1B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputPath"; using Fn = Fn_SetOutputPath; };
    ::System::Void SetOutputPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_SETOUTPUTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_SETOUTPUTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OutputPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputPath { static constexpr ::std::uintptr_t rva = 0x1EC1B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputPath"; using Fn = Fn_get_OutputPath; };
    ::System::String* get_OutputPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_GET_OUTPUTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_GET_OUTPUTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Capture = ::System::Void (*)(void*, ::RPG::CustomRP::CaptureBoundary__FetchTextureDelegate*, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x1EC1B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    ::System::Void Capture(::RPG::CustomRP::CaptureBoundary__FetchTextureDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CaptureBoundary__FetchTextureDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Capture_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Capture_2 { static constexpr ::std::uintptr_t rva = 0x1EC1B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture_2; };
    ::System::Void Capture_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTURE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CaptureEx = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CaptureEx { static constexpr ::std::uintptr_t rva = 0x1EC1B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureEx"; using Fn = Fn_CaptureEx; };
    ::System::Void CaptureEx(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTUREEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTUREEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptureImpl = ::System::Void (*)(void*, ::RPG::CustomRP::FrameCaptureType, ::RPG::CustomRP::CaptureBoundary__FetchTextureDelegate*, ::System::Single, const ::MethodInfo*);
    struct Hook_CaptureImpl { static constexpr ::std::uintptr_t rva = 0x1EC1B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureImpl"; using Fn = Fn_CaptureImpl; };
    ::System::Void CaptureImpl(::RPG::CustomRP::FrameCaptureType a1, ::RPG::CustomRP::CaptureBoundary__FetchTextureDelegate* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTUREIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::FrameCaptureType, ::RPG::CustomRP::CaptureBoundary__FetchTextureDelegate*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_CAPTUREIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BackupCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_BackupCamera { static constexpr ::std::uintptr_t rva = 0x1EC1B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackupCamera"; using Fn = Fn_BackupCamera; };
    ::System::Void BackupCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_BACKUPCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_BACKUPCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetupCamera { static constexpr ::std::uintptr_t rva = 0x1EC1BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCamera"; using Fn = Fn_SetupCamera; };
    ::System::Void SetupCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_SETUPCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_SETUPCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecoverCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_RecoverCamera { static constexpr ::std::uintptr_t rva = 0x1EC1BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverCamera"; using Fn = Fn_RecoverCamera; };
    ::System::Void RecoverCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_RECOVERCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_RECOVERCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCamera { static constexpr ::std::uintptr_t rva = 0x1EC1B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCamera"; using Fn = Fn_UpdateCamera; };
    ::System::Void UpdateCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_UPDATECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_UPDATECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckValid { static constexpr ::std::uintptr_t rva = 0x1EC1BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckValid"; using Fn = Fn_CheckValid; };
    ::System::Boolean CheckValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_CHECKVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_CHECKVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureBoundary) == 0xE8, "CaptureBoundary size mismatch");
static_assert(offsetof(CaptureBoundary, Length) == 0x18, "CaptureBoundary.Length offset mismatch");
static_assert(offsetof(CaptureBoundary, Width) == 0x1C, "CaptureBoundary.Width offset mismatch");
static_assert(offsetof(CaptureBoundary, Offset) == 0x20, "CaptureBoundary.Offset offset mismatch");
static_assert(offsetof(CaptureBoundary, Top) == 0x24, "CaptureBoundary.Top offset mismatch");
static_assert(offsetof(CaptureBoundary, Bottom) == 0x28, "CaptureBoundary.Bottom offset mismatch");
static_assert(offsetof(CaptureBoundary, RTFormat) == 0x2C, "CaptureBoundary.RTFormat offset mismatch");
static_assert(offsetof(CaptureBoundary, RTReadWrite) == 0x30, "CaptureBoundary.RTReadWrite offset mismatch");
static_assert(offsetof(CaptureBoundary, OutputWidth) == 0x34, "CaptureBoundary.OutputWidth offset mismatch");
static_assert(offsetof(CaptureBoundary, OutputHeight) == 0x38, "CaptureBoundary.OutputHeight offset mismatch");
static_assert(offsetof(CaptureBoundary, pivotStat) == 0x3C, "CaptureBoundary.pivotStat offset mismatch");
static_assert(offsetof(CaptureBoundary, OutputFormat) == 0x40, "CaptureBoundary.OutputFormat offset mismatch");
static_assert(offsetof(CaptureBoundary, OutputDirectory) == 0x48, "CaptureBoundary.OutputDirectory offset mismatch");
static_assert(offsetof(CaptureBoundary, fetchTextureDelegate) == 0x50, "CaptureBoundary.fetchTextureDelegate offset mismatch");
static_assert(offsetof(CaptureBoundary, DebugCapture) == 0x58, "CaptureBoundary.DebugCapture offset mismatch");
static_assert(offsetof(CaptureBoundary, alreadyBackup) == 0x59, "CaptureBoundary.alreadyBackup offset mismatch");
static_assert(offsetof(CaptureBoundary, posBackup) == 0x5C, "CaptureBoundary.posBackup offset mismatch");
static_assert(offsetof(CaptureBoundary, rotBackup) == 0x68, "CaptureBoundary.rotBackup offset mismatch");
static_assert(offsetof(CaptureBoundary, farPlaneBackup) == 0x78, "CaptureBoundary.farPlaneBackup offset mismatch");
static_assert(offsetof(CaptureBoundary, nearPlaneBackup) == 0x7C, "CaptureBoundary.nearPlaneBackup offset mismatch");
static_assert(offsetof(CaptureBoundary, cameraPos) == 0x80, "CaptureBoundary.cameraPos offset mismatch");
static_assert(offsetof(CaptureBoundary, cameraRotation) == 0x8C, "CaptureBoundary.cameraRotation offset mismatch");
static_assert(offsetof(CaptureBoundary, cameraForward) == 0x9C, "CaptureBoundary.cameraForward offset mismatch");
static_assert(offsetof(CaptureBoundary, cameraRight) == 0xA8, "CaptureBoundary.cameraRight offset mismatch");
static_assert(offsetof(CaptureBoundary, cameraUp) == 0xB4, "CaptureBoundary.cameraUp offset mismatch");
static_assert(offsetof(CaptureBoundary, cameraNear) == 0xC0, "CaptureBoundary.cameraNear offset mismatch");
static_assert(offsetof(CaptureBoundary, cameraFar) == 0xC4, "CaptureBoundary.cameraFar offset mismatch");
static_assert(offsetof(CaptureBoundary, cameraPixelRect) == 0xC8, "CaptureBoundary.cameraPixelRect offset mismatch");
static_assert(offsetof(CaptureBoundary, refDepth) == 0xD8, "CaptureBoundary.refDepth offset mismatch");
static_assert(offsetof(CaptureBoundary, outputWidth) == 0xDC, "CaptureBoundary.outputWidth offset mismatch");
static_assert(offsetof(CaptureBoundary, outputHeight) == 0xE0, "CaptureBoundary.outputHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
