#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__MinMaxCurve.h"

#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x21623F90)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x21623A30)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0x21623A40)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_STARTRANGE_OFFSET UNITYSDK_OFFSET(0x21623A50)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_STARTRANGE_OFFSET UNITYSDK_OFFSET(0x21623A60)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ENDRANGE_OFFSET UNITYSDK_OFFSET(0x21623A70)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ENDRANGE_OFFSET UNITYSDK_OFFSET(0x21623A80)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x21623A90)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x21623AA0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_GRAVITYFOCUS_OFFSET UNITYSDK_OFFSET(0x21623AB0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_GRAVITYFOCUS_OFFSET UNITYSDK_OFFSET(0x21623AC0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONRANDOMNESS_OFFSET UNITYSDK_OFFSET(0x21623AD0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONRANDOMNESS_OFFSET UNITYSDK_OFFSET(0x21623B10)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_MULTIPLYDRAGBYPARTICLESIZE_OFFSET UNITYSDK_OFFSET(0x21623B40)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_MULTIPLYDRAGBYPARTICLESIZE_OFFSET UNITYSDK_OFFSET(0x21623B50)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_MULTIPLYDRAGBYPARTICLEVELOCITY_OFFSET UNITYSDK_OFFSET(0x21623B60)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_MULTIPLYDRAGBYPARTICLEVELOCITY_OFFSET UNITYSDK_OFFSET(0x21623B70)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELD_OFFSET UNITYSDK_OFFSET(0x21623B80)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELD_OFFSET UNITYSDK_OFFSET(0x21623B90)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONX_OFFSET UNITYSDK_OFFSET(0x21623BA0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONX_OFFSET UNITYSDK_OFFSET(0x21623BF0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONY_OFFSET UNITYSDK_OFFSET(0x21623C10)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONY_OFFSET UNITYSDK_OFFSET(0x21623C60)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONZ_OFFSET UNITYSDK_OFFSET(0x21623C80)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONZ_OFFSET UNITYSDK_OFFSET(0x21623CD0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x21623CF0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x21623D40)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONSPEED_OFFSET UNITYSDK_OFFSET(0x21623D60)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONSPEED_OFFSET UNITYSDK_OFFSET(0x21623DB0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONATTRACTION_OFFSET UNITYSDK_OFFSET(0x21623DD0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONATTRACTION_OFFSET UNITYSDK_OFFSET(0x21623E20)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DRAG_OFFSET UNITYSDK_OFFSET(0x21623E40)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DRAG_OFFSET UNITYSDK_OFFSET(0x21623E90)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDSPEED_OFFSET UNITYSDK_OFFSET(0x21623EB0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDSPEED_OFFSET UNITYSDK_OFFSET(0x21623F00)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDATTRACTION_OFFSET UNITYSDK_OFFSET(0x21623F20)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDATTRACTION_OFFSET UNITYSDK_OFFSET(0x21623F70)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONRANDOMNESS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623B00)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONRANDOMNESS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623B30)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623BE0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623C00)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623C50)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623C70)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONZ_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623CC0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONZ_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623CE0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_GRAVITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623D30)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_GRAVITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623D50)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONSPEED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623DA0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONSPEED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623DC0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONATTRACTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623E10)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONATTRACTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623E30)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DRAG_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623E80)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DRAG_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623EA0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDSPEED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623EF0)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDSPEED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623F10)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDATTRACTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623F60)
#define UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDATTRACTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21623F80)

