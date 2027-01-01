#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/po/POSMType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC133E0)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC13410)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC11620)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ISINTERSECAABB_OFFSET UNITYSDK_OFFSET(0x1EC11E50)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_INTERSECTS_OFFSET UNITYSDK_OFFSET(0x1EC12770)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0x1EC12870)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_COPY_OFFSET UNITYSDK_OFFSET(0x1EC12CF0)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ISGZIMOVALID_OFFSET UNITYSDK_OFFSET(0x1EC12E40)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_CALCAABBAUTO_OFFSET UNITYSDK_OFFSET(0x1EC12E60)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_POSMLIGHT_OFFSET UNITYSDK_OFFSET(0x1EC13360)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_SET_POSMLIGHT_OFFSET UNITYSDK_OFFSET(0x1EC13370)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_POSMPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC133A0)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_USEBOUND_OFFSET UNITYSDK_OFFSET(0x1EC133B0)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ISPOINTINBOUNDS_OFFSET UNITYSDK_OFFSET(0x1EC12680)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_UPDATEPOSMPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC11630)
#define RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_POSMROTATION_OFFSET UNITYSDK_OFFSET(0x1EC133D0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPLocalLightVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39267u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useBoundsRender = 0x10u;
    static constexpr ::std::size_t kField_type = 0x14u;
    static constexpr ::std::size_t kField_m_Bounds = 0x18u;
    static constexpr ::std::size_t kField_m_BoundsRotation = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideBounds = 0x40u;
    static constexpr ::std::size_t kField_offset = 0x44u;
    static constexpr ::std::size_t kField_m_Rot = 0x50u;
    static constexpr ::std::size_t kField_m_POSMLight = 0x60u;
    static constexpr ::std::size_t kField_m_POSMTrans = 0x68u;
    static constexpr ::std::size_t kField_m_PosmParams = 0x70u;
    static constexpr ::std::uint32_t kStatic_temp = 0x15860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC133E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC13410u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC11620u;
    static constexpr ::std::uintptr_t kRva_IsIntersecAABB = 0x1EC11E50u;
    static constexpr ::std::uintptr_t kRva_Intersects = 0x1EC12770u;
    static constexpr ::std::uintptr_t kRva_GetWeight = 0x1EC12870u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x1EC12CF0u;
    static constexpr ::std::uintptr_t kRva_IsGzimoValid = 0x1EC12E40u;
    static constexpr ::std::uintptr_t kRva_CalcAABBAuto = 0x1EC12E60u;
    static constexpr ::std::uintptr_t kRva_get_POSMLight = 0x1EC13360u;
    static constexpr ::std::uintptr_t kRva_set_POSMLight = 0x1EC13370u;
    static constexpr ::std::uintptr_t kRva_get_posmParams = 0x1EC133A0u;
    static constexpr ::std::uintptr_t kRva_get_UseBound = 0x1EC133B0u;
    static constexpr ::std::uintptr_t kRva_m_IsPointInBounds = 0x1EC12680u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePosmParams = 0x1EC11630u;
    static constexpr ::std::uintptr_t kRva_get_posmRotation = 0x1EC133D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLocalLightVolume_TypeDefinitionIndex = 39267u;
