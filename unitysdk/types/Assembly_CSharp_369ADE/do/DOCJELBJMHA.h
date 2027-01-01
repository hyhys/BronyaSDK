#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define DOCJELBJMHA_ENMPCKCBFJM_OFFSET UNITYSDK_OFFSET(0x13E8EDB0)
#define DOCJELBJMHA_NOEGGKLKAJB_OFFSET UNITYSDK_OFFSET(0x13E8EDF0)
#define DOCJELBJMHA_LKKEANANHAB_OFFSET UNITYSDK_OFFSET(0x13E8EE40)
#define DOCJELBJMHA_AEJPDKGJDAA_OFFSET UNITYSDK_OFFSET(0x13E8EEB0)
#define DOCJELBJMHA_JNHJDMGOAIP_OFFSET UNITYSDK_OFFSET(0x13E8EF10)
#define DOCJELBJMHA_OBBAJHNOGCF_OFFSET UNITYSDK_OFFSET(0x13E8EF80)
#define DOCJELBJMHA_NELNABBPDIF_OFFSET UNITYSDK_OFFSET(0x13E8EFD0)
#define DOCJELBJMHA_BFMOPDAOBOJ_OFFSET UNITYSDK_OFFSET(0x13E8F020)
#define DOCJELBJMHA_PGOLCLMMANO_OFFSET UNITYSDK_OFFSET(0x13E8F070)
#define DOCJELBJMHA_GPMMDDEHDFB_OFFSET UNITYSDK_OFFSET(0x13E8F0D0)
#define DOCJELBJMHA_MOFGJIFMEKF_OFFSET UNITYSDK_OFFSET(0x13E8F130)
#define DOCJELBJMHA_PLMIIKONDEO_OFFSET UNITYSDK_OFFSET(0x13E8F190)
#define DOCJELBJMHA_GFIBKAIBLLM_OFFSET UNITYSDK_OFFSET(0x13E8F1E0)
#define DOCJELBJMHA_FHBABJGAINC_OFFSET UNITYSDK_OFFSET(0x13E8F230)

