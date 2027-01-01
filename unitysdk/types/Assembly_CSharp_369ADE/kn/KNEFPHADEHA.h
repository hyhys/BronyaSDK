#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define KNEFPHADEHA_ENMPCKCBFJM_OFFSET UNITYSDK_OFFSET(0xC4D7D30)
#define KNEFPHADEHA_NOEGGKLKAJB_OFFSET UNITYSDK_OFFSET(0xC4D7D70)
#define KNEFPHADEHA_LKKEANANHAB_OFFSET UNITYSDK_OFFSET(0xC4D7DC0)
#define KNEFPHADEHA_AEJPDKGJDAA_OFFSET UNITYSDK_OFFSET(0xC4D7E20)
#define KNEFPHADEHA_JNHJDMGOAIP_OFFSET UNITYSDK_OFFSET(0xC4D7E80)
#define KNEFPHADEHA_OBBAJHNOGCF_OFFSET UNITYSDK_OFFSET(0xC4D7EE0)
#define KNEFPHADEHA_NELNABBPDIF_OFFSET UNITYSDK_OFFSET(0xC4D7F30)
#define KNEFPHADEHA_BFMOPDAOBOJ_OFFSET UNITYSDK_OFFSET(0xC4D7F80)
#define KNEFPHADEHA_PGOLCLMMANO_OFFSET UNITYSDK_OFFSET(0xC4D7FD0)
#define KNEFPHADEHA_GPMMDDEHDFB_OFFSET UNITYSDK_OFFSET(0xC4D8050)
#define KNEFPHADEHA_MOFGJIFMEKF_OFFSET UNITYSDK_OFFSET(0xC4D80B0)
#define KNEFPHADEHA_PLMIIKONDEO_OFFSET UNITYSDK_OFFSET(0xC4D8120)
#define KNEFPHADEHA_GFIBKAIBLLM_OFFSET UNITYSDK_OFFSET(0xC4D8170)
#define KNEFPHADEHA_FHBABJGAINC_OFFSET UNITYSDK_OFFSET(0xC4D81C0)

