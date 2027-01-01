#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fd/FDKKDPIHFKL.h"

#define FIKJKAMAPGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171FF160)
#define FIKJKAMAPGJ_DELONJKKHBM_OFFSET UNITYSDK_OFFSET(0x171FF1A0)
#define FIKJKAMAPGJ_ADALELKCHEB_OFFSET UNITYSDK_OFFSET(0x171FF2C0)
#define FIKJKAMAPGJ_DIHLAJPJHLB_OFFSET UNITYSDK_OFFSET(0x171FF3E0)
#define FIKJKAMAPGJ_DPBLBAHAKBK_OFFSET UNITYSDK_OFFSET(0x171FF500)
#define FIKJKAMAPGJ_DNOODJPKIPJ_OFFSET UNITYSDK_OFFSET(0x171FF590)
#define FIKJKAMAPGJ_CKIALIFBMCC_OFFSET UNITYSDK_OFFSET(0x171FF820)
#define FIKJKAMAPGJ_JLAEJHHFJHO_OFFSET UNITYSDK_OFFSET(0x171FF9A0)
#define FIKJKAMAPGJ_OPFNFFLOIIH_OFFSET UNITYSDK_OFFSET(0x171FFA30)
#define FIKJKAMAPGJ_GMKPIBLMACM_OFFSET UNITYSDK_OFFSET(0x171FFBB0)
#define FIKJKAMAPGJ_AKGPDAHGOJN_OFFSET UNITYSDK_OFFSET(0x171FFD30)
#define FIKJKAMAPGJ_OHBELIHPNOA_OFFSET UNITYSDK_OFFSET(0x171FF890)
#define FIKJKAMAPGJ_KKLNJJHAMOF_OFFSET UNITYSDK_OFFSET(0x171FFAA0)
#define FIKJKAMAPGJ_BNBOPJMCNOK_OFFSET UNITYSDK_OFFSET(0x171FFC20)

