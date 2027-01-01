#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1E570)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1E580)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_X_OFFSET UNITYSDK_OFFSET(0x3F1E590)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_X_OFFSET UNITYSDK_OFFSET(0x3F1E5D0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_XMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1E600)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_XMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1E610)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Y_OFFSET UNITYSDK_OFFSET(0x3F1E620)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Y_OFFSET UNITYSDK_OFFSET(0x3F1E660)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_YMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1E690)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_YMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1E6A0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Z_OFFSET UNITYSDK_OFFSET(0x3F1E6B0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Z_OFFSET UNITYSDK_OFFSET(0x3F1E6F0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ZMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1E720)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ZMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1E730)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_SEPARATEAXES_OFFSET UNITYSDK_OFFSET(0x3F1E740)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_SEPARATEAXES_OFFSET UNITYSDK_OFFSET(0x3F1E750)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_RANGE_OFFSET UNITYSDK_OFFSET(0x3F1E760)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_RANGE_OFFSET UNITYSDK_OFFSET(0x3F1E790)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620850)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620870)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_X_INJECTED_OFFSET UNITYSDK_OFFSET(0x216208C0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_X_INJECTED_OFFSET UNITYSDK_OFFSET(0x216208E0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_XMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620900)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_XMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620920)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Y_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620970)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Y_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620990)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_YMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x216209B0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_YMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x216209D0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Z_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620A20)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Z_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620A40)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ZMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620A60)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ZMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620A80)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_SEPARATEAXES_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620AA0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_SEPARATEAXES_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620AC0)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_RANGE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620B00)
#define UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_RANGE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21620B30)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__RotationBySpeedModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5258u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3F1E570u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x3F1E580u;
    static constexpr ::std::uintptr_t kRva_get_x = 0x3F1E590u;
    static constexpr ::std::uintptr_t kRva_set_x = 0x3F1E5D0u;
    static constexpr ::std::uintptr_t kRva_get_xMultiplier = 0x3F1E600u;
    static constexpr ::std::uintptr_t kRva_set_xMultiplier = 0x3F1E610u;
    static constexpr ::std::uintptr_t kRva_get_y = 0x3F1E620u;
    static constexpr ::std::uintptr_t kRva_set_y = 0x3F1E660u;
    static constexpr ::std::uintptr_t kRva_get_yMultiplier = 0x3F1E690u;
    static constexpr ::std::uintptr_t kRva_set_yMultiplier = 0x3F1E6A0u;
    static constexpr ::std::uintptr_t kRva_get_z = 0x3F1E6B0u;
    static constexpr ::std::uintptr_t kRva_set_z = 0x3F1E6F0u;
    static constexpr ::std::uintptr_t kRva_get_zMultiplier = 0x3F1E720u;
    static constexpr ::std::uintptr_t kRva_set_zMultiplier = 0x3F1E730u;
    static constexpr ::std::uintptr_t kRva_get_separateAxes = 0x3F1E740u;
    static constexpr ::std::uintptr_t kRva_set_separateAxes = 0x3F1E750u;
    static constexpr ::std::uintptr_t kRva_get_range = 0x3F1E760u;
    static constexpr ::std::uintptr_t kRva_set_range = 0x3F1E790u;
    static constexpr ::std::uintptr_t kRva_get_enabled_Injected = 0x21620850u;
    static constexpr ::std::uintptr_t kRva_set_enabled_Injected = 0x21620870u;
    static constexpr ::std::uintptr_t kRva_get_x_Injected = 0x216208C0u;
    static constexpr ::std::uintptr_t kRva_set_x_Injected = 0x216208E0u;
    static constexpr ::std::uintptr_t kRva_get_xMultiplier_Injected = 0x21620900u;
    static constexpr ::std::uintptr_t kRva_set_xMultiplier_Injected = 0x21620920u;
    static constexpr ::std::uintptr_t kRva_get_y_Injected = 0x21620970u;
    static constexpr ::std::uintptr_t kRva_set_y_Injected = 0x21620990u;
    static constexpr ::std::uintptr_t kRva_get_yMultiplier_Injected = 0x216209B0u;
    static constexpr ::std::uintptr_t kRva_set_yMultiplier_Injected = 0x216209D0u;
    static constexpr ::std::uintptr_t kRva_get_z_Injected = 0x21620A20u;
    static constexpr ::std::uintptr_t kRva_set_z_Injected = 0x21620A40u;
    static constexpr ::std::uintptr_t kRva_get_zMultiplier_Injected = 0x21620A60u;
    static constexpr ::std::uintptr_t kRva_set_zMultiplier_Injected = 0x21620A80u;
    static constexpr ::std::uintptr_t kRva_get_separateAxes_Injected = 0x21620AA0u;
    static constexpr ::std::uintptr_t kRva_set_separateAxes_Injected = 0x21620AC0u;
    static constexpr ::std::uintptr_t kRva_get_range_Injected = 0x21620B00u;
    static constexpr ::std::uintptr_t kRva_set_range_Injected = 0x21620B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__RotationBySpeedModule_TypeDefinitionIndex = 5258u;
