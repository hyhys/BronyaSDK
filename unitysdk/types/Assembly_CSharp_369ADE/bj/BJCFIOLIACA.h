#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/do/DOFCocMethodType.h"

#define BJCFIOLIACA_MBBJEFODOLA_OFFSET UNITYSDK_OFFSET(0x1C80)
#define BJCFIOLIACA_PILDNFCHMJC_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define BJCFIOLIACA_MDPFOAOPGEM_OFFSET UNITYSDK_OFFSET(0xEE70)
#define BJCFIOLIACA_HLKCBOLGLAJ_OFFSET UNITYSDK_OFFSET(0x10EF0)
#define BJCFIOLIACA_DHBNHOKCILK_OFFSET UNITYSDK_OFFSET(0x1C80)
#define BJCFIOLIACA_PFMJGBNEJFH_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define BJCFIOLIACA_LHJBMMOKJLA_OFFSET UNITYSDK_OFFSET(0xEE70)
#define BJCFIOLIACA_DIEBABEACFH_OFFSET UNITYSDK_OFFSET(0x10EF0)

namespace offsets {
struct BJCFIOLIACA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72778u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCPOGCJPCCP = 0x0u;
    static constexpr ::std::size_t kField_IOIJODCBPIO = 0x4u;
    static constexpr ::std::size_t kField_MOGLLNFFMPH = 0x8u;
    static constexpr ::std::size_t kField_MDMNHPCHPNJ = 0xCu;
    static constexpr ::std::size_t kField_KOOPNHBBLDG = 0x10u;
    static constexpr ::std::uintptr_t kRva_MBBJEFODOLA = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_PILDNFCHMJC = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_MDPFOAOPGEM = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_HLKCBOLGLAJ = 0x10EF0u;
    static constexpr ::std::uintptr_t kRva_DHBNHOKCILK = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_PFMJGBNEJFH = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_LHJBMMOKJLA = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_DIEBABEACFH = 0x10EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJCFIOLIACA_TypeDefinitionIndex = 72778u;
#pragma pack(push, 1)
struct BJCFIOLIACA {
    ::System::Boolean NCPOGCJPCCP; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::GameCore::DOFCocMethodType IOIJODCBPIO; // 0x4
    ::System::Single MOGLLNFFMPH; // 0x8
    ::System::Single MDMNHPCHPNJ; // 0xC
    ::System::Single KOOPNHBBLDG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MBBJEFODOLA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MBBJEFODOLA { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBBJEFODOLA"; using Fn = Fn_MBBJEFODOLA; };
    ::System::Single MBBJEFODOLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCFIOLIACA_MBBJEFODOLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCFIOLIACA_MBBJEFODOLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PILDNFCHMJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PILDNFCHMJC { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PILDNFCHMJC"; using Fn = Fn_PILDNFCHMJC; };
    ::System::Void PILDNFCHMJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCFIOLIACA_PILDNFCHMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCFIOLIACA_PILDNFCHMJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDPFOAOPGEM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MDPFOAOPGEM { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPFOAOPGEM"; using Fn = Fn_MDPFOAOPGEM; };
    ::System::Single MDPFOAOPGEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCFIOLIACA_MDPFOAOPGEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCFIOLIACA_MDPFOAOPGEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLKCBOLGLAJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HLKCBOLGLAJ { static constexpr ::std::uintptr_t rva = 0x10EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKCBOLGLAJ"; using Fn = Fn_HLKCBOLGLAJ; };
    ::System::Void HLKCBOLGLAJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCFIOLIACA_HLKCBOLGLAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCFIOLIACA_HLKCBOLGLAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHBNHOKCILK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DHBNHOKCILK { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBNHOKCILK"; using Fn = Fn_DHBNHOKCILK; };
    ::System::Single DHBNHOKCILK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCFIOLIACA_DHBNHOKCILK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCFIOLIACA_DHBNHOKCILK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFMJGBNEJFH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PFMJGBNEJFH { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFMJGBNEJFH"; using Fn = Fn_PFMJGBNEJFH; };
    ::System::Void PFMJGBNEJFH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCFIOLIACA_PFMJGBNEJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCFIOLIACA_PFMJGBNEJFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHJBMMOKJLA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBMMOKJLA { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJBMMOKJLA"; using Fn = Fn_LHJBMMOKJLA; };
    ::System::Single LHJBMMOKJLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCFIOLIACA_LHJBMMOKJLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCFIOLIACA_LHJBMMOKJLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIEBABEACFH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DIEBABEACFH { static constexpr ::std::uintptr_t rva = 0x10EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEBABEACFH"; using Fn = Fn_DIEBABEACFH; };
    ::System::Void DIEBABEACFH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJCFIOLIACA_DIEBABEACFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJCFIOLIACA_DIEBABEACFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJCFIOLIACA) == 0x14, "BJCFIOLIACA size mismatch");
static_assert(offsetof(BJCFIOLIACA, NCPOGCJPCCP) == 0x0, "BJCFIOLIACA.NCPOGCJPCCP offset mismatch");
static_assert(offsetof(BJCFIOLIACA, IOIJODCBPIO) == 0x4, "BJCFIOLIACA.IOIJODCBPIO offset mismatch");
static_assert(offsetof(BJCFIOLIACA, MOGLLNFFMPH) == 0x8, "BJCFIOLIACA.MOGLLNFFMPH offset mismatch");
static_assert(offsetof(BJCFIOLIACA, MDMNHPCHPNJ) == 0xC, "BJCFIOLIACA.MDMNHPCHPNJ offset mismatch");
static_assert(offsetof(BJCFIOLIACA, KOOPNHBBLDG) == 0x10, "BJCFIOLIACA.KOOPNHBBLDG offset mismatch");
UNITYSDK_DIAG_POP
