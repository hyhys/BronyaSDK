#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOOKATTILTDATA_GET_CURRENTTILT_OFFSET UNITYSDK_OFFSET(0x1D00)
#define RPG_CLIENT_LOOKATTILTDATA_SET_CURRENTTILT_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define RPG_CLIENT_LOOKATTILTDATA_GET_CURRENTYTILT_OFFSET UNITYSDK_OFFSET(0x1D10)
#define RPG_CLIENT_LOOKATTILTDATA_SET_CURRENTYTILT_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define RPG_CLIENT_LOOKATTILTDATA_GET_TARGETTILT_OFFSET UNITYSDK_OFFSET(0x1D20)
#define RPG_CLIENT_LOOKATTILTDATA_SET_TARGETTILT_OFFSET UNITYSDK_OFFSET(0x27040)
#define RPG_CLIENT_LOOKATTILTDATA_GET_TILTCURVE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define RPG_CLIENT_LOOKATTILTDATA_SET_TILTCURVE_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define RPG_CLIENT_LOOKATTILTDATA_GET_REALBLENDTIME_OFFSET UNITYSDK_OFFSET(0xFC330)
#define RPG_CLIENT_LOOKATTILTDATA_PKHNGBPDCKG_OFFSET UNITYSDK_OFFSET(0xFC390)
#define RPG_CLIENT_LOOKATTILTDATA_OMCGAIHFMKF_OFFSET UNITYSDK_OFFSET(0xFC3A0)
#define RPG_CLIENT_LOOKATTILTDATA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xFC430)

