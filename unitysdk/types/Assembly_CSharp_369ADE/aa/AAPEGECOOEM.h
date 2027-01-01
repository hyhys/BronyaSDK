#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AAPEGECOOEM_CTOR_OFFSET UNITYSDK_OFFSET(0xBA8E150)
#define AAPEGECOOEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBA8E160)
#define AAPEGECOOEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBA8E2C0)
#define AAPEGECOOEM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBA8E3A0)
#define AAPEGECOOEM_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0xBA8E3F0)
#define AAPEGECOOEM_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0xBA8E5B0)
#define AAPEGECOOEM_BLFCJKPHCKL_OFFSET UNITYSDK_OFFSET(0xBA8EBA0)

namespace offsets {
struct AAPEGECOOEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72805u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPNHAOHCGBE = 0x38u;
    static constexpr ::std::size_t kField_OFABLKBBNHC = 0x40u;
    static constexpr ::std::size_t kField_JHLJODHMEMP = 0x48u;
    static constexpr ::std::size_t kField_LOMMNBIANJO = 0x54u;
    static constexpr ::std::size_t kField_DLFPFLOAGGG = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA8E150u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBA8E160u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBA8E2C0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xBA8E3A0u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0xBA8E3F0u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0xBA8E5B0u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_BLFCJKPHCKL = 0xBA8EBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAPEGECOOEM_TypeDefinitionIndex = 72805u;
#pragma pack(push, 1)
class AAPEGECOOEM : public ::MDILEMALGNC {
public:
    ::KEGNPEGPLPM* BPNHAOHCGBE; // 0x38
    ::std::uint8_t OFABLKBBNHC[0x8]; // 0x40 (opaque: System.Nullable<System.Single>)
    ::UnityEngine::Vector3 JHLJODHMEMP; // 0x48
    ::UnityEngine::Vector3 LOMMNBIANJO; // 0x54
    ::std::uint8_t DLFPFLOAGGG[0x8]; // 0x60 (opaque: System.Nullable<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA8E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPEGECOOEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPEGECOOEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBA8E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPEGECOOEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPEGECOOEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBA8E2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPEGECOOEM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPEGECOOEM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xBA8E3A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPEGECOOEM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPEGECOOEM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0xBA8E3F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPEGECOOEM_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPEGECOOEM_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0xBA8E5B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPEGECOOEM_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPEGECOOEM_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BLFCJKPHCKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLFCJKPHCKL { static constexpr ::std::uintptr_t rva = 0xBA8EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFCJKPHCKL"; using Fn = Fn_BLFCJKPHCKL; };
    ::System::Void BLFCJKPHCKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAPEGECOOEM_BLFCJKPHCKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAPEGECOOEM_BLFCJKPHCKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAPEGECOOEM) == 0x68, "AAPEGECOOEM size mismatch");
static_assert(offsetof(AAPEGECOOEM, BPNHAOHCGBE) == 0x38, "AAPEGECOOEM.BPNHAOHCGBE offset mismatch");
static_assert(offsetof(AAPEGECOOEM, OFABLKBBNHC) == 0x40, "AAPEGECOOEM.OFABLKBBNHC offset mismatch");
static_assert(offsetof(AAPEGECOOEM, JHLJODHMEMP) == 0x48, "AAPEGECOOEM.JHLJODHMEMP offset mismatch");
static_assert(offsetof(AAPEGECOOEM, LOMMNBIANJO) == 0x54, "AAPEGECOOEM.LOMMNBIANJO offset mismatch");
static_assert(offsetof(AAPEGECOOEM, DLFPFLOAGGG) == 0x60, "AAPEGECOOEM.DLFPFLOAGGG offset mismatch");
UNITYSDK_DIAG_POP
