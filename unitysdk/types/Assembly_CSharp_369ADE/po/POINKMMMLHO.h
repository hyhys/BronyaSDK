#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define POINKMMMLHO_ENMPCKCBFJM_OFFSET UNITYSDK_OFFSET(0xD4CB5C0)
#define POINKMMMLHO_NOEGGKLKAJB_OFFSET UNITYSDK_OFFSET(0xD4CB600)
#define POINKMMMLHO_LKKEANANHAB_OFFSET UNITYSDK_OFFSET(0xD4CB650)
#define POINKMMMLHO_AEJPDKGJDAA_OFFSET UNITYSDK_OFFSET(0xD4CB6B0)
#define POINKMMMLHO_JNHJDMGOAIP_OFFSET UNITYSDK_OFFSET(0xD4CB710)
#define POINKMMMLHO_OBBAJHNOGCF_OFFSET UNITYSDK_OFFSET(0xD4CB780)
#define POINKMMMLHO_NELNABBPDIF_OFFSET UNITYSDK_OFFSET(0xD4CB7D0)
#define POINKMMMLHO_BFMOPDAOBOJ_OFFSET UNITYSDK_OFFSET(0xD4CB820)
#define POINKMMMLHO_PGOLCLMMANO_OFFSET UNITYSDK_OFFSET(0xD4CB870)
#define POINKMMMLHO_GPMMDDEHDFB_OFFSET UNITYSDK_OFFSET(0xD4CB8D0)
#define POINKMMMLHO_MOFGJIFMEKF_OFFSET UNITYSDK_OFFSET(0xD4CB930)
#define POINKMMMLHO_PLMIIKONDEO_OFFSET UNITYSDK_OFFSET(0xD4CB990)
#define POINKMMMLHO_GFIBKAIBLLM_OFFSET UNITYSDK_OFFSET(0xD4CB9E0)
#define POINKMMMLHO_FHBABJGAINC_OFFSET UNITYSDK_OFFSET(0xD4CBA30)

