#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_LODGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x2159C570)
#define UNITYENGINE_LODGROUP_GET_LOCALREFERENCEPOINT_OFFSET UNITYSDK_OFFSET(0x2159C3F0)
#define UNITYENGINE_LODGROUP_SET_LOCALREFERENCEPOINT_OFFSET UNITYSDK_OFFSET(0x2159C450)
#define UNITYENGINE_LODGROUP_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x2159C470)
#define UNITYENGINE_LODGROUP_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x2159C480)
#define UNITYENGINE_LODGROUP_GET_LODCOUNT_OFFSET UNITYSDK_OFFSET(0x2159C490)
#define UNITYENGINE_LODGROUP_GET_FADEMODE_OFFSET UNITYSDK_OFFSET(0x2159C4A0)
#define UNITYENGINE_LODGROUP_SET_FADEMODE_OFFSET UNITYSDK_OFFSET(0x2159C4B0)
#define UNITYENGINE_LODGROUP_GET_ANIMATECROSSFADING_OFFSET UNITYSDK_OFFSET(0x2159C4C0)
#define UNITYENGINE_LODGROUP_SET_ANIMATECROSSFADING_OFFSET UNITYSDK_OFFSET(0x2159C4D0)
#define UNITYENGINE_LODGROUP_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2159C4E0)
#define UNITYENGINE_LODGROUP_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2159C4F0)
#define UNITYENGINE_LODGROUP_RECALCULATEBOUNDS_OFFSET UNITYSDK_OFFSET(0x2159C500)
#define UNITYENGINE_LODGROUP_GETLODS_OFFSET UNITYSDK_OFFSET(0x2159C510)
#define UNITYENGINE_LODGROUP_SETLODS_OFFSET UNITYSDK_OFFSET(0x2159C520)
#define UNITYENGINE_LODGROUP_SETLODS_OFFSET_2 UNITYSDK_OFFSET(0x2159C530)
#define UNITYENGINE_LODGROUP_FORCELOD_OFFSET UNITYSDK_OFFSET(0x2159C540)
#define UNITYENGINE_LODGROUP_GET_CROSSFADEANIMATIONDURATION_OFFSET UNITYSDK_OFFSET(0x2159C550)
#define UNITYENGINE_LODGROUP_SET_CROSSFADEANIMATIONDURATION_OFFSET UNITYSDK_OFFSET(0x2159C560)
#define UNITYENGINE_LODGROUP_GET_LOCALREFERENCEPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159C440)
#define UNITYENGINE_LODGROUP_SET_LOCALREFERENCEPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159C460)

