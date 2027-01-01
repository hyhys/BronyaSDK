#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CRPLENSFLAREPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDB68300)
#define RPG_CLIENT_CRPLENSFLAREPLUGIN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDB66EF0)
#define RPG_CLIENT_CRPLENSFLAREPLUGIN_LHHDHNPLCFD_OFFSET UNITYSDK_OFFSET(0xDB678A0)
#define RPG_CLIENT_CRPLENSFLAREPLUGIN_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xDB67D20)
#define RPG_CLIENT_CRPLENSFLAREPLUGIN_UPDATELENSFLARE_OFFSET UNITYSDK_OFFSET(0xDB68160)
#define RPG_CLIENT_CRPLENSFLAREPLUGIN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDB681A0)

namespace RPG::Client {
namespace offsets {
struct CRPLensFlarePlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73345u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DephtBias = 0x18u;
    static constexpr ::std::size_t kField_SampleRedius = 0x1Cu;
    static constexpr ::std::size_t kField_ColorThreshold = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x24u;
    static constexpr ::std::size_t kField_TotalAlphaScale = 0x28u;
    static constexpr ::std::size_t kField_TotalSizeScale = 0x2Cu;
    static constexpr ::std::size_t kField_TotalAspectScale = 0x30u;
    static constexpr ::std::size_t kField_TotalOffsetScale = 0x34u;
    static constexpr ::std::size_t kField_TotalRotationOffset = 0x38u;
    static constexpr ::std::size_t kField_MinSizeWhenFade = 0x3Cu;
    static constexpr ::std::size_t kField_DIEAFDMBPID = 0x40u;
    static constexpr ::std::size_t kField_IKBNPKKLLBG = 0x48u;
    static constexpr ::std::size_t kField_IAHGFFLDNGH = 0x50u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x54u;
    static constexpr ::std::size_t kField_LensFlareElements = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB68300u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDB66EF0u;
    static constexpr ::std::uintptr_t kRva_LHHDHNPLCFD = 0xDB678A0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xDB67D20u;
    static constexpr ::std::uintptr_t kRva_UpdateLensFlare = 0xDB68160u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDB681A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLensFlarePlugin_TypeDefinitionIndex = 73345u;
#pragma pack(push, 1)
class CRPLensFlarePlugin : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::CRPLensFlarePlugin__u_u_c_u_DisplayClass1_0;
    ::System::Single DephtBias; // 0x18
    ::System::Single SampleRedius; // 0x1C
    ::System::Single ColorThreshold; // 0x20
    ::System::Int32 Priority; // 0x24
    ::System::Single TotalAlphaScale; // 0x28
    ::System::Single TotalSizeScale; // 0x2C
    ::System::Single TotalAspectScale; // 0x30
    ::System::Single TotalOffsetScale; // 0x34
    ::System::Single TotalRotationOffset; // 0x38
    ::System::Single MinSizeWhenFade; // 0x3C
    ::UnityEngine::RenderTexture* DIEAFDMBPID; // 0x40
    ::Il2CppList<::RPG::Client::IAssetOperation*>* IKBNPKKLLBG; // 0x48
    ::System::Int32 IAHGFFLDNGH; // 0x50
    ::System::Boolean HDJOGGDMCIO; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::Il2CppList<::RPG::CustomRP::LensFlareElement*>* LensFlareElements; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB68300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPLENSFLAREPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPLENSFLAREPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDB66EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPLENSFLAREPLUGIN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPLENSFLAREPLUGIN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHHDHNPLCFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHHDHNPLCFD { static constexpr ::std::uintptr_t rva = 0xDB678A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHDHNPLCFD"; using Fn = Fn_LHHDHNPLCFD; };
    ::System::Void LHHDHNPLCFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPLENSFLAREPLUGIN_LHHDHNPLCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPLENSFLAREPLUGIN_LHHDHNPLCFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xDB67D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPLENSFLAREPLUGIN_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPLENSFLAREPLUGIN_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLensFlare = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLensFlare { static constexpr ::std::uintptr_t rva = 0xDB68160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLensFlare"; using Fn = Fn_UpdateLensFlare; };
    ::System::Void UpdateLensFlare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPLENSFLAREPLUGIN_UPDATELENSFLARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPLENSFLAREPLUGIN_UPDATELENSFLARE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDB681A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPLENSFLAREPLUGIN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPLENSFLAREPLUGIN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLensFlarePlugin) == 0x60, "CRPLensFlarePlugin size mismatch");
static_assert(offsetof(CRPLensFlarePlugin, DephtBias) == 0x18, "CRPLensFlarePlugin.DephtBias offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, SampleRedius) == 0x1C, "CRPLensFlarePlugin.SampleRedius offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, ColorThreshold) == 0x20, "CRPLensFlarePlugin.ColorThreshold offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, Priority) == 0x24, "CRPLensFlarePlugin.Priority offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, TotalAlphaScale) == 0x28, "CRPLensFlarePlugin.TotalAlphaScale offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, TotalSizeScale) == 0x2C, "CRPLensFlarePlugin.TotalSizeScale offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, TotalAspectScale) == 0x30, "CRPLensFlarePlugin.TotalAspectScale offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, TotalOffsetScale) == 0x34, "CRPLensFlarePlugin.TotalOffsetScale offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, TotalRotationOffset) == 0x38, "CRPLensFlarePlugin.TotalRotationOffset offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, MinSizeWhenFade) == 0x3C, "CRPLensFlarePlugin.MinSizeWhenFade offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, DIEAFDMBPID) == 0x40, "CRPLensFlarePlugin.DIEAFDMBPID offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, IKBNPKKLLBG) == 0x48, "CRPLensFlarePlugin.IKBNPKKLLBG offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, IAHGFFLDNGH) == 0x50, "CRPLensFlarePlugin.IAHGFFLDNGH offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, HDJOGGDMCIO) == 0x54, "CRPLensFlarePlugin.HDJOGGDMCIO offset mismatch");
static_assert(offsetof(CRPLensFlarePlugin, LensFlareElements) == 0x58, "CRPLensFlarePlugin.LensFlareElements offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
