#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHBEIDOCBCN.h"

#define KGHCBBBMGJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC36CD20)
#define KGHCBBBMGJJ_KOLNCFIJCKH_OFFSET UNITYSDK_OFFSET(0xC36CD70)
#define KGHCBBBMGJJ_BOMAFICLJGJ_OFFSET UNITYSDK_OFFSET(0xC36D040)
#define KGHCBBBMGJJ_DJHOMJHONLP_OFFSET UNITYSDK_OFFSET(0xC36D460)
#define KGHCBBBMGJJ_HCJEKDPGABN_OFFSET UNITYSDK_OFFSET(0xC36D5A0)
#define KGHCBBBMGJJ_NNICOCFHCBJ_OFFSET UNITYSDK_OFFSET(0xC36D620)
#define KGHCBBBMGJJ_GOLDALDKCEO_OFFSET UNITYSDK_OFFSET(0xC36D6E0)
#define KGHCBBBMGJJ_FPDPGHDAIFC_OFFSET UNITYSDK_OFFSET(0xC36D810)
#define KGHCBBBMGJJ_MCKBHJNIBMJ_OFFSET UNITYSDK_OFFSET(0xC36DA10)
#define KGHCBBBMGJJ_NMHEGIKICBK_OFFSET UNITYSDK_OFFSET(0xC36CF20)
#define KGHCBBBMGJJ_MHHEAINPAMI_OFFSET UNITYSDK_OFFSET(0xC36D3C0)

