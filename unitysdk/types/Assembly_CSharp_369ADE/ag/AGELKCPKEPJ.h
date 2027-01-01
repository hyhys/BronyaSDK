#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGELKCPKEPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF55D000)
#define AGELKCPKEPJ_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xF55CF80)
#define AGELKCPKEPJ_PHOBAIDKKJN_OFFSET UNITYSDK_OFFSET(0xF55D150)
#define AGELKCPKEPJ_AHKMECBPJLH_OFFSET UNITYSDK_OFFSET(0xF55D1A0)
#define AGELKCPKEPJ_DHCECDODIJN_OFFSET UNITYSDK_OFFSET(0xF55D240)
#define AGELKCPKEPJ_NCNPOOHGBNO_OFFSET UNITYSDK_OFFSET(0xF55D310)
#define AGELKCPKEPJ_GAJMJHBFPMM_OFFSET UNITYSDK_OFFSET(0xF55D3A0)
#define AGELKCPKEPJ_GFNNOLEIBPC_OFFSET UNITYSDK_OFFSET(0xF55D430)
#define AGELKCPKEPJ_GFNNOLEIBPC_OFFSET_2 UNITYSDK_OFFSET(0xF55D900)
#define AGELKCPKEPJ_EBLLKCGHCNH_OFFSET UNITYSDK_OFFSET(0xF55DD60)
#define AGELKCPKEPJ_CGEIJCDMNEP_OFFSET UNITYSDK_OFFSET(0xF55DDF0)
#define AGELKCPKEPJ_JHBDGIOCLNP_OFFSET UNITYSDK_OFFSET(0xF55E150)
#define AGELKCPKEPJ_AKNMPKDGMNC_OFFSET UNITYSDK_OFFSET(0xF55D1F0)
#define AGELKCPKEPJ_BNLEOGDNCOH_OFFSET UNITYSDK_OFFSET(0xF55E2D0)
#define AGELKCPKEPJ_DAGIDDGMLDH_OFFSET UNITYSDK_OFFSET(0xF55E550)

