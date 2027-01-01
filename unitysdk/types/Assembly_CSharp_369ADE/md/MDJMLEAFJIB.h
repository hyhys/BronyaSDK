#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define MDJMLEAFJIB_ENMPCKCBFJM_OFFSET UNITYSDK_OFFSET(0xC8DEA10)
#define MDJMLEAFJIB_NOEGGKLKAJB_OFFSET UNITYSDK_OFFSET(0xC8DEA50)
#define MDJMLEAFJIB_LKKEANANHAB_OFFSET UNITYSDK_OFFSET(0xC8DEAA0)
#define MDJMLEAFJIB_AEJPDKGJDAA_OFFSET UNITYSDK_OFFSET(0xC8DEB10)
#define MDJMLEAFJIB_JNHJDMGOAIP_OFFSET UNITYSDK_OFFSET(0xC8DEB70)
#define MDJMLEAFJIB_OBBAJHNOGCF_OFFSET UNITYSDK_OFFSET(0xC8DEBE0)
#define MDJMLEAFJIB_NELNABBPDIF_OFFSET UNITYSDK_OFFSET(0xC8DEC30)
#define MDJMLEAFJIB_BFMOPDAOBOJ_OFFSET UNITYSDK_OFFSET(0xC8DEC80)
#define MDJMLEAFJIB_PGOLCLMMANO_OFFSET UNITYSDK_OFFSET(0xC8DECD0)
#define MDJMLEAFJIB_GPMMDDEHDFB_OFFSET UNITYSDK_OFFSET(0xC8DED30)
#define MDJMLEAFJIB_MOFGJIFMEKF_OFFSET UNITYSDK_OFFSET(0xC8DED90)
#define MDJMLEAFJIB_PLMIIKONDEO_OFFSET UNITYSDK_OFFSET(0xC8DEDF0)
#define MDJMLEAFJIB_GFIBKAIBLLM_OFFSET UNITYSDK_OFFSET(0xC8DEE40)
#define MDJMLEAFJIB_FHBABJGAINC_OFFSET UNITYSDK_OFFSET(0xC8DEE90)

