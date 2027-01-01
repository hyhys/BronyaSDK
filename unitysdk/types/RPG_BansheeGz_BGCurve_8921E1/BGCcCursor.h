#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcWithMath.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4AB080)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4A8210)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4A8220)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_DISTANCERATIO_OFFSET UNITYSDK_OFFSET(0x1E4A8570)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_DISTANCERATIO_OFFSET UNITYSDK_OFFSET(0x1E4A8720)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_SUPPORTHANDLES_OFFSET UNITYSDK_OFFSET(0x1E4A8850)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_SUPPORTHANDLESSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E4A8860)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_HANDLESSCALE_OFFSET UNITYSDK_OFFSET(0x1E4A8870)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_HANDLESSCALE_OFFSET UNITYSDK_OFFSET(0x1E4A8880)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_HANDLESCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4A8890)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_HANDLESCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4A88A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CALCULATETANGENT_OFFSET UNITYSDK_OFFSET(0x1E4A88B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CALCULATEPOSITION_OFFSET UNITYSDK_OFFSET(0x1E4A8AA0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CALCULATESECTIONINDEX_OFFSET UNITYSDK_OFFSET(0x1E4A8BA0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPQUATERNION_OFFSET UNITYSDK_OFFSET(0x1E4A8D30)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPVECTOR_OFFSET UNITYSDK_OFFSET(0x1E4A93A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPFLOAT_OFFSET UNITYSDK_OFFSET(0x1E4A98F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4A9D80)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_2 UNITYSDK_OFFSET(0x1E4A9A20)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_3 UNITYSDK_OFFSET(0x1E4AA400)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_4 UNITYSDK_OFFSET(0x1E4AA760)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_5 UNITYSDK_OFFSET(0x1E4AAAC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_6 UNITYSDK_OFFSET(0x1E4A9EF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_7 UNITYSDK_OFFSET(0x1E4A9020)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_8 UNITYSDK_OFFSET(0x1E4A9570)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETTFORLERP_OFFSET UNITYSDK_OFFSET(0x1E4AA270)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTPOINTINDEXES_OFFSET UNITYSDK_OFFSET(0x1E4AAE60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_START_OFFSET UNITYSDK_OFFSET(0x1E4AB070)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcCursor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37620u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_distance = 0x58u;
    static constexpr ::std::size_t kField_handlesScale = 0x5Cu;
    static constexpr ::std::size_t kField_handlesColor = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4AB080u;
    static constexpr ::std::uintptr_t kRva_get_Distance = 0x1E4A8210u;
    static constexpr ::std::uintptr_t kRva_set_Distance = 0x1E4A8220u;
    static constexpr ::std::uintptr_t kRva_get_DistanceRatio = 0x1E4A8570u;
    static constexpr ::std::uintptr_t kRva_set_DistanceRatio = 0x1E4A8720u;
    static constexpr ::std::uintptr_t kRva_get_SupportHandles = 0x1E4A8850u;
    static constexpr int kSlot_get_SupportHandles = 7;
    static constexpr ::std::uintptr_t kRva_get_SupportHandlesSettings = 0x1E4A8860u;
    static constexpr int kSlot_get_SupportHandlesSettings = 8;
    static constexpr ::std::uintptr_t kRva_get_HandlesScale = 0x1E4A8870u;
    static constexpr ::std::uintptr_t kRva_set_HandlesScale = 0x1E4A8880u;
    static constexpr ::std::uintptr_t kRva_get_HandlesColor = 0x1E4A8890u;
    static constexpr ::std::uintptr_t kRva_set_HandlesColor = 0x1E4A88A0u;
    static constexpr ::std::uintptr_t kRva_CalculateTangent = 0x1E4A88B0u;
    static constexpr ::std::uintptr_t kRva_CalculatePosition = 0x1E4A8AA0u;
    static constexpr ::std::uintptr_t kRva_CalculateSectionIndex = 0x1E4A8BA0u;
    static constexpr ::std::uintptr_t kRva_LerpQuaternion = 0x1E4A8D30u;
    static constexpr ::std::uintptr_t kRva_LerpVector = 0x1E4A93A0u;
    static constexpr ::std::uintptr_t kRva_LerpFloat = 0x1E4A98F0u;
    static constexpr ::std::uintptr_t kRva_LerpColor = 0x1E4A9D80u;
    static constexpr ::std::uintptr_t kRva_GetAdjacentFieldValues_2 = 0x1E4A9A20u;
    static constexpr ::std::uintptr_t kRva_GetAdjacentFieldValues_3 = 0x1E4AA400u;
    static constexpr ::std::uintptr_t kRva_GetAdjacentFieldValues_4 = 0x1E4AA760u;
    static constexpr ::std::uintptr_t kRva_GetAdjacentFieldValues_5 = 0x1E4AAAC0u;
    static constexpr ::std::uintptr_t kRva_GetAdjacentFieldValues_6 = 0x1E4A9EF0u;
    static constexpr ::std::uintptr_t kRva_GetAdjacentFieldValues_7 = 0x1E4A9020u;
    static constexpr ::std::uintptr_t kRva_GetAdjacentFieldValues_8 = 0x1E4A9570u;
    static constexpr ::std::uintptr_t kRva_GetTForLerp = 0x1E4AA270u;
    static constexpr ::std::uintptr_t kRva_GetAdjacentPointIndexes = 0x1E4AAE60u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E4AB070u;
    static constexpr int kSlot_Start = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcCursor_TypeDefinitionIndex = 37620u;
