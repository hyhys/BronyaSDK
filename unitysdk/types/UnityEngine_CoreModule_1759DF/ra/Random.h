#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Random__State.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RANDOM_CTOR_OFFSET UNITYSDK_OFFSET(0x215BB6F0)
#define UNITYENGINE_RANDOM_GET_SEED_OFFSET UNITYSDK_OFFSET(0x215BA780)
#define UNITYENGINE_RANDOM_SET_SEED_OFFSET UNITYSDK_OFFSET(0x215BA790)
#define UNITYENGINE_RANDOM_INITSTATE_OFFSET UNITYSDK_OFFSET(0x215BA7A0)
#define UNITYENGINE_RANDOM_GET_STATE_OFFSET UNITYSDK_OFFSET(0x215BA7B0)
#define UNITYENGINE_RANDOM_SET_STATE_OFFSET UNITYSDK_OFFSET(0x215BA7F0)
#define UNITYENGINE_RANDOM_RANGE_OFFSET UNITYSDK_OFFSET(0x215BA810)
#define UNITYENGINE_RANDOM_RANGE_OFFSET_2 UNITYSDK_OFFSET(0x215BA820)
#define UNITYENGINE_RANDOM_RANDOMRANGEINT_OFFSET UNITYSDK_OFFSET(0x215BA830)
#define UNITYENGINE_RANDOM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x215BA840)
#define UNITYENGINE_RANDOM_GET_INSIDEUNITSPHERE_OFFSET UNITYSDK_OFFSET(0x215BA850)
#define UNITYENGINE_RANDOM_GETRANDOMUNITCIRCLE_OFFSET UNITYSDK_OFFSET(0x215BA8A0)
#define UNITYENGINE_RANDOM_GET_INSIDEUNITCIRCLE_OFFSET UNITYSDK_OFFSET(0x215BA8B0)
#define UNITYENGINE_RANDOM_GET_ONUNITSPHERE_OFFSET UNITYSDK_OFFSET(0x215BA8E0)
#define UNITYENGINE_RANDOM_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x215BA930)
#define UNITYENGINE_RANDOM_GET_ROTATIONUNIFORM_OFFSET UNITYSDK_OFFSET(0x215BA970)
#define UNITYENGINE_RANDOM_RANDOMRANGE_OFFSET UNITYSDK_OFFSET(0x215BA9B0)
#define UNITYENGINE_RANDOM_RANDOMRANGE_OFFSET_2 UNITYSDK_OFFSET(0x215BA9C0)
#define UNITYENGINE_RANDOM_COLORHSV_OFFSET UNITYSDK_OFFSET(0x215BA9D0)
#define UNITYENGINE_RANDOM_COLORHSV_OFFSET_2 UNITYSDK_OFFSET(0x215BAF00)
#define UNITYENGINE_RANDOM_COLORHSV_OFFSET_3 UNITYSDK_OFFSET(0x215BB190)
#define UNITYENGINE_RANDOM_COLORHSV_OFFSET_4 UNITYSDK_OFFSET(0x215BB430)
#define UNITYENGINE_RANDOM_COLORHSV_OFFSET_5 UNITYSDK_OFFSET(0x215BAC30)
#define UNITYENGINE_RANDOM_GET_STATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA7E0)
#define UNITYENGINE_RANDOM_SET_STATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA800)
#define UNITYENGINE_RANDOM_GET_INSIDEUNITSPHERE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA890)
#define UNITYENGINE_RANDOM_GET_ONUNITSPHERE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA920)
#define UNITYENGINE_RANDOM_GET_ROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA960)
#define UNITYENGINE_RANDOM_GET_ROTATIONUNIFORM_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA9A0)