namespace offsets {
struct AGELKCPKEPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65097u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPLDLBFJODK = 0x10u;
    static constexpr ::std::size_t kField_MFGEADHPLHO = 0x18u;
    static constexpr ::std::size_t kField_KHFBEGBEDAN = 0x20u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x27BD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF55D000u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xF55CF80u;
    static constexpr ::std::uintptr_t kRva_PHOBAIDKKJN = 0xF55D150u;
    static constexpr ::std::uintptr_t kRva_AHKMECBPJLH = 0xF55D1A0u;
    static constexpr ::std::uintptr_t kRva_DHCECDODIJN = 0xF55D240u;
    static constexpr ::std::uintptr_t kRva_NCNPOOHGBNO = 0xF55D310u;
    static constexpr ::std::uintptr_t kRva_GAJMJHBFPMM = 0xF55D3A0u;
    static constexpr ::std::uintptr_t kRva_GFNNOLEIBPC = 0xF55D430u;
    static constexpr ::std::uintptr_t kRva_GFNNOLEIBPC_2 = 0xF55D900u;
    static constexpr ::std::uintptr_t kRva_EBLLKCGHCNH = 0xF55DD60u;
    static constexpr ::std::uintptr_t kRva_CGEIJCDMNEP = 0xF55DDF0u;
    static constexpr ::std::uintptr_t kRva_JHBDGIOCLNP = 0xF55E150u;
    static constexpr ::std::uintptr_t kRva_AKNMPKDGMNC = 0xF55D1F0u;
    static constexpr ::std::uintptr_t kRva_BNLEOGDNCOH = 0xF55E2D0u;
    static constexpr ::std::uintptr_t kRva_DAGIDDGMLDH = 0xF55E550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGELKCPKEPJ_TypeDefinitionIndex = 65097u;
#pragma pack(push, 1)
class AGELKCPKEPJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::AGELKCPKEPJ__u_u_c_u_DisplayClass11_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AvatarOutfitUnit*>* EPLDLBFJODK; // 0x10
    ::Il2CppList<::RPG::Client::AvatarOutfitSlot*>* MFGEADHPLHO; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AvatarOutfitUnit*>* KHFBEGBEDAN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AGELKCPKEPJ** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::AGELKCPKEPJ**>(::Il2CppClass::GetStaticFieldFromIndex(AGELKCPKEPJ_TypeDefinitionIndex, 0x27BD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF55D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::AGELKCPKEPJ* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xF55CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::AGELKCPKEPJ* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGELKCPKEPJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PHOBAIDKKJN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PHOBAIDKKJN { static constexpr ::std::uintptr_t rva = 0xF55D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHOBAIDKKJN"; using Fn = Fn_PHOBAIDKKJN; };
    ::System::Int32 PHOBAIDKKJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_PHOBAIDKKJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_PHOBAIDKKJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHKMECBPJLH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AHKMECBPJLH { static constexpr ::std::uintptr_t rva = 0xF55D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHKMECBPJLH"; using Fn = Fn_AHKMECBPJLH; };
    ::System::Int32 AHKMECBPJLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_AHKMECBPJLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_AHKMECBPJLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHCECDODIJN = ::RPG::Client::AvatarOutfitSlot* (*)(void*, ::RPG::GameCore::PlayerOutfitSlotType, const ::MethodInfo*);
    struct Hook_DHCECDODIJN { static constexpr ::std::uintptr_t rva = 0xF55D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHCECDODIJN"; using Fn = Fn_DHCECDODIJN; };
    ::RPG::Client::AvatarOutfitSlot* DHCECDODIJN(::RPG::GameCore::PlayerOutfitSlotType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_DHCECDODIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitSlot* (*)(void*, ::RPG::GameCore::PlayerOutfitSlotType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_DHCECDODIJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCNPOOHGBNO = ::RPG::Client::AvatarOutfitUnit* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NCNPOOHGBNO { static constexpr ::std::uintptr_t rva = 0xF55D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCNPOOHGBNO"; using Fn = Fn_NCNPOOHGBNO; };
    ::RPG::Client::AvatarOutfitUnit* NCNPOOHGBNO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_NCNPOOHGBNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitUnit* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_NCNPOOHGBNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAJMJHBFPMM = ::RPG::Client::AvatarOutfitUnit* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GAJMJHBFPMM { static constexpr ::std::uintptr_t rva = 0xF55D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJMJHBFPMM"; using Fn = Fn_GAJMJHBFPMM; };
    ::RPG::Client::AvatarOutfitUnit* GAJMJHBFPMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_GAJMJHBFPMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitUnit* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_GAJMJHBFPMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFNNOLEIBPC = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::AvatarSystem::AvatarPath*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GFNNOLEIBPC { static constexpr ::std::uintptr_t rva = 0xF55D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFNNOLEIBPC"; using Fn = Fn_GFNNOLEIBPC; };
    ::System::Void GFNNOLEIBPC(::Il2CppObject* a1, ::RPG::AvatarSystem::AvatarPath* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_GFNNOLEIBPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::AvatarSystem::AvatarPath*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_GFNNOLEIBPC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GFNNOLEIBPC_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::AvatarBaseType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GFNNOLEIBPC_2 { static constexpr ::std::uintptr_t rva = 0xF55D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFNNOLEIBPC"; using Fn = Fn_GFNNOLEIBPC_2; };
    ::System::Void GFNNOLEIBPC_2(::Il2CppObject* a1, ::RPG::GameCore::AvatarBaseType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_GFNNOLEIBPC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::AvatarBaseType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_GFNNOLEIBPC_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EBLLKCGHCNH = ::RPG::Client::AvatarOutfitSlot* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBLLKCGHCNH { static constexpr ::std::uintptr_t rva = 0xF55DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLLKCGHCNH"; using Fn = Fn_EBLLKCGHCNH; };
    ::RPG::Client::AvatarOutfitSlot* EBLLKCGHCNH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_EBLLKCGHCNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitSlot* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_EBLLKCGHCNH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGEIJCDMNEP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CGEIJCDMNEP { static constexpr ::std::uintptr_t rva = 0xF55DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEIJCDMNEP"; using Fn = Fn_CGEIJCDMNEP; };
    ::System::Void CGEIJCDMNEP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_CGEIJCDMNEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_CGEIJCDMNEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHBDGIOCLNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHBDGIOCLNP { static constexpr ::std::uintptr_t rva = 0xF55E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBDGIOCLNP"; using Fn = Fn_JHBDGIOCLNP; };
    ::System::Void JHBDGIOCLNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_JHBDGIOCLNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_JHBDGIOCLNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKNMPKDGMNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKNMPKDGMNC { static constexpr ::std::uintptr_t rva = 0xF55D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKNMPKDGMNC"; using Fn = Fn_AKNMPKDGMNC; };
    ::System::Void AKNMPKDGMNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_AKNMPKDGMNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_AKNMPKDGMNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNLEOGDNCOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNLEOGDNCOH { static constexpr ::std::uintptr_t rva = 0xF55E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLEOGDNCOH"; using Fn = Fn_BNLEOGDNCOH; };
    ::System::Void BNLEOGDNCOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_BNLEOGDNCOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_BNLEOGDNCOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAGIDDGMLDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAGIDDGMLDH { static constexpr ::std::uintptr_t rva = 0xF55E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAGIDDGMLDH"; using Fn = Fn_DAGIDDGMLDH; };
    ::System::Void DAGIDDGMLDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGELKCPKEPJ_DAGIDDGMLDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGELKCPKEPJ_DAGIDDGMLDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGELKCPKEPJ) == 0x28, "AGELKCPKEPJ size mismatch");
static_assert(offsetof(AGELKCPKEPJ, EPLDLBFJODK) == 0x10, "AGELKCPKEPJ.EPLDLBFJODK offset mismatch");
static_assert(offsetof(AGELKCPKEPJ, MFGEADHPLHO) == 0x18, "AGELKCPKEPJ.MFGEADHPLHO offset mismatch");
static_assert(offsetof(AGELKCPKEPJ, KHFBEGBEDAN) == 0x20, "AGELKCPKEPJ.KHFBEGBEDAN offset mismatch");
UNITYSDK_DIAG_POP
