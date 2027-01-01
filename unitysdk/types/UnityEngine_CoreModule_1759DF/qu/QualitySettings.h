#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_QUALITYSETTINGS_GET_PIXELLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x215B8570)
#define UNITYENGINE_QUALITYSETTINGS_SET_PIXELLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x215B8580)
#define UNITYENGINE_QUALITYSETTINGS_GET_MASTERTEXTURELIMIT_OFFSET UNITYSDK_OFFSET(0x215B8590)
#define UNITYENGINE_QUALITYSETTINGS_SET_MASTERTEXTURELIMIT_OFFSET UNITYSDK_OFFSET(0x215B85A0)
#define UNITYENGINE_QUALITYSETTINGS_GET_VSYNCCOUNT_OFFSET UNITYSDK_OFFSET(0x215B85B0)
#define UNITYENGINE_QUALITYSETTINGS_SET_VSYNCCOUNT_OFFSET UNITYSDK_OFFSET(0x215B85C0)
#define UNITYENGINE_QUALITYSETTINGS_GET_ANTIALIASING_OFFSET UNITYSDK_OFFSET(0x215B85D0)
#define UNITYENGINE_QUALITYSETTINGS_SET_ANTIALIASING_OFFSET UNITYSDK_OFFSET(0x215B85E0)
#define UNITYENGINE_QUALITYSETTINGS_SET_USEPARTICLEDISTANCELOD_OFFSET UNITYSDK_OFFSET(0x215B85F0)
#define UNITYENGINE_QUALITYSETTINGS_SET_PARTICLEEMITLEVEL_OFFSET UNITYSDK_OFFSET(0x215B8600)
#define UNITYENGINE_QUALITYSETTINGS_SET_PARTICLEDECREASETHRESH_OFFSET UNITYSDK_OFFSET(0x215B8610)
#define UNITYENGINE_QUALITYSETTINGS_GET_STREAMINGMIPMAPSMEMORYBUDGET_OFFSET UNITYSDK_OFFSET(0x215B8620)
#define UNITYENGINE_QUALITYSETTINGS_SET_STREAMINGMIPMAPSMEMORYBUDGET_OFFSET UNITYSDK_OFFSET(0x215B8630)
#define UNITYENGINE_QUALITYSETTINGS_GETQUALITYLEVEL_OFFSET UNITYSDK_OFFSET(0x215B8640)
#define UNITYENGINE_QUALITYSETTINGS_GET_NAMES_OFFSET UNITYSDK_OFFSET(0x215B8650)
#define UNITYENGINE_QUALITYSETTINGS_GET_ACTIVECOLORSPACE_OFFSET UNITYSDK_OFFSET(0x215B8660)