namespace UnityEngine {
namespace offsets {
struct Random_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4249u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215BB6F0u;
    static constexpr ::std::uintptr_t kRva_get_seed = 0x215BA780u;
    static constexpr ::std::uintptr_t kRva_set_seed = 0x215BA790u;
    static constexpr ::std::uintptr_t kRva_InitState = 0x215BA7A0u;
    static constexpr ::std::uintptr_t kRva_get_state = 0x215BA7B0u;
    static constexpr ::std::uintptr_t kRva_set_state = 0x215BA7F0u;
    static constexpr ::std::uintptr_t kRva_Range = 0x215BA810u;
    static constexpr ::std::uintptr_t kRva_Range_2 = 0x215BA820u;
    static constexpr ::std::uintptr_t kRva_RandomRangeInt = 0x215BA830u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x215BA840u;
    static constexpr ::std::uintptr_t kRva_get_insideUnitSphere = 0x215BA850u;
    static constexpr ::std::uintptr_t kRva_GetRandomUnitCircle = 0x215BA8A0u;
    static constexpr ::std::uintptr_t kRva_get_insideUnitCircle = 0x215BA8B0u;
    static constexpr ::std::uintptr_t kRva_get_onUnitSphere = 0x215BA8E0u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0x215BA930u;
    static constexpr ::std::uintptr_t kRva_get_rotationUniform = 0x215BA970u;
    static constexpr ::std::uintptr_t kRva_RandomRange = 0x215BA9B0u;
    static constexpr ::std::uintptr_t kRva_RandomRange_2 = 0x215BA9C0u;
    static constexpr ::std::uintptr_t kRva_ColorHSV = 0x215BA9D0u;
    static constexpr ::std::uintptr_t kRva_ColorHSV_2 = 0x215BAF00u;
    static constexpr ::std::uintptr_t kRva_ColorHSV_3 = 0x215BB190u;
    static constexpr ::std::uintptr_t kRva_ColorHSV_4 = 0x215BB430u;
    static constexpr ::std::uintptr_t kRva_ColorHSV_5 = 0x215BAC30u;
    static constexpr ::std::uintptr_t kRva_get_state_Injected = 0x215BA7E0u;
    static constexpr ::std::uintptr_t kRva_set_state_Injected = 0x215BA800u;
    static constexpr ::std::uintptr_t kRva_get_insideUnitSphere_Injected = 0x215BA890u;
    static constexpr ::std::uintptr_t kRva_get_onUnitSphere_Injected = 0x215BA920u;
    static constexpr ::std::uintptr_t kRva_get_rotation_Injected = 0x215BA960u;
    static constexpr ::std::uintptr_t kRva_get_rotationUniform_Injected = 0x215BA9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Random_TypeDefinitionIndex = 4249u;
#pragma pack(push, 1)
class Random : public ::Il2CppObject {
public:
    using State = ::UnityEngine::Random__State;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215BB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_seed = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_seed { static constexpr ::std::uintptr_t rva = 0x215BA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_seed"; using Fn = Fn_get_seed; };
    static ::System::Int32 get_seed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_SEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_SEED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_seed = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_seed { static constexpr ::std::uintptr_t rva = 0x215BA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_seed"; using Fn = Fn_set_seed; };
    static ::System::Void set_seed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_SET_SEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_SET_SEED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitState = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InitState { static constexpr ::std::uintptr_t rva = 0x215BA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitState"; using Fn = Fn_InitState; };
    static ::System::Void InitState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_INITSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_INITSTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_state = ::UnityEngine::Random__State (*)(const ::MethodInfo*);
    struct Hook_get_state { static constexpr ::std::uintptr_t rva = 0x215BA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_state"; using Fn = Fn_get_state; };
    static ::UnityEngine::Random__State get_state(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Random__State (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_STATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_state = ::System::Void (*)(::UnityEngine::Random__State, const ::MethodInfo*);
    struct Hook_set_state { static constexpr ::std::uintptr_t rva = 0x215BA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_state"; using Fn = Fn_set_state; };
    static ::System::Void set_state(::UnityEngine::Random__State a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Random__State, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_SET_STATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Range = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Range { static constexpr ::std::uintptr_t rva = 0x215BA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Range"; using Fn = Fn_Range; };
    static ::System::Single Range(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_RANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_RANGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Range_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Range_2 { static constexpr ::std::uintptr_t rva = 0x215BA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Range"; using Fn = Fn_Range_2; };
    static ::System::Int32 Range_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_RANGE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_RANGE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RandomRangeInt = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RandomRangeInt { static constexpr ::std::uintptr_t rva = 0x215BA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomRangeInt"; using Fn = Fn_RandomRangeInt; };
    static ::System::Int32 RandomRangeInt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_RANDOMRANGEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_RANDOMRANGEINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_value = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x215BA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    static ::System::Single get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_VALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_insideUnitSphere = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_insideUnitSphere { static constexpr ::std::uintptr_t rva = 0x215BA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_insideUnitSphere"; using Fn = Fn_get_insideUnitSphere; };
    static ::UnityEngine::Vector3 get_insideUnitSphere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_INSIDEUNITSPHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_INSIDEUNITSPHERE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRandomUnitCircle = ::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetRandomUnitCircle { static constexpr ::std::uintptr_t rva = 0x215BA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomUnitCircle"; using Fn = Fn_GetRandomUnitCircle; };
    static ::System::Void GetRandomUnitCircle(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GETRANDOMUNITCIRCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GETRANDOMUNITCIRCLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_insideUnitCircle = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_get_insideUnitCircle { static constexpr ::std::uintptr_t rva = 0x215BA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_insideUnitCircle"; using Fn = Fn_get_insideUnitCircle; };
    static ::UnityEngine::Vector2 get_insideUnitCircle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_INSIDEUNITCIRCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_INSIDEUNITCIRCLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_onUnitSphere = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_onUnitSphere { static constexpr ::std::uintptr_t rva = 0x215BA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onUnitSphere"; using Fn = Fn_get_onUnitSphere; };
    static ::UnityEngine::Vector3 get_onUnitSphere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_ONUNITSPHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_ONUNITSPHERE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0x215BA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    static ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_ROTATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_rotationUniform = ::UnityEngine::Quaternion (*)(const ::MethodInfo*);
    struct Hook_get_rotationUniform { static constexpr ::std::uintptr_t rva = 0x215BA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationUniform"; using Fn = Fn_get_rotationUniform; };
    static ::UnityEngine::Quaternion get_rotationUniform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_ROTATIONUNIFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_ROTATIONUNIFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RandomRange = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RandomRange { static constexpr ::std::uintptr_t rva = 0x215BA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomRange"; using Fn = Fn_RandomRange; };
    static ::System::Single RandomRange(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_RANDOMRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_RANDOMRANGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RandomRange_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RandomRange_2 { static constexpr ::std::uintptr_t rva = 0x215BA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomRange"; using Fn = Fn_RandomRange_2; };
    static ::System::Int32 RandomRange_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_RANDOMRANGE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_RANDOMRANGE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ColorHSV = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_ColorHSV { static constexpr ::std::uintptr_t rva = 0x215BA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ColorHSV"; using Fn = Fn_ColorHSV; };
    static ::UnityEngine::Color ColorHSV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_COLORHSV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_COLORHSV_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ColorHSV_2 = ::UnityEngine::Color (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ColorHSV_2 { static constexpr ::std::uintptr_t rva = 0x215BAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ColorHSV"; using Fn = Fn_ColorHSV_2; };
    static ::UnityEngine::Color ColorHSV_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_COLORHSV_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_COLORHSV_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ColorHSV_3 = ::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ColorHSV_3 { static constexpr ::std::uintptr_t rva = 0x215BB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ColorHSV"; using Fn = Fn_ColorHSV_3; };
    static ::UnityEngine::Color ColorHSV_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_COLORHSV_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_COLORHSV_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ColorHSV_4 = ::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ColorHSV_4 { static constexpr ::std::uintptr_t rva = 0x215BB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ColorHSV"; using Fn = Fn_ColorHSV_4; };
    static ::UnityEngine::Color ColorHSV_4(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_COLORHSV_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_COLORHSV_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ColorHSV_5 = ::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ColorHSV_5 { static constexpr ::std::uintptr_t rva = 0x215BAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ColorHSV"; using Fn = Fn_ColorHSV_5; };
    static ::UnityEngine::Color ColorHSV_5(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_COLORHSV_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_COLORHSV_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_state_Injected = ::System::Void (*)(::UnityEngine::Random__State*, const ::MethodInfo*);
    struct Hook_get_state_Injected { static constexpr ::std::uintptr_t rva = 0x215BA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_state_Injected"; using Fn = Fn_get_state_Injected; };
    static ::System::Void get_state_Injected(::UnityEngine::Random__State* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_STATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Random__State*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_STATE_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_state_Injected = ::System::Void (*)(::UnityEngine::Random__State*, const ::MethodInfo*);
    struct Hook_set_state_Injected { static constexpr ::std::uintptr_t rva = 0x215BA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_state_Injected"; using Fn = Fn_set_state_Injected; };
    static ::System::Void set_state_Injected(::UnityEngine::Random__State* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_SET_STATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Random__State*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_SET_STATE_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_insideUnitSphere_Injected = ::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_insideUnitSphere_Injected { static constexpr ::std::uintptr_t rva = 0x215BA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_insideUnitSphere_Injected"; using Fn = Fn_get_insideUnitSphere_Injected; };
    static ::System::Void get_insideUnitSphere_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_INSIDEUNITSPHERE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_INSIDEUNITSPHERE_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_onUnitSphere_Injected = ::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_onUnitSphere_Injected { static constexpr ::std::uintptr_t rva = 0x215BA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onUnitSphere_Injected"; using Fn = Fn_get_onUnitSphere_Injected; };
    static ::System::Void get_onUnitSphere_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_ONUNITSPHERE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_ONUNITSPHERE_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_rotation_Injected = ::System::Void (*)(::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_get_rotation_Injected { static constexpr ::std::uintptr_t rva = 0x215BA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation_Injected"; using Fn = Fn_get_rotation_Injected; };
    static ::System::Void get_rotation_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_ROTATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_ROTATION_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_rotationUniform_Injected = ::System::Void (*)(::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_get_rotationUniform_Injected { static constexpr ::std::uintptr_t rva = 0x215BA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationUniform_Injected"; using Fn = Fn_get_rotationUniform_Injected; };
    static ::System::Void get_rotationUniform_Injected(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RANDOM_GET_ROTATIONUNIFORM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RANDOM_GET_ROTATIONUNIFORM_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Random) == 0x10, "Random size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
