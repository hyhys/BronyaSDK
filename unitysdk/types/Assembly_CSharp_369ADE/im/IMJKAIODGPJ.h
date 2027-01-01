#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define IMJKAIODGPJ_ENMPCKCBFJM_OFFSET UNITYSDK_OFFSET(0xBE90F40)
#define IMJKAIODGPJ_NOEGGKLKAJB_OFFSET UNITYSDK_OFFSET(0xBE90F80)
#define IMJKAIODGPJ_LKKEANANHAB_OFFSET UNITYSDK_OFFSET(0xBE90FD0)
#define IMJKAIODGPJ_AEJPDKGJDAA_OFFSET UNITYSDK_OFFSET(0xBE91030)
#define IMJKAIODGPJ_JNHJDMGOAIP_OFFSET UNITYSDK_OFFSET(0xBE91090)
#define IMJKAIODGPJ_OBBAJHNOGCF_OFFSET UNITYSDK_OFFSET(0xBE910F0)
#define IMJKAIODGPJ_NELNABBPDIF_OFFSET UNITYSDK_OFFSET(0xBE91140)
#define IMJKAIODGPJ_BFMOPDAOBOJ_OFFSET UNITYSDK_OFFSET(0xBE91190)
#define IMJKAIODGPJ_PGOLCLMMANO_OFFSET UNITYSDK_OFFSET(0xBE911E0)
#define IMJKAIODGPJ_GPMMDDEHDFB_OFFSET UNITYSDK_OFFSET(0xBE91240)
#define IMJKAIODGPJ_MOFGJIFMEKF_OFFSET UNITYSDK_OFFSET(0xBE912A0)
#define IMJKAIODGPJ_PLMIIKONDEO_OFFSET UNITYSDK_OFFSET(0xBE91300)
#define IMJKAIODGPJ_GFIBKAIBLLM_OFFSET UNITYSDK_OFFSET(0xBE91350)
#define IMJKAIODGPJ_FHBABJGAINC_OFFSET UNITYSDK_OFFSET(0xBE913A0)

