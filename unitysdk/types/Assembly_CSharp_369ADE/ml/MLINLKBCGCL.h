#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MLINLKBCGCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9FD9C0)
#define MLINLKBCGCL_CNJIMILFKMG_OFFSET UNITYSDK_OFFSET(0xC9FD9D0)
#define MLINLKBCGCL_LDAKKLFGPHF_OFFSET UNITYSDK_OFFSET(0xC9FDAF0)
#define MLINLKBCGCL_PKOEJEAKPOJ_OFFSET UNITYSDK_OFFSET(0xC9FDAB0)
#define MLINLKBCGCL_KPLEPCMLJEK_OFFSET UNITYSDK_OFFSET(0xC9FDB50)
#define MLINLKBCGCL_DEJJNEEOKJL_OFFSET UNITYSDK_OFFSET(0xC9FDC70)
#define MLINLKBCGCL_ABBFNFNIOFA_OFFSET UNITYSDK_OFFSET(0xC9FDD00)
#define MLINLKBCGCL_LJIHGGPGIJG_OFFSET UNITYSDK_OFFSET(0xC9FDE90)
#define MLINLKBCGCL_KBIEEBFLNCA_OFFSET UNITYSDK_OFFSET(0xC9FE010)
#define MLINLKBCGCL_CPPFMKOPGGC_OFFSET UNITYSDK_OFFSET(0xC9FE0C0)
#define MLINLKBCGCL_FKPNEKOCGHA_OFFSET UNITYSDK_OFFSET(0xC9FE3F0)
#define MLINLKBCGCL_MEPDBOGJILA_OFFSET UNITYSDK_OFFSET(0xC9FE4A0)
#define MLINLKBCGCL_HFHODNPNFKI_OFFSET UNITYSDK_OFFSET(0xC9FE5D0)
#define MLINLKBCGCL_NGFEGBNDMJD_OFFSET UNITYSDK_OFFSET(0xC9FEA80)
#define MLINLKBCGCL_OHAKPHBKKOJ_OFFSET UNITYSDK_OFFSET(0xC9FEE90)
#define MLINLKBCGCL_HONLFNMNCKK_OFFSET UNITYSDK_OFFSET(0xC9FEED0)
#define MLINLKBCGCL_DGEAIEBGKAP_OFFSET UNITYSDK_OFFSET(0xC9FF0C0)