namespace UnityEngine {
namespace offsets {
struct QualitySettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4133u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_pixelLightCount = 0x215B8570u;
    static constexpr ::std::uintptr_t kRva_set_pixelLightCount = 0x215B8580u;
    static constexpr ::std::uintptr_t kRva_get_masterTextureLimit = 0x215B8590u;
    static constexpr ::std::uintptr_t kRva_set_masterTextureLimit = 0x215B85A0u;
    static constexpr ::std::uintptr_t kRva_get_vSyncCount = 0x215B85B0u;
    static constexpr ::std::uintptr_t kRva_set_vSyncCount = 0x215B85C0u;
    static constexpr ::std::uintptr_t kRva_get_antiAliasing = 0x215B85D0u;
    static constexpr ::std::uintptr_t kRva_set_antiAliasing = 0x215B85E0u;
    static constexpr ::std::uintptr_t kRva_set_useParticleDistanceLOD = 0x215B85F0u;
    static constexpr ::std::uintptr_t kRva_set_particleEmitLevel = 0x215B8600u;
    static constexpr ::std::uintptr_t kRva_set_particleDecreaseThresh = 0x215B8610u;
    static constexpr ::std::uintptr_t kRva_get_streamingMipmapsMemoryBudget = 0x215B8620u;
    static constexpr ::std::uintptr_t kRva_set_streamingMipmapsMemoryBudget = 0x215B8630u;
    static constexpr ::std::uintptr_t kRva_GetQualityLevel = 0x215B8640u;
    static constexpr ::std::uintptr_t kRva_get_names = 0x215B8650u;
    static constexpr ::std::uintptr_t kRva_get_activeColorSpace = 0x215B8660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QualitySettings_TypeDefinitionIndex = 4133u;
#pragma pack(push, 1)
class QualitySettings : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_pixelLightCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_pixelLightCount { static constexpr ::std::uintptr_t rva = 0x215B8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelLightCount"; using Fn = Fn_get_pixelLightCount; };
    static ::System::Int32 get_pixelLightCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_GET_PIXELLIGHTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_GET_PIXELLIGHTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_pixelLightCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_pixelLightCount { static constexpr ::std::uintptr_t rva = 0x215B8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelLightCount"; using Fn = Fn_set_pixelLightCount; };
    static ::System::Void set_pixelLightCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_SET_PIXELLIGHTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_SET_PIXELLIGHTCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_masterTextureLimit = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_masterTextureLimit { static constexpr ::std::uintptr_t rva = 0x215B8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_masterTextureLimit"; using Fn = Fn_get_masterTextureLimit; };
    static ::System::Int32 get_masterTextureLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_GET_MASTERTEXTURELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_GET_MASTERTEXTURELIMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_masterTextureLimit = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_masterTextureLimit { static constexpr ::std::uintptr_t rva = 0x215B85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_masterTextureLimit"; using Fn = Fn_set_masterTextureLimit; };
    static ::System::Void set_masterTextureLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_SET_MASTERTEXTURELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_SET_MASTERTEXTURELIMIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_vSyncCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_vSyncCount { static constexpr ::std::uintptr_t rva = 0x215B85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vSyncCount"; using Fn = Fn_get_vSyncCount; };
    static ::System::Int32 get_vSyncCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_GET_VSYNCCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_GET_VSYNCCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_vSyncCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_vSyncCount { static constexpr ::std::uintptr_t rva = 0x215B85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vSyncCount"; using Fn = Fn_set_vSyncCount; };
    static ::System::Void set_vSyncCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_SET_VSYNCCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_SET_VSYNCCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_antiAliasing = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_antiAliasing { static constexpr ::std::uintptr_t rva = 0x215B85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_antiAliasing"; using Fn = Fn_get_antiAliasing; };
    static ::System::Int32 get_antiAliasing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_GET_ANTIALIASING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_GET_ANTIALIASING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_antiAliasing = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_antiAliasing { static constexpr ::std::uintptr_t rva = 0x215B85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_antiAliasing"; using Fn = Fn_set_antiAliasing; };
    static ::System::Void set_antiAliasing(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_SET_ANTIALIASING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_SET_ANTIALIASING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_useParticleDistanceLOD = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useParticleDistanceLOD { static constexpr ::std::uintptr_t rva = 0x215B85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useParticleDistanceLOD"; using Fn = Fn_set_useParticleDistanceLOD; };
    static ::System::Void set_useParticleDistanceLOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_SET_USEPARTICLEDISTANCELOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_SET_USEPARTICLEDISTANCELOD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_particleEmitLevel = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_particleEmitLevel { static constexpr ::std::uintptr_t rva = 0x215B8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_particleEmitLevel"; using Fn = Fn_set_particleEmitLevel; };
    static ::System::Void set_particleEmitLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_SET_PARTICLEEMITLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_SET_PARTICLEEMITLEVEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_particleDecreaseThresh = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_particleDecreaseThresh { static constexpr ::std::uintptr_t rva = 0x215B8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_particleDecreaseThresh"; using Fn = Fn_set_particleDecreaseThresh; };
    static ::System::Void set_particleDecreaseThresh(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_SET_PARTICLEDECREASETHRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_SET_PARTICLEDECREASETHRESH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_streamingMipmapsMemoryBudget = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_streamingMipmapsMemoryBudget { static constexpr ::std::uintptr_t rva = 0x215B8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingMipmapsMemoryBudget"; using Fn = Fn_get_streamingMipmapsMemoryBudget; };
    static ::System::Single get_streamingMipmapsMemoryBudget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_GET_STREAMINGMIPMAPSMEMORYBUDGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_GET_STREAMINGMIPMAPSMEMORYBUDGET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_streamingMipmapsMemoryBudget = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_streamingMipmapsMemoryBudget { static constexpr ::std::uintptr_t rva = 0x215B8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_streamingMipmapsMemoryBudget"; using Fn = Fn_set_streamingMipmapsMemoryBudget; };
    static ::System::Void set_streamingMipmapsMemoryBudget(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_SET_STREAMINGMIPMAPSMEMORYBUDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_SET_STREAMINGMIPMAPSMEMORYBUDGET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetQualityLevel = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetQualityLevel { static constexpr ::std::uintptr_t rva = 0x215B8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQualityLevel"; using Fn = Fn_GetQualityLevel; };
    static ::System::Int32 GetQualityLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_GETQUALITYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_GETQUALITYLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_names = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_get_names { static constexpr ::std::uintptr_t rva = 0x215B8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_names"; using Fn = Fn_get_names; };
    static ::Il2CppArray<::System::String*>* get_names(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_GET_NAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_GET_NAMES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_activeColorSpace = ::UnityEngine::ColorSpace (*)(const ::MethodInfo*);
    struct Hook_get_activeColorSpace { static constexpr ::std::uintptr_t rva = 0x215B8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeColorSpace"; using Fn = Fn_get_activeColorSpace; };
    static ::UnityEngine::ColorSpace get_activeColorSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_QUALITYSETTINGS_GET_ACTIVECOLORSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ColorSpace (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_QUALITYSETTINGS_GET_ACTIVECOLORSPACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QualitySettings) == 0x18, "QualitySettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
