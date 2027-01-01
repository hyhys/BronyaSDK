#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_LEVELCURVEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAD890)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFBADF20)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBAE4E0)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_FOREACHPOINT_OFFSET UNITYSDK_OFFSET(0xFBAE560)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_HASCURVEPOINT_OFFSET UNITYSDK_OFFSET(0xFBAE5A0)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_GETCURVEPOINTPOSITION_OFFSET UNITYSDK_OFFSET(0xFBAE630)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_GETCURVEPOINTPOSITION_OFFSET_2 UNITYSDK_OFFSET(0xFBAE6F0)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVEPOSANDROT_OFFSET UNITYSDK_OFFSET(0xFBAE7E0)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVEPOSANDROT_OFFSET_2 UNITYSDK_OFFSET(0xFBAEBB0)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVECLOSESTPOSANDROT_OFFSET UNITYSDK_OFFSET(0xFBAED10)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVECLOSESTPOSITION_OFFSET UNITYSDK_OFFSET(0xFBAEF40)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_VALIDATETANGENT_OFFSET UNITYSDK_OFFSET(0xFBAEA00)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_VALIDATETANGENT_OFFSET_2 UNITYSDK_OFFSET(0xFBAF080)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xFBAF2F0)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xFBADF00)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xFBAF300)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_GET_CURVE_OFFSET UNITYSDK_OFFSET(0xFBAF310)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_GET_MATH_OFFSET UNITYSDK_OFFSET(0xFBAF320)
#define RPG_GAMECORE_LEVELCURVEINSTANCE_GET_POINTCOUNT_OFFSET UNITYSDK_OFFSET(0xFBAF330)