#pragma pack(push, 1)
class CRPLocalLightVolume : public ::Il2CppObject {
public:
    ::System::Boolean useBoundsRender; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::CustomRP::POSMType type; // 0x14
    ::UnityEngine::Bounds m_Bounds; // 0x18
    ::UnityEngine::Quaternion m_BoundsRotation; // 0x30
    ::System::Boolean m_OverrideBounds; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Vector3 offset; // 0x44
    ::UnityEngine::Quaternion m_Rot; // 0x50
    ::UnityEngine::Light* m_POSMLight; // 0x60
    ::UnityEngine::Transform* m_POSMTrans; // 0x68
    ::RPG::CustomRP::POSMParams* m_PosmParams; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_temp() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(CRPLocalLightVolume_TypeDefinitionIndex, 0x15860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC133E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC13410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC11620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIntersecAABB = ::System::Boolean (*)(void*, ::RPG::CustomRP::AABB*, const ::MethodInfo*);
    struct Hook_IsIntersecAABB { static constexpr ::std::uintptr_t rva = 0x1EC11E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIntersecAABB"; using Fn = Fn_IsIntersecAABB; };
    ::System::Boolean IsIntersecAABB(::RPG::CustomRP::AABB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ISINTERSECAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::AABB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ISINTERSECAABB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Intersects = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Intersects { static constexpr ::std::uintptr_t rva = 0x1EC12770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intersects"; using Fn = Fn_Intersects; };
    ::System::Boolean Intersects(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_INTERSECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_INTERSECTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWeight = ::System::Single (*)(void*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetWeight { static constexpr ::std::uintptr_t rva = 0x1EC12870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeight"; using Fn = Fn_GetWeight; };
    ::System::Single GetWeight(::UnityEngine::Vector3* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GETWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GETWEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightVolumeInfo*, ::UnityEngine::Rendering::CRPLightInfoCommon*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x1EC12CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Void Copy(::UnityEngine::Rendering::LightVolumeInfo* a1, ::UnityEngine::Rendering::CRPLightInfoCommon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightVolumeInfo*, ::UnityEngine::Rendering::CRPLightInfoCommon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_COPY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsGzimoValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGzimoValid { static constexpr ::std::uintptr_t rva = 0x1EC12E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGzimoValid"; using Fn = Fn_IsGzimoValid; };
    ::System::Boolean IsGzimoValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ISGZIMOVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ISGZIMOVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalcAABBAuto = ::System::Void (*)(void*, ::UnityEngine::Light*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CalcAABBAuto { static constexpr ::std::uintptr_t rva = 0x1EC12E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcAABBAuto"; using Fn = Fn_CalcAABBAuto; };
    ::System::Void CalcAABBAuto(::UnityEngine::Light* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_CALCAABBAUTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Light*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_CALCAABBAUTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_POSMLight = ::UnityEngine::Light* (*)(void*, const ::MethodInfo*);
    struct Hook_get_POSMLight { static constexpr ::std::uintptr_t rva = 0x1EC13360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_POSMLight"; using Fn = Fn_get_POSMLight; };
    ::UnityEngine::Light* get_POSMLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_POSMLIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_POSMLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_POSMLight = ::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_set_POSMLight { static constexpr ::std::uintptr_t rva = 0x1EC13370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_POSMLight"; using Fn = Fn_set_POSMLight; };
    ::System::Void set_POSMLight(::UnityEngine::Light* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_SET_POSMLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_SET_POSMLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_posmParams = ::RPG::CustomRP::POSMParams* (*)(void*, const ::MethodInfo*);
    struct Hook_get_posmParams { static constexpr ::std::uintptr_t rva = 0x1EC133A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_posmParams"; using Fn = Fn_get_posmParams; };
    ::RPG::CustomRP::POSMParams* get_posmParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_POSMPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::POSMParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_POSMPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseBound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseBound { static constexpr ::std::uintptr_t rva = 0x1EC133B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseBound"; using Fn = Fn_get_UseBound; };
    ::System::Boolean get_UseBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_USEBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_USEBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPointInBounds = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_m_IsPointInBounds { static constexpr ::std::uintptr_t rva = 0x1EC12680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPointInBounds"; using Fn = Fn_m_IsPointInBounds; };
    ::System::Boolean m_IsPointInBounds(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ISPOINTINBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_ISPOINTINBOUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePosmParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePosmParams { static constexpr ::std::uintptr_t rva = 0x1EC11630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePosmParams"; using Fn = Fn_m_UpdatePosmParams; };
    ::System::Void m_UpdatePosmParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_UPDATEPOSMPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_UPDATEPOSMPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_posmRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_posmRotation { static constexpr ::std::uintptr_t rva = 0x1EC133D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_posmRotation"; using Fn = Fn_get_posmRotation; };
    ::UnityEngine::Quaternion get_posmRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_POSMROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLOCALLIGHTVOLUME_GET_POSMROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLocalLightVolume) == 0x78, "CRPLocalLightVolume size mismatch");
static_assert(offsetof(CRPLocalLightVolume, useBoundsRender) == 0x10, "CRPLocalLightVolume.useBoundsRender offset mismatch");
static_assert(offsetof(CRPLocalLightVolume, type) == 0x14, "CRPLocalLightVolume.type offset mismatch");
static_assert(offsetof(CRPLocalLightVolume, m_Bounds) == 0x18, "CRPLocalLightVolume.m_Bounds offset mismatch");
static_assert(offsetof(CRPLocalLightVolume, m_BoundsRotation) == 0x30, "CRPLocalLightVolume.m_BoundsRotation offset mismatch");
static_assert(offsetof(CRPLocalLightVolume, m_OverrideBounds) == 0x40, "CRPLocalLightVolume.m_OverrideBounds offset mismatch");
static_assert(offsetof(CRPLocalLightVolume, offset) == 0x44, "CRPLocalLightVolume.offset offset mismatch");
static_assert(offsetof(CRPLocalLightVolume, m_Rot) == 0x50, "CRPLocalLightVolume.m_Rot offset mismatch");
static_assert(offsetof(CRPLocalLightVolume, m_POSMLight) == 0x60, "CRPLocalLightVolume.m_POSMLight offset mismatch");
static_assert(offsetof(CRPLocalLightVolume, m_POSMTrans) == 0x68, "CRPLocalLightVolume.m_POSMTrans offset mismatch");
static_assert(offsetof(CRPLocalLightVolume, m_PosmParams) == 0x70, "CRPLocalLightVolume.m_PosmParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
