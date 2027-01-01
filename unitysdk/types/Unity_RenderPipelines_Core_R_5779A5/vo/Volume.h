#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_RENDERING_VOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0x21485BB0)
#define UNITYENGINE_RENDERING_VOLUME_CCTOR_OFFSET UNITYSDK_OFFSET(0x21485BC0)
#define UNITYENGINE_RENDERING_VOLUME_GET_PROFILE_OFFSET UNITYSDK_OFFSET(0x21484530)
#define UNITYENGINE_RENDERING_VOLUME_SET_PROFILE_OFFSET UNITYSDK_OFFSET(0x21484540)
#define UNITYENGINE_RENDERING_VOLUME_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x21485590)
#define UNITYENGINE_RENDERING_VOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x214858B0)
#define UNITYENGINE_RENDERING_VOLUME_START_OFFSET UNITYSDK_OFFSET(0x21485AB0)
#define UNITYENGINE_RENDERING_VOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21485AE0)

namespace UnityEngine::Rendering {
namespace offsets {
struct Volume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37300u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sharedProfile = 0x18u;
    static constexpr ::std::size_t kField_m_Proxy = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_ProxyCache = 0x3D550u;
    static constexpr ::std::uint32_t kStatic_m_ProfileCache = 0x3D558u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21485BB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21485BC0u;
    static constexpr ::std::uintptr_t kRva_get_Profile = 0x21484530u;
    static constexpr ::std::uintptr_t kRva_set_Profile = 0x21484540u;
    static constexpr ::std::uintptr_t kRva_get_Proxy = 0x21485590u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x214858B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x21485AB0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21485AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Volume_TypeDefinitionIndex = 37300u;
#pragma pack(push, 1)
class Volume : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Rendering::VolumeProfile* sharedProfile; // 0x18
    ::UnityEngine::Rendering::VolumeProxy* m_Proxy; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::UnityEngine::Rendering::VolumeProxy*>** StaticGet_m_ProxyCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::UnityEngine::Rendering::VolumeProxy*>**>(::Il2CppClass::GetStaticFieldFromIndex(Volume_TypeDefinitionIndex, 0x3D550u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::UnityEngine::Rendering::VolumeProfile*>** StaticGet_m_ProfileCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::UnityEngine::Rendering::VolumeProfile*>**>(::Il2CppClass::GetStaticFieldFromIndex(Volume_TypeDefinitionIndex, 0x3D558u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21485BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21485BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Profile = ::UnityEngine::Rendering::VolumeProfile* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Profile { static constexpr ::std::uintptr_t rva = 0x21484530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Profile"; using Fn = Fn_get_Profile; };
    ::UnityEngine::Rendering::VolumeProfile* get_Profile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUME_GET_PROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeProfile* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUME_GET_PROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Profile = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*);
    struct Hook_set_Profile { static constexpr ::std::uintptr_t rva = 0x21484540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Profile"; using Fn = Fn_set_Profile; };
    ::System::Void set_Profile(::UnityEngine::Rendering::VolumeProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUME_SET_PROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUME_SET_PROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Proxy = ::UnityEngine::Rendering::VolumeProxy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proxy { static constexpr ::std::uintptr_t rva = 0x21485590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proxy"; using Fn = Fn_get_Proxy; };
    ::UnityEngine::Rendering::VolumeProxy* get_Proxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUME_GET_PROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeProxy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUME_GET_PROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x214858B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21485AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUME_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUME_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21485AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VOLUME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VOLUME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Volume) == 0x28, "Volume size mismatch");
static_assert(offsetof(Volume, sharedProfile) == 0x18, "Volume.sharedProfile offset mismatch");
static_assert(offsetof(Volume, m_Proxy) == 0x20, "Volume.m_Proxy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