#pragma pack(push, 1)
struct ParticleSystem__RotationBySpeedModule {
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3F1E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x3F1E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_x { static constexpr ::std::uintptr_t rva = 0x3F1E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_x(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_x { static constexpr ::std::uintptr_t rva = 0x3F1E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_x(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_xMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_xMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xMultiplier"; using Fn = Fn_get_xMultiplier; };
    ::System::Single get_xMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_XMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_XMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_xMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_xMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xMultiplier"; using Fn = Fn_set_xMultiplier; };
    ::System::Void set_xMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_XMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_XMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_y { static constexpr ::std::uintptr_t rva = 0x3F1E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_y { static constexpr ::std::uintptr_t rva = 0x3F1E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_y"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_y(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_yMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_yMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yMultiplier"; using Fn = Fn_get_yMultiplier; };
    ::System::Single get_yMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_YMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_YMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_yMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_yMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yMultiplier"; using Fn = Fn_set_yMultiplier; };
    ::System::Void set_yMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_YMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_YMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_z { static constexpr ::std::uintptr_t rva = 0x3F1E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_z"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_z(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Z_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_z { static constexpr ::std::uintptr_t rva = 0x3F1E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_z"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_z(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Z_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Z_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_zMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_zMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zMultiplier"; using Fn = Fn_get_zMultiplier; };
    ::System::Single get_zMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ZMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ZMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_zMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_zMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_zMultiplier"; using Fn = Fn_set_zMultiplier; };
    ::System::Void set_zMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ZMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ZMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_separateAxes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_separateAxes { static constexpr ::std::uintptr_t rva = 0x3F1E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_separateAxes"; using Fn = Fn_get_separateAxes; };
    ::System::Boolean get_separateAxes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_SEPARATEAXES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_SEPARATEAXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_separateAxes = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_separateAxes { static constexpr ::std::uintptr_t rva = 0x3F1E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_separateAxes"; using Fn = Fn_set_separateAxes; };
    ::System::Void set_separateAxes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_SEPARATEAXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_SEPARATEAXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_range = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_range { static constexpr ::std::uintptr_t rva = 0x3F1E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_range"; using Fn = Fn_get_range; };
    ::UnityEngine::Vector2 get_range(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_RANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_RANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_range = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_range { static constexpr ::std::uintptr_t rva = 0x3F1E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_range"; using Fn = Fn_set_range; };
    ::System::Void set_range(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_RANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_RANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*);
    struct Hook_get_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x21620850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled_Injected"; using Fn = Fn_get_enabled_Injected; };
    static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ENABLED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ENABLED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enabled_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x21620870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled_Injected"; using Fn = Fn_set_enabled_Injected; };
    static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ENABLED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ENABLED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_x_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_x_Injected { static constexpr ::std::uintptr_t rva = 0x216208C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x_Injected"; using Fn = Fn_get_x_Injected; };
    static ::System::Void get_x_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_X_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_X_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_x_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_x_Injected { static constexpr ::std::uintptr_t rva = 0x216208E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x_Injected"; using Fn = Fn_set_x_Injected; };
    static ::System::Void set_x_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_X_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_X_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_xMultiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*);
    struct Hook_get_xMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x21620900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xMultiplier_Injected"; using Fn = Fn_get_xMultiplier_Injected; };
    static ::System::Single get_xMultiplier_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_XMULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_XMULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_xMultiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_xMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x21620920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xMultiplier_Injected"; using Fn = Fn_set_xMultiplier_Injected; };
    static ::System::Void set_xMultiplier_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_XMULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_XMULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_y_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_y_Injected { static constexpr ::std::uintptr_t rva = 0x21620970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y_Injected"; using Fn = Fn_get_y_Injected; };
    static ::System::Void get_y_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Y_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Y_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_y_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_y_Injected { static constexpr ::std::uintptr_t rva = 0x21620990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_y_Injected"; using Fn = Fn_set_y_Injected; };
    static ::System::Void set_y_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Y_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Y_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_yMultiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*);
    struct Hook_get_yMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x216209B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yMultiplier_Injected"; using Fn = Fn_get_yMultiplier_Injected; };
    static ::System::Single get_yMultiplier_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_YMULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_YMULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_yMultiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_yMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x216209D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yMultiplier_Injected"; using Fn = Fn_set_yMultiplier_Injected; };
    static ::System::Void set_yMultiplier_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_YMULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_YMULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_z_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_z_Injected { static constexpr ::std::uintptr_t rva = 0x21620A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_z_Injected"; using Fn = Fn_get_z_Injected; };
    static ::System::Void get_z_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Z_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_Z_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_z_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_z_Injected { static constexpr ::std::uintptr_t rva = 0x21620A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_z_Injected"; using Fn = Fn_set_z_Injected; };
    static ::System::Void set_z_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Z_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_Z_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_zMultiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*);
    struct Hook_get_zMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x21620A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zMultiplier_Injected"; using Fn = Fn_get_zMultiplier_Injected; };
    static ::System::Single get_zMultiplier_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ZMULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_ZMULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_zMultiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_zMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x21620A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_zMultiplier_Injected"; using Fn = Fn_set_zMultiplier_Injected; };
    static ::System::Void set_zMultiplier_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ZMULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_ZMULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_separateAxes_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*);
    struct Hook_get_separateAxes_Injected { static constexpr ::std::uintptr_t rva = 0x21620AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_separateAxes_Injected"; using Fn = Fn_get_separateAxes_Injected; };
    static ::System::Boolean get_separateAxes_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_SEPARATEAXES_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_SEPARATEAXES_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_separateAxes_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_separateAxes_Injected { static constexpr ::std::uintptr_t rva = 0x21620AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_separateAxes_Injected"; using Fn = Fn_set_separateAxes_Injected; };
    static ::System::Void set_separateAxes_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_SEPARATEAXES_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_SEPARATEAXES_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_range_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_range_Injected { static constexpr ::std::uintptr_t rva = 0x21620B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_range_Injected"; using Fn = Fn_get_range_Injected; };
    static ::System::Void get_range_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_RANGE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_GET_RANGE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_range_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_range_Injected { static constexpr ::std::uintptr_t rva = 0x21620B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_range_Injected"; using Fn = Fn_set_range_Injected; };
    static ::System::Void set_range_Injected(::UnityEngine::ParticleSystem__RotationBySpeedModule* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_RANGE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__RotationBySpeedModule*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_ROTATIONBYSPEEDMODULE_SET_RANGE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__RotationBySpeedModule) == 0x8, "ParticleSystem__RotationBySpeedModule size mismatch");
static_assert(offsetof(ParticleSystem__RotationBySpeedModule, m_ParticleSystem) == 0x0, "ParticleSystem__RotationBySpeedModule.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