namespace offsets {
struct DOCJELBJMHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49247u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ENMPCKCBFJM = 0x13E8EDB0u;
    static constexpr ::std::uintptr_t kRva_NOEGGKLKAJB = 0x13E8EDF0u;
    static constexpr ::std::uintptr_t kRva_LKKEANANHAB = 0x13E8EE40u;
    static constexpr ::std::uintptr_t kRva_AEJPDKGJDAA = 0x13E8EEB0u;
    static constexpr ::std::uintptr_t kRva_JNHJDMGOAIP = 0x13E8EF10u;
    static constexpr ::std::uintptr_t kRva_OBBAJHNOGCF = 0x13E8EF80u;
    static constexpr ::std::uintptr_t kRva_NELNABBPDIF = 0x13E8EFD0u;
    static constexpr ::std::uintptr_t kRva_BFMOPDAOBOJ = 0x13E8F020u;
    static constexpr ::std::uintptr_t kRva_PGOLCLMMANO = 0x13E8F070u;
    static constexpr ::std::uintptr_t kRva_GPMMDDEHDFB = 0x13E8F0D0u;
    static constexpr ::std::uintptr_t kRva_MOFGJIFMEKF = 0x13E8F130u;
    static constexpr ::std::uintptr_t kRva_PLMIIKONDEO = 0x13E8F190u;
    static constexpr ::std::uintptr_t kRva_GFIBKAIBLLM = 0x13E8F1E0u;
    static constexpr ::std::uintptr_t kRva_FHBABJGAINC = 0x13E8F230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOCJELBJMHA_TypeDefinitionIndex = 49247u;
#pragma pack(push, 1)
class DOCJELBJMHA : public ::Il2CppObject {
public:
    using LightParam = ::DOCJELBJMHA__LightParam;
    using LightMethod = ::DOCJELBJMHA__LightMethod;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ENMPCKCBFJM = ::System::Boolean (*)(::DOCJELBJMHA__LightParam, const ::MethodInfo*);
    struct Hook_ENMPCKCBFJM { static constexpr ::std::uintptr_t rva = 0x13E8EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMPCKCBFJM"; using Fn = Fn_ENMPCKCBFJM; };
    static ::System::Boolean ENMPCKCBFJM(::DOCJELBJMHA__LightParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_ENMPCKCBFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DOCJELBJMHA__LightParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_ENMPCKCBFJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOEGGKLKAJB = ::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_NOEGGKLKAJB { static constexpr ::std::uintptr_t rva = 0x13E8EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEGGKLKAJB"; using Fn = Fn_NOEGGKLKAJB; };
    static ::System::Void NOEGGKLKAJB(::RPG::Client::LineGlowLightMonoPlugin* a1, ::DOCJELBJMHA__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_NOEGGKLKAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_NOEGGKLKAJB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKKEANANHAB = ::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_LKKEANANHAB { static constexpr ::std::uintptr_t rva = 0x13E8EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKEANANHAB"; using Fn = Fn_LKKEANANHAB; };
    static ::System::Void LKKEANANHAB(::RPG::Client::LineGlowLightMonoPlugin* a1, ::DOCJELBJMHA__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_LKKEANANHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_LKKEANANHAB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AEJPDKGJDAA = ::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AEJPDKGJDAA { static constexpr ::std::uintptr_t rva = 0x13E8EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJPDKGJDAA"; using Fn = Fn_AEJPDKGJDAA; };
    static ::System::Void AEJPDKGJDAA(::RPG::Client::LineGlowLightMonoPlugin* a1, ::DOCJELBJMHA__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_AEJPDKGJDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_AEJPDKGJDAA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNHJDMGOAIP = ::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JNHJDMGOAIP { static constexpr ::std::uintptr_t rva = 0x13E8EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHJDMGOAIP"; using Fn = Fn_JNHJDMGOAIP; };
    static ::System::Void JNHJDMGOAIP(::RPG::Client::LineGlowLightMonoPlugin* a1, ::DOCJELBJMHA__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_JNHJDMGOAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_JNHJDMGOAIP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OBBAJHNOGCF = ::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBBAJHNOGCF { static constexpr ::std::uintptr_t rva = 0x13E8EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBAJHNOGCF"; using Fn = Fn_OBBAJHNOGCF; };
    static ::System::Void OBBAJHNOGCF(::RPG::Client::LineGlowLightMonoPlugin* a1, ::DOCJELBJMHA__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_OBBAJHNOGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_OBBAJHNOGCF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NELNABBPDIF = ::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NELNABBPDIF { static constexpr ::std::uintptr_t rva = 0x13E8EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELNABBPDIF"; using Fn = Fn_NELNABBPDIF; };
    static ::System::Void NELNABBPDIF(::RPG::Client::LineGlowLightMonoPlugin* a1, ::DOCJELBJMHA__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_NELNABBPDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LineGlowLightMonoPlugin*, ::DOCJELBJMHA__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_NELNABBPDIF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BFMOPDAOBOJ = ::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_BFMOPDAOBOJ { static constexpr ::std::uintptr_t rva = 0x13E8F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMOPDAOBOJ"; using Fn = Fn_BFMOPDAOBOJ; };
    static ::System::Void BFMOPDAOBOJ(::KPDABHOKLNM* a1, ::DOCJELBJMHA__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_BFMOPDAOBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_BFMOPDAOBOJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOLCLMMANO = ::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_PGOLCLMMANO { static constexpr ::std::uintptr_t rva = 0x13E8F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOLCLMMANO"; using Fn = Fn_PGOLCLMMANO; };
    static ::System::Void PGOLCLMMANO(::KPDABHOKLNM* a1, ::DOCJELBJMHA__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_PGOLCLMMANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_PGOLCLMMANO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPMMDDEHDFB = ::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_GPMMDDEHDFB { static constexpr ::std::uintptr_t rva = 0x13E8F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPMMDDEHDFB"; using Fn = Fn_GPMMDDEHDFB; };
    static ::System::Void GPMMDDEHDFB(::KPDABHOKLNM* a1, ::DOCJELBJMHA__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_GPMMDDEHDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_GPMMDDEHDFB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MOFGJIFMEKF = ::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MOFGJIFMEKF { static constexpr ::std::uintptr_t rva = 0x13E8F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFGJIFMEKF"; using Fn = Fn_MOFGJIFMEKF; };
    static ::System::Void MOFGJIFMEKF(::KPDABHOKLNM* a1, ::DOCJELBJMHA__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_MOFGJIFMEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_MOFGJIFMEKF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PLMIIKONDEO = ::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLMIIKONDEO { static constexpr ::std::uintptr_t rva = 0x13E8F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMIIKONDEO"; using Fn = Fn_PLMIIKONDEO; };
    static ::System::Void PLMIIKONDEO(::KPDABHOKLNM* a1, ::DOCJELBJMHA__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_PLMIIKONDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_PLMIIKONDEO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFIBKAIBLLM = ::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIBKAIBLLM { static constexpr ::std::uintptr_t rva = 0x13E8F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIBKAIBLLM"; using Fn = Fn_GFIBKAIBLLM; };
    static ::System::Void GFIBKAIBLLM(::KPDABHOKLNM* a1, ::DOCJELBJMHA__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_GFIBKAIBLLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KPDABHOKLNM*, ::DOCJELBJMHA__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_GFIBKAIBLLM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHBABJGAINC = ::System::Boolean (*)(::DOCJELBJMHA__LightMethod, const ::MethodInfo*);
    struct Hook_FHBABJGAINC { static constexpr ::std::uintptr_t rva = 0x13E8F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBABJGAINC"; using Fn = Fn_FHBABJGAINC; };
    static ::System::Boolean FHBABJGAINC(::DOCJELBJMHA__LightMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCJELBJMHA_FHBABJGAINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DOCJELBJMHA__LightMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCJELBJMHA_FHBABJGAINC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOCJELBJMHA) == 0x10, "DOCJELBJMHA size mismatch");
UNITYSDK_DIAG_POP
