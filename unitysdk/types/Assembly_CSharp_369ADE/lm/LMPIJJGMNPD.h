#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define LMPIJJGMNPD_ENMPCKCBFJM_OFFSET UNITYSDK_OFFSET(0xC79CD10)
#define LMPIJJGMNPD_NOEGGKLKAJB_OFFSET UNITYSDK_OFFSET(0xC79CD50)
#define LMPIJJGMNPD_LKKEANANHAB_OFFSET UNITYSDK_OFFSET(0xC79CDB0)
#define LMPIJJGMNPD_AEJPDKGJDAA_OFFSET UNITYSDK_OFFSET(0xC79CE50)
#define LMPIJJGMNPD_JNHJDMGOAIP_OFFSET UNITYSDK_OFFSET(0xC79CEB0)
#define LMPIJJGMNPD_OBBAJHNOGCF_OFFSET UNITYSDK_OFFSET(0xC79CF50)
#define LMPIJJGMNPD_NELNABBPDIF_OFFSET UNITYSDK_OFFSET(0xC79CFB0)
#define LMPIJJGMNPD_BFMOPDAOBOJ_OFFSET UNITYSDK_OFFSET(0xC79D010)
#define LMPIJJGMNPD_PGOLCLMMANO_OFFSET UNITYSDK_OFFSET(0xC79D060)
#define LMPIJJGMNPD_GPMMDDEHDFB_OFFSET UNITYSDK_OFFSET(0xC79D0C0)
#define LMPIJJGMNPD_MOFGJIFMEKF_OFFSET UNITYSDK_OFFSET(0xC79D120)
#define LMPIJJGMNPD_PLMIIKONDEO_OFFSET UNITYSDK_OFFSET(0xC79D180)
#define LMPIJJGMNPD_GFIBKAIBLLM_OFFSET UNITYSDK_OFFSET(0xC79D1D0)
#define LMPIJJGMNPD_FHBABJGAINC_OFFSET UNITYSDK_OFFSET(0xC79D220)

