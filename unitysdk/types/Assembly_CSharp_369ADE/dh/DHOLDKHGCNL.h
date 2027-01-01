#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define DHOLDKHGCNL_ENMPCKCBFJM_OFFSET UNITYSDK_OFFSET(0x109D3290)
#define DHOLDKHGCNL_NOEGGKLKAJB_OFFSET UNITYSDK_OFFSET(0x109D32D0)
#define DHOLDKHGCNL_LKKEANANHAB_OFFSET UNITYSDK_OFFSET(0x109D3320)
#define DHOLDKHGCNL_AEJPDKGJDAA_OFFSET UNITYSDK_OFFSET(0x109D33A0)
#define DHOLDKHGCNL_JNHJDMGOAIP_OFFSET UNITYSDK_OFFSET(0x109D3400)
#define DHOLDKHGCNL_OBBAJHNOGCF_OFFSET UNITYSDK_OFFSET(0x109D3470)
#define DHOLDKHGCNL_NELNABBPDIF_OFFSET UNITYSDK_OFFSET(0x109D34C0)
#define DHOLDKHGCNL_BFMOPDAOBOJ_OFFSET UNITYSDK_OFFSET(0x109D3510)
#define DHOLDKHGCNL_PGOLCLMMANO_OFFSET UNITYSDK_OFFSET(0x109D3560)
#define DHOLDKHGCNL_GPMMDDEHDFB_OFFSET UNITYSDK_OFFSET(0x109D35C0)
#define DHOLDKHGCNL_MOFGJIFMEKF_OFFSET UNITYSDK_OFFSET(0x109D3620)
#define DHOLDKHGCNL_PLMIIKONDEO_OFFSET UNITYSDK_OFFSET(0x109D3680)
#define DHOLDKHGCNL_GFIBKAIBLLM_OFFSET UNITYSDK_OFFSET(0x109D36D0)
#define DHOLDKHGCNL_FHBABJGAINC_OFFSET UNITYSDK_OFFSET(0x109D3720)

