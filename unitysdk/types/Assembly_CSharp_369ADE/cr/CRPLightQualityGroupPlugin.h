#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CRPLIGHTQUALITYGROUPPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF310100)
#define CRPLIGHTQUALITYGROUPPLUGIN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF30F920)
#define CRPLIGHTQUALITYGROUPPLUGIN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF30FB80)
#define CRPLIGHTQUALITYGROUPPLUGIN_TRYTURNONLIGHT_OFFSET UNITYSDK_OFFSET(0xF30FFA0)

namespace offsets {
struct CRPLightQualityGroupPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49198u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResPath = 0x18u;
    static constexpr ::std::size_t kField_IPKBNOPABBC = 0x20u;
    static constexpr ::std::size_t kField_IMCHJKBFJJC = 0x28u;
    static constexpr ::std::size_t kField_LGNAJBNEBEC = 0x30u;
    static constexpr ::std::size_t kField_JJLBCDOIDBI = 0x38u;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x40u;
    static constexpr ::std::size_t kField_JHJKHCEJOMH = 0x44u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0x48u;
    static constexpr ::std::size_t kField_DNFOKAPGFHA = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF310100u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF30F920u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF30FB80u;
    static constexpr ::std::uintptr_t kRva_TryTurnOnLight = 0xF30FFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightQualityGroupPlugin_TypeDefinitionIndex = 49198u;
#pragma pack(push, 1)
class CRPLightQualityGroupPlugin : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* ResPath; // 0x18
    ::UnityEngine::ReflectionProbe* IPKBNOPABBC; // 0x20
    ::UnityEngine::Light* IMCHJKBFJJC; // 0x28
    ::UnityEngine::ParticleSystemRenderer* LGNAJBNEBEC; // 0x30
    ::RPG::CustomRP::CRPProbe* JJLBCDOIDBI; // 0x38
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x40
    ::RPG::CustomRP::CustomLightQualityFilter JHJKHCEJOMH; // 0x44
    ::System::Int32 LightQualityVersion; // 0x48
    ::System::Boolean DNFOKAPGFHA; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF310100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPLIGHTQUALITYGROUPPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPLIGHTQUALITYGROUPPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF30F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPLIGHTQUALITYGROUPPLUGIN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPLIGHTQUALITYGROUPPLUGIN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF30FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPLIGHTQUALITYGROUPPLUGIN_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPLIGHTQUALITYGROUPPLUGIN_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTurnOnLight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryTurnOnLight { static constexpr ::std::uintptr_t rva = 0xF30FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTurnOnLight"; using Fn = Fn_TryTurnOnLight; };
    ::System::Void TryTurnOnLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPLIGHTQUALITYGROUPPLUGIN_TRYTURNONLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPLIGHTQUALITYGROUPPLUGIN_TRYTURNONLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightQualityGroupPlugin) == 0x50, "CRPLightQualityGroupPlugin size mismatch");
static_assert(offsetof(CRPLightQualityGroupPlugin, ResPath) == 0x18, "CRPLightQualityGroupPlugin.ResPath offset mismatch");
static_assert(offsetof(CRPLightQualityGroupPlugin, IPKBNOPABBC) == 0x20, "CRPLightQualityGroupPlugin.IPKBNOPABBC offset mismatch");
static_assert(offsetof(CRPLightQualityGroupPlugin, IMCHJKBFJJC) == 0x28, "CRPLightQualityGroupPlugin.IMCHJKBFJJC offset mismatch");
static_assert(offsetof(CRPLightQualityGroupPlugin, LGNAJBNEBEC) == 0x30, "CRPLightQualityGroupPlugin.LGNAJBNEBEC offset mismatch");
static_assert(offsetof(CRPLightQualityGroupPlugin, JJLBCDOIDBI) == 0x38, "CRPLightQualityGroupPlugin.JJLBCDOIDBI offset mismatch");
static_assert(offsetof(CRPLightQualityGroupPlugin, LightQualityFilter) == 0x40, "CRPLightQualityGroupPlugin.LightQualityFilter offset mismatch");
static_assert(offsetof(CRPLightQualityGroupPlugin, JHJKHCEJOMH) == 0x44, "CRPLightQualityGroupPlugin.JHJKHCEJOMH offset mismatch");
static_assert(offsetof(CRPLightQualityGroupPlugin, LightQualityVersion) == 0x48, "CRPLightQualityGroupPlugin.LightQualityVersion offset mismatch");
static_assert(offsetof(CRPLightQualityGroupPlugin, DNFOKAPGFHA) == 0x4C, "CRPLightQualityGroupPlugin.DNFOKAPGFHA offset mismatch");
UNITYSDK_DIAG_POP