namespace offsets {
struct KGHCBBBMGJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77889u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBDOFAHAOPK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC36CD20u;
    static constexpr ::std::uintptr_t kRva_KOLNCFIJCKH = 0xC36CD70u;
    static constexpr int kSlot_KOLNCFIJCKH = 6;
    static constexpr ::std::uintptr_t kRva_BOMAFICLJGJ = 0xC36D040u;
    static constexpr int kSlot_BOMAFICLJGJ = 7;
    static constexpr ::std::uintptr_t kRva_DJHOMJHONLP = 0xC36D460u;
    static constexpr int kSlot_DJHOMJHONLP = 8;
    static constexpr ::std::uintptr_t kRva_HCJEKDPGABN = 0xC36D5A0u;
    static constexpr int kSlot_HCJEKDPGABN = 9;
    static constexpr ::std::uintptr_t kRva_NNICOCFHCBJ = 0xC36D620u;
    static constexpr int kSlot_NNICOCFHCBJ = 10;
    static constexpr ::std::uintptr_t kRva_GOLDALDKCEO = 0xC36D6E0u;
    static constexpr int kSlot_GOLDALDKCEO = 11;
    static constexpr ::std::uintptr_t kRva_FPDPGHDAIFC = 0xC36D810u;
    static constexpr int kSlot_FPDPGHDAIFC = 12;
    static constexpr ::std::uintptr_t kRva_MCKBHJNIBMJ = 0xC36DA10u;
    static constexpr int kSlot_MCKBHJNIBMJ = 13;
    static constexpr ::std::uintptr_t kRva_NMHEGIKICBK = 0xC36CF20u;
    static constexpr ::std::uintptr_t kRva_MHHEAINPAMI = 0xC36D3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGHCBBBMGJJ_TypeDefinitionIndex = 77889u;
#pragma pack(push, 1)
class KGHCBBBMGJJ : public ::KHBEIDOCBCN {
public:
    ::ENDEBAMMJHJ* OBDOFAHAOPK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC36CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOLNCFIJCKH = ::System::Void (*)(void*, ::HHMGCCNGECJ*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_KOLNCFIJCKH { static constexpr ::std::uintptr_t rva = 0xC36CD70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KOLNCFIJCKH"; using Fn = Fn_KOLNCFIJCKH; };
    ::System::Void KOLNCFIJCKH(::HHMGCCNGECJ* a1, ::CBPDACMBHGL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_KOLNCFIJCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHMGCCNGECJ*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_KOLNCFIJCKH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KOLNCFIJCKH(::HHMGCCNGECJ* a1, ::CBPDACMBHGL a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_BOMAFICLJGJ = ::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*);
    struct Hook_BOMAFICLJGJ { static constexpr ::std::uintptr_t rva = 0xC36D040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BOMAFICLJGJ"; using Fn = Fn_BOMAFICLJGJ; };
    ::System::Void BOMAFICLJGJ(::POBLGKIGINE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_BOMAFICLJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_BOMAFICLJGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BOMAFICLJGJ(::POBLGKIGINE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DJHOMJHONLP = ::System::Void (*)(void*, ::MLNOEMIDHME*, const ::MethodInfo*);
    struct Hook_DJHOMJHONLP { static constexpr ::std::uintptr_t rva = 0xC36D460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DJHOMJHONLP"; using Fn = Fn_DJHOMJHONLP; };
    ::System::Void DJHOMJHONLP(::MLNOEMIDHME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_DJHOMJHONLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLNOEMIDHME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_DJHOMJHONLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DJHOMJHONLP(::MLNOEMIDHME* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HCJEKDPGABN = ::AGJOIILGIHK* (*)(void*, const ::MethodInfo*);
    struct Hook_HCJEKDPGABN { static constexpr ::std::uintptr_t rva = 0xC36D5A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HCJEKDPGABN"; using Fn = Fn_HCJEKDPGABN; };
    ::AGJOIILGIHK* HCJEKDPGABN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_HCJEKDPGABN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGJOIILGIHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_HCJEKDPGABN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AGJOIILGIHK* CallVirtual_HCJEKDPGABN() {
        return ::unitysdk::invoke_virtual<::AGJOIILGIHK*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NNICOCFHCBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNICOCFHCBJ { static constexpr ::std::uintptr_t rva = 0xC36D620u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NNICOCFHCBJ"; using Fn = Fn_NNICOCFHCBJ; };
    ::System::Void NNICOCFHCBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_NNICOCFHCBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_NNICOCFHCBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNICOCFHCBJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOLDALDKCEO = ::System::Boolean (*)(void*, ::System::UInt32, ::AABPMMILMLE*, ::RPG::Client::TextID*, const ::MethodInfo*);
    struct Hook_GOLDALDKCEO { static constexpr ::std::uintptr_t rva = 0xC36D6E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GOLDALDKCEO"; using Fn = Fn_GOLDALDKCEO; };
    ::System::Boolean GOLDALDKCEO(::System::UInt32 a1, ::AABPMMILMLE* a2, ::RPG::Client::TextID* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_GOLDALDKCEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::AABPMMILMLE*, ::RPG::Client::TextID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_GOLDALDKCEO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GOLDALDKCEO(::System::UInt32 a1, ::AABPMMILMLE* a2, ::RPG::Client::TextID* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_FPDPGHDAIFC = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FPDPGHDAIFC { static constexpr ::std::uintptr_t rva = 0xC36D810u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FPDPGHDAIFC"; using Fn = Fn_FPDPGHDAIFC; };
    ::System::String* FPDPGHDAIFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_FPDPGHDAIFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_FPDPGHDAIFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_FPDPGHDAIFC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MCKBHJNIBMJ = ::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_MCKBHJNIBMJ { static constexpr ::std::uintptr_t rva = 0xC36DA10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MCKBHJNIBMJ"; using Fn = Fn_MCKBHJNIBMJ; };
    ::ENDEBAMMJHJ* MCKBHJNIBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_MCKBHJNIBMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_MCKBHJNIBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ENDEBAMMJHJ* CallVirtual_MCKBHJNIBMJ() {
        return ::unitysdk::invoke_virtual<::ENDEBAMMJHJ*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NMHEGIKICBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMHEGIKICBK { static constexpr ::std::uintptr_t rva = 0xC36CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMHEGIKICBK"; using Fn = Fn_NMHEGIKICBK; };
    ::System::Void NMHEGIKICBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_NMHEGIKICBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_NMHEGIKICBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHHEAINPAMI = ::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*);
    struct Hook_MHHEAINPAMI { static constexpr ::std::uintptr_t rva = 0xC36D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHEAINPAMI"; using Fn = Fn_MHHEAINPAMI; };
    ::System::Void MHHEAINPAMI(::MNCBEDBDDHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGHCBBBMGJJ_MHHEAINPAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGHCBBBMGJJ_MHHEAINPAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGHCBBBMGJJ) == 0x28, "KGHCBBBMGJJ size mismatch");
static_assert(offsetof(KGHCBBBMGJJ, OBDOFAHAOPK) == 0x20, "KGHCBBBMGJJ.OBDOFAHAOPK offset mismatch");
UNITYSDK_DIAG_POP
