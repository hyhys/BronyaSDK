#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILDLFBKGLDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE51D80)
#define ILDLFBKGLDP_GET_CURRENTRULE_OFFSET UNITYSDK_OFFSET(0xBE51E40)
#define ILDLFBKGLDP_SET_CURRENTRULE_OFFSET UNITYSDK_OFFSET(0xBE51E50)
#define ILDLFBKGLDP_PLDDMNAEBJA_OFFSET UNITYSDK_OFFSET(0xBE51E60)
#define ILDLFBKGLDP_GET_FORCESELECTCARDINDEX_OFFSET UNITYSDK_OFFSET(0xBE51EB0)
#define ILDLFBKGLDP_SET_FORCESELECTCARDINDEX_OFFSET UNITYSDK_OFFSET(0xBE51EC0)
#define ILDLFBKGLDP_DPDHJMGJFPG_OFFSET UNITYSDK_OFFSET(0xBE51ED0)
#define ILDLFBKGLDP_GAOCIKGOMEC_OFFSET UNITYSDK_OFFSET(0xBE51F20)
#define ILDLFBKGLDP_GET_ISGAMEPADCARDAUTOFOCUSENABLED_OFFSET UNITYSDK_OFFSET(0xBE51FC0)
#define ILDLFBKGLDP_SET_ISGAMEPADCARDAUTOFOCUSENABLED_OFFSET UNITYSDK_OFFSET(0xBE51FD0)
#define ILDLFBKGLDP_BNNMAENOKNL_OFFSET UNITYSDK_OFFSET(0xBE51FE0)
#define ILDLFBKGLDP_KMOCGKJIKDI_OFFSET UNITYSDK_OFFSET(0xBE520B0)
#define ILDLFBKGLDP_GBBJJGPBOLI_OFFSET UNITYSDK_OFFSET(0xBE52160)
#define ILDLFBKGLDP_KPBLKACGDIK_OFFSET UNITYSDK_OFFSET(0xBE52260)
#define ILDLFBKGLDP_MMFCINGBMOM_OFFSET UNITYSDK_OFFSET(0xBE522C0)
#define ILDLFBKGLDP_GHJIKHDOMJJ_OFFSET UNITYSDK_OFFSET(0xBE52360)
#define ILDLFBKGLDP_LHKIIKMBBCH_OFFSET UNITYSDK_OFFSET(0xBE52510)
#define ILDLFBKGLDP_BEGGPLGOHFD_OFFSET UNITYSDK_OFFSET(0xBE521F0)
#define ILDLFBKGLDP_PKNPPCPADAE_OFFSET UNITYSDK_OFFSET(0xBE52740)
#define ILDLFBKGLDP_NEBMEDBMEGK_OFFSET UNITYSDK_OFFSET(0xBE52400)
#define ILDLFBKGLDP_HBAHJFAADOE_OFFSET UNITYSDK_OFFSET(0xBE52840)
#define ILDLFBKGLDP_FHGEBNLBFII_OFFSET UNITYSDK_OFFSET(0xBE528E0)
#define ILDLFBKGLDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE52970)
#define ILDLFBKGLDP_GBNKIEAHDKH_OFFSET UNITYSDK_OFFSET(0xBE52600)