namespace offsets {
struct MLINLKBCGCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70091u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCNLNKGGFJA = 0x10u;
    static constexpr ::std::size_t kField_FEHCMBOGGPN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9FD9C0u;
    static constexpr ::std::uintptr_t kRva_CNJIMILFKMG = 0xC9FD9D0u;
    static constexpr int kSlot_CNJIMILFKMG = 4;
    static constexpr ::std::uintptr_t kRva_LDAKKLFGPHF = 0xC9FDAF0u;
    static constexpr int kSlot_LDAKKLFGPHF = 5;
    static constexpr ::std::uintptr_t kRva_PKOEJEAKPOJ = 0xC9FDAB0u;
    static constexpr int kSlot_PKOEJEAKPOJ = 6;
    static constexpr ::std::uintptr_t kRva_KPLEPCMLJEK = 0xC9FDB50u;
    static constexpr int kSlot_KPLEPCMLJEK = 7;
    static constexpr ::std::uintptr_t kRva_DEJJNEEOKJL = 0xC9FDC70u;
    static constexpr int kSlot_DEJJNEEOKJL = 8;
    static constexpr ::std::uintptr_t kRva_ABBFNFNIOFA = 0xC9FDD00u;
    static constexpr int kSlot_ABBFNFNIOFA = 9;
    static constexpr ::std::uintptr_t kRva_LJIHGGPGIJG = 0xC9FDE90u;
    static constexpr int kSlot_LJIHGGPGIJG = 10;
    static constexpr ::std::uintptr_t kRva_KBIEEBFLNCA = 0xC9FE010u;
    static constexpr int kSlot_KBIEEBFLNCA = 11;
    static constexpr ::std::uintptr_t kRva_CPPFMKOPGGC = 0xC9FE0C0u;
    static constexpr int kSlot_CPPFMKOPGGC = 12;
    static constexpr ::std::uintptr_t kRva_FKPNEKOCGHA = 0xC9FE3F0u;
    static constexpr int kSlot_FKPNEKOCGHA = 13;
    static constexpr ::std::uintptr_t kRva_MEPDBOGJILA = 0xC9FE4A0u;
    static constexpr int kSlot_MEPDBOGJILA = 14;
    static constexpr ::std::uintptr_t kRva_HFHODNPNFKI = 0xC9FE5D0u;
    static constexpr int kSlot_HFHODNPNFKI = 15;
    static constexpr ::std::uintptr_t kRva_NGFEGBNDMJD = 0xC9FEA80u;
    static constexpr int kSlot_NGFEGBNDMJD = 16;
    static constexpr ::std::uintptr_t kRva_OHAKPHBKKOJ = 0xC9FEE90u;
    static constexpr int kSlot_OHAKPHBKKOJ = 17;
    static constexpr ::std::uintptr_t kRva_HONLFNMNCKK = 0xC9FEED0u;
    static constexpr int kSlot_HONLFNMNCKK = 18;
    static constexpr ::std::uintptr_t kRva_DGEAIEBGKAP = 0xC9FF0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLINLKBCGCL_TypeDefinitionIndex = 70091u;
#pragma pack(push, 1)
class MLINLKBCGCL : public ::Il2CppObject {
public:
    using u_u_c = ::MLINLKBCGCL__u_u_c;
    ::RPG::Client::ChessRogueAeonDiceDataItem* MCNLNKGGFJA; // 0x10
    ::System::UInt32 FEHCMBOGGPN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChessRogueAeonDiceDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9FD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChessRogueAeonDiceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueAeonDiceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNJIMILFKMG = ::System::Boolean (*)(void*, ::KFACLOGFNJF*, const ::MethodInfo*);
    struct Hook_CNJIMILFKMG { static constexpr ::std::uintptr_t rva = 0xC9FD9D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CNJIMILFKMG"; using Fn = Fn_CNJIMILFKMG; };
    ::System::Boolean CNJIMILFKMG(::KFACLOGFNJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_CNJIMILFKMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KFACLOGFNJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_CNJIMILFKMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CNJIMILFKMG(::KFACLOGFNJF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LDAKKLFGPHF = ::System::Void (*)(void*, ::KFACLOGFNJF*, const ::MethodInfo*);
    struct Hook_LDAKKLFGPHF { static constexpr ::std::uintptr_t rva = 0xC9FDAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LDAKKLFGPHF"; using Fn = Fn_LDAKKLFGPHF; };
    ::System::Void LDAKKLFGPHF(::KFACLOGFNJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_LDAKKLFGPHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFACLOGFNJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_LDAKKLFGPHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LDAKKLFGPHF(::KFACLOGFNJF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PKOEJEAKPOJ = ::HJCOLMNPKBK (*)(void*, const ::MethodInfo*);
    struct Hook_PKOEJEAKPOJ { static constexpr ::std::uintptr_t rva = 0xC9FDAB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKOEJEAKPOJ"; using Fn = Fn_PKOEJEAKPOJ; };
    ::HJCOLMNPKBK PKOEJEAKPOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_PKOEJEAKPOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HJCOLMNPKBK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_PKOEJEAKPOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HJCOLMNPKBK CallVirtual_PKOEJEAKPOJ() {
        return ::unitysdk::invoke_virtual<::HJCOLMNPKBK>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KPLEPCMLJEK = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_KPLEPCMLJEK { static constexpr ::std::uintptr_t rva = 0xC9FDB50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KPLEPCMLJEK"; using Fn = Fn_KPLEPCMLJEK; };
    ::RPG::Client::TextID KPLEPCMLJEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_KPLEPCMLJEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_KPLEPCMLJEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_KPLEPCMLJEK() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DEJJNEEOKJL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DEJJNEEOKJL { static constexpr ::std::uintptr_t rva = 0xC9FDC70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DEJJNEEOKJL"; using Fn = Fn_DEJJNEEOKJL; };
    ::System::String* DEJJNEEOKJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_DEJJNEEOKJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_DEJJNEEOKJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_DEJJNEEOKJL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ABBFNFNIOFA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ABBFNFNIOFA { static constexpr ::std::uintptr_t rva = 0xC9FDD00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ABBFNFNIOFA"; using Fn = Fn_ABBFNFNIOFA; };
    ::System::String* ABBFNFNIOFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_ABBFNFNIOFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_ABBFNFNIOFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ABBFNFNIOFA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJIHGGPGIJG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LJIHGGPGIJG { static constexpr ::std::uintptr_t rva = 0xC9FDE90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJIHGGPGIJG"; using Fn = Fn_LJIHGGPGIJG; };
    ::System::String* LJIHGGPGIJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_LJIHGGPGIJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_LJIHGGPGIJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LJIHGGPGIJG() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KBIEEBFLNCA = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_KBIEEBFLNCA { static constexpr ::std::uintptr_t rva = 0xC9FE010u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KBIEEBFLNCA"; using Fn = Fn_KBIEEBFLNCA; };
    ::Il2CppArray<::System::UInt32>* KBIEEBFLNCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_KBIEEBFLNCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_KBIEEBFLNCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_KBIEEBFLNCA() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CPPFMKOPGGC = ::System::Void (*)(void*, ::System::String**, ::Il2CppArray<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_CPPFMKOPGGC { static constexpr ::std::uintptr_t rva = 0xC9FE0C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CPPFMKOPGGC"; using Fn = Fn_CPPFMKOPGGC; };
    ::System::Void CPPFMKOPGGC(::System::String** a1, ::Il2CppArray<::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_CPPFMKOPGGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String**, ::Il2CppArray<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_CPPFMKOPGGC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CPPFMKOPGGC(::System::String** a1, ::Il2CppArray<::System::UInt32>** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_FKPNEKOCGHA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FKPNEKOCGHA { static constexpr ::std::uintptr_t rva = 0xC9FE3F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FKPNEKOCGHA"; using Fn = Fn_FKPNEKOCGHA; };
    ::System::Int32 FKPNEKOCGHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_FKPNEKOCGHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_FKPNEKOCGHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_FKPNEKOCGHA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MEPDBOGJILA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MEPDBOGJILA { static constexpr ::std::uintptr_t rva = 0xC9FE4A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MEPDBOGJILA"; using Fn = Fn_MEPDBOGJILA; };
    ::System::Single MEPDBOGJILA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_MEPDBOGJILA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_MEPDBOGJILA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MEPDBOGJILA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_HFHODNPNFKI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HFHODNPNFKI { static constexpr ::std::uintptr_t rva = 0xC9FE5D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HFHODNPNFKI"; using Fn = Fn_HFHODNPNFKI; };
    ::System::String* HFHODNPNFKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_HFHODNPNFKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_HFHODNPNFKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HFHODNPNFKI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_NGFEGBNDMJD = ::Il2CppList<::RPG::Client::ChessRogueDiceSurfaceDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NGFEGBNDMJD { static constexpr ::std::uintptr_t rva = 0xC9FEA80u; static constexpr int slot = 16; static constexpr ::std::string_view name = "NGFEGBNDMJD"; using Fn = Fn_NGFEGBNDMJD; };
    ::Il2CppList<::RPG::Client::ChessRogueDiceSurfaceDisplayData*>* NGFEGBNDMJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_NGFEGBNDMJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueDiceSurfaceDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_NGFEGBNDMJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ChessRogueDiceSurfaceDisplayData*>* CallVirtual_NGFEGBNDMJD() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ChessRogueDiceSurfaceDisplayData*>*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OHAKPHBKKOJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OHAKPHBKKOJ { static constexpr ::std::uintptr_t rva = 0xC9FEE90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OHAKPHBKKOJ"; using Fn = Fn_OHAKPHBKKOJ; };
    ::System::UInt32 OHAKPHBKKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_OHAKPHBKKOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_OHAKPHBKKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OHAKPHBKKOJ() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_HONLFNMNCKK = ::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_HONLFNMNCKK { static constexpr ::std::uintptr_t rva = 0xC9FEED0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HONLFNMNCKK"; using Fn = Fn_HONLFNMNCKK; };
    ::RPG::Client::ChessRogueDiceSurfaceDisplayData* HONLFNMNCKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_HONLFNMNCKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueDiceSurfaceDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_HONLFNMNCKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChessRogueDiceSurfaceDisplayData* CallVirtual_HONLFNMNCKK() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChessRogueDiceSurfaceDisplayData*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_DGEAIEBGKAP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGEAIEBGKAP { static constexpr ::std::uintptr_t rva = 0xC9FF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGEAIEBGKAP"; using Fn = Fn_DGEAIEBGKAP; };
    ::System::UInt32 DGEAIEBGKAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINLKBCGCL_DGEAIEBGKAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINLKBCGCL_DGEAIEBGKAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLINLKBCGCL) == 0x20, "MLINLKBCGCL size mismatch");
static_assert(offsetof(MLINLKBCGCL, MCNLNKGGFJA) == 0x10, "MLINLKBCGCL.MCNLNKGGFJA offset mismatch");
static_assert(offsetof(MLINLKBCGCL, FEHCMBOGGPN) == 0x18, "MLINLKBCGCL.FEHCMBOGGPN offset mismatch");
UNITYSDK_DIAG_POP