namespace offsets {
struct POINKMMMLHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ENMPCKCBFJM = 0xD4CB5C0u;
    static constexpr ::std::uintptr_t kRva_NOEGGKLKAJB = 0xD4CB600u;
    static constexpr ::std::uintptr_t kRva_LKKEANANHAB = 0xD4CB650u;
    static constexpr ::std::uintptr_t kRva_AEJPDKGJDAA = 0xD4CB6B0u;
    static constexpr ::std::uintptr_t kRva_JNHJDMGOAIP = 0xD4CB710u;
    static constexpr ::std::uintptr_t kRva_OBBAJHNOGCF = 0xD4CB780u;
    static constexpr ::std::uintptr_t kRva_NELNABBPDIF = 0xD4CB7D0u;
    static constexpr ::std::uintptr_t kRva_BFMOPDAOBOJ = 0xD4CB820u;
    static constexpr ::std::uintptr_t kRva_PGOLCLMMANO = 0xD4CB870u;
    static constexpr ::std::uintptr_t kRva_GPMMDDEHDFB = 0xD4CB8D0u;
    static constexpr ::std::uintptr_t kRva_MOFGJIFMEKF = 0xD4CB930u;
    static constexpr ::std::uintptr_t kRva_PLMIIKONDEO = 0xD4CB990u;
    static constexpr ::std::uintptr_t kRva_GFIBKAIBLLM = 0xD4CB9E0u;
    static constexpr ::std::uintptr_t kRva_FHBABJGAINC = 0xD4CBA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POINKMMMLHO_TypeDefinitionIndex = 49231u;
#pragma pack(push, 1)
class POINKMMMLHO : public ::Il2CppObject {
public:
    using LightParam = ::POINKMMMLHO__LightParam;
    using LightMethod = ::POINKMMMLHO__LightMethod;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ENMPCKCBFJM = ::System::Boolean (*)(::POINKMMMLHO__LightParam, const ::MethodInfo*);
    struct Hook_ENMPCKCBFJM { static constexpr ::std::uintptr_t rva = 0xD4CB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMPCKCBFJM"; using Fn = Fn_ENMPCKCBFJM; };
    static ::System::Boolean ENMPCKCBFJM(::POINKMMMLHO__LightParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_ENMPCKCBFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::POINKMMMLHO__LightParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_ENMPCKCBFJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOEGGKLKAJB = ::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_NOEGGKLKAJB { static constexpr ::std::uintptr_t rva = 0xD4CB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEGGKLKAJB"; using Fn = Fn_NOEGGKLKAJB; };
    static ::System::Void NOEGGKLKAJB(::RPG::Client::BillboardController* a1, ::POINKMMMLHO__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_NOEGGKLKAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_NOEGGKLKAJB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKKEANANHAB = ::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_LKKEANANHAB { static constexpr ::std::uintptr_t rva = 0xD4CB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKEANANHAB"; using Fn = Fn_LKKEANANHAB; };
    static ::System::Void LKKEANANHAB(::RPG::Client::BillboardController* a1, ::POINKMMMLHO__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_LKKEANANHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_LKKEANANHAB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AEJPDKGJDAA = ::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AEJPDKGJDAA { static constexpr ::std::uintptr_t rva = 0xD4CB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJPDKGJDAA"; using Fn = Fn_AEJPDKGJDAA; };
    static ::System::Void AEJPDKGJDAA(::RPG::Client::BillboardController* a1, ::POINKMMMLHO__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_AEJPDKGJDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_AEJPDKGJDAA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNHJDMGOAIP = ::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JNHJDMGOAIP { static constexpr ::std::uintptr_t rva = 0xD4CB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHJDMGOAIP"; using Fn = Fn_JNHJDMGOAIP; };
    static ::System::Void JNHJDMGOAIP(::RPG::Client::BillboardController* a1, ::POINKMMMLHO__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_JNHJDMGOAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_JNHJDMGOAIP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OBBAJHNOGCF = ::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBBAJHNOGCF { static constexpr ::std::uintptr_t rva = 0xD4CB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBAJHNOGCF"; using Fn = Fn_OBBAJHNOGCF; };
    static ::System::Void OBBAJHNOGCF(::RPG::Client::BillboardController* a1, ::POINKMMMLHO__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_OBBAJHNOGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_OBBAJHNOGCF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NELNABBPDIF = ::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NELNABBPDIF { static constexpr ::std::uintptr_t rva = 0xD4CB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELNABBPDIF"; using Fn = Fn_NELNABBPDIF; };
    static ::System::Void NELNABBPDIF(::RPG::Client::BillboardController* a1, ::POINKMMMLHO__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_NELNABBPDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BillboardController*, ::POINKMMMLHO__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_NELNABBPDIF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BFMOPDAOBOJ = ::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_BFMOPDAOBOJ { static constexpr ::std::uintptr_t rva = 0xD4CB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMOPDAOBOJ"; using Fn = Fn_BFMOPDAOBOJ; };
    static ::System::Void BFMOPDAOBOJ(::GPFEAEOEGFA* a1, ::POINKMMMLHO__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_BFMOPDAOBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_BFMOPDAOBOJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOLCLMMANO = ::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_PGOLCLMMANO { static constexpr ::std::uintptr_t rva = 0xD4CB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOLCLMMANO"; using Fn = Fn_PGOLCLMMANO; };
    static ::System::Void PGOLCLMMANO(::GPFEAEOEGFA* a1, ::POINKMMMLHO__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_PGOLCLMMANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_PGOLCLMMANO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPMMDDEHDFB = ::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_GPMMDDEHDFB { static constexpr ::std::uintptr_t rva = 0xD4CB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPMMDDEHDFB"; using Fn = Fn_GPMMDDEHDFB; };
    static ::System::Void GPMMDDEHDFB(::GPFEAEOEGFA* a1, ::POINKMMMLHO__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_GPMMDDEHDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_GPMMDDEHDFB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MOFGJIFMEKF = ::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MOFGJIFMEKF { static constexpr ::std::uintptr_t rva = 0xD4CB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFGJIFMEKF"; using Fn = Fn_MOFGJIFMEKF; };
    static ::System::Void MOFGJIFMEKF(::GPFEAEOEGFA* a1, ::POINKMMMLHO__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_MOFGJIFMEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_MOFGJIFMEKF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PLMIIKONDEO = ::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLMIIKONDEO { static constexpr ::std::uintptr_t rva = 0xD4CB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMIIKONDEO"; using Fn = Fn_PLMIIKONDEO; };
    static ::System::Void PLMIIKONDEO(::GPFEAEOEGFA* a1, ::POINKMMMLHO__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_PLMIIKONDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_PLMIIKONDEO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFIBKAIBLLM = ::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIBKAIBLLM { static constexpr ::std::uintptr_t rva = 0xD4CB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIBKAIBLLM"; using Fn = Fn_GFIBKAIBLLM; };
    static ::System::Void GFIBKAIBLLM(::GPFEAEOEGFA* a1, ::POINKMMMLHO__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_GFIBKAIBLLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GPFEAEOEGFA*, ::POINKMMMLHO__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_GFIBKAIBLLM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHBABJGAINC = ::System::Boolean (*)(::POINKMMMLHO__LightMethod, const ::MethodInfo*);
    struct Hook_FHBABJGAINC { static constexpr ::std::uintptr_t rva = 0xD4CBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBABJGAINC"; using Fn = Fn_FHBABJGAINC; };
    static ::System::Boolean FHBABJGAINC(::POINKMMMLHO__LightMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POINKMMMLHO_FHBABJGAINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::POINKMMMLHO__LightMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POINKMMMLHO_FHBABJGAINC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POINKMMMLHO) == 0x10, "POINKMMMLHO size mismatch");
UNITYSDK_DIAG_POP