namespace offsets {
struct FIKJKAMAPGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64721u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FF160u;
    static constexpr ::std::uintptr_t kRva_DELONJKKHBM = 0x171FF1A0u;
    static constexpr int kSlot_DELONJKKHBM = 10;
    static constexpr ::std::uintptr_t kRva_ADALELKCHEB = 0x171FF2C0u;
    static constexpr int kSlot_ADALELKCHEB = 11;
    static constexpr ::std::uintptr_t kRva_DIHLAJPJHLB = 0x171FF3E0u;
    static constexpr int kSlot_DIHLAJPJHLB = 12;
    static constexpr ::std::uintptr_t kRva_DPBLBAHAKBK = 0x171FF500u;
    static constexpr int kSlot_DPBLBAHAKBK = 13;
    static constexpr ::std::uintptr_t kRva_DNOODJPKIPJ = 0x171FF590u;
    static constexpr int kSlot_DNOODJPKIPJ = 14;
    static constexpr ::std::uintptr_t kRva_CKIALIFBMCC = 0x171FF820u;
    static constexpr int kSlot_CKIALIFBMCC = 5;
    static constexpr ::std::uintptr_t kRva_JLAEJHHFJHO = 0x171FF9A0u;
    static constexpr int kSlot_JLAEJHHFJHO = 6;
    static constexpr ::std::uintptr_t kRva_OPFNFFLOIIH = 0x171FFA30u;
    static constexpr int kSlot_OPFNFFLOIIH = 7;
    static constexpr ::std::uintptr_t kRva_GMKPIBLMACM = 0x171FFBB0u;
    static constexpr int kSlot_GMKPIBLMACM = 8;
    static constexpr ::std::uintptr_t kRva_AKGPDAHGOJN = 0x171FFD30u;
    static constexpr int kSlot_AKGPDAHGOJN = 9;
    static constexpr ::std::uintptr_t kRva_OHBELIHPNOA = 0x171FF890u;
    static constexpr ::std::uintptr_t kRva_KKLNJJHAMOF = 0x171FFAA0u;
    static constexpr ::std::uintptr_t kRva_BNBOPJMCNOK = 0x171FFC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIKJKAMAPGJ_TypeDefinitionIndex = 64721u;
#pragma pack(push, 1)
class FIKJKAMAPGJ : public ::FDKKDPIHFKL {
public:
    using u_u_c_u_DisplayClass5_0 = ::FIKJKAMAPGJ__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDef*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDef* a1, ::RPG::GameCore::RuntimeGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DELONJKKHBM = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_DELONJKKHBM { static constexpr ::std::uintptr_t rva = 0x171FF1A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DELONJKKHBM"; using Fn = Fn_DELONJKKHBM; };
    ::System::Boolean DELONJKKHBM(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_DELONJKKHBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_DELONJKKHBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DELONJKKHBM(::RPG::Client::MapNpcDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ADALELKCHEB = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_ADALELKCHEB { static constexpr ::std::uintptr_t rva = 0x171FF2C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ADALELKCHEB"; using Fn = Fn_ADALELKCHEB; };
    ::System::Boolean ADALELKCHEB(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_ADALELKCHEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_ADALELKCHEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ADALELKCHEB(::RPG::Client::MapNpcDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_DIHLAJPJHLB = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_DIHLAJPJHLB { static constexpr ::std::uintptr_t rva = 0x171FF3E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DIHLAJPJHLB"; using Fn = Fn_DIHLAJPJHLB; };
    ::System::Boolean DIHLAJPJHLB(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_DIHLAJPJHLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_DIHLAJPJHLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DIHLAJPJHLB(::RPG::Client::MapPropDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_DPBLBAHAKBK = ::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_DPBLBAHAKBK { static constexpr ::std::uintptr_t rva = 0x171FF500u; static constexpr int slot = 13; static constexpr ::std::string_view name = "DPBLBAHAKBK"; using Fn = Fn_DPBLBAHAKBK; };
    ::System::Boolean DPBLBAHAKBK(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_DPBLBAHAKBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_DPBLBAHAKBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DPBLBAHAKBK(::RPG::Client::MapDistrictDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_DNOODJPKIPJ = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_DNOODJPKIPJ { static constexpr ::std::uintptr_t rva = 0x171FF590u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DNOODJPKIPJ"; using Fn = Fn_DNOODJPKIPJ; };
    ::System::Boolean DNOODJPKIPJ(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_DNOODJPKIPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_DNOODJPKIPJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DNOODJPKIPJ(::RPG::Client::MapEntityDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CKIALIFBMCC = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_CKIALIFBMCC { static constexpr ::std::uintptr_t rva = 0x171FF820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CKIALIFBMCC"; using Fn = Fn_CKIALIFBMCC; };
    ::System::Boolean CKIALIFBMCC(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_CKIALIFBMCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_CKIALIFBMCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CKIALIFBMCC(::RPG::Client::MapNpcDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JLAEJHHFJHO = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_JLAEJHHFJHO { static constexpr ::std::uintptr_t rva = 0x171FF9A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLAEJHHFJHO"; using Fn = Fn_JLAEJHHFJHO; };
    ::System::Boolean JLAEJHHFJHO(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_JLAEJHHFJHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_JLAEJHHFJHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JLAEJHHFJHO(::RPG::Client::MapNpcDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OPFNFFLOIIH = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_OPFNFFLOIIH { static constexpr ::std::uintptr_t rva = 0x171FFA30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OPFNFFLOIIH"; using Fn = Fn_OPFNFFLOIIH; };
    ::System::Boolean OPFNFFLOIIH(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_OPFNFFLOIIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_OPFNFFLOIIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPFNFFLOIIH(::RPG::Client::MapPropDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GMKPIBLMACM = ::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_GMKPIBLMACM { static constexpr ::std::uintptr_t rva = 0x171FFBB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GMKPIBLMACM"; using Fn = Fn_GMKPIBLMACM; };
    ::System::Boolean GMKPIBLMACM(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_GMKPIBLMACM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_GMKPIBLMACM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GMKPIBLMACM(::RPG::Client::MapDistrictDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AKGPDAHGOJN = ::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_AKGPDAHGOJN { static constexpr ::std::uintptr_t rva = 0x171FFD30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AKGPDAHGOJN"; using Fn = Fn_AKGPDAHGOJN; };
    ::System::Boolean AKGPDAHGOJN(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_AKGPDAHGOJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_AKGPDAHGOJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AKGPDAHGOJN(::RPG::Client::MapEntityDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OHBELIHPNOA = ::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_OHBELIHPNOA { static constexpr ::std::uintptr_t rva = 0x171FF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHBELIHPNOA"; using Fn = Fn_OHBELIHPNOA; };
    ::System::Void OHBELIHPNOA(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_OHBELIHPNOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_OHBELIHPNOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKLNJJHAMOF = ::System::Void (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_KKLNJJHAMOF { static constexpr ::std::uintptr_t rva = 0x171FFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKLNJJHAMOF"; using Fn = Fn_KKLNJJHAMOF; };
    ::System::Void KKLNJJHAMOF(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_KKLNJJHAMOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_KKLNJJHAMOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNBOPJMCNOK = ::System::Void (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_BNBOPJMCNOK { static constexpr ::std::uintptr_t rva = 0x171FFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNBOPJMCNOK"; using Fn = Fn_BNBOPJMCNOK; };
    ::System::Void BNBOPJMCNOK(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKJKAMAPGJ_BNBOPJMCNOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKJKAMAPGJ_BNBOPJMCNOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIKJKAMAPGJ) == 0x28, "FIKJKAMAPGJ size mismatch");
UNITYSDK_DIAG_POP