namespace offsets {
struct ILDLFBKGLDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85419u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDLDNPGDGOK = 0x10u;
    static constexpr ::std::size_t kField_EHBMCGLLEBM = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentRule_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x28u;
    static constexpr ::std::size_t kField_m_ForceSelectCardIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsGamepadCardAutoFocusEnabled_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE51D80u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRule = 0xBE51E40u;
    static constexpr int kSlot_get_CurrentRule = 4;
    static constexpr ::std::uintptr_t kRva_set_CurrentRule = 0xBE51E50u;
    static constexpr ::std::uintptr_t kRva_PLDDMNAEBJA = 0xBE51E60u;
    static constexpr int kSlot_PLDDMNAEBJA = 5;
    static constexpr ::std::uintptr_t kRva_get_ForceSelectCardIndex = 0xBE51EB0u;
    static constexpr int kSlot_get_ForceSelectCardIndex = 13;
    static constexpr ::std::uintptr_t kRva_set_ForceSelectCardIndex = 0xBE51EC0u;
    static constexpr ::std::uintptr_t kRva_DPDHJMGJFPG = 0xBE51ED0u;
    static constexpr int kSlot_DPDHJMGJFPG = 14;
    static constexpr ::std::uintptr_t kRva_GAOCIKGOMEC = 0xBE51F20u;
    static constexpr int kSlot_GAOCIKGOMEC = 15;
    static constexpr ::std::uintptr_t kRva_get_IsGamepadCardAutoFocusEnabled = 0xBE51FC0u;
    static constexpr int kSlot_get_IsGamepadCardAutoFocusEnabled = 16;
    static constexpr ::std::uintptr_t kRva_set_IsGamepadCardAutoFocusEnabled = 0xBE51FD0u;
    static constexpr ::std::uintptr_t kRva_BNNMAENOKNL = 0xBE51FE0u;
    static constexpr int kSlot_BNNMAENOKNL = 6;
    static constexpr ::std::uintptr_t kRva_KMOCGKJIKDI = 0xBE520B0u;
    static constexpr int kSlot_KMOCGKJIKDI = 7;
    static constexpr ::std::uintptr_t kRva_GBBJJGPBOLI = 0xBE52160u;
    static constexpr int kSlot_GBBJJGPBOLI = 8;
    static constexpr ::std::uintptr_t kRva_KPBLKACGDIK = 0xBE52260u;
    static constexpr int kSlot_KPBLKACGDIK = 9;
    static constexpr ::std::uintptr_t kRva_MMFCINGBMOM = 0xBE522C0u;
    static constexpr int kSlot_MMFCINGBMOM = 10;
    static constexpr ::std::uintptr_t kRva_GHJIKHDOMJJ = 0xBE52360u;
    static constexpr int kSlot_GHJIKHDOMJJ = 11;
    static constexpr ::std::uintptr_t kRva_LHKIIKMBBCH = 0xBE52510u;
    static constexpr int kSlot_LHKIIKMBBCH = 12;
    static constexpr ::std::uintptr_t kRva_BEGGPLGOHFD = 0xBE521F0u;
    static constexpr ::std::uintptr_t kRva_PKNPPCPADAE = 0xBE52740u;
    static constexpr int kSlot_PKNPPCPADAE = 17;
    static constexpr ::std::uintptr_t kRva_NEBMEDBMEGK = 0xBE52400u;
    static constexpr ::std::uintptr_t kRva_HBAHJFAADOE = 0xBE52840u;
    static constexpr int kSlot_HBAHJFAADOE = 18;
    static constexpr ::std::uintptr_t kRva_FHGEBNLBFII = 0xBE528E0u;
    static constexpr int kSlot_FHGEBNLBFII = 19;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE52970u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_GBNKIEAHDKH = 0xBE52600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILDLFBKGLDP_TypeDefinitionIndex = 85419u;
#pragma pack(push, 1)
class ILDLFBKGLDP : public ::Il2CppObject {
public:
    ::System::Action* IDLDNPGDGOK; // 0x10
    ::EAHCLJPMCIG* EHBMCGLLEBM; // 0x18
    ::JEDPJHPMPJB* m_CurrentRule_k_u_BackingField; // 0x20
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x28
    ::System::Int32 m_ForceSelectCardIndex_k_u_BackingField; // 0x30
    ::System::Boolean m_IsGamepadCardAutoFocusEnabled_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE51D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAHCLJPMCIG* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentRule = ::JEDPJHPMPJB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRule { static constexpr ::std::uintptr_t rva = 0xBE51E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrentRule"; using Fn = Fn_get_CurrentRule; };
    ::JEDPJHPMPJB* get_CurrentRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_GET_CURRENTRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEDPJHPMPJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_GET_CURRENTRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JEDPJHPMPJB* CallVirtual_get_CurrentRule() {
        return ::unitysdk::invoke_virtual<::JEDPJHPMPJB*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurrentRule = ::System::Void (*)(void*, ::JEDPJHPMPJB*, const ::MethodInfo*);
    struct Hook_set_CurrentRule { static constexpr ::std::uintptr_t rva = 0xBE51E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRule"; using Fn = Fn_set_CurrentRule; };
    ::System::Void set_CurrentRule(::JEDPJHPMPJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_SET_CURRENTRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEDPJHPMPJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_SET_CURRENTRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLDDMNAEBJA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PLDDMNAEBJA { static constexpr ::std::uintptr_t rva = 0xBE51E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PLDDMNAEBJA"; using Fn = Fn_PLDDMNAEBJA; };
    ::System::Boolean PLDDMNAEBJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_PLDDMNAEBJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_PLDDMNAEBJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PLDDMNAEBJA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ForceSelectCardIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSelectCardIndex { static constexpr ::std::uintptr_t rva = 0xBE51EB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ForceSelectCardIndex"; using Fn = Fn_get_ForceSelectCardIndex; };
    ::System::Int32 get_ForceSelectCardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_GET_FORCESELECTCARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_GET_FORCESELECTCARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ForceSelectCardIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_ForceSelectCardIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ForceSelectCardIndex { static constexpr ::std::uintptr_t rva = 0xBE51EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceSelectCardIndex"; using Fn = Fn_set_ForceSelectCardIndex; };
    ::System::Void set_ForceSelectCardIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_SET_FORCESELECTCARDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_SET_FORCESELECTCARDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPDHJMGJFPG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DPDHJMGJFPG { static constexpr ::std::uintptr_t rva = 0xBE51ED0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DPDHJMGJFPG"; using Fn = Fn_DPDHJMGJFPG; };
    ::System::Boolean DPDHJMGJFPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_DPDHJMGJFPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_DPDHJMGJFPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DPDHJMGJFPG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GAOCIKGOMEC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GAOCIKGOMEC { static constexpr ::std::uintptr_t rva = 0xBE51F20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GAOCIKGOMEC"; using Fn = Fn_GAOCIKGOMEC; };
    ::System::Boolean GAOCIKGOMEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_GAOCIKGOMEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_GAOCIKGOMEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GAOCIKGOMEC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IsGamepadCardAutoFocusEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGamepadCardAutoFocusEnabled { static constexpr ::std::uintptr_t rva = 0xBE51FC0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsGamepadCardAutoFocusEnabled"; using Fn = Fn_get_IsGamepadCardAutoFocusEnabled; };
    ::System::Boolean get_IsGamepadCardAutoFocusEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_GET_ISGAMEPADCARDAUTOFOCUSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_GET_ISGAMEPADCARDAUTOFOCUSENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGamepadCardAutoFocusEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_IsGamepadCardAutoFocusEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGamepadCardAutoFocusEnabled { static constexpr ::std::uintptr_t rva = 0xBE51FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGamepadCardAutoFocusEnabled"; using Fn = Fn_set_IsGamepadCardAutoFocusEnabled; };
    ::System::Void set_IsGamepadCardAutoFocusEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_SET_ISGAMEPADCARDAUTOFOCUSENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_SET_ISGAMEPADCARDAUTOFOCUSENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNNMAENOKNL = ::System::Void (*)(void*, ::JEDPJHPMPJB*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BNNMAENOKNL { static constexpr ::std::uintptr_t rva = 0xBE51FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BNNMAENOKNL"; using Fn = Fn_BNNMAENOKNL; };
    ::System::Void BNNMAENOKNL(::JEDPJHPMPJB* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_BNNMAENOKNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEDPJHPMPJB*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_BNNMAENOKNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BNNMAENOKNL(::JEDPJHPMPJB* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_KMOCGKJIKDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMOCGKJIKDI { static constexpr ::std::uintptr_t rva = 0xBE520B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KMOCGKJIKDI"; using Fn = Fn_KMOCGKJIKDI; };
    ::System::Void KMOCGKJIKDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_KMOCGKJIKDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_KMOCGKJIKDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KMOCGKJIKDI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GBBJJGPBOLI = ::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GBBJJGPBOLI { static constexpr ::std::uintptr_t rva = 0xBE52160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GBBJJGPBOLI"; using Fn = Fn_GBBJJGPBOLI; };
    ::System::Boolean GBBJJGPBOLI(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_GBBJJGPBOLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_GBBJJGPBOLI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GBBJJGPBOLI(::System::Int32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_KPBLKACGDIK = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPBLKACGDIK { static constexpr ::std::uintptr_t rva = 0xBE52260u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KPBLKACGDIK"; using Fn = Fn_KPBLKACGDIK; };
    ::System::Boolean KPBLKACGDIK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_KPBLKACGDIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_KPBLKACGDIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KPBLKACGDIK(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MMFCINGBMOM = ::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MMFCINGBMOM { static constexpr ::std::uintptr_t rva = 0xBE522C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MMFCINGBMOM"; using Fn = Fn_MMFCINGBMOM; };
    ::System::Boolean MMFCINGBMOM(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_MMFCINGBMOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_MMFCINGBMOM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MMFCINGBMOM(::System::Int32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_GHJIKHDOMJJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GHJIKHDOMJJ { static constexpr ::std::uintptr_t rva = 0xBE52360u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GHJIKHDOMJJ"; using Fn = Fn_GHJIKHDOMJJ; };
    ::System::Void GHJIKHDOMJJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_GHJIKHDOMJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_GHJIKHDOMJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GHJIKHDOMJJ(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LHKIIKMBBCH = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LHKIIKMBBCH { static constexpr ::std::uintptr_t rva = 0xBE52510u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LHKIIKMBBCH"; using Fn = Fn_LHKIIKMBBCH; };
    ::System::Void LHKIIKMBBCH(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_LHKIIKMBBCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_LHKIIKMBBCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LHKIIKMBBCH(::System::Int32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_BEGGPLGOHFD = ::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BEGGPLGOHFD { static constexpr ::std::uintptr_t rva = 0xBE521F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEGGPLGOHFD"; using Fn = Fn_BEGGPLGOHFD; };
    ::System::Boolean BEGGPLGOHFD(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_BEGGPLGOHFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_BEGGPLGOHFD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKNPPCPADAE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PKNPPCPADAE { static constexpr ::std::uintptr_t rva = 0xBE52740u; static constexpr int slot = 17; static constexpr ::std::string_view name = "PKNPPCPADAE"; using Fn = Fn_PKNPPCPADAE; };
    ::System::Void PKNPPCPADAE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_PKNPPCPADAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_PKNPPCPADAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKNPPCPADAE(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_NEBMEDBMEGK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NEBMEDBMEGK { static constexpr ::std::uintptr_t rva = 0xBE52400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEBMEDBMEGK"; using Fn = Fn_NEBMEDBMEGK; };
    ::System::Void NEBMEDBMEGK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_NEBMEDBMEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_NEBMEDBMEGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBAHJFAADOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBAHJFAADOE { static constexpr ::std::uintptr_t rva = 0xBE52840u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HBAHJFAADOE"; using Fn = Fn_HBAHJFAADOE; };
    ::System::Void HBAHJFAADOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_HBAHJFAADOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_HBAHJFAADOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HBAHJFAADOE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_FHGEBNLBFII = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHGEBNLBFII { static constexpr ::std::uintptr_t rva = 0xBE528E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "FHGEBNLBFII"; using Fn = Fn_FHGEBNLBFII; };
    ::System::Void FHGEBNLBFII(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_FHGEBNLBFII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_FHGEBNLBFII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FHGEBNLBFII(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE52970u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GBNKIEAHDKH = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GBNKIEAHDKH { static constexpr ::std::uintptr_t rva = 0xBE52600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNKIEAHDKH"; using Fn = Fn_GBNKIEAHDKH; };
    ::System::Boolean GBNKIEAHDKH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILDLFBKGLDP_GBNKIEAHDKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILDLFBKGLDP_GBNKIEAHDKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILDLFBKGLDP) == 0x38, "ILDLFBKGLDP size mismatch");
static_assert(offsetof(ILDLFBKGLDP, IDLDNPGDGOK) == 0x10, "ILDLFBKGLDP.IDLDNPGDGOK offset mismatch");
static_assert(offsetof(ILDLFBKGLDP, EHBMCGLLEBM) == 0x18, "ILDLFBKGLDP.EHBMCGLLEBM offset mismatch");
static_assert(offsetof(ILDLFBKGLDP, m_CurrentRule_k_u_BackingField) == 0x20, "ILDLFBKGLDP.m_CurrentRule_k_u_BackingField offset mismatch");
static_assert(offsetof(ILDLFBKGLDP, GJALMBBNNOF) == 0x28, "ILDLFBKGLDP.GJALMBBNNOF offset mismatch");
static_assert(offsetof(ILDLFBKGLDP, m_ForceSelectCardIndex_k_u_BackingField) == 0x30, "ILDLFBKGLDP.m_ForceSelectCardIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ILDLFBKGLDP, m_IsGamepadCardAutoFocusEnabled_k_u_BackingField) == 0x34, "ILDLFBKGLDP.m_IsGamepadCardAutoFocusEnabled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
