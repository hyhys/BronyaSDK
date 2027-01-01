#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IEJMFJKDEHJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EJOGFIGAEIA_CTOR_OFFSET UNITYSDK_OFFSET(0x16EF9C30)
#define EJOGFIGAEIA_OAMHNGPKLEP_OFFSET UNITYSDK_OFFSET(0x16EF9C90)
#define EJOGFIGAEIA_ONFADING_OFFSET UNITYSDK_OFFSET(0x16EF9CE0)
#define EJOGFIGAEIA_ONFADINGBEGIN_OFFSET UNITYSDK_OFFSET(0x16EF9DD0)
#define EJOGFIGAEIA_ONFADINGEND_OFFSET UNITYSDK_OFFSET(0x16EF9E20)
#define EJOGFIGAEIA_NMOBNBJNEFF_OFFSET UNITYSDK_OFFSET(0x16EF9F00)
#define EJOGFIGAEIA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16EFA360)
#define EJOGFIGAEIA_CNBOPGLFKBP_OFFSET UNITYSDK_OFFSET(0x16EFA3A0)
#define EJOGFIGAEIA_RELEASE_OFFSET UNITYSDK_OFFSET(0x16EFA450)
#define EJOGFIGAEIA_INIT_OFFSET UNITYSDK_OFFSET(0x16EFA4F0)
#define EJOGFIGAEIA_ONENVOBJENABLE_OFFSET UNITYSDK_OFFSET(0x16EFB150)
#define EJOGFIGAEIA_EBKABGCKJHM_OFFSET UNITYSDK_OFFSET(0x16EFB0D0)
#define EJOGFIGAEIA_NKINAAPKLFP_OFFSET UNITYSDK_OFFSET(0x16EFB1A0)
#define EJOGFIGAEIA_ODPCOAJLFNK_OFFSET UNITYSDK_OFFSET(0x16EFB200)
#define EJOGFIGAEIA_AIEFPGLIJLF_OFFSET UNITYSDK_OFFSET(0x16EFB260)
#define EJOGFIGAEIA_CEBOBIFBHPD_OFFSET UNITYSDK_OFFSET(0x16EFB460)
#define EJOGFIGAEIA_KDCBKBJKGOP_OFFSET UNITYSDK_OFFSET(0x16EFB660)