namespace offsets {
struct IMJKAIODGPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49221u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ENMPCKCBFJM = 0xBE90F40u;
    static constexpr ::std::uintptr_t kRva_NOEGGKLKAJB = 0xBE90F80u;
    static constexpr ::std::uintptr_t kRva_LKKEANANHAB = 0xBE90FD0u;
    static constexpr ::std::uintptr_t kRva_AEJPDKGJDAA = 0xBE91030u;
    static constexpr ::std::uintptr_t kRva_JNHJDMGOAIP = 0xBE91090u;
    static constexpr ::std::uintptr_t kRva_OBBAJHNOGCF = 0xBE910F0u;
    static constexpr ::std::uintptr_t kRva_NELNABBPDIF = 0xBE91140u;
    static constexpr ::std::uintptr_t kRva_BFMOPDAOBOJ = 0xBE91190u;
    static constexpr ::std::uintptr_t kRva_PGOLCLMMANO = 0xBE911E0u;
    static constexpr ::std::uintptr_t kRva_GPMMDDEHDFB = 0xBE91240u;
    static constexpr ::std::uintptr_t kRva_MOFGJIFMEKF = 0xBE912A0u;
    static constexpr ::std::uintptr_t kRva_PLMIIKONDEO = 0xBE91300u;
    static constexpr ::std::uintptr_t kRva_GFIBKAIBLLM = 0xBE91350u;
    static constexpr ::std::uintptr_t kRva_FHBABJGAINC = 0xBE913A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMJKAIODGPJ_TypeDefinitionIndex = 49221u;
#pragma pack(push, 1)
class IMJKAIODGPJ : public ::Il2CppObject {
public:
    using LightParam = ::IMJKAIODGPJ__LightParam;
    using LightMethod = ::IMJKAIODGPJ__LightMethod;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ENMPCKCBFJM = ::System::Boolean (*)(::IMJKAIODGPJ__LightParam, const ::MethodInfo*);
    struct Hook_ENMPCKCBFJM { static constexpr ::std::uintptr_t rva = 0xBE90F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMPCKCBFJM"; using Fn = Fn_ENMPCKCBFJM; };
    static ::System::Boolean ENMPCKCBFJM(::IMJKAIODGPJ__LightParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_ENMPCKCBFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IMJKAIODGPJ__LightParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_ENMPCKCBFJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOEGGKLKAJB = ::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_NOEGGKLKAJB { static constexpr ::std::uintptr_t rva = 0xBE90F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEGGKLKAJB"; using Fn = Fn_NOEGGKLKAJB; };
    static ::System::Void NOEGGKLKAJB(::Il2CppObject* a1, ::IMJKAIODGPJ__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_NOEGGKLKAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_NOEGGKLKAJB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKKEANANHAB = ::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_LKKEANANHAB { static constexpr ::std::uintptr_t rva = 0xBE90FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKEANANHAB"; using Fn = Fn_LKKEANANHAB; };
    static ::System::Void LKKEANANHAB(::Il2CppObject* a1, ::IMJKAIODGPJ__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_LKKEANANHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_LKKEANANHAB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AEJPDKGJDAA = ::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AEJPDKGJDAA { static constexpr ::std::uintptr_t rva = 0xBE91030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJPDKGJDAA"; using Fn = Fn_AEJPDKGJDAA; };
    static ::System::Void AEJPDKGJDAA(::Il2CppObject* a1, ::IMJKAIODGPJ__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_AEJPDKGJDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_AEJPDKGJDAA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNHJDMGOAIP = ::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JNHJDMGOAIP { static constexpr ::std::uintptr_t rva = 0xBE91090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHJDMGOAIP"; using Fn = Fn_JNHJDMGOAIP; };
    static ::System::Void JNHJDMGOAIP(::Il2CppObject* a1, ::IMJKAIODGPJ__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_JNHJDMGOAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_JNHJDMGOAIP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OBBAJHNOGCF = ::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBBAJHNOGCF { static constexpr ::std::uintptr_t rva = 0xBE910F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBAJHNOGCF"; using Fn = Fn_OBBAJHNOGCF; };
    static ::System::Void OBBAJHNOGCF(::Il2CppObject* a1, ::IMJKAIODGPJ__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_OBBAJHNOGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_OBBAJHNOGCF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NELNABBPDIF = ::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NELNABBPDIF { static constexpr ::std::uintptr_t rva = 0xBE91140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELNABBPDIF"; using Fn = Fn_NELNABBPDIF; };
    static ::System::Void NELNABBPDIF(::Il2CppObject* a1, ::IMJKAIODGPJ__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_NELNABBPDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::IMJKAIODGPJ__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_NELNABBPDIF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BFMOPDAOBOJ = ::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_BFMOPDAOBOJ { static constexpr ::std::uintptr_t rva = 0xBE91190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMOPDAOBOJ"; using Fn = Fn_BFMOPDAOBOJ; };
    static ::System::Void BFMOPDAOBOJ(::ABDMJGCCAHG* a1, ::IMJKAIODGPJ__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_BFMOPDAOBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_BFMOPDAOBOJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOLCLMMANO = ::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_PGOLCLMMANO { static constexpr ::std::uintptr_t rva = 0xBE911E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOLCLMMANO"; using Fn = Fn_PGOLCLMMANO; };
    static ::System::Void PGOLCLMMANO(::ABDMJGCCAHG* a1, ::IMJKAIODGPJ__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_PGOLCLMMANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_PGOLCLMMANO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPMMDDEHDFB = ::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_GPMMDDEHDFB { static constexpr ::std::uintptr_t rva = 0xBE91240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPMMDDEHDFB"; using Fn = Fn_GPMMDDEHDFB; };
    static ::System::Void GPMMDDEHDFB(::ABDMJGCCAHG* a1, ::IMJKAIODGPJ__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_GPMMDDEHDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_GPMMDDEHDFB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MOFGJIFMEKF = ::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MOFGJIFMEKF { static constexpr ::std::uintptr_t rva = 0xBE912A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFGJIFMEKF"; using Fn = Fn_MOFGJIFMEKF; };
    static ::System::Void MOFGJIFMEKF(::ABDMJGCCAHG* a1, ::IMJKAIODGPJ__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_MOFGJIFMEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_MOFGJIFMEKF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PLMIIKONDEO = ::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLMIIKONDEO { static constexpr ::std::uintptr_t rva = 0xBE91300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMIIKONDEO"; using Fn = Fn_PLMIIKONDEO; };
    static ::System::Void PLMIIKONDEO(::ABDMJGCCAHG* a1, ::IMJKAIODGPJ__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_PLMIIKONDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_PLMIIKONDEO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFIBKAIBLLM = ::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIBKAIBLLM { static constexpr ::std::uintptr_t rva = 0xBE91350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIBKAIBLLM"; using Fn = Fn_GFIBKAIBLLM; };
    static ::System::Void GFIBKAIBLLM(::ABDMJGCCAHG* a1, ::IMJKAIODGPJ__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_GFIBKAIBLLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ABDMJGCCAHG*, ::IMJKAIODGPJ__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_GFIBKAIBLLM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHBABJGAINC = ::System::Boolean (*)(::IMJKAIODGPJ__LightMethod, const ::MethodInfo*);
    struct Hook_FHBABJGAINC { static constexpr ::std::uintptr_t rva = 0xBE913A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBABJGAINC"; using Fn = Fn_FHBABJGAINC; };
    static ::System::Boolean FHBABJGAINC(::IMJKAIODGPJ__LightMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJKAIODGPJ_FHBABJGAINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IMJKAIODGPJ__LightMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJKAIODGPJ_FHBABJGAINC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMJKAIODGPJ) == 0x10, "IMJKAIODGPJ size mismatch");
UNITYSDK_DIAG_POP
