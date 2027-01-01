#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMKMGGFFECN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F57BE0)
#define EMKMGGFFECN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16F57BF0)
#define EMKMGGFFECN_JFMILGOGGHP_OFFSET UNITYSDK_OFFSET(0x16F57D20)
#define EMKMGGFFECN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F57D80)
#define EMKMGGFFECN_EDELFKMAOMN_OFFSET UNITYSDK_OFFSET(0x16F57DD0)
#define EMKMGGFFECN_PHGGAJIPFPM_OFFSET UNITYSDK_OFFSET(0x16F57F00)
#define EMKMGGFFECN_NHLIFJCFOPG_OFFSET UNITYSDK_OFFSET(0x16F57F50)
#define EMKMGGFFECN_HPGBPPKCKBF_OFFSET UNITYSDK_OFFSET(0x16F58000)
#define EMKMGGFFECN_DEKDFPPJOIM_OFFSET UNITYSDK_OFFSET(0x16F58080)
#define EMKMGGFFECN_CJDKBGPNHDB_OFFSET UNITYSDK_OFFSET(0x16F581B0)
#define EMKMGGFFECN_KOAAPEPCHKD_OFFSET UNITYSDK_OFFSET(0x16F58270)
#define EMKMGGFFECN_GET_OVERRIDELOCKED_OFFSET UNITYSDK_OFFSET(0x16F58370)
#define EMKMGGFFECN_SET_OVERRIDELOCKED_OFFSET UNITYSDK_OFFSET(0x16F58380)

namespace offsets {
struct EMKMGGFFECN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71820u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x10u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x20u;
    static constexpr ::std::size_t kField_IBLNALICOLD = 0x28u;
    static constexpr ::std::size_t kField_FMJJAGNFHEE = 0x2Cu;
    static constexpr ::std::size_t kField_m_OverrideLocked_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F57BE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16F57BF0u;
    static constexpr ::std::uintptr_t kRva_JFMILGOGGHP = 0x16F57D20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F57D80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EDELFKMAOMN = 0x16F57DD0u;
    static constexpr ::std::uintptr_t kRva_PHGGAJIPFPM = 0x16F57F00u;
    static constexpr ::std::uintptr_t kRva_NHLIFJCFOPG = 0x16F57F50u;
    static constexpr ::std::uintptr_t kRva_HPGBPPKCKBF = 0x16F58000u;
    static constexpr ::std::uintptr_t kRva_DEKDFPPJOIM = 0x16F58080u;
    static constexpr ::std::uintptr_t kRva_CJDKBGPNHDB = 0x16F581B0u;
    static constexpr ::std::uintptr_t kRva_KOAAPEPCHKD = 0x16F58270u;
    static constexpr ::std::uintptr_t kRva_get_OverrideLocked = 0x16F58370u;
    static constexpr ::std::uintptr_t kRva_set_OverrideLocked = 0x16F58380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMKMGGFFECN_TypeDefinitionIndex = 71820u;
#pragma pack(push, 1)
class EMKMGGFFECN : public ::Il2CppObject {
public:
    ::RPG::Client::MonoInflatableFighter* CEODOONOFBM; // 0x10
    ::ACGKMEPLIBJ* CPIIOIPAAKK; // 0x18
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x20
    ::System::Single IBLNALICOLD; // 0x28
    ::System::Int32 FMJJAGNFHEE; // 0x2C
    ::System::Boolean m_OverrideLocked_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, ::ACGKMEPLIBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F57BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoInflatableFighter* a1, ::ACGKMEPLIBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, ::ACGKMEPLIBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16F57BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFMILGOGGHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFMILGOGGHP { static constexpr ::std::uintptr_t rva = 0x16F57D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMILGOGGHP"; using Fn = Fn_JFMILGOGGHP; };
    ::System::Void JFMILGOGGHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_JFMILGOGGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_JFMILGOGGHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F57D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EDELFKMAOMN = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EDELFKMAOMN { static constexpr ::std::uintptr_t rva = 0x16F57DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDELFKMAOMN"; using Fn = Fn_EDELFKMAOMN; };
    ::System::Void EDELFKMAOMN(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_EDELFKMAOMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_EDELFKMAOMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHGGAJIPFPM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHGGAJIPFPM { static constexpr ::std::uintptr_t rva = 0x16F57F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGGAJIPFPM"; using Fn = Fn_PHGGAJIPFPM; };
    ::System::Void PHGGAJIPFPM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_PHGGAJIPFPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_PHGGAJIPFPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHLIFJCFOPG = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_NHLIFJCFOPG { static constexpr ::std::uintptr_t rva = 0x16F57F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHLIFJCFOPG"; using Fn = Fn_NHLIFJCFOPG; };
    ::System::Void NHLIFJCFOPG(::System::Int32 a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_NHLIFJCFOPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_NHLIFJCFOPG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HPGBPPKCKBF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HPGBPPKCKBF { static constexpr ::std::uintptr_t rva = 0x16F58000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPGBPPKCKBF"; using Fn = Fn_HPGBPPKCKBF; };
    ::System::Void HPGBPPKCKBF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_HPGBPPKCKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_HPGBPPKCKBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEKDFPPJOIM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DEKDFPPJOIM { static constexpr ::std::uintptr_t rva = 0x16F58080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEKDFPPJOIM"; using Fn = Fn_DEKDFPPJOIM; };
    ::System::Void DEKDFPPJOIM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_DEKDFPPJOIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_DEKDFPPJOIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJDKBGPNHDB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CJDKBGPNHDB { static constexpr ::std::uintptr_t rva = 0x16F581B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDKBGPNHDB"; using Fn = Fn_CJDKBGPNHDB; };
    ::System::Void CJDKBGPNHDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_CJDKBGPNHDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_CJDKBGPNHDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOAAPEPCHKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOAAPEPCHKD { static constexpr ::std::uintptr_t rva = 0x16F58270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOAAPEPCHKD"; using Fn = Fn_KOAAPEPCHKD; };
    ::System::Void KOAAPEPCHKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_KOAAPEPCHKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_KOAAPEPCHKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideLocked { static constexpr ::std::uintptr_t rva = 0x16F58370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideLocked"; using Fn = Fn_get_OverrideLocked; };
    ::System::Boolean get_OverrideLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_GET_OVERRIDELOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_GET_OVERRIDELOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OverrideLocked { static constexpr ::std::uintptr_t rva = 0x16F58380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideLocked"; using Fn = Fn_set_OverrideLocked; };
    ::System::Void set_OverrideLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKMGGFFECN_SET_OVERRIDELOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKMGGFFECN_SET_OVERRIDELOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMKMGGFFECN) == 0x38, "EMKMGGFFECN size mismatch");
static_assert(offsetof(EMKMGGFFECN, CEODOONOFBM) == 0x10, "EMKMGGFFECN.CEODOONOFBM offset mismatch");
static_assert(offsetof(EMKMGGFFECN, CPIIOIPAAKK) == 0x18, "EMKMGGFFECN.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(EMKMGGFFECN, APPGGMLEPLN) == 0x20, "EMKMGGFFECN.APPGGMLEPLN offset mismatch");
static_assert(offsetof(EMKMGGFFECN, IBLNALICOLD) == 0x28, "EMKMGGFFECN.IBLNALICOLD offset mismatch");
static_assert(offsetof(EMKMGGFFECN, FMJJAGNFHEE) == 0x2C, "EMKMGGFFECN.FMJJAGNFHEE offset mismatch");
static_assert(offsetof(EMKMGGFFECN, m_OverrideLocked_k_u_BackingField) == 0x30, "EMKMGGFFECN.m_OverrideLocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
