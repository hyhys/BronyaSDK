#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_MONOPROJECTILEBGCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBCDAA0)
#define RPG_GAMECORE_MONOPROJECTILEBGCURVE_GET_OVERRIDETIMECURVE_OFFSET UNITYSDK_OFFSET(0xFBCD7E0)
#define RPG_GAMECORE_MONOPROJECTILEBGCURVE_GET_OVERRIDEEASETYPE_OFFSET UNITYSDK_OFFSET(0xFBCD800)
#define RPG_GAMECORE_MONOPROJECTILEBGCURVE_GETOVERRIDECURVESPEED_OFFSET UNITYSDK_OFFSET(0xFBCD820)
#define RPG_GAMECORE_MONOPROJECTILEBGCURVE_GET_CURRENTBGCURVELINEDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBCD890)
#define RPG_GAMECORE_MONOPROJECTILEBGCURVE_SET_CURRENTBGCURVELINEDISTANCE_OFFSET UNITYSDK_OFFSET(0xFBCD8A0)
#define RPG_GAMECORE_MONOPROJECTILEBGCURVE_INIT_OFFSET UNITYSDK_OFFSET(0xFBCD8B0)
#define RPG_GAMECORE_MONOPROJECTILEBGCURVE_CALCCURVEPOINTBYDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0xFBCD9C0)

namespace RPG::GameCore {
namespace offsets {
struct MonoProjectileBGCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55892u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubProjectileBgCurveExportDatas = 0x18u;
    static constexpr ::std::size_t kField_SubCurvePreviewInfos = 0x20u;
    static constexpr ::std::size_t kField_HFEJOPFOBKE = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentBgCurveLineDistance_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBCDAA0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideTimeCurve = 0xFBCD7E0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideEaseType = 0xFBCD800u;
    static constexpr ::std::uintptr_t kRva_GetOverrideCurveSpeed = 0xFBCD820u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBgCurveLineDistance = 0xFBCD890u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBgCurveLineDistance = 0xFBCD8A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBCD8B0u;
    static constexpr ::std::uintptr_t kRva_CalcCurvePointByDistanceRatio = 0xFBCD9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoProjectileBGCurve_TypeDefinitionIndex = 55892u;
#pragma pack(push, 1)
class MonoProjectileBGCurve : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::ProjectileBGCurveExportData*>* SubProjectileBgCurveExportDatas; // 0x18
    ::Il2CppList<::RPG::Client::CurvePreviewInfo>* SubCurvePreviewInfos; // 0x20
    ::RPG::Client::ProjectileBGCurveExportData* HFEJOPFOBKE; // 0x28
    ::System::Single m_CurrentBgCurveLineDistance_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBCDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPROJECTILEBGCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPROJECTILEBGCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideTimeCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideTimeCurve { static constexpr ::std::uintptr_t rva = 0xFBCD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideTimeCurve"; using Fn = Fn_get_OverrideTimeCurve; };
    ::UnityEngine::AnimationCurve* get_OverrideTimeCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPROJECTILEBGCURVE_GET_OVERRIDETIMECURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPROJECTILEBGCURVE_GET_OVERRIDETIMECURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideEaseType = ::RPG::GameCore::EaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideEaseType { static constexpr ::std::uintptr_t rva = 0xFBCD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideEaseType"; using Fn = Fn_get_OverrideEaseType; };
    ::RPG::GameCore::EaseType get_OverrideEaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPROJECTILEBGCURVE_GET_OVERRIDEEASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPROJECTILEBGCURVE_GET_OVERRIDEEASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOverrideCurveSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetOverrideCurveSpeed { static constexpr ::std::uintptr_t rva = 0xFBCD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverrideCurveSpeed"; using Fn = Fn_GetOverrideCurveSpeed; };
    ::System::Single GetOverrideCurveSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPROJECTILEBGCURVE_GETOVERRIDECURVESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPROJECTILEBGCURVE_GETOVERRIDECURVESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentBgCurveLineDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBgCurveLineDistance { static constexpr ::std::uintptr_t rva = 0xFBCD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBgCurveLineDistance"; using Fn = Fn_get_CurrentBgCurveLineDistance; };
    ::System::Single get_CurrentBgCurveLineDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPROJECTILEBGCURVE_GET_CURRENTBGCURVELINEDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPROJECTILEBGCURVE_GET_CURRENTBGCURVELINEDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentBgCurveLineDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentBgCurveLineDistance { static constexpr ::std::uintptr_t rva = 0xFBCD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBgCurveLineDistance"; using Fn = Fn_set_CurrentBgCurveLineDistance; };
    ::System::Void set_CurrentBgCurveLineDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPROJECTILEBGCURVE_SET_CURRENTBGCURVELINEDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPROJECTILEBGCURVE_SET_CURRENTBGCURVELINEDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBCD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Boolean Init(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPROJECTILEBGCURVE_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPROJECTILEBGCURVE_INIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcCurvePointByDistanceRatio = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CalcCurvePointByDistanceRatio { static constexpr ::std::uintptr_t rva = 0xFBCD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcCurvePointByDistanceRatio"; using Fn = Fn_CalcCurvePointByDistanceRatio; };
    ::UnityEngine::Vector3 CalcCurvePointByDistanceRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPROJECTILEBGCURVE_CALCCURVEPOINTBYDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPROJECTILEBGCURVE_CALCCURVEPOINTBYDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoProjectileBGCurve) == 0x38, "MonoProjectileBGCurve size mismatch");
static_assert(offsetof(MonoProjectileBGCurve, SubProjectileBgCurveExportDatas) == 0x18, "MonoProjectileBGCurve.SubProjectileBgCurveExportDatas offset mismatch");
static_assert(offsetof(MonoProjectileBGCurve, SubCurvePreviewInfos) == 0x20, "MonoProjectileBGCurve.SubCurvePreviewInfos offset mismatch");
static_assert(offsetof(MonoProjectileBGCurve, HFEJOPFOBKE) == 0x28, "MonoProjectileBGCurve.HFEJOPFOBKE offset mismatch");
static_assert(offsetof(MonoProjectileBGCurve, m_CurrentBgCurveLineDistance_k_u_BackingField) == 0x30, "MonoProjectileBGCurve.m_CurrentBgCurveLineDistance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