namespace RPG::Client {
namespace offsets {
struct LookAtTiltData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71624u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentTilt_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_CurrentYTilt_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_TargetTilt_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_TiltCurve_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_tiltLimit = 0x18u;
    static constexpr ::std::size_t kField_tiltRotateYLimit = 0x1Cu;
    static constexpr ::std::size_t kField_tiltRotateYBlendCurve = 0x20u;
    static constexpr ::std::size_t kField_blendTime = 0x28u;
    static constexpr ::std::size_t kField_spineRotationWeight = 0x2Cu;
    static constexpr ::std::size_t kField_neckRotationWeight = 0x30u;
    static constexpr ::std::size_t kField__blendSpeed = 0x34u;
    static constexpr ::std::size_t kField__overrideBlendTime = 0x38u;
    static constexpr ::std::size_t kField__curveTimer = 0x3Cu;
    static constexpr ::std::size_t kField__preTiltByCurve = 0x40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTilt = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTilt = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentYTilt = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_CurrentYTilt = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_get_TargetTilt = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_TargetTilt = 0x27040u;
    static constexpr ::std::uintptr_t kRva_get_TiltCurve = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_TiltCurve = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_RealBlendTime = 0xFC330u;
    static constexpr ::std::uintptr_t kRva_PKHNGBPDCKG = 0xFC390u;
    static constexpr ::std::uintptr_t kRva_OMCGAIHFMKF = 0xFC3A0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xFC430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LookAtTiltData_TypeDefinitionIndex = 71624u;
#pragma pack(push, 1)
struct LookAtTiltData {
    ::System::Single m_CurrentTilt_k_u_BackingField; // 0x0
    ::System::Single m_CurrentYTilt_k_u_BackingField; // 0x4
    ::System::Single m_TargetTilt_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::AnimationCurve* m_TiltCurve_k_u_BackingField; // 0x10
    ::System::Single tiltLimit; // 0x18
    ::System::Single tiltRotateYLimit; // 0x1C
    ::UnityEngine::AnimationCurve* tiltRotateYBlendCurve; // 0x20
    ::System::Single blendTime; // 0x28
    ::System::Single spineRotationWeight; // 0x2C
    ::System::Single neckRotationWeight; // 0x30
    ::System::Single _blendSpeed; // 0x34
    ::System::Single _overrideBlendTime; // 0x38
    ::System::Single _curveTimer; // 0x3C
    ::System::Single _preTiltByCurve; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_CurrentTilt = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTilt { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTilt"; using Fn = Fn_get_CurrentTilt; };
    ::System::Single get_CurrentTilt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_GET_CURRENTTILT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_GET_CURRENTTILT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTilt = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentTilt { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTilt"; using Fn = Fn_set_CurrentTilt; };
    ::System::Void set_CurrentTilt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_SET_CURRENTTILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_SET_CURRENTTILT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentYTilt = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentYTilt { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentYTilt"; using Fn = Fn_get_CurrentYTilt; };
    ::System::Single get_CurrentYTilt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_GET_CURRENTYTILT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_GET_CURRENTYTILT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentYTilt = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentYTilt { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentYTilt"; using Fn = Fn_set_CurrentYTilt; };
    ::System::Void set_CurrentYTilt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_SET_CURRENTYTILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_SET_CURRENTYTILT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetTilt = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTilt { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTilt"; using Fn = Fn_get_TargetTilt; };
    ::System::Single get_TargetTilt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_GET_TARGETTILT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_GET_TARGETTILT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetTilt = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TargetTilt { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTilt"; using Fn = Fn_set_TargetTilt; };
    ::System::Void set_TargetTilt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_SET_TARGETTILT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_SET_TARGETTILT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TiltCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TiltCurve { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TiltCurve"; using Fn = Fn_get_TiltCurve; };
    ::UnityEngine::AnimationCurve* get_TiltCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_GET_TILTCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_GET_TILTCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TiltCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_TiltCurve { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TiltCurve"; using Fn = Fn_set_TiltCurve; };
    ::System::Void set_TiltCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_SET_TILTCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_SET_TILTCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RealBlendTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RealBlendTime { static constexpr ::std::uintptr_t rva = 0xFC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RealBlendTime"; using Fn = Fn_get_RealBlendTime; };
    ::System::Single get_RealBlendTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_GET_REALBLENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_GET_REALBLENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKHNGBPDCKG = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PKHNGBPDCKG { static constexpr ::std::uintptr_t rva = 0xFC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKHNGBPDCKG"; using Fn = Fn_PKHNGBPDCKG; };
    ::System::Void PKHNGBPDCKG(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_PKHNGBPDCKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_PKHNGBPDCKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMCGAIHFMKF = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_OMCGAIHFMKF { static constexpr ::std::uintptr_t rva = 0xFC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCGAIHFMKF"; using Fn = Fn_OMCGAIHFMKF; };
    ::System::Void OMCGAIHFMKF(::System::Single a1, ::UnityEngine::AnimationCurve* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_OMCGAIHFMKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_OMCGAIHFMKF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xFC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOKATTILTDATA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOKATTILTDATA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LookAtTiltData) == 0x48, "LookAtTiltData size mismatch");
static_assert(offsetof(LookAtTiltData, m_CurrentTilt_k_u_BackingField) == 0x0, "LookAtTiltData.m_CurrentTilt_k_u_BackingField offset mismatch");
static_assert(offsetof(LookAtTiltData, m_CurrentYTilt_k_u_BackingField) == 0x4, "LookAtTiltData.m_CurrentYTilt_k_u_BackingField offset mismatch");
static_assert(offsetof(LookAtTiltData, m_TargetTilt_k_u_BackingField) == 0x8, "LookAtTiltData.m_TargetTilt_k_u_BackingField offset mismatch");
static_assert(offsetof(LookAtTiltData, m_TiltCurve_k_u_BackingField) == 0x10, "LookAtTiltData.m_TiltCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(LookAtTiltData, tiltLimit) == 0x18, "LookAtTiltData.tiltLimit offset mismatch");
static_assert(offsetof(LookAtTiltData, tiltRotateYLimit) == 0x1C, "LookAtTiltData.tiltRotateYLimit offset mismatch");
static_assert(offsetof(LookAtTiltData, tiltRotateYBlendCurve) == 0x20, "LookAtTiltData.tiltRotateYBlendCurve offset mismatch");
static_assert(offsetof(LookAtTiltData, blendTime) == 0x28, "LookAtTiltData.blendTime offset mismatch");
static_assert(offsetof(LookAtTiltData, spineRotationWeight) == 0x2C, "LookAtTiltData.spineRotationWeight offset mismatch");
static_assert(offsetof(LookAtTiltData, neckRotationWeight) == 0x30, "LookAtTiltData.neckRotationWeight offset mismatch");
static_assert(offsetof(LookAtTiltData, _blendSpeed) == 0x34, "LookAtTiltData._blendSpeed offset mismatch");
static_assert(offsetof(LookAtTiltData, _overrideBlendTime) == 0x38, "LookAtTiltData._overrideBlendTime offset mismatch");
static_assert(offsetof(LookAtTiltData, _curveTimer) == 0x3C, "LookAtTiltData._curveTimer offset mismatch");
static_assert(offsetof(LookAtTiltData, _preTiltByCurve) == 0x40, "LookAtTiltData._preTiltByCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
