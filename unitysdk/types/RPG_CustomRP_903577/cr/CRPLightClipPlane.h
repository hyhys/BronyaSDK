#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC114A0)
#define RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC10D60)
#define RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_UPDATELIGHTCLIPPLANES_OFFSET UNITYSDK_OFFSET(0x1EC10D70)
#define RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_SETCLIPPLANELOCALDATA_OFFSET UNITYSDK_OFFSET(0x1EC11020)
#define RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_GET_LIGHT_OFFSET UNITYSDK_OFFSET(0x1EC11480)
#define RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_SET_LIGHT_OFFSET UNITYSDK_OFFSET(0x1EC11490)

namespace RPG::CustomRP {
namespace offsets {
struct CRPLightClipPlane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39264u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numLightClipPlane = 0x10u;
    static constexpr ::std::size_t kField_clipPlane0 = 0x18u;
    static constexpr ::std::size_t kField_clipPlane1 = 0x20u;
    static constexpr ::std::size_t kField_clipPlane2 = 0x28u;
    static constexpr ::std::size_t kField_clipPlane3 = 0x30u;
    static constexpr ::std::size_t kField_clipPlaneLocalPos = 0x38u;
    static constexpr ::std::size_t kField_clipPlaneLocalRot = 0x40u;
    static constexpr ::std::size_t kField_clipPlaneFadeDistance0 = 0x48u;
    static constexpr ::std::size_t kField_clipPlaneFadeDistance1 = 0x4Cu;
    static constexpr ::std::size_t kField_clipPlaneFadeDistance2 = 0x50u;
    static constexpr ::std::size_t kField_clipPlaneFadeDistance3 = 0x54u;
    static constexpr ::std::size_t kField_m_Light = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC114A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC10D60u;
    static constexpr ::std::uintptr_t kRva_UpdateLightClipPlanes = 0x1EC10D70u;
    static constexpr ::std::uintptr_t kRva_m_SetClipPlaneLocalData = 0x1EC11020u;
    static constexpr ::std::uintptr_t kRva_get_Light = 0x1EC11480u;
    static constexpr ::std::uintptr_t kRva_set_Light = 0x1EC11490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightClipPlane_TypeDefinitionIndex = 39264u;
#pragma pack(push, 1)
class CRPLightClipPlane : public ::Il2CppObject {
public:
    ::System::Int32 numLightClipPlane; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::GameObject* clipPlane0; // 0x18
    ::UnityEngine::GameObject* clipPlane1; // 0x20
    ::UnityEngine::GameObject* clipPlane2; // 0x28
    ::UnityEngine::GameObject* clipPlane3; // 0x30
    ::Il2CppArray<::UnityEngine::Vector3>* clipPlaneLocalPos; // 0x38
    ::Il2CppArray<::UnityEngine::Quaternion>* clipPlaneLocalRot; // 0x40
    ::System::Single clipPlaneFadeDistance0; // 0x48
    ::System::Single clipPlaneFadeDistance1; // 0x4C
    ::System::Single clipPlaneFadeDistance2; // 0x50
    ::System::Single clipPlaneFadeDistance3; // 0x54
    ::UnityEngine::Light* m_Light; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC114A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC10D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLightClipPlanes = ::System::Void (*)(void*, ::RPG::CustomRP::ClipPlaneType, const ::MethodInfo*);
    struct Hook_UpdateLightClipPlanes { static constexpr ::std::uintptr_t rva = 0x1EC10D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightClipPlanes"; using Fn = Fn_UpdateLightClipPlanes; };
    ::System::Void UpdateLightClipPlanes(::RPG::CustomRP::ClipPlaneType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_UPDATELIGHTCLIPPLANES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::ClipPlaneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_UPDATELIGHTCLIPPLANES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetClipPlaneLocalData = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GameObject**, const ::MethodInfo*);
    struct Hook_m_SetClipPlaneLocalData { static constexpr ::std::uintptr_t rva = 0x1EC11020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetClipPlaneLocalData"; using Fn = Fn_m_SetClipPlaneLocalData; };
    ::System::Void m_SetClipPlaneLocalData(::System::Int32 a1, ::UnityEngine::GameObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_SETCLIPPLANELOCALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GameObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_SETCLIPPLANELOCALDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Light = ::UnityEngine::Light* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Light { static constexpr ::std::uintptr_t rva = 0x1EC11480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Light"; using Fn = Fn_get_Light; };
    ::UnityEngine::Light* get_Light(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_GET_LIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_GET_LIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Light = ::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_set_Light { static constexpr ::std::uintptr_t rva = 0x1EC11490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Light"; using Fn = Fn_set_Light; };
    ::System::Void set_Light(::UnityEngine::Light* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_SET_LIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPLIGHTCLIPPLANE_SET_LIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightClipPlane) == 0x60, "CRPLightClipPlane size mismatch");
static_assert(offsetof(CRPLightClipPlane, numLightClipPlane) == 0x10, "CRPLightClipPlane.numLightClipPlane offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlane0) == 0x18, "CRPLightClipPlane.clipPlane0 offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlane1) == 0x20, "CRPLightClipPlane.clipPlane1 offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlane2) == 0x28, "CRPLightClipPlane.clipPlane2 offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlane3) == 0x30, "CRPLightClipPlane.clipPlane3 offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlaneLocalPos) == 0x38, "CRPLightClipPlane.clipPlaneLocalPos offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlaneLocalRot) == 0x40, "CRPLightClipPlane.clipPlaneLocalRot offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlaneFadeDistance0) == 0x48, "CRPLightClipPlane.clipPlaneFadeDistance0 offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlaneFadeDistance1) == 0x4C, "CRPLightClipPlane.clipPlaneFadeDistance1 offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlaneFadeDistance2) == 0x50, "CRPLightClipPlane.clipPlaneFadeDistance2 offset mismatch");
static_assert(offsetof(CRPLightClipPlane, clipPlaneFadeDistance3) == 0x54, "CRPLightClipPlane.clipPlaneFadeDistance3 offset mismatch");
static_assert(offsetof(CRPLightClipPlane, m_Light) == 0x58, "CRPLightClipPlane.m_Light offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
