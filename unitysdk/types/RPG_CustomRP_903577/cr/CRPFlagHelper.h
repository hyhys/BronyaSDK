#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET UNITYSDK_OFFSET(0x1EC93890)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET UNITYSDK_OFFSET(0x1EC938B0)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1EC938C0)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_3 UNITYSDK_OFFSET(0x1EC938E0)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1EC93910)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_3 UNITYSDK_OFFSET(0x1EC93920)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_HASDEBUGFLAG_OFFSET UNITYSDK_OFFSET(0x1EC93930)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_4 UNITYSDK_OFFSET(0x1EC93940)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_4 UNITYSDK_OFFSET(0x1EC93970)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_5 UNITYSDK_OFFSET(0x1EC93980)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_5 UNITYSDK_OFFSET(0x1EC939A0)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_6 UNITYSDK_OFFSET(0x1EC939B0)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_6 UNITYSDK_OFFSET(0x1EC939D0)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_7 UNITYSDK_OFFSET(0x1EC939E0)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_7 UNITYSDK_OFFSET(0x1EC93A10)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_8 UNITYSDK_OFFSET(0x1EC93A20)
#define UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_8 UNITYSDK_OFFSET(0x1EC93A50)

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPFlagHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39116u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetFlag = 0x1EC93890u;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0x1EC938B0u;
    static constexpr ::std::uintptr_t kRva_SetFlag_2 = 0x1EC938C0u;
    static constexpr ::std::uintptr_t kRva_SetFlag_3 = 0x1EC938E0u;
    static constexpr ::std::uintptr_t kRva_HasFlag_2 = 0x1EC93910u;
    static constexpr ::std::uintptr_t kRva_HasFlag_3 = 0x1EC93920u;
    static constexpr ::std::uintptr_t kRva_HasDebugFlag = 0x1EC93930u;
    static constexpr ::std::uintptr_t kRva_SetFlag_4 = 0x1EC93940u;
    static constexpr ::std::uintptr_t kRva_HasFlag_4 = 0x1EC93970u;
    static constexpr ::std::uintptr_t kRva_SetFlag_5 = 0x1EC93980u;
    static constexpr ::std::uintptr_t kRva_HasFlag_5 = 0x1EC939A0u;
    static constexpr ::std::uintptr_t kRva_SetFlag_6 = 0x1EC939B0u;
    static constexpr ::std::uintptr_t kRva_HasFlag_6 = 0x1EC939D0u;
    static constexpr ::std::uintptr_t kRva_SetFlag_7 = 0x1EC939E0u;
    static constexpr ::std::uintptr_t kRva_HasFlag_7 = 0x1EC93A10u;
    static constexpr ::std::uintptr_t kRva_SetFlag_8 = 0x1EC93A20u;
    static constexpr ::std::uintptr_t kRva_HasFlag_8 = 0x1EC93A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPFlagHelper_TypeDefinitionIndex = 39116u;