namespace UnityEngine {
namespace offsets {
struct LODGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4191u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2159C570u;
    static constexpr ::std::uintptr_t kRva_get_localReferencePoint = 0x2159C3F0u;
    static constexpr ::std::uintptr_t kRva_set_localReferencePoint = 0x2159C450u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x2159C470u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x2159C480u;
    static constexpr ::std::uintptr_t kRva_get_lodCount = 0x2159C490u;
    static constexpr ::std::uintptr_t kRva_get_fadeMode = 0x2159C4A0u;
    static constexpr ::std::uintptr_t kRva_set_fadeMode = 0x2159C4B0u;
    static constexpr ::std::uintptr_t kRva_get_animateCrossFading = 0x2159C4C0u;
    static constexpr ::std::uintptr_t kRva_set_animateCrossFading = 0x2159C4D0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x2159C4E0u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x2159C4F0u;
    static constexpr ::std::uintptr_t kRva_RecalculateBounds = 0x2159C500u;
    static constexpr ::std::uintptr_t kRva_GetLODs = 0x2159C510u;
    static constexpr ::std::uintptr_t kRva_SetLODS = 0x2159C520u;
    static constexpr ::std::uintptr_t kRva_SetLODs = 0x2159C530u;
    static constexpr ::std::uintptr_t kRva_ForceLOD = 0x2159C540u;
    static constexpr ::std::uintptr_t kRva_get_crossFadeAnimationDuration = 0x2159C550u;
    static constexpr ::std::uintptr_t kRva_set_crossFadeAnimationDuration = 0x2159C560u;
    static constexpr ::std::uintptr_t kRva_get_localReferencePoint_Injected = 0x2159C440u;
    static constexpr ::std::uintptr_t kRva_set_localReferencePoint_Injected = 0x2159C460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODGroup_TypeDefinitionIndex = 4191u;
#pragma pack(push, 1)
class LODGroup : public ::UnityEngine::Component {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2159C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_localReferencePoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_localReferencePoint { static constexpr ::std::uintptr_t rva = 0x2159C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localReferencePoint"; using Fn = Fn_get_localReferencePoint; };
    ::UnityEngine::Vector3 get_localReferencePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_GET_LOCALREFERENCEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_GET_LOCALREFERENCEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_localReferencePoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_localReferencePoint { static constexpr ::std::uintptr_t rva = 0x2159C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localReferencePoint"; using Fn = Fn_set_localReferencePoint; };
    ::System::Void set_localReferencePoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_SET_LOCALREFERENCEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_SET_LOCALREFERENCEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x2159C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::System::Single get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x2159C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lodCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lodCount { static constexpr ::std::uintptr_t rva = 0x2159C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lodCount"; using Fn = Fn_get_lodCount; };
    ::System::Int32 get_lodCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_GET_LODCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_GET_LODCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_fadeMode = ::UnityEngine::LODFadeMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_fadeMode { static constexpr ::std::uintptr_t rva = 0x2159C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fadeMode"; using Fn = Fn_get_fadeMode; };
    ::UnityEngine::LODFadeMode get_fadeMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_GET_FADEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LODFadeMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_GET_FADEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fadeMode = ::System::Void (*)(void*, ::UnityEngine::LODFadeMode, const ::MethodInfo*);
    struct Hook_set_fadeMode { static constexpr ::std::uintptr_t rva = 0x2159C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fadeMode"; using Fn = Fn_set_fadeMode; };
    ::System::Void set_fadeMode(::UnityEngine::LODFadeMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_SET_FADEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LODFadeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_SET_FADEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_animateCrossFading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_animateCrossFading { static constexpr ::std::uintptr_t rva = 0x2159C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animateCrossFading"; using Fn = Fn_get_animateCrossFading; };
    ::System::Boolean get_animateCrossFading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_GET_ANIMATECROSSFADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_GET_ANIMATECROSSFADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_animateCrossFading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_animateCrossFading { static constexpr ::std::uintptr_t rva = 0x2159C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_animateCrossFading"; using Fn = Fn_set_animateCrossFading; };
    ::System::Void set_animateCrossFading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_SET_ANIMATECROSSFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_SET_ANIMATECROSSFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x2159C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x2159C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecalculateBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateBounds { static constexpr ::std::uintptr_t rva = 0x2159C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalculateBounds"; using Fn = Fn_RecalculateBounds; };
    ::System::Void RecalculateBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_RECALCULATEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_RECALCULATEBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLODs = ::Il2CppArray<::UnityEngine::LOD>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLODs { static constexpr ::std::uintptr_t rva = 0x2159C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLODs"; using Fn = Fn_GetLODs; };
    ::Il2CppArray<::UnityEngine::LOD>* GetLODs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_GETLODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::LOD>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_GETLODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLODS = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::LOD>*, const ::MethodInfo*);
    struct Hook_SetLODS { static constexpr ::std::uintptr_t rva = 0x2159C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLODS"; using Fn = Fn_SetLODS; };
    ::System::Void SetLODS(::Il2CppArray<::UnityEngine::LOD>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_SETLODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::LOD>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_SETLODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLODs = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::LOD>*, const ::MethodInfo*);
    struct Hook_SetLODs { static constexpr ::std::uintptr_t rva = 0x2159C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLODs"; using Fn = Fn_SetLODs; };
    ::System::Void SetLODs(::Il2CppArray<::UnityEngine::LOD>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_SETLODS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::LOD>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_SETLODS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceLOD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ForceLOD { static constexpr ::std::uintptr_t rva = 0x2159C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceLOD"; using Fn = Fn_ForceLOD; };
    ::System::Void ForceLOD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_FORCELOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_FORCELOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_crossFadeAnimationDuration = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_crossFadeAnimationDuration { static constexpr ::std::uintptr_t rva = 0x2159C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_crossFadeAnimationDuration"; using Fn = Fn_get_crossFadeAnimationDuration; };
    static ::System::Single get_crossFadeAnimationDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_GET_CROSSFADEANIMATIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_GET_CROSSFADEANIMATIONDURATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_crossFadeAnimationDuration = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_crossFadeAnimationDuration { static constexpr ::std::uintptr_t rva = 0x2159C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_crossFadeAnimationDuration"; using Fn = Fn_set_crossFadeAnimationDuration; };
    static ::System::Void set_crossFadeAnimationDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_SET_CROSSFADEANIMATIONDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_SET_CROSSFADEANIMATIONDURATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_localReferencePoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_localReferencePoint_Injected { static constexpr ::std::uintptr_t rva = 0x2159C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localReferencePoint_Injected"; using Fn = Fn_get_localReferencePoint_Injected; };
    ::System::Void get_localReferencePoint_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_GET_LOCALREFERENCEPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_GET_LOCALREFERENCEPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_localReferencePoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_localReferencePoint_Injected { static constexpr ::std::uintptr_t rva = 0x2159C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_localReferencePoint_Injected"; using Fn = Fn_set_localReferencePoint_Injected; };
    ::System::Void set_localReferencePoint_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LODGROUP_SET_LOCALREFERENCEPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LODGROUP_SET_LOCALREFERENCEPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODGroup) == 0x18, "LODGroup size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