namespace offsets {
struct DHOLDKHGCNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ENMPCKCBFJM = 0x109D3290u;
    static constexpr ::std::uintptr_t kRva_NOEGGKLKAJB = 0x109D32D0u;
    static constexpr ::std::uintptr_t kRva_LKKEANANHAB = 0x109D3320u;
    static constexpr ::std::uintptr_t kRva_AEJPDKGJDAA = 0x109D33A0u;
    static constexpr ::std::uintptr_t kRva_JNHJDMGOAIP = 0x109D3400u;
    static constexpr ::std::uintptr_t kRva_OBBAJHNOGCF = 0x109D3470u;
    static constexpr ::std::uintptr_t kRva_NELNABBPDIF = 0x109D34C0u;
    static constexpr ::std::uintptr_t kRva_BFMOPDAOBOJ = 0x109D3510u;
    static constexpr ::std::uintptr_t kRva_PGOLCLMMANO = 0x109D3560u;
    static constexpr ::std::uintptr_t kRva_GPMMDDEHDFB = 0x109D35C0u;
    static constexpr ::std::uintptr_t kRva_MOFGJIFMEKF = 0x109D3620u;
    static constexpr ::std::uintptr_t kRva_PLMIIKONDEO = 0x109D3680u;
    static constexpr ::std::uintptr_t kRva_GFIBKAIBLLM = 0x109D36D0u;
    static constexpr ::std::uintptr_t kRva_FHBABJGAINC = 0x109D3720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHOLDKHGCNL_TypeDefinitionIndex = 49257u;
#pragma pack(push, 1)
class DHOLDKHGCNL : public ::Il2CppObject {
public:
    using LightParam = ::DHOLDKHGCNL__LightParam;
    using LightMethod = ::DHOLDKHGCNL__LightMethod;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ENMPCKCBFJM = ::System::Boolean (*)(::DHOLDKHGCNL__LightParam, const ::MethodInfo*);
    struct Hook_ENMPCKCBFJM { static constexpr ::std::uintptr_t rva = 0x109D3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMPCKCBFJM"; using Fn = Fn_ENMPCKCBFJM; };
    static ::System::Boolean ENMPCKCBFJM(::DHOLDKHGCNL__LightParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_ENMPCKCBFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DHOLDKHGCNL__LightParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_ENMPCKCBFJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOEGGKLKAJB = ::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_NOEGGKLKAJB { static constexpr ::std::uintptr_t rva = 0x109D32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEGGKLKAJB"; using Fn = Fn_NOEGGKLKAJB; };
    static ::System::Void NOEGGKLKAJB(::VLB::VolumetricLightBeam* a1, ::DHOLDKHGCNL__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_NOEGGKLKAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_NOEGGKLKAJB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKKEANANHAB = ::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_LKKEANANHAB { static constexpr ::std::uintptr_t rva = 0x109D3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKEANANHAB"; using Fn = Fn_LKKEANANHAB; };
    static ::System::Void LKKEANANHAB(::VLB::VolumetricLightBeam* a1, ::DHOLDKHGCNL__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_LKKEANANHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_LKKEANANHAB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AEJPDKGJDAA = ::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AEJPDKGJDAA { static constexpr ::std::uintptr_t rva = 0x109D33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJPDKGJDAA"; using Fn = Fn_AEJPDKGJDAA; };
    static ::System::Void AEJPDKGJDAA(::VLB::VolumetricLightBeam* a1, ::DHOLDKHGCNL__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_AEJPDKGJDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_AEJPDKGJDAA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNHJDMGOAIP = ::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JNHJDMGOAIP { static constexpr ::std::uintptr_t rva = 0x109D3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHJDMGOAIP"; using Fn = Fn_JNHJDMGOAIP; };
    static ::System::Void JNHJDMGOAIP(::VLB::VolumetricLightBeam* a1, ::DHOLDKHGCNL__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_JNHJDMGOAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_JNHJDMGOAIP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OBBAJHNOGCF = ::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBBAJHNOGCF { static constexpr ::std::uintptr_t rva = 0x109D3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBAJHNOGCF"; using Fn = Fn_OBBAJHNOGCF; };
    static ::System::Void OBBAJHNOGCF(::VLB::VolumetricLightBeam* a1, ::DHOLDKHGCNL__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_OBBAJHNOGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_OBBAJHNOGCF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NELNABBPDIF = ::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NELNABBPDIF { static constexpr ::std::uintptr_t rva = 0x109D34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELNABBPDIF"; using Fn = Fn_NELNABBPDIF; };
    static ::System::Void NELNABBPDIF(::VLB::VolumetricLightBeam* a1, ::DHOLDKHGCNL__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_NELNABBPDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::VLB::VolumetricLightBeam*, ::DHOLDKHGCNL__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_NELNABBPDIF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BFMOPDAOBOJ = ::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_BFMOPDAOBOJ { static constexpr ::std::uintptr_t rva = 0x109D3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMOPDAOBOJ"; using Fn = Fn_BFMOPDAOBOJ; };
    static ::System::Void BFMOPDAOBOJ(::NFHMCNOBCMC* a1, ::DHOLDKHGCNL__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_BFMOPDAOBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_BFMOPDAOBOJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOLCLMMANO = ::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_PGOLCLMMANO { static constexpr ::std::uintptr_t rva = 0x109D3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOLCLMMANO"; using Fn = Fn_PGOLCLMMANO; };
    static ::System::Void PGOLCLMMANO(::NFHMCNOBCMC* a1, ::DHOLDKHGCNL__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_PGOLCLMMANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_PGOLCLMMANO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPMMDDEHDFB = ::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_GPMMDDEHDFB { static constexpr ::std::uintptr_t rva = 0x109D35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPMMDDEHDFB"; using Fn = Fn_GPMMDDEHDFB; };
    static ::System::Void GPMMDDEHDFB(::NFHMCNOBCMC* a1, ::DHOLDKHGCNL__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_GPMMDDEHDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_GPMMDDEHDFB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MOFGJIFMEKF = ::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MOFGJIFMEKF { static constexpr ::std::uintptr_t rva = 0x109D3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFGJIFMEKF"; using Fn = Fn_MOFGJIFMEKF; };
    static ::System::Void MOFGJIFMEKF(::NFHMCNOBCMC* a1, ::DHOLDKHGCNL__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_MOFGJIFMEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_MOFGJIFMEKF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PLMIIKONDEO = ::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLMIIKONDEO { static constexpr ::std::uintptr_t rva = 0x109D3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMIIKONDEO"; using Fn = Fn_PLMIIKONDEO; };
    static ::System::Void PLMIIKONDEO(::NFHMCNOBCMC* a1, ::DHOLDKHGCNL__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_PLMIIKONDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_PLMIIKONDEO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFIBKAIBLLM = ::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIBKAIBLLM { static constexpr ::std::uintptr_t rva = 0x109D36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIBKAIBLLM"; using Fn = Fn_GFIBKAIBLLM; };
    static ::System::Void GFIBKAIBLLM(::NFHMCNOBCMC* a1, ::DHOLDKHGCNL__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_GFIBKAIBLLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NFHMCNOBCMC*, ::DHOLDKHGCNL__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_GFIBKAIBLLM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHBABJGAINC = ::System::Boolean (*)(::DHOLDKHGCNL__LightMethod, const ::MethodInfo*);
    struct Hook_FHBABJGAINC { static constexpr ::std::uintptr_t rva = 0x109D3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBABJGAINC"; using Fn = Fn_FHBABJGAINC; };
    static ::System::Boolean FHBABJGAINC(::DHOLDKHGCNL__LightMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOLDKHGCNL_FHBABJGAINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DHOLDKHGCNL__LightMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOLDKHGCNL_FHBABJGAINC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHOLDKHGCNL) == 0x10, "DHOLDKHGCNL size mismatch");
UNITYSDK_DIAG_POP