#pragma pack(push, 1)
class BGCcCursor : public ::BansheeGz::BGSpline::Components::BGCcWithMath {
public:
    ::System::Single distance; // 0x58
    ::System::Single handlesScale; // 0x5C
    ::UnityEngine::Color handlesColor; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4AB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distance { static constexpr ::std::uintptr_t rva = 0x1E4A8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distance"; using Fn = Fn_get_Distance; };
    ::System::Single get_Distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Distance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Distance { static constexpr ::std::uintptr_t rva = 0x1E4A8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Distance"; using Fn = Fn_set_Distance; };
    ::System::Void set_Distance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_DISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_DISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DistanceRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistanceRatio { static constexpr ::std::uintptr_t rva = 0x1E4A8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistanceRatio"; using Fn = Fn_get_DistanceRatio; };
    ::System::Single get_DistanceRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_DISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_DISTANCERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DistanceRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DistanceRatio { static constexpr ::std::uintptr_t rva = 0x1E4A8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DistanceRatio"; using Fn = Fn_set_DistanceRatio; };
    ::System::Void set_DistanceRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_DISTANCERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_DISTANCERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SupportHandles = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandles { static constexpr ::std::uintptr_t rva = 0x1E4A8850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SupportHandles"; using Fn = Fn_get_SupportHandles; };
    ::System::Boolean get_SupportHandles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_SUPPORTHANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_SUPPORTHANDLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandles() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SupportHandlesSettings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandlesSettings { static constexpr ::std::uintptr_t rva = 0x1E4A8860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SupportHandlesSettings"; using Fn = Fn_get_SupportHandlesSettings; };
    ::System::Boolean get_SupportHandlesSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_SUPPORTHANDLESSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_SUPPORTHANDLESSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandlesSettings() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_HandlesScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandlesScale { static constexpr ::std::uintptr_t rva = 0x1E4A8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandlesScale"; using Fn = Fn_get_HandlesScale; };
    ::System::Single get_HandlesScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_HANDLESSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_HANDLESSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandlesScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_HandlesScale { static constexpr ::std::uintptr_t rva = 0x1E4A8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandlesScale"; using Fn = Fn_set_HandlesScale; };
    ::System::Void set_HandlesScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_HANDLESSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_HANDLESSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandlesColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandlesColor { static constexpr ::std::uintptr_t rva = 0x1E4A8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandlesColor"; using Fn = Fn_get_HandlesColor; };
    ::UnityEngine::Color get_HandlesColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_HANDLESCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GET_HANDLESCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandlesColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_HandlesColor { static constexpr ::std::uintptr_t rva = 0x1E4A88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandlesColor"; using Fn = Fn_set_HandlesColor; };
    ::System::Void set_HandlesColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_HANDLESCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_SET_HANDLESCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateTangent = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateTangent { static constexpr ::std::uintptr_t rva = 0x1E4A88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateTangent"; using Fn = Fn_CalculateTangent; };
    ::UnityEngine::Vector3 CalculateTangent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CALCULATETANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CALCULATETANGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculatePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculatePosition { static constexpr ::std::uintptr_t rva = 0x1E4A8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePosition"; using Fn = Fn_CalculatePosition; };
    ::UnityEngine::Vector3 CalculatePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CALCULATEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CALCULATEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateSectionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSectionIndex { static constexpr ::std::uintptr_t rva = 0x1E4A8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateSectionIndex"; using Fn = Fn_CalculateSectionIndex; };
    ::System::Int32 CalculateSectionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CALCULATESECTIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_CALCULATESECTIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LerpQuaternion = ::UnityEngine::Quaternion (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LerpQuaternion { static constexpr ::std::uintptr_t rva = 0x1E4A8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpQuaternion"; using Fn = Fn_LerpQuaternion; };
    ::UnityEngine::Quaternion LerpQuaternion(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPQUATERNION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LerpVector = ::UnityEngine::Vector3 (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LerpVector { static constexpr ::std::uintptr_t rva = 0x1E4A93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpVector"; using Fn = Fn_LerpVector; };
    ::UnityEngine::Vector3 LerpVector(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPVECTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LerpFloat = ::System::Single (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LerpFloat { static constexpr ::std::uintptr_t rva = 0x1E4A98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpFloat"; using Fn = Fn_LerpFloat; };
    ::System::Single LerpFloat(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPFLOAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LerpColor = ::UnityEngine::Color (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LerpColor { static constexpr ::std::uintptr_t rva = 0x1E4A9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpColor"; using Fn = Fn_LerpColor; };
    ::UnityEngine::Color LerpColor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_LERPCOLOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAdjacentFieldValues_2 = ::System::Single (*)(void*, ::System::String*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetAdjacentFieldValues_2 { static constexpr ::std::uintptr_t rva = 0x1E4A9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjacentFieldValues"; using Fn = Fn_GetAdjacentFieldValues_2; };
    ::System::Single GetAdjacentFieldValues_2(::System::String* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAdjacentFieldValues_3 = ::System::Single (*)(void*, ::System::String*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetAdjacentFieldValues_3 { static constexpr ::std::uintptr_t rva = 0x1E4AA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjacentFieldValues"; using Fn = Fn_GetAdjacentFieldValues_3; };
    ::System::Single GetAdjacentFieldValues_3(::System::String* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAdjacentFieldValues_4 = ::System::Single (*)(void*, ::System::String*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetAdjacentFieldValues_4 { static constexpr ::std::uintptr_t rva = 0x1E4AA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjacentFieldValues"; using Fn = Fn_GetAdjacentFieldValues_4; };
    ::System::Single GetAdjacentFieldValues_4(::System::String* a1, ::System::Boolean* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAdjacentFieldValues_5 = ::System::Single (*)(void*, ::System::String*, ::UnityEngine::Bounds*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_GetAdjacentFieldValues_5 { static constexpr ::std::uintptr_t rva = 0x1E4AAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjacentFieldValues"; using Fn = Fn_GetAdjacentFieldValues_5; };
    ::System::Single GetAdjacentFieldValues_5(::System::String* a1, ::UnityEngine::Bounds* a2, ::UnityEngine::Bounds* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::UnityEngine::Bounds*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAdjacentFieldValues_6 = ::System::Single (*)(void*, ::System::String*, ::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetAdjacentFieldValues_6 { static constexpr ::std::uintptr_t rva = 0x1E4A9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjacentFieldValues"; using Fn = Fn_GetAdjacentFieldValues_6; };
    ::System::Single GetAdjacentFieldValues_6(::System::String* a1, ::UnityEngine::Color* a2, ::UnityEngine::Color* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_6);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAdjacentFieldValues_7 = ::System::Single (*)(void*, ::System::String*, ::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetAdjacentFieldValues_7 { static constexpr ::std::uintptr_t rva = 0x1E4A9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjacentFieldValues"; using Fn = Fn_GetAdjacentFieldValues_7; };
    ::System::Single GetAdjacentFieldValues_7(::System::String* a1, ::UnityEngine::Quaternion* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_7);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAdjacentFieldValues_8 = ::System::Single (*)(void*, ::System::String*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetAdjacentFieldValues_8 { static constexpr ::std::uintptr_t rva = 0x1E4A9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjacentFieldValues"; using Fn = Fn_GetAdjacentFieldValues_8; };
    ::System::Single GetAdjacentFieldValues_8(::System::String* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTFIELDVALUES_OFFSET_8);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTForLerp = ::System::Single (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetTForLerp { static constexpr ::std::uintptr_t rva = 0x1E4AA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTForLerp"; using Fn = Fn_GetTForLerp; };
    ::System::Single GetTForLerp(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETTFORLERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETTFORLERP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAdjacentPointIndexes = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetAdjacentPointIndexes { static constexpr ::std::uintptr_t rva = 0x1E4AAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjacentPointIndexes"; using Fn = Fn_GetAdjacentPointIndexes; };
    ::System::Void GetAdjacentPointIndexes(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTPOINTINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_GETADJACENTPOINTINDEXES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E4AB070u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcCursor) == 0x70, "BGCcCursor size mismatch");
static_assert(offsetof(BGCcCursor, distance) == 0x58, "BGCcCursor.distance offset mismatch");
static_assert(offsetof(BGCcCursor, handlesScale) == 0x5C, "BGCcCursor.handlesScale offset mismatch");
static_assert(offsetof(BGCcCursor, handlesColor) == 0x60, "BGCcCursor.handlesColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