namespace RPG::GameCore {
namespace offsets {
struct LevelCurveInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60212u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Curve = 0x10u;
    static constexpr ::std::size_t kField_m_Config = 0x18u;
    static constexpr ::std::size_t kField_m_PointNameMap = 0x20u;
    static constexpr ::std::size_t kField_m_Math = 0x28u;
    static constexpr ::std::size_t kField_m_Distance_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAD890u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFBADF20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBAE4E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ForeachPoint = 0xFBAE560u;
    static constexpr ::std::uintptr_t kRva_HasCurvePoint = 0xFBAE5A0u;
    static constexpr ::std::uintptr_t kRva_GetCurvePointPosition = 0xFBAE630u;
    static constexpr ::std::uintptr_t kRva_GetCurvePointPosition_2 = 0xFBAE6F0u;
    static constexpr ::std::uintptr_t kRva_EvaluateCurvePosAndRot = 0xFBAE7E0u;
    static constexpr ::std::uintptr_t kRva_EvaluateCurvePosAndRot_2 = 0xFBAEBB0u;
    static constexpr ::std::uintptr_t kRva_EvaluateCurveClosestPosAndRot = 0xFBAED10u;
    static constexpr ::std::uintptr_t kRva_EvaluateCurveClosestPosition = 0xFBAEF40u;
    static constexpr ::std::uintptr_t kRva_ValidateTangent = 0xFBAEA00u;
    static constexpr ::std::uintptr_t kRva_ValidateTangent_2 = 0xFBAF080u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xFBAF2F0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xFBADF00u;
    static constexpr ::std::uintptr_t kRva_get_Distance = 0xFBAF300u;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0xFBAF310u;
    static constexpr ::std::uintptr_t kRva_get_Math = 0xFBAF320u;
    static constexpr ::std::uintptr_t kRva_get_PointCount = 0xFBAF330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelCurveInstance_TypeDefinitionIndex = 60212u;
#pragma pack(push, 1)
class LevelCurveInstance : public ::Il2CppObject {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* m_Curve; // 0x10
    ::RPG::GameCore::LevelCurveInfo* m_Config; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Single>* m_PointNameMap; // 0x20
    ::BansheeGz::BGSpline::Components::BGCcMath* m_Math; // 0x28
    ::System::Single m_Distance_k_u_BackingField; // 0x30
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelCurveInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::LevelCurveInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelCurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelCurveInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFBADF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::RPG::GameCore::LevelCurveInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelCurveInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBAE4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ForeachPoint = ::Il2CppDictionary<::System::String*, ::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_ForeachPoint { static constexpr ::std::uintptr_t rva = 0xFBAE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForeachPoint"; using Fn = Fn_ForeachPoint; };
    ::Il2CppDictionary<::System::String*, ::System::Single>* ForeachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_FOREACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_FOREACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCurvePoint = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasCurvePoint { static constexpr ::std::uintptr_t rva = 0xFBAE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCurvePoint"; using Fn = Fn_HasCurvePoint; };
    ::System::Boolean HasCurvePoint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_HASCURVEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_HASCURVEPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurvePointPosition = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCurvePointPosition { static constexpr ::std::uintptr_t rva = 0xFBAE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurvePointPosition"; using Fn = Fn_GetCurvePointPosition; };
    ::System::Single GetCurvePointPosition(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_GETCURVEPOINTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_GETCURVEPOINTPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurvePointPosition_2 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurvePointPosition_2 { static constexpr ::std::uintptr_t rva = 0xFBAE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurvePointPosition"; using Fn = Fn_GetCurvePointPosition_2; };
    ::System::Single GetCurvePointPosition_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_GETCURVEPOINTPOSITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_GETCURVEPOINTPOSITION_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateCurvePosAndRot = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_EvaluateCurvePosAndRot { static constexpr ::std::uintptr_t rva = 0xFBAE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateCurvePosAndRot"; using Fn = Fn_EvaluateCurvePosAndRot; };
    ::System::Boolean EvaluateCurvePosAndRot(::System::String* a1, ::System::Boolean a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVEPOSANDROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVEPOSANDROT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EvaluateCurvePosAndRot_2 = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_EvaluateCurvePosAndRot_2 { static constexpr ::std::uintptr_t rva = 0xFBAEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateCurvePosAndRot"; using Fn = Fn_EvaluateCurvePosAndRot_2; };
    ::System::Void EvaluateCurvePosAndRot_2(::System::Single a1, ::System::Boolean a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVEPOSANDROT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVEPOSANDROT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EvaluateCurveClosestPosAndRot = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_EvaluateCurveClosestPosAndRot { static constexpr ::std::uintptr_t rva = 0xFBAED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateCurveClosestPosAndRot"; using Fn = Fn_EvaluateCurveClosestPosAndRot; };
    ::System::Void EvaluateCurveClosestPosAndRot(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVECLOSESTPOSANDROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVECLOSESTPOSANDROT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EvaluateCurveClosestPosition = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EvaluateCurveClosestPosition { static constexpr ::std::uintptr_t rva = 0xFBAEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateCurveClosestPosition"; using Fn = Fn_EvaluateCurveClosestPosition; };
    ::System::Single EvaluateCurveClosestPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVECLOSESTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_EVALUATECURVECLOSESTPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateTangent = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ValidateTangent { static constexpr ::std::uintptr_t rva = 0xFBAEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateTangent"; using Fn = Fn_ValidateTangent; };
    ::System::Void ValidateTangent(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_VALIDATETANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_VALIDATETANGENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ValidateTangent_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ValidateTangent_2 { static constexpr ::std::uintptr_t rva = 0xFBAF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateTangent"; using Fn = Fn_ValidateTangent_2; };
    ::System::Void ValidateTangent_2(::System::Int32 a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_VALIDATETANGENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_VALIDATETANGENT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xFBAF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xFBADF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distance { static constexpr ::std::uintptr_t rva = 0xFBAF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distance"; using Fn = Fn_get_Distance; };
    ::System::Single get_Distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Curve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0xFBAF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Math = ::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Math { static constexpr ::std::uintptr_t rva = 0xFBAF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Math"; using Fn = Fn_get_Math; };
    ::BansheeGz::BGSpline::Components::BGCcMath* get_Math(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_GET_MATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_GET_MATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointCount { static constexpr ::std::uintptr_t rva = 0xFBAF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointCount"; using Fn = Fn_get_PointCount; };
    ::System::Int32 get_PointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEINSTANCE_GET_POINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEINSTANCE_GET_POINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelCurveInstance) == 0x38, "LevelCurveInstance size mismatch");
static_assert(offsetof(LevelCurveInstance, m_Curve) == 0x10, "LevelCurveInstance.m_Curve offset mismatch");
static_assert(offsetof(LevelCurveInstance, m_Config) == 0x18, "LevelCurveInstance.m_Config offset mismatch");
static_assert(offsetof(LevelCurveInstance, m_PointNameMap) == 0x20, "LevelCurveInstance.m_PointNameMap offset mismatch");
static_assert(offsetof(LevelCurveInstance, m_Math) == 0x28, "LevelCurveInstance.m_Math offset mismatch");
static_assert(offsetof(LevelCurveInstance, m_Distance_k_u_BackingField) == 0x30, "LevelCurveInstance.m_Distance_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelCurveInstance, m_GroupID_k_u_BackingField) == 0x34, "LevelCurveInstance.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
