#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroCharaType.h"
#include "unitysdk/types/RPG_CustomRP_903577/eo/EObjectFeature.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONORENDERPERFOPTINDICATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEC66790)
#define RPG_CLIENT_MONORENDERPERFOPTINDICATOR_SETRENDERERLAYERMASKWITHPOSM_OFFSET UNITYSDK_OFFSET(0xEC66240)
#define RPG_CLIENT_MONORENDERPERFOPTINDICATOR_REFRESH_OFFSET UNITYSDK_OFFSET(0xEC66390)
#define RPG_CLIENT_MONORENDERPERFOPTINDICATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC666E0)
#define RPG_CLIENT_MONORENDERPERFOPTINDICATOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC66740)
#define RPG_CLIENT_MONORENDERPERFOPTINDICATOR_LLMDNCAOCDN_OFFSET UNITYSDK_OFFSET(0xEC664D0)
#define RPG_CLIENT_MONORENDERPERFOPTINDICATOR_DIPJEIDGKJN_OFFSET UNITYSDK_OFFSET(0xEC66630)
#define RPG_CLIENT_MONORENDERPERFOPTINDICATOR_HIKEHGFJNEP_OFFSET UNITYSDK_OFFSET(0xEC66400)

namespace RPG::Client {
namespace offsets {
struct MonoRenderPerfOptIndicator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71768u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSceneObject = 0x18u;
    static constexpr ::std::size_t kField_NeedShadow = 0x19u;
    static constexpr ::std::size_t kField_IsFrequencyMove = 0x1Au;
    static constexpr ::std::size_t kField_OverrideShadowExtent = 0x1Bu;
    static constexpr ::std::size_t kField_ShadowExtent = 0x1Cu;
    static constexpr ::std::size_t kField_POSMPriority = 0x20u;
    static constexpr ::std::size_t kField_ShadowProbe = 0x24u;
    static constexpr ::std::size_t kField_OverridePosition = 0x25u;
    static constexpr ::std::size_t kField_EnviroChara = 0x28u;
    static constexpr ::std::size_t kField_OFAACLMDJHG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC66790u;
    static constexpr ::std::uintptr_t kRva_SetRendererLayerMaskWithPOSM = 0xEC66240u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEC66390u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC666E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC66740u;
    static constexpr ::std::uintptr_t kRva_LLMDNCAOCDN = 0xEC664D0u;
    static constexpr ::std::uintptr_t kRva_DIPJEIDGKJN = 0xEC66630u;
    static constexpr ::std::uintptr_t kRva_HIKEHGFJNEP = 0xEC66400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRenderPerfOptIndicator_TypeDefinitionIndex = 71768u;
#pragma pack(push, 1)
class MonoRenderPerfOptIndicator : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsSceneObject; // 0x18
    ::System::Boolean NeedShadow; // 0x19
    ::System::Boolean IsFrequencyMove; // 0x1A
    ::System::Boolean OverrideShadowExtent; // 0x1B
    ::System::Single ShadowExtent; // 0x1C
    ::System::Int32 POSMPriority; // 0x20
    ::System::Boolean ShadowProbe; // 0x24
    ::System::Boolean OverridePosition; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::RPG::Client::EnviroCharaType EnviroChara; // 0x28
    ::RPG::CustomRP::EObjectFeature OFAACLMDJHG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC66790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORENDERPERFOPTINDICATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORENDERPERFOPTINDICATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRendererLayerMaskWithPOSM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRendererLayerMaskWithPOSM { static constexpr ::std::uintptr_t rva = 0xEC66240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRendererLayerMaskWithPOSM"; using Fn = Fn_SetRendererLayerMaskWithPOSM; };
    ::System::Void SetRendererLayerMaskWithPOSM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORENDERPERFOPTINDICATOR_SETRENDERERLAYERMASKWITHPOSM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORENDERPERFOPTINDICATOR_SETRENDERERLAYERMASKWITHPOSM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEC66390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORENDERPERFOPTINDICATOR_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORENDERPERFOPTINDICATOR_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC666E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORENDERPERFOPTINDICATOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORENDERPERFOPTINDICATOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC66740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORENDERPERFOPTINDICATOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORENDERPERFOPTINDICATOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLMDNCAOCDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLMDNCAOCDN { static constexpr ::std::uintptr_t rva = 0xEC664D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMDNCAOCDN"; using Fn = Fn_LLMDNCAOCDN; };
    ::System::Void LLMDNCAOCDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORENDERPERFOPTINDICATOR_LLMDNCAOCDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORENDERPERFOPTINDICATOR_LLMDNCAOCDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIPJEIDGKJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIPJEIDGKJN { static constexpr ::std::uintptr_t rva = 0xEC66630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPJEIDGKJN"; using Fn = Fn_DIPJEIDGKJN; };
    ::System::Void DIPJEIDGKJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORENDERPERFOPTINDICATOR_DIPJEIDGKJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORENDERPERFOPTINDICATOR_DIPJEIDGKJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIKEHGFJNEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIKEHGFJNEP { static constexpr ::std::uintptr_t rva = 0xEC66400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIKEHGFJNEP"; using Fn = Fn_HIKEHGFJNEP; };
    ::System::Void HIKEHGFJNEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORENDERPERFOPTINDICATOR_HIKEHGFJNEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORENDERPERFOPTINDICATOR_HIKEHGFJNEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRenderPerfOptIndicator) == 0x30, "MonoRenderPerfOptIndicator size mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, IsSceneObject) == 0x18, "MonoRenderPerfOptIndicator.IsSceneObject offset mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, NeedShadow) == 0x19, "MonoRenderPerfOptIndicator.NeedShadow offset mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, IsFrequencyMove) == 0x1A, "MonoRenderPerfOptIndicator.IsFrequencyMove offset mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, OverrideShadowExtent) == 0x1B, "MonoRenderPerfOptIndicator.OverrideShadowExtent offset mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, ShadowExtent) == 0x1C, "MonoRenderPerfOptIndicator.ShadowExtent offset mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, POSMPriority) == 0x20, "MonoRenderPerfOptIndicator.POSMPriority offset mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, ShadowProbe) == 0x24, "MonoRenderPerfOptIndicator.ShadowProbe offset mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, OverridePosition) == 0x25, "MonoRenderPerfOptIndicator.OverridePosition offset mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, EnviroChara) == 0x28, "MonoRenderPerfOptIndicator.EnviroChara offset mismatch");
static_assert(offsetof(MonoRenderPerfOptIndicator, OFAACLMDJHG) == 0x2C, "MonoRenderPerfOptIndicator.OFAACLMDJHG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