#pragma pack(push, 1)
class CRPFlagHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetFlag = ::System::Boolean (*)(::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::LightInfoFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag { static constexpr ::std::uintptr_t rva = 0x1EC93890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag; };
    static ::System::Boolean SetFlag(::UnityEngine::Rendering::CRPLightInfoCommon* a1, ::UnityEngine::Rendering::LightInfoFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::LightInfoFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasFlag = ::System::Boolean (*)(::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Rendering::CRPCameraFlag, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0x1EC938B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    static ::System::Boolean HasFlag(::UnityEngine::Rendering::CRPCameraInfo* a1, ::UnityEngine::Rendering::CRPCameraFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Rendering::CRPCameraFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFlag_2 = ::System::Void (*)(::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Rendering::CRPCameraFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag_2 { static constexpr ::std::uintptr_t rva = 0x1EC938C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag_2; };
    static ::System::Void SetFlag_2(::UnityEngine::Rendering::CRPCameraInfo* a1, ::UnityEngine::Rendering::CRPCameraFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Rendering::CRPCameraFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFlag_3 = ::System::Void (*)(::UnityEngine::Rendering::CRPPreConfig*, ::UnityEngine::Rendering::PreFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag_3 { static constexpr ::std::uintptr_t rva = 0x1EC938E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag_3; };
    static ::System::Void SetFlag_3(::UnityEngine::Rendering::CRPPreConfig* a1, ::UnityEngine::Rendering::PreFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPPreConfig*, ::UnityEngine::Rendering::PreFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasFlag_2 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPPreConfig*, ::UnityEngine::Rendering::PreFlag, const ::MethodInfo*);
    struct Hook_HasFlag_2 { static constexpr ::std::uintptr_t rva = 0x1EC93910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_2; };
    static ::System::Boolean HasFlag_2(::UnityEngine::Rendering::CRPPreConfig* a1, ::UnityEngine::Rendering::PreFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPPreConfig*, ::UnityEngine::Rendering::PreFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasFlag_3 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPMainCameraDesc*, ::UnityEngine::Rendering::CRPCameraFlag, const ::MethodInfo*);
    struct Hook_HasFlag_3 { static constexpr ::std::uintptr_t rva = 0x1EC93920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_3; };
    static ::System::Boolean HasFlag_3(::UnityEngine::Rendering::CRPMainCameraDesc* a1, ::UnityEngine::Rendering::CRPCameraFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPMainCameraDesc*, ::UnityEngine::Rendering::CRPCameraFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasDebugFlag = ::System::Boolean (*)(::UnityEngine::Rendering::CRPMainCameraDesc*, ::UnityEngine::Rendering::CRPCameraDebugFlag, const ::MethodInfo*);
    struct Hook_HasDebugFlag { static constexpr ::std::uintptr_t rva = 0x1EC93930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDebugFlag"; using Fn = Fn_HasDebugFlag; };
    static ::System::Boolean HasDebugFlag(::UnityEngine::Rendering::CRPMainCameraDesc* a1, ::UnityEngine::Rendering::CRPCameraDebugFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_HASDEBUGFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPMainCameraDesc*, ::UnityEngine::Rendering::CRPCameraDebugFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_HASDEBUGFLAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFlag_4 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::PipelineFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag_4 { static constexpr ::std::uintptr_t rva = 0x1EC93940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag_4; };
    static ::System::Boolean SetFlag_4(::UnityEngine::Rendering::CRPipelineAsset* a1, ::UnityEngine::Rendering::PipelineFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::PipelineFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasFlag_4 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::PipelineFlag, const ::MethodInfo*);
    struct Hook_HasFlag_4 { static constexpr ::std::uintptr_t rva = 0x1EC93970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_4; };
    static ::System::Boolean HasFlag_4(::UnityEngine::Rendering::CRPipelineAsset* a1, ::UnityEngine::Rendering::PipelineFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::PipelineFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFlag_5 = ::System::Void (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::PipelinePlatformFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag_5 { static constexpr ::std::uintptr_t rva = 0x1EC93980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag_5; };
    static ::System::Void SetFlag_5(::UnityEngine::Rendering::CRPipelineAsset* a1, ::UnityEngine::Rendering::PipelinePlatformFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::PipelinePlatformFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_5);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasFlag_5 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::PipelinePlatformFlag, const ::MethodInfo*);
    struct Hook_HasFlag_5 { static constexpr ::std::uintptr_t rva = 0x1EC939A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_5; };
    static ::System::Boolean HasFlag_5(::UnityEngine::Rendering::CRPipelineAsset* a1, ::UnityEngine::Rendering::PipelinePlatformFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::PipelinePlatformFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFlag_6 = ::System::Void (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::GPUDrivenFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag_6 { static constexpr ::std::uintptr_t rva = 0x1EC939B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag_6; };
    static ::System::Void SetFlag_6(::UnityEngine::Rendering::CRPipelineAsset* a1, ::UnityEngine::Rendering::GPUDrivenFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::GPUDrivenFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_6);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasFlag_6 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::GPUDrivenFlag, const ::MethodInfo*);
    struct Hook_HasFlag_6 { static constexpr ::std::uintptr_t rva = 0x1EC939D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_6; };
    static ::System::Boolean HasFlag_6(::UnityEngine::Rendering::CRPipelineAsset* a1, ::UnityEngine::Rendering::GPUDrivenFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPipelineAsset*, ::UnityEngine::Rendering::GPUDrivenFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFlag_7 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPTestConfig*, ::UnityEngine::Rendering::ETestFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag_7 { static constexpr ::std::uintptr_t rva = 0x1EC939E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag_7; };
    static ::System::Boolean SetFlag_7(::UnityEngine::Rendering::CRPTestConfig* a1, ::UnityEngine::Rendering::ETestFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPTestConfig*, ::UnityEngine::Rendering::ETestFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_7);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasFlag_7 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPTestConfig*, ::UnityEngine::Rendering::ETestFlag, const ::MethodInfo*);
    struct Hook_HasFlag_7 { static constexpr ::std::uintptr_t rva = 0x1EC93A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_7; };
    static ::System::Boolean HasFlag_7(::UnityEngine::Rendering::CRPTestConfig* a1, ::UnityEngine::Rendering::ETestFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPTestConfig*, ::UnityEngine::Rendering::ETestFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFlag_8 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPDebugAsset*, ::UnityEngine::Rendering::EDebugFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag_8 { static constexpr ::std::uintptr_t rva = 0x1EC93A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag_8; };
    static ::System::Boolean SetFlag_8(::UnityEngine::Rendering::CRPDebugAsset* a1, ::UnityEngine::Rendering::EDebugFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPDebugAsset*, ::UnityEngine::Rendering::EDebugFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_SETFLAG_OFFSET_8);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasFlag_8 = ::System::Boolean (*)(::UnityEngine::Rendering::CRPDebugAsset*, ::UnityEngine::Rendering::EDebugFlag, const ::MethodInfo*);
    struct Hook_HasFlag_8 { static constexpr ::std::uintptr_t rva = 0x1EC93A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag_8; };
    static ::System::Boolean HasFlag_8(::UnityEngine::Rendering::CRPDebugAsset* a1, ::UnityEngine::Rendering::EDebugFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::CRPDebugAsset*, ::UnityEngine::Rendering::EDebugFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPFLAGHELPER_HASFLAG_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPFlagHelper) == 0x10, "CRPFlagHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
