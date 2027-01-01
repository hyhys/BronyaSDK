#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELLLKCDPNBI_OAMINIIKDED_AJJMOIHDCAO_OFFSET UNITYSDK_OFFSET(0x3070670)
#define ELLLKCDPNBI_OAMINIIKDED_OGILFIKNGKA_OFFSET UNITYSDK_OFFSET(0x30706C0)
#define ELLLKCDPNBI_OAMINIIKDED_LCBBKEGGIKN_OFFSET UNITYSDK_OFFSET(0x3070710)

namespace offsets {
struct ELLLKCDPNBI__OAMINIIKDED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x0u;
    static constexpr ::std::size_t kField_MIPCILCJBMP = 0x8u;
    static constexpr ::std::size_t kField_JBDPKIJKMIO = 0xCu;
    static constexpr ::std::uintptr_t kRva_AJJMOIHDCAO = 0x3070670u;
    static constexpr ::std::uintptr_t kRva_OGILFIKNGKA = 0x30706C0u;
    static constexpr ::std::uintptr_t kRva_LCBBKEGGIKN = 0x3070710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELLLKCDPNBI__OAMINIIKDED_TypeDefinitionIndex = 50074u;
#pragma pack(push, 1)
struct ELLLKCDPNBI__OAMINIIKDED {
    ::System::String* GFNAPNFFGPJ; // 0x0
    ::System::Int32 MIPCILCJBMP; // 0x8
    ::System::Boolean JBDPKIJKMIO; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AJJMOIHDCAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJJMOIHDCAO { static constexpr ::std::uintptr_t rva = 0x3070670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJMOIHDCAO"; using Fn = Fn_AJJMOIHDCAO; };
    ::System::Boolean AJJMOIHDCAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLKCDPNBI_OAMINIIKDED_AJJMOIHDCAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLKCDPNBI_OAMINIIKDED_AJJMOIHDCAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGILFIKNGKA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGILFIKNGKA { static constexpr ::std::uintptr_t rva = 0x30706C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGILFIKNGKA"; using Fn = Fn_OGILFIKNGKA; };
    ::System::Int32 OGILFIKNGKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLKCDPNBI_OAMINIIKDED_OGILFIKNGKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLKCDPNBI_OAMINIIKDED_OGILFIKNGKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCBBKEGGIKN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LCBBKEGGIKN { static constexpr ::std::uintptr_t rva = 0x3070710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCBBKEGGIKN"; using Fn = Fn_LCBBKEGGIKN; };
    ::System::Int32 LCBBKEGGIKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLLKCDPNBI_OAMINIIKDED_LCBBKEGGIKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLLKCDPNBI_OAMINIIKDED_LCBBKEGGIKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELLLKCDPNBI__OAMINIIKDED) == 0x10, "ELLLKCDPNBI__OAMINIIKDED size mismatch");
static_assert(offsetof(ELLLKCDPNBI__OAMINIIKDED, GFNAPNFFGPJ) == 0x0, "ELLLKCDPNBI__OAMINIIKDED.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(ELLLKCDPNBI__OAMINIIKDED, MIPCILCJBMP) == 0x8, "ELLLKCDPNBI__OAMINIIKDED.MIPCILCJBMP offset mismatch");
static_assert(offsetof(ELLLKCDPNBI__OAMINIIKDED, JBDPKIJKMIO) == 0xC, "ELLLKCDPNBI__OAMINIIKDED.JBDPKIJKMIO offset mismatch");
UNITYSDK_DIAG_POP