namespace offsets {
struct KNEFPHADEHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49252u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ENMPCKCBFJM = 0xC4D7D30u;
    static constexpr ::std::uintptr_t kRva_NOEGGKLKAJB = 0xC4D7D70u;
    static constexpr ::std::uintptr_t kRva_LKKEANANHAB = 0xC4D7DC0u;
    static constexpr ::std::uintptr_t kRva_AEJPDKGJDAA = 0xC4D7E20u;
    static constexpr ::std::uintptr_t kRva_JNHJDMGOAIP = 0xC4D7E80u;
    static constexpr ::std::uintptr_t kRva_OBBAJHNOGCF = 0xC4D7EE0u;
    static constexpr ::std::uintptr_t kRva_NELNABBPDIF = 0xC4D7F30u;
    static constexpr ::std::uintptr_t kRva_BFMOPDAOBOJ = 0xC4D7F80u;
    static constexpr ::std::uintptr_t kRva_PGOLCLMMANO = 0xC4D7FD0u;
    static constexpr ::std::uintptr_t kRva_GPMMDDEHDFB = 0xC4D8050u;
    static constexpr ::std::uintptr_t kRva_MOFGJIFMEKF = 0xC4D80B0u;
    static constexpr ::std::uintptr_t kRva_PLMIIKONDEO = 0xC4D8120u;
    static constexpr ::std::uintptr_t kRva_GFIBKAIBLLM = 0xC4D8170u;
    static constexpr ::std::uintptr_t kRva_FHBABJGAINC = 0xC4D81C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNEFPHADEHA_TypeDefinitionIndex = 49252u;
#pragma pack(push, 1)
class KNEFPHADEHA : public ::Il2CppObject {
public:
    using LightParam = ::KNEFPHADEHA__LightParam;
    using LightMethod = ::KNEFPHADEHA__LightMethod;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ENMPCKCBFJM = ::System::Boolean (*)(::KNEFPHADEHA__LightParam, const ::MethodInfo*);
    struct Hook_ENMPCKCBFJM { static constexpr ::std::uintptr_t rva = 0xC4D7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMPCKCBFJM"; using Fn = Fn_ENMPCKCBFJM; };
    static ::System::Boolean ENMPCKCBFJM(::KNEFPHADEHA__LightParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_ENMPCKCBFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KNEFPHADEHA__LightParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_ENMPCKCBFJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOEGGKLKAJB = ::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_NOEGGKLKAJB { static constexpr ::std::uintptr_t rva = 0xC4D7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEGGKLKAJB"; using Fn = Fn_NOEGGKLKAJB; };
    static ::System::Void NOEGGKLKAJB(::Il2CppObject* a1, ::KNEFPHADEHA__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_NOEGGKLKAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_NOEGGKLKAJB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKKEANANHAB = ::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_LKKEANANHAB { static constexpr ::std::uintptr_t rva = 0xC4D7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKEANANHAB"; using Fn = Fn_LKKEANANHAB; };
    static ::System::Void LKKEANANHAB(::Il2CppObject* a1, ::KNEFPHADEHA__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_LKKEANANHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_LKKEANANHAB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AEJPDKGJDAA = ::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AEJPDKGJDAA { static constexpr ::std::uintptr_t rva = 0xC4D7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJPDKGJDAA"; using Fn = Fn_AEJPDKGJDAA; };
    static ::System::Void AEJPDKGJDAA(::Il2CppObject* a1, ::KNEFPHADEHA__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_AEJPDKGJDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_AEJPDKGJDAA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNHJDMGOAIP = ::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JNHJDMGOAIP { static constexpr ::std::uintptr_t rva = 0xC4D7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHJDMGOAIP"; using Fn = Fn_JNHJDMGOAIP; };
    static ::System::Void JNHJDMGOAIP(::Il2CppObject* a1, ::KNEFPHADEHA__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_JNHJDMGOAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_JNHJDMGOAIP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OBBAJHNOGCF = ::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBBAJHNOGCF { static constexpr ::std::uintptr_t rva = 0xC4D7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBAJHNOGCF"; using Fn = Fn_OBBAJHNOGCF; };
    static ::System::Void OBBAJHNOGCF(::Il2CppObject* a1, ::KNEFPHADEHA__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_OBBAJHNOGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_OBBAJHNOGCF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NELNABBPDIF = ::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NELNABBPDIF { static constexpr ::std::uintptr_t rva = 0xC4D7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELNABBPDIF"; using Fn = Fn_NELNABBPDIF; };
    static ::System::Void NELNABBPDIF(::Il2CppObject* a1, ::KNEFPHADEHA__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_NELNABBPDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::KNEFPHADEHA__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_NELNABBPDIF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BFMOPDAOBOJ = ::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_BFMOPDAOBOJ { static constexpr ::std::uintptr_t rva = 0xC4D7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMOPDAOBOJ"; using Fn = Fn_BFMOPDAOBOJ; };
    static ::System::Void BFMOPDAOBOJ(::LocalFogSphereInstance* a1, ::KNEFPHADEHA__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_BFMOPDAOBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_BFMOPDAOBOJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOLCLMMANO = ::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_PGOLCLMMANO { static constexpr ::std::uintptr_t rva = 0xC4D7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOLCLMMANO"; using Fn = Fn_PGOLCLMMANO; };
    static ::System::Void PGOLCLMMANO(::LocalFogSphereInstance* a1, ::KNEFPHADEHA__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_PGOLCLMMANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_PGOLCLMMANO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPMMDDEHDFB = ::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_GPMMDDEHDFB { static constexpr ::std::uintptr_t rva = 0xC4D8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPMMDDEHDFB"; using Fn = Fn_GPMMDDEHDFB; };
    static ::System::Void GPMMDDEHDFB(::LocalFogSphereInstance* a1, ::KNEFPHADEHA__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_GPMMDDEHDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_GPMMDDEHDFB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MOFGJIFMEKF = ::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MOFGJIFMEKF { static constexpr ::std::uintptr_t rva = 0xC4D80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFGJIFMEKF"; using Fn = Fn_MOFGJIFMEKF; };
    static ::System::Void MOFGJIFMEKF(::LocalFogSphereInstance* a1, ::KNEFPHADEHA__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_MOFGJIFMEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_MOFGJIFMEKF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PLMIIKONDEO = ::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLMIIKONDEO { static constexpr ::std::uintptr_t rva = 0xC4D8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMIIKONDEO"; using Fn = Fn_PLMIIKONDEO; };
    static ::System::Void PLMIIKONDEO(::LocalFogSphereInstance* a1, ::KNEFPHADEHA__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_PLMIIKONDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_PLMIIKONDEO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFIBKAIBLLM = ::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIBKAIBLLM { static constexpr ::std::uintptr_t rva = 0xC4D8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIBKAIBLLM"; using Fn = Fn_GFIBKAIBLLM; };
    static ::System::Void GFIBKAIBLLM(::LocalFogSphereInstance* a1, ::KNEFPHADEHA__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_GFIBKAIBLLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LocalFogSphereInstance*, ::KNEFPHADEHA__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_GFIBKAIBLLM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHBABJGAINC = ::System::Boolean (*)(::KNEFPHADEHA__LightMethod, const ::MethodInfo*);
    struct Hook_FHBABJGAINC { static constexpr ::std::uintptr_t rva = 0xC4D81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBABJGAINC"; using Fn = Fn_FHBABJGAINC; };
    static ::System::Boolean FHBABJGAINC(::KNEFPHADEHA__LightMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEFPHADEHA_FHBABJGAINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KNEFPHADEHA__LightMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEFPHADEHA_FHBABJGAINC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNEFPHADEHA) == 0x10, "KNEFPHADEHA size mismatch");
UNITYSDK_DIAG_POP