namespace UnityEngine {
namespace offsets {
struct ParticleSystemForceField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5308u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21623F90u;
    static constexpr ::std::uintptr_t kRva_get_shape = 0x21623A30u;
    static constexpr ::std::uintptr_t kRva_set_shape = 0x21623A40u;
    static constexpr ::std::uintptr_t kRva_get_startRange = 0x21623A50u;
    static constexpr ::std::uintptr_t kRva_set_startRange = 0x21623A60u;
    static constexpr ::std::uintptr_t kRva_get_endRange = 0x21623A70u;
    static constexpr ::std::uintptr_t kRva_set_endRange = 0x21623A80u;
    static constexpr ::std::uintptr_t kRva_get_length = 0x21623A90u;
    static constexpr ::std::uintptr_t kRva_set_length = 0x21623AA0u;
    static constexpr ::std::uintptr_t kRva_get_gravityFocus = 0x21623AB0u;
    static constexpr ::std::uintptr_t kRva_set_gravityFocus = 0x21623AC0u;
    static constexpr ::std::uintptr_t kRva_get_rotationRandomness = 0x21623AD0u;
    static constexpr ::std::uintptr_t kRva_set_rotationRandomness = 0x21623B10u;
    static constexpr ::std::uintptr_t kRva_get_multiplyDragByParticleSize = 0x21623B40u;
    static constexpr ::std::uintptr_t kRva_set_multiplyDragByParticleSize = 0x21623B50u;
    static constexpr ::std::uintptr_t kRva_get_multiplyDragByParticleVelocity = 0x21623B60u;
    static constexpr ::std::uintptr_t kRva_set_multiplyDragByParticleVelocity = 0x21623B70u;
    static constexpr ::std::uintptr_t kRva_get_vectorField = 0x21623B80u;
    static constexpr ::std::uintptr_t kRva_set_vectorField = 0x21623B90u;
    static constexpr ::std::uintptr_t kRva_get_directionX = 0x21623BA0u;
    static constexpr ::std::uintptr_t kRva_set_directionX = 0x21623BF0u;
    static constexpr ::std::uintptr_t kRva_get_directionY = 0x21623C10u;
    static constexpr ::std::uintptr_t kRva_set_directionY = 0x21623C60u;
    static constexpr ::std::uintptr_t kRva_get_directionZ = 0x21623C80u;
    static constexpr ::std::uintptr_t kRva_set_directionZ = 0x21623CD0u;
    static constexpr ::std::uintptr_t kRva_get_gravity = 0x21623CF0u;
    static constexpr ::std::uintptr_t kRva_set_gravity = 0x21623D40u;
    static constexpr ::std::uintptr_t kRva_get_rotationSpeed = 0x21623D60u;
    static constexpr ::std::uintptr_t kRva_set_rotationSpeed = 0x21623DB0u;
    static constexpr ::std::uintptr_t kRva_get_rotationAttraction = 0x21623DD0u;
    static constexpr ::std::uintptr_t kRva_set_rotationAttraction = 0x21623E20u;
    static constexpr ::std::uintptr_t kRva_get_drag = 0x21623E40u;
    static constexpr ::std::uintptr_t kRva_set_drag = 0x21623E90u;
    static constexpr ::std::uintptr_t kRva_get_vectorFieldSpeed = 0x21623EB0u;
    static constexpr ::std::uintptr_t kRva_set_vectorFieldSpeed = 0x21623F00u;
    static constexpr ::std::uintptr_t kRva_get_vectorFieldAttraction = 0x21623F20u;
    static constexpr ::std::uintptr_t kRva_set_vectorFieldAttraction = 0x21623F70u;
    static constexpr ::std::uintptr_t kRva_get_rotationRandomness_Injected = 0x21623B00u;
    static constexpr ::std::uintptr_t kRva_set_rotationRandomness_Injected = 0x21623B30u;
    static constexpr ::std::uintptr_t kRva_get_directionX_Injected = 0x21623BE0u;
    static constexpr ::std::uintptr_t kRva_set_directionX_Injected = 0x21623C00u;
    static constexpr ::std::uintptr_t kRva_get_directionY_Injected = 0x21623C50u;
    static constexpr ::std::uintptr_t kRva_set_directionY_Injected = 0x21623C70u;
    static constexpr ::std::uintptr_t kRva_get_directionZ_Injected = 0x21623CC0u;
    static constexpr ::std::uintptr_t kRva_set_directionZ_Injected = 0x21623CE0u;
    static constexpr ::std::uintptr_t kRva_get_gravity_Injected = 0x21623D30u;
    static constexpr ::std::uintptr_t kRva_set_gravity_Injected = 0x21623D50u;
    static constexpr ::std::uintptr_t kRva_get_rotationSpeed_Injected = 0x21623DA0u;
    static constexpr ::std::uintptr_t kRva_set_rotationSpeed_Injected = 0x21623DC0u;
    static constexpr ::std::uintptr_t kRva_get_rotationAttraction_Injected = 0x21623E10u;
    static constexpr ::std::uintptr_t kRva_set_rotationAttraction_Injected = 0x21623E30u;
    static constexpr ::std::uintptr_t kRva_get_drag_Injected = 0x21623E80u;
    static constexpr ::std::uintptr_t kRva_set_drag_Injected = 0x21623EA0u;
    static constexpr ::std::uintptr_t kRva_get_vectorFieldSpeed_Injected = 0x21623EF0u;
    static constexpr ::std::uintptr_t kRva_set_vectorFieldSpeed_Injected = 0x21623F10u;
    static constexpr ::std::uintptr_t kRva_get_vectorFieldAttraction_Injected = 0x21623F60u;
    static constexpr ::std::uintptr_t kRva_set_vectorFieldAttraction_Injected = 0x21623F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemForceField_TypeDefinitionIndex = 5308u;
#pragma pack(push, 1)
class ParticleSystemForceField : public ::UnityEngine::Component {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21623F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shape = ::UnityEngine::ParticleSystemForceFieldShape (*)(void*, const ::MethodInfo*);
    struct Hook_get_shape { static constexpr ::std::uintptr_t rva = 0x21623A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shape"; using Fn = Fn_get_shape; };
    ::UnityEngine::ParticleSystemForceFieldShape get_shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystemForceFieldShape (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shape = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemForceFieldShape, const ::MethodInfo*);
    struct Hook_set_shape { static constexpr ::std::uintptr_t rva = 0x21623A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shape"; using Fn = Fn_set_shape; };
    ::System::Void set_shape(::UnityEngine::ParticleSystemForceFieldShape a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemForceFieldShape, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_startRange { static constexpr ::std::uintptr_t rva = 0x21623A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startRange"; using Fn = Fn_get_startRange; };
    ::System::Single get_startRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_STARTRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_STARTRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startRange = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_startRange { static constexpr ::std::uintptr_t rva = 0x21623A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startRange"; using Fn = Fn_set_startRange; };
    ::System::Void set_startRange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_STARTRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_STARTRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_endRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_endRange { static constexpr ::std::uintptr_t rva = 0x21623A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_endRange"; using Fn = Fn_get_endRange; };
    ::System::Single get_endRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ENDRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ENDRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_endRange = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_endRange { static constexpr ::std::uintptr_t rva = 0x21623A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_endRange"; using Fn = Fn_set_endRange; };
    ::System::Void set_endRange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ENDRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ENDRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_length { static constexpr ::std::uintptr_t rva = 0x21623A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_length"; using Fn = Fn_get_length; };
    ::System::Single get_length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_length = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_length { static constexpr ::std::uintptr_t rva = 0x21623AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_length"; using Fn = Fn_set_length; };
    ::System::Void set_length(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_LENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_LENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gravityFocus = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_gravityFocus { static constexpr ::std::uintptr_t rva = 0x21623AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravityFocus"; using Fn = Fn_get_gravityFocus; };
    ::System::Single get_gravityFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_GRAVITYFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_GRAVITYFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gravityFocus = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_gravityFocus { static constexpr ::std::uintptr_t rva = 0x21623AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gravityFocus"; using Fn = Fn_set_gravityFocus; };
    ::System::Void set_gravityFocus(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_GRAVITYFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_GRAVITYFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationRandomness = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationRandomness { static constexpr ::std::uintptr_t rva = 0x21623AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationRandomness"; using Fn = Fn_get_rotationRandomness; };
    ::UnityEngine::Vector2 get_rotationRandomness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONRANDOMNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONRANDOMNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationRandomness = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_rotationRandomness { static constexpr ::std::uintptr_t rva = 0x21623B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationRandomness"; using Fn = Fn_set_rotationRandomness; };
    ::System::Void set_rotationRandomness(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONRANDOMNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONRANDOMNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_multiplyDragByParticleSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_multiplyDragByParticleSize { static constexpr ::std::uintptr_t rva = 0x21623B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiplyDragByParticleSize"; using Fn = Fn_get_multiplyDragByParticleSize; };
    ::System::Boolean get_multiplyDragByParticleSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_MULTIPLYDRAGBYPARTICLESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_MULTIPLYDRAGBYPARTICLESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_multiplyDragByParticleSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_multiplyDragByParticleSize { static constexpr ::std::uintptr_t rva = 0x21623B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_multiplyDragByParticleSize"; using Fn = Fn_set_multiplyDragByParticleSize; };
    ::System::Void set_multiplyDragByParticleSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_MULTIPLYDRAGBYPARTICLESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_MULTIPLYDRAGBYPARTICLESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_multiplyDragByParticleVelocity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_multiplyDragByParticleVelocity { static constexpr ::std::uintptr_t rva = 0x21623B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiplyDragByParticleVelocity"; using Fn = Fn_get_multiplyDragByParticleVelocity; };
    ::System::Boolean get_multiplyDragByParticleVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_MULTIPLYDRAGBYPARTICLEVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_MULTIPLYDRAGBYPARTICLEVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_multiplyDragByParticleVelocity = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_multiplyDragByParticleVelocity { static constexpr ::std::uintptr_t rva = 0x21623B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_multiplyDragByParticleVelocity"; using Fn = Fn_set_multiplyDragByParticleVelocity; };
    ::System::Void set_multiplyDragByParticleVelocity(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_MULTIPLYDRAGBYPARTICLEVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_MULTIPLYDRAGBYPARTICLEVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vectorField = ::UnityEngine::Texture3D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_vectorField { static constexpr ::std::uintptr_t rva = 0x21623B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vectorField"; using Fn = Fn_get_vectorField; };
    ::UnityEngine::Texture3D* get_vectorField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture3D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vectorField = ::System::Void (*)(void*, ::UnityEngine::Texture3D*, const ::MethodInfo*);
    struct Hook_set_vectorField { static constexpr ::std::uintptr_t rva = 0x21623B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vectorField"; using Fn = Fn_set_vectorField; };
    ::System::Void set_vectorField(::UnityEngine::Texture3D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_directionX = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_directionX { static constexpr ::std::uintptr_t rva = 0x21623BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_directionX"; using Fn = Fn_get_directionX; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_directionX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_directionX = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_directionX { static constexpr ::std::uintptr_t rva = 0x21623BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_directionX"; using Fn = Fn_set_directionX; };
    ::System::Void set_directionX(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_directionY = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_directionY { static constexpr ::std::uintptr_t rva = 0x21623C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_directionY"; using Fn = Fn_get_directionY; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_directionY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_directionY = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_directionY { static constexpr ::std::uintptr_t rva = 0x21623C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_directionY"; using Fn = Fn_set_directionY; };
    ::System::Void set_directionY(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_directionZ = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_directionZ { static constexpr ::std::uintptr_t rva = 0x21623C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_directionZ"; using Fn = Fn_get_directionZ; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_directionZ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_directionZ = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_directionZ { static constexpr ::std::uintptr_t rva = 0x21623CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_directionZ"; using Fn = Fn_set_directionZ; };
    ::System::Void set_directionZ(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONZ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gravity = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_gravity { static constexpr ::std::uintptr_t rva = 0x21623CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravity"; using Fn = Fn_get_gravity; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_gravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_GRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_GRAVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gravity = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_gravity { static constexpr ::std::uintptr_t rva = 0x21623D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gravity"; using Fn = Fn_set_gravity; };
    ::System::Void set_gravity(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_GRAVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_GRAVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationSpeed = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationSpeed { static constexpr ::std::uintptr_t rva = 0x21623D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationSpeed"; using Fn = Fn_get_rotationSpeed; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_rotationSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationSpeed = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_rotationSpeed { static constexpr ::std::uintptr_t rva = 0x21623DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationSpeed"; using Fn = Fn_set_rotationSpeed; };
    ::System::Void set_rotationSpeed(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationAttraction = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationAttraction { static constexpr ::std::uintptr_t rva = 0x21623DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationAttraction"; using Fn = Fn_get_rotationAttraction; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_rotationAttraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONATTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONATTRACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationAttraction = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_rotationAttraction { static constexpr ::std::uintptr_t rva = 0x21623E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationAttraction"; using Fn = Fn_set_rotationAttraction; };
    ::System::Void set_rotationAttraction(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONATTRACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONATTRACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_drag = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_drag { static constexpr ::std::uintptr_t rva = 0x21623E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_drag"; using Fn = Fn_get_drag; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_drag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_drag = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_drag { static constexpr ::std::uintptr_t rva = 0x21623E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_drag"; using Fn = Fn_set_drag; };
    ::System::Void set_drag(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vectorFieldSpeed = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_vectorFieldSpeed { static constexpr ::std::uintptr_t rva = 0x21623EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vectorFieldSpeed"; using Fn = Fn_get_vectorFieldSpeed; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_vectorFieldSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vectorFieldSpeed = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_vectorFieldSpeed { static constexpr ::std::uintptr_t rva = 0x21623F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vectorFieldSpeed"; using Fn = Fn_set_vectorFieldSpeed; };
    ::System::Void set_vectorFieldSpeed(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vectorFieldAttraction = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_vectorFieldAttraction { static constexpr ::std::uintptr_t rva = 0x21623F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vectorFieldAttraction"; using Fn = Fn_get_vectorFieldAttraction; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_vectorFieldAttraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDATTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDATTRACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vectorFieldAttraction = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_vectorFieldAttraction { static constexpr ::std::uintptr_t rva = 0x21623F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vectorFieldAttraction"; using Fn = Fn_set_vectorFieldAttraction; };
    ::System::Void set_vectorFieldAttraction(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDATTRACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDATTRACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationRandomness_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_rotationRandomness_Injected { static constexpr ::std::uintptr_t rva = 0x21623B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationRandomness_Injected"; using Fn = Fn_get_rotationRandomness_Injected; };
    ::System::Void get_rotationRandomness_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONRANDOMNESS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONRANDOMNESS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_rotationRandomness_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_rotationRandomness_Injected { static constexpr ::std::uintptr_t rva = 0x21623B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationRandomness_Injected"; using Fn = Fn_set_rotationRandomness_Injected; };
    ::System::Void set_rotationRandomness_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONRANDOMNESS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONRANDOMNESS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_directionX_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_directionX_Injected { static constexpr ::std::uintptr_t rva = 0x21623BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_directionX_Injected"; using Fn = Fn_get_directionX_Injected; };
    ::System::Void get_directionX_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_directionX_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_directionX_Injected { static constexpr ::std::uintptr_t rva = 0x21623C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_directionX_Injected"; using Fn = Fn_set_directionX_Injected; };
    ::System::Void set_directionX_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_directionY_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_directionY_Injected { static constexpr ::std::uintptr_t rva = 0x21623C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_directionY_Injected"; using Fn = Fn_get_directionY_Injected; };
    ::System::Void get_directionY_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_directionY_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_directionY_Injected { static constexpr ::std::uintptr_t rva = 0x21623C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_directionY_Injected"; using Fn = Fn_set_directionY_Injected; };
    ::System::Void set_directionY_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_directionZ_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_directionZ_Injected { static constexpr ::std::uintptr_t rva = 0x21623CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_directionZ_Injected"; using Fn = Fn_get_directionZ_Injected; };
    ::System::Void get_directionZ_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONZ_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DIRECTIONZ_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_directionZ_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_directionZ_Injected { static constexpr ::std::uintptr_t rva = 0x21623CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_directionZ_Injected"; using Fn = Fn_set_directionZ_Injected; };
    ::System::Void set_directionZ_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONZ_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DIRECTIONZ_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gravity_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_gravity_Injected { static constexpr ::std::uintptr_t rva = 0x21623D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravity_Injected"; using Fn = Fn_get_gravity_Injected; };
    ::System::Void get_gravity_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_GRAVITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_GRAVITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_gravity_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_gravity_Injected { static constexpr ::std::uintptr_t rva = 0x21623D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gravity_Injected"; using Fn = Fn_set_gravity_Injected; };
    ::System::Void set_gravity_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_GRAVITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_GRAVITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationSpeed_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_rotationSpeed_Injected { static constexpr ::std::uintptr_t rva = 0x21623DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationSpeed_Injected"; using Fn = Fn_get_rotationSpeed_Injected; };
    ::System::Void get_rotationSpeed_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONSPEED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONSPEED_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_rotationSpeed_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_rotationSpeed_Injected { static constexpr ::std::uintptr_t rva = 0x21623DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationSpeed_Injected"; using Fn = Fn_set_rotationSpeed_Injected; };
    ::System::Void set_rotationSpeed_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONSPEED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONSPEED_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationAttraction_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_rotationAttraction_Injected { static constexpr ::std::uintptr_t rva = 0x21623E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationAttraction_Injected"; using Fn = Fn_get_rotationAttraction_Injected; };
    ::System::Void get_rotationAttraction_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONATTRACTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_ROTATIONATTRACTION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_rotationAttraction_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_rotationAttraction_Injected { static constexpr ::std::uintptr_t rva = 0x21623E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationAttraction_Injected"; using Fn = Fn_set_rotationAttraction_Injected; };
    ::System::Void set_rotationAttraction_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONATTRACTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_ROTATIONATTRACTION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_drag_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_drag_Injected { static constexpr ::std::uintptr_t rva = 0x21623E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_drag_Injected"; using Fn = Fn_get_drag_Injected; };
    ::System::Void get_drag_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DRAG_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_DRAG_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_drag_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_drag_Injected { static constexpr ::std::uintptr_t rva = 0x21623EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_drag_Injected"; using Fn = Fn_set_drag_Injected; };
    ::System::Void set_drag_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DRAG_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_DRAG_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vectorFieldSpeed_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_vectorFieldSpeed_Injected { static constexpr ::std::uintptr_t rva = 0x21623EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vectorFieldSpeed_Injected"; using Fn = Fn_get_vectorFieldSpeed_Injected; };
    ::System::Void get_vectorFieldSpeed_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDSPEED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDSPEED_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_vectorFieldSpeed_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_vectorFieldSpeed_Injected { static constexpr ::std::uintptr_t rva = 0x21623F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vectorFieldSpeed_Injected"; using Fn = Fn_set_vectorFieldSpeed_Injected; };
    ::System::Void set_vectorFieldSpeed_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDSPEED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDSPEED_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vectorFieldAttraction_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_vectorFieldAttraction_Injected { static constexpr ::std::uintptr_t rva = 0x21623F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vectorFieldAttraction_Injected"; using Fn = Fn_get_vectorFieldAttraction_Injected; };
    ::System::Void get_vectorFieldAttraction_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDATTRACTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_GET_VECTORFIELDATTRACTION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_vectorFieldAttraction_Injected = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_vectorFieldAttraction_Injected { static constexpr ::std::uintptr_t rva = 0x21623F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vectorFieldAttraction_Injected"; using Fn = Fn_set_vectorFieldAttraction_Injected; };
    ::System::Void set_vectorFieldAttraction_Injected(::UnityEngine::ParticleSystem__MinMaxCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDATTRACTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEMFORCEFIELD_SET_VECTORFIELDATTRACTION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemForceField) == 0x18, "ParticleSystemForceField size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