namespace offsets {
struct MDJMLEAFJIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ENMPCKCBFJM = 0xC8DEA10u;
    static constexpr ::std::uintptr_t kRva_NOEGGKLKAJB = 0xC8DEA50u;
    static constexpr ::std::uintptr_t kRva_LKKEANANHAB = 0xC8DEAA0u;
    static constexpr ::std::uintptr_t kRva_AEJPDKGJDAA = 0xC8DEB10u;
    static constexpr ::std::uintptr_t kRva_JNHJDMGOAIP = 0xC8DEB70u;
    static constexpr ::std::uintptr_t kRva_OBBAJHNOGCF = 0xC8DEBE0u;
    static constexpr ::std::uintptr_t kRva_NELNABBPDIF = 0xC8DEC30u;
    static constexpr ::std::uintptr_t kRva_BFMOPDAOBOJ = 0xC8DEC80u;
    static constexpr ::std::uintptr_t kRva_PGOLCLMMANO = 0xC8DECD0u;
    static constexpr ::std::uintptr_t kRva_GPMMDDEHDFB = 0xC8DED30u;
    static constexpr ::std::uintptr_t kRva_MOFGJIFMEKF = 0xC8DED90u;
    static constexpr ::std::uintptr_t kRva_PLMIIKONDEO = 0xC8DEDF0u;
    static constexpr ::std::uintptr_t kRva_GFIBKAIBLLM = 0xC8DEE40u;
    static constexpr ::std::uintptr_t kRva_FHBABJGAINC = 0xC8DEE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJMLEAFJIB_TypeDefinitionIndex = 49236u;
#pragma pack(push, 1)
class MDJMLEAFJIB : public ::Il2CppObject {
public:
    using LightParam = ::MDJMLEAFJIB__LightParam;
    using LightMethod = ::MDJMLEAFJIB__LightMethod;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ENMPCKCBFJM = ::System::Boolean (*)(::MDJMLEAFJIB__LightParam, const ::MethodInfo*);
    struct Hook_ENMPCKCBFJM { static constexpr ::std::uintptr_t rva = 0xC8DEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMPCKCBFJM"; using Fn = Fn_ENMPCKCBFJM; };
    static ::System::Boolean ENMPCKCBFJM(::MDJMLEAFJIB__LightParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_ENMPCKCBFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MDJMLEAFJIB__LightParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_ENMPCKCBFJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOEGGKLKAJB = ::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_NOEGGKLKAJB { static constexpr ::std::uintptr_t rva = 0xC8DEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEGGKLKAJB"; using Fn = Fn_NOEGGKLKAJB; };
    static ::System::Void NOEGGKLKAJB(::RPG::Client::EasyFog* a1, ::MDJMLEAFJIB__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_NOEGGKLKAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_NOEGGKLKAJB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKKEANANHAB = ::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_LKKEANANHAB { static constexpr ::std::uintptr_t rva = 0xC8DEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKEANANHAB"; using Fn = Fn_LKKEANANHAB; };
    static ::System::Void LKKEANANHAB(::RPG::Client::EasyFog* a1, ::MDJMLEAFJIB__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_LKKEANANHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_LKKEANANHAB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AEJPDKGJDAA = ::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AEJPDKGJDAA { static constexpr ::std::uintptr_t rva = 0xC8DEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJPDKGJDAA"; using Fn = Fn_AEJPDKGJDAA; };
    static ::System::Void AEJPDKGJDAA(::RPG::Client::EasyFog* a1, ::MDJMLEAFJIB__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_AEJPDKGJDAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_AEJPDKGJDAA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNHJDMGOAIP = ::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JNHJDMGOAIP { static constexpr ::std::uintptr_t rva = 0xC8DEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHJDMGOAIP"; using Fn = Fn_JNHJDMGOAIP; };
    static ::System::Void JNHJDMGOAIP(::RPG::Client::EasyFog* a1, ::MDJMLEAFJIB__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_JNHJDMGOAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_JNHJDMGOAIP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OBBAJHNOGCF = ::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBBAJHNOGCF { static constexpr ::std::uintptr_t rva = 0xC8DEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBAJHNOGCF"; using Fn = Fn_OBBAJHNOGCF; };
    static ::System::Void OBBAJHNOGCF(::RPG::Client::EasyFog* a1, ::MDJMLEAFJIB__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_OBBAJHNOGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_OBBAJHNOGCF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NELNABBPDIF = ::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NELNABBPDIF { static constexpr ::std::uintptr_t rva = 0xC8DEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELNABBPDIF"; using Fn = Fn_NELNABBPDIF; };
    static ::System::Void NELNABBPDIF(::RPG::Client::EasyFog* a1, ::MDJMLEAFJIB__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_NELNABBPDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EasyFog*, ::MDJMLEAFJIB__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_NELNABBPDIF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BFMOPDAOBOJ = ::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::System::String*, const ::MethodInfo*);
    struct Hook_BFMOPDAOBOJ { static constexpr ::std::uintptr_t rva = 0xC8DEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMOPDAOBOJ"; using Fn = Fn_BFMOPDAOBOJ; };
    static ::System::Void BFMOPDAOBOJ(::PPEHOFBJEHE* a1, ::MDJMLEAFJIB__LightParam a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_BFMOPDAOBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_BFMOPDAOBOJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGOLCLMMANO = ::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::System::Single, const ::MethodInfo*);
    struct Hook_PGOLCLMMANO { static constexpr ::std::uintptr_t rva = 0xC8DECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOLCLMMANO"; using Fn = Fn_PGOLCLMMANO; };
    static ::System::Void PGOLCLMMANO(::PPEHOFBJEHE* a1, ::MDJMLEAFJIB__LightParam a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_PGOLCLMMANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_PGOLCLMMANO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPMMDDEHDFB = ::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_GPMMDDEHDFB { static constexpr ::std::uintptr_t rva = 0xC8DED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPMMDDEHDFB"; using Fn = Fn_GPMMDDEHDFB; };
    static ::System::Void GPMMDDEHDFB(::PPEHOFBJEHE* a1, ::MDJMLEAFJIB__LightParam a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_GPMMDDEHDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_GPMMDDEHDFB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MOFGJIFMEKF = ::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MOFGJIFMEKF { static constexpr ::std::uintptr_t rva = 0xC8DED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFGJIFMEKF"; using Fn = Fn_MOFGJIFMEKF; };
    static ::System::Void MOFGJIFMEKF(::PPEHOFBJEHE* a1, ::MDJMLEAFJIB__LightParam a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_MOFGJIFMEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_MOFGJIFMEKF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PLMIIKONDEO = ::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLMIIKONDEO { static constexpr ::std::uintptr_t rva = 0xC8DEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMIIKONDEO"; using Fn = Fn_PLMIIKONDEO; };
    static ::System::Void PLMIIKONDEO(::PPEHOFBJEHE* a1, ::MDJMLEAFJIB__LightParam a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_PLMIIKONDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_PLMIIKONDEO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFIBKAIBLLM = ::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFIBKAIBLLM { static constexpr ::std::uintptr_t rva = 0xC8DEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFIBKAIBLLM"; using Fn = Fn_GFIBKAIBLLM; };
    static ::System::Void GFIBKAIBLLM(::PPEHOFBJEHE* a1, ::MDJMLEAFJIB__LightParam a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_GFIBKAIBLLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PPEHOFBJEHE*, ::MDJMLEAFJIB__LightParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_GFIBKAIBLLM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHBABJGAINC = ::System::Boolean (*)(::MDJMLEAFJIB__LightMethod, const ::MethodInfo*);
    struct Hook_FHBABJGAINC { static constexpr ::std::uintptr_t rva = 0xC8DEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBABJGAINC"; using Fn = Fn_FHBABJGAINC; };
    static ::System::Boolean FHBABJGAINC(::MDJMLEAFJIB__LightMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJMLEAFJIB_FHBABJGAINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MDJMLEAFJIB__LightMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJMLEAFJIB_FHBABJGAINC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJMLEAFJIB) == 0x10, "MDJMLEAFJIB size mismatch");
UNITYSDK_DIAG_POP
