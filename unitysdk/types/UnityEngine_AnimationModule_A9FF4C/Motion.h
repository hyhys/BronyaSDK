#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_MOTION_CTOR_OFFSET UNITYSDK_OFFSET(0x2155E280)
#define UNITYENGINE_MOTION_GET_AVERAGEDURATION_OFFSET UNITYSDK_OFFSET(0x21568C10)
#define UNITYENGINE_MOTION_GET_AVERAGEANGULARSPEED_OFFSET UNITYSDK_OFFSET(0x21568C20)
#define UNITYENGINE_MOTION_GET_AVERAGESPEED_OFFSET UNITYSDK_OFFSET(0x21568C30)
#define UNITYENGINE_MOTION_GET_APPARENTSPEED_OFFSET UNITYSDK_OFFSET(0x21568C90)
#define UNITYENGINE_MOTION_GET_ISLOOPING_OFFSET UNITYSDK_OFFSET(0x21568CA0)
#define UNITYENGINE_MOTION_GET_LEGACY_OFFSET UNITYSDK_OFFSET(0x21568CB0)
#define UNITYENGINE_MOTION_GET_ISHUMANMOTION_OFFSET UNITYSDK_OFFSET(0x21568CC0)
#define UNITYENGINE_MOTION_VALIDATEIFRETARGETABLE_OFFSET UNITYSDK_OFFSET(0x21568CD0)
#define UNITYENGINE_MOTION_GET_ISANIMATORMOTION_OFFSET UNITYSDK_OFFSET(0x21568CE0)
#define UNITYENGINE_MOTION_GET_AVERAGESPEED_INJECTED_OFFSET UNITYSDK_OFFSET(0x21568C80)

namespace UnityEngine {
namespace offsets {
struct Motion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5746u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__isAnimatorMotion_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2155E280u;
    static constexpr ::std::uintptr_t kRva_get_averageDuration = 0x21568C10u;
    static constexpr ::std::uintptr_t kRva_get_averageAngularSpeed = 0x21568C20u;
    static constexpr ::std::uintptr_t kRva_get_averageSpeed = 0x21568C30u;
    static constexpr ::std::uintptr_t kRva_get_apparentSpeed = 0x21568C90u;
    static constexpr ::std::uintptr_t kRva_get_isLooping = 0x21568CA0u;
    static constexpr ::std::uintptr_t kRva_get_legacy = 0x21568CB0u;
    static constexpr ::std::uintptr_t kRva_get_isHumanMotion = 0x21568CC0u;
    static constexpr ::std::uintptr_t kRva_ValidateIfRetargetable = 0x21568CD0u;
    static constexpr ::std::uintptr_t kRva_get_isAnimatorMotion = 0x21568CE0u;
    static constexpr ::std::uintptr_t kRva_get_averageSpeed_Injected = 0x21568C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Motion_TypeDefinitionIndex = 5746u;
#pragma pack(push, 1)
class Motion : public ::UnityEngine::Object {
public:
    ::System::Boolean _isAnimatorMotion_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2155E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_averageDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_averageDuration { static constexpr ::std::uintptr_t rva = 0x21568C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_averageDuration"; using Fn = Fn_get_averageDuration; };
    ::System::Single get_averageDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_GET_AVERAGEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_GET_AVERAGEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_averageAngularSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_averageAngularSpeed { static constexpr ::std::uintptr_t rva = 0x21568C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_averageAngularSpeed"; using Fn = Fn_get_averageAngularSpeed; };
    ::System::Single get_averageAngularSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_GET_AVERAGEANGULARSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_GET_AVERAGEANGULARSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_averageSpeed = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_averageSpeed { static constexpr ::std::uintptr_t rva = 0x21568C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_averageSpeed"; using Fn = Fn_get_averageSpeed; };
    ::UnityEngine::Vector3 get_averageSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_GET_AVERAGESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_GET_AVERAGESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_apparentSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_apparentSpeed { static constexpr ::std::uintptr_t rva = 0x21568C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_apparentSpeed"; using Fn = Fn_get_apparentSpeed; };
    ::System::Single get_apparentSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_GET_APPARENTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_GET_APPARENTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isLooping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isLooping { static constexpr ::std::uintptr_t rva = 0x21568CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isLooping"; using Fn = Fn_get_isLooping; };
    ::System::Boolean get_isLooping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_GET_ISLOOPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_GET_ISLOOPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_legacy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_legacy { static constexpr ::std::uintptr_t rva = 0x21568CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_legacy"; using Fn = Fn_get_legacy; };
    ::System::Boolean get_legacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_GET_LEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_GET_LEGACY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isHumanMotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isHumanMotion { static constexpr ::std::uintptr_t rva = 0x21568CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isHumanMotion"; using Fn = Fn_get_isHumanMotion; };
    ::System::Boolean get_isHumanMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_GET_ISHUMANMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_GET_ISHUMANMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateIfRetargetable = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ValidateIfRetargetable { static constexpr ::std::uintptr_t rva = 0x21568CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateIfRetargetable"; using Fn = Fn_ValidateIfRetargetable; };
    ::System::Boolean ValidateIfRetargetable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_VALIDATEIFRETARGETABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_VALIDATEIFRETARGETABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isAnimatorMotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isAnimatorMotion { static constexpr ::std::uintptr_t rva = 0x21568CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isAnimatorMotion"; using Fn = Fn_get_isAnimatorMotion; };
    ::System::Boolean get_isAnimatorMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_GET_ISANIMATORMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_GET_ISANIMATORMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_averageSpeed_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_averageSpeed_Injected { static constexpr ::std::uintptr_t rva = 0x21568C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_averageSpeed_Injected"; using Fn = Fn_get_averageSpeed_Injected; };
    ::System::Void get_averageSpeed_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MOTION_GET_AVERAGESPEED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MOTION_GET_AVERAGESPEED_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Motion) == 0x20, "Motion size mismatch");
static_assert(offsetof(Motion, _isAnimatorMotion_k_u_BackingField) == 0x18, "Motion._isAnimatorMotion_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