namespace offsets {
struct EJOGFIGAEIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51239u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPBGAODKGNN = 0x28u;
    static constexpr ::std::size_t kField_IBPHBAMGKIE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EF9C30u;
    static constexpr ::std::uintptr_t kRva_OAMHNGPKLEP = 0x16EF9C90u;
    static constexpr ::std::uintptr_t kRva_OnFading = 0x16EF9CE0u;
    static constexpr int kSlot_OnFading = 21;
    static constexpr ::std::uintptr_t kRva_OnFadingBegin = 0x16EF9DD0u;
    static constexpr int kSlot_OnFadingBegin = 20;
    static constexpr ::std::uintptr_t kRva_OnFadingEnd = 0x16EF9E20u;
    static constexpr int kSlot_OnFadingEnd = 22;
    static constexpr ::std::uintptr_t kRva_NMOBNBJNEFF = 0x16EF9F00u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16EFA360u;
    static constexpr ::std::uintptr_t kRva_CNBOPGLFKBP = 0x16EFA3A0u;
    static constexpr ::std::uintptr_t kRva_Release = 0x16EFA450u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_Init = 0x16EFA4F0u;
    static constexpr int kSlot_Init = 16;
    static constexpr ::std::uintptr_t kRva_OnEnvObjEnable = 0x16EFB150u;
    static constexpr int kSlot_OnEnvObjEnable = 17;
    static constexpr ::std::uintptr_t kRva_EBKABGCKJHM = 0x16EFB0D0u;
    static constexpr ::std::uintptr_t kRva_NKINAAPKLFP = 0x16EFB1A0u;
    static constexpr ::std::uintptr_t kRva_ODPCOAJLFNK = 0x16EFB200u;
    static constexpr ::std::uintptr_t kRva_AIEFPGLIJLF = 0x16EFB260u;
    static constexpr ::std::uintptr_t kRva_CEBOBIFBHPD = 0x16EFB460u;
    static constexpr ::std::uintptr_t kRva_KDCBKBJKGOP = 0x16EFB660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJOGFIGAEIA_TypeDefinitionIndex = 51239u;
#pragma pack(push, 1)
class EJOGFIGAEIA : public ::IEJMFJKDEHJ {
public:
    ::PFJNGFLBJFO* FPBGAODKGNN; // 0x28
    ::Il2CppArray<::JFLFABLJOCJ*>* IBPHBAMGKIE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EF9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OAMHNGPKLEP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OAMHNGPKLEP { static constexpr ::std::uintptr_t rva = 0x16EF9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMHNGPKLEP"; using Fn = Fn_OAMHNGPKLEP; };
    ::System::Void OAMHNGPKLEP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_OAMHNGPKLEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_OAMHNGPKLEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFading { static constexpr ::std::uintptr_t rva = 0x16EF9CE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnFading"; using Fn = Fn_OnFading; };
    ::System::Void OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_ONFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_ONFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_OnFadingBegin = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingBegin { static constexpr ::std::uintptr_t rva = 0x16EF9DD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnFadingBegin"; using Fn = Fn_OnFadingBegin; };
    ::System::Void OnFadingBegin(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_ONFADINGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_ONFADINGBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingBegin(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_OnFadingEnd = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingEnd { static constexpr ::std::uintptr_t rva = 0x16EF9E20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnFadingEnd"; using Fn = Fn_OnFadingEnd; };
    ::System::Void OnFadingEnd(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_ONFADINGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_ONFADINGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingEnd(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_NMOBNBJNEFF = ::System::Void (*)(void*, ::SceneLightVolume*, ::PFJNGFLBJFO*, const ::MethodInfo*);
    struct Hook_NMOBNBJNEFF { static constexpr ::std::uintptr_t rva = 0x16EF9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMOBNBJNEFF"; using Fn = Fn_NMOBNBJNEFF; };
    ::System::Void NMOBNBJNEFF(::SceneLightVolume* a1, ::PFJNGFLBJFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_NMOBNBJNEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SceneLightVolume*, ::PFJNGFLBJFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_NMOBNBJNEFF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16EFA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNBOPGLFKBP = ::System::Void (*)(void*, ::PFJNGFLBJFO*, const ::MethodInfo*);
    struct Hook_CNBOPGLFKBP { static constexpr ::std::uintptr_t rva = 0x16EFA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNBOPGLFKBP"; using Fn = Fn_CNBOPGLFKBP; };
    ::System::Void CNBOPGLFKBP(::PFJNGFLBJFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_CNBOPGLFKBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFJNGFLBJFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_CNBOPGLFKBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x16EFA450u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Release() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x16EFA4F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnEnvObjEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnEnvObjEnable { static constexpr ::std::uintptr_t rva = 0x16EFB150u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnEnvObjEnable"; using Fn = Fn_OnEnvObjEnable; };
    ::System::Void OnEnvObjEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_ONENVOBJENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_ONENVOBJENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnvObjEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_EBKABGCKJHM = ::PFJNGFLBJFO* (*)(void*, const ::MethodInfo*);
    struct Hook_EBKABGCKJHM { static constexpr ::std::uintptr_t rva = 0x16EFB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBKABGCKJHM"; using Fn = Fn_EBKABGCKJHM; };
    ::PFJNGFLBJFO* EBKABGCKJHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_EBKABGCKJHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFJNGFLBJFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_EBKABGCKJHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKINAAPKLFP = ::UnityEngine::Light* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NKINAAPKLFP { static constexpr ::std::uintptr_t rva = 0x16EFB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKINAAPKLFP"; using Fn = Fn_NKINAAPKLFP; };
    ::UnityEngine::Light* NKINAAPKLFP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_NKINAAPKLFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_NKINAAPKLFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODPCOAJLFNK = ::UnityEngine::Light* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ODPCOAJLFNK { static constexpr ::std::uintptr_t rva = 0x16EFB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPCOAJLFNK"; using Fn = Fn_ODPCOAJLFNK; };
    ::UnityEngine::Light* ODPCOAJLFNK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_ODPCOAJLFNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_ODPCOAJLFNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIEFPGLIJLF = ::UnityEngine::Light* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AIEFPGLIJLF { static constexpr ::std::uintptr_t rva = 0x16EFB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEFPGLIJLF"; using Fn = Fn_AIEFPGLIJLF; };
    ::UnityEngine::Light* AIEFPGLIJLF(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_AIEFPGLIJLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_AIEFPGLIJLF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEBOBIFBHPD = ::UnityEngine::Light* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CEBOBIFBHPD { static constexpr ::std::uintptr_t rva = 0x16EFB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEBOBIFBHPD"; using Fn = Fn_CEBOBIFBHPD; };
    ::UnityEngine::Light* CEBOBIFBHPD(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_CEBOBIFBHPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_CEBOBIFBHPD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDCBKBJKGOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDCBKBJKGOP { static constexpr ::std::uintptr_t rva = 0x16EFB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCBKBJKGOP"; using Fn = Fn_KDCBKBJKGOP; };
    ::System::Void KDCBKBJKGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOGFIGAEIA_KDCBKBJKGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOGFIGAEIA_KDCBKBJKGOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJOGFIGAEIA) == 0x38, "EJOGFIGAEIA size mismatch");
static_assert(offsetof(EJOGFIGAEIA, FPBGAODKGNN) == 0x28, "EJOGFIGAEIA.FPBGAODKGNN offset mismatch");
static_assert(offsetof(EJOGFIGAEIA, IBPHBAMGKIE) == 0x30, "EJOGFIGAEIA.IBPHBAMGKIE offset mismatch");
UNITYSDK_DIAG_POP