namespace offsets {
struct LMPIJJGMNPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49241u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ENMPCKCBFJM = 0xC79CD10u;
    static constexpr ::std::uintptr_t kRva_NOEGGKLKAJB = 0xC79CD50u;
    static constexpr ::std::uintptr_t kRva_LKKEANANHAB = 0xC79CDB0u;
    static constexpr ::std::uintptr_t kRva_AEJPDKGJDAA = 0xC79CE50u;
    static constexpr ::std::uintptr_t kRva_JNHJDMGOAIP = 0xC79CEB0u;
    static constexpr ::std::uintptr_t kRva_OBBAJHNOGCF = 0xC79CF50u;
    static constexpr ::std::uintptr_t kRva_NELNABBPDIF = 0xC79CFB0u;
    static constexpr ::std::uintptr_t kRva_BFMOPDAOBOJ = 0xC79D010u;
    static constexpr ::std::uintptr_t kRva_PGOLCLMMANO = 0xC79D060u;
    static constexpr ::std::uintptr_t kRva_GPMMDDEHDFB = 0xC79D0C0u;
    static constexpr ::std::uintptr_t kRva_MOFGJIFMEKF = 0xC79D120u;
    static constexpr ::std::uintptr_t kRva_PLMIIKONDEO = 0xC79D180u;
    static constexpr ::std::uintptr_t kRva_GFIBKAIBLLM = 0xC79D1D0u;
    static constexpr ::std::uintptr_t kRva_FHBABJGAINC = 0xC79D220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMPIJJGMNPD_TypeDefinitionIndex = 49241u;
#pragma pack(push, 1)
class LMPIJJGMNPD : public ::Il2CppObject {
public:
    using LightParam = ::LMPIJJGMNPD__LightParam;
    using LightMethod = ::LMPIJJGMNPD__LightMethod;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ENMPCKCBFJM = ::System::Boolean (*)(::LMPIJJGMNPD__LightParam, const ::MethodInfo*);
    struct Hook_ENMPCKCBFJM { static constexpr ::std::uintptr_t rva = 0xC79CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMPCKCBFJM"; using Fn = Fn_ENMPCKCBFJM; };
    static ::System::Boolean ENMPCKCBFJM(::LMPIJJGMNPD__LightParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_ENMPCKCBFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LMPIJJGMNPD__LightParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_ENMPCKCBFJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOEGGKLKAJB = ::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_NOEGGKLKAJB { static constexpr ::std::uintptr_t rva = 0xC79CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEGGKLKAJB"; using Fn = Fn_NOEGGKLKAJB; };
    static ::System::Void NOEGGKLKAJB(::RPG::CustomRP::CustomAdditionalLightData* a1, ::UnityEngine::Light* a2, ::LMPIJJGMNPD__LightParam a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_NOEGGKLKAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_NOEGGKLKAJB_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LKKEANANHAB = ::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_LKKEANANHAB { static constexpr ::std::uintptr_t rva = 0xC79CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKEANANHAB"; using Fn = Fn_LKKEANANHAB; };
    static ::System::Void LKKEANANHAB(::RPG::CustomRP::CustomAdditionalLightData* a1, ::UnityEngine::Light* a2, ::LMPIJJGMNPD__LightParam a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_LKKEANANHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_LKKEANANHAB_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AEJPDKGJDAA = ::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AEJPDKGJDAA { static constexpr ::std::uintptr_t rva = 0xC79CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJPDKGJDAA"; using Fn = Fn_AEJPDKGJDAA; };
    static ::System::Void AEJPDKGJDAA(::RPG::CustomRP::CustomAdditionalLightData* a1, ::UnityEngine::Light* a2, ::LMPIJJGMNPD__LightParam a3, ::UnityEngine::Vector4 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_AEJPDKGJDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_AEJPDKGJDAA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JNHJDMGOAIP = ::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JNHJDMGOAIP { static constexpr ::std::uintptr_t rva = 0xC79CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHJDMGOAIP"; using Fn = Fn_JNHJDMGOAIP; };
    static ::System::Void JNHJDMGOAIP(::RPG::CustomRP::CustomAdditionalLightData* a1, ::UnityEngine::Light* a2, ::LMPIJJGMNPD__LightParam a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_JNHJDMGOAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_JNHJDMGOAIP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OBBAJHNOGCF = ::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBBAJHNOGCF { static constexpr ::std::uintptr_t rva = 0xC79CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBAJHNOGCF"; using Fn = Fn_OBBAJHNOGCF; };
    static ::System::Void OBBAJHNOGCF(::RPG::CustomRP::CustomAdditionalLightData* a1, ::UnityEngine::Light* a2, ::LMPIJJGMNPD__LightParam a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_OBBAJHNOGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_OBBAJHNOGCF_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NELNABBPDIF = ::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NELNABBPDIF { static constexpr ::std::uintptr_t rva = 0xC79CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELNABBPDIF"; using Fn = Fn_NELNABBPDIF; };
    static ::System::Void NELNABBPDIF(::RPG::CustomRP::CustomAdditionalLightData* a1, ::UnityEngine::Light* a2, ::LMPIJJGMNPD__LightParam a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_NELNABBPDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CustomAdditionalLightData*, ::UnityEngine::Light*, ::LMPIJJGMNPD__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_NELNABBPDIF_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BFMOPDAOBOJ = ::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_BFMOPDAOBOJ { static constexpr ::std::uintptr_t rva = 0xC79D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMOPDAOBOJ"; using Fn = Fn_BFMOPDAOBOJ; };
    static ::System::Void BFMOPDAOBOJ(::IDBHLOCKPJL* a1, ::LMPIJJGMNPD__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_BFMOPDAOBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_BFMOPDAOBOJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOLCLMMANO = ::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_PGOLCLMMANO { static constexpr ::std::uintptr_t rva = 0xC79D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOLCLMMANO"; using Fn = Fn_PGOLCLMMANO; };
    static ::System::Void PGOLCLMMANO(::IDBHLOCKPJL* a1, ::LMPIJJGMNPD__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_PGOLCLMMANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_PGOLCLMMANO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPMMDDEHDFB = ::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_GPMMDDEHDFB { static constexpr ::std::uintptr_t rva = 0xC79D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPMMDDEHDFB"; using Fn = Fn_GPMMDDEHDFB; };
    static ::System::Void GPMMDDEHDFB(::IDBHLOCKPJL* a1, ::LMPIJJGMNPD__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_GPMMDDEHDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_GPMMDDEHDFB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MOFGJIFMEKF = ::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MOFGJIFMEKF { static constexpr ::std::uintptr_t rva = 0xC79D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFGJIFMEKF"; using Fn = Fn_MOFGJIFMEKF; };
    static ::System::Void MOFGJIFMEKF(::IDBHLOCKPJL* a1, ::LMPIJJGMNPD__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_MOFGJIFMEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_MOFGJIFMEKF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PLMIIKONDEO = ::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLMIIKONDEO { static constexpr ::std::uintptr_t rva = 0xC79D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMIIKONDEO"; using Fn = Fn_PLMIIKONDEO; };
    static ::System::Void PLMIIKONDEO(::IDBHLOCKPJL* a1, ::LMPIJJGMNPD__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_PLMIIKONDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_PLMIIKONDEO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFIBKAIBLLM = ::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIBKAIBLLM { static constexpr ::std::uintptr_t rva = 0xC79D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIBKAIBLLM"; using Fn = Fn_GFIBKAIBLLM; };
    static ::System::Void GFIBKAIBLLM(::IDBHLOCKPJL* a1, ::LMPIJJGMNPD__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_GFIBKAIBLLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IDBHLOCKPJL*, ::LMPIJJGMNPD__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_GFIBKAIBLLM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHBABJGAINC = ::System::Boolean (*)(::LMPIJJGMNPD__LightMethod, const ::MethodInfo*);
    struct Hook_FHBABJGAINC { static constexpr ::std::uintptr_t rva = 0xC79D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBABJGAINC"; using Fn = Fn_FHBABJGAINC; };
    static ::System::Boolean FHBABJGAINC(::LMPIJJGMNPD__LightMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPIJJGMNPD_FHBABJGAINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LMPIJJGMNPD__LightMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPIJJGMNPD_FHBABJGAINC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMPIJJGMNPD) == 0x10, "LMPIJJGMNPD size mismatch");
UNITYSDK_DIAG_POP
