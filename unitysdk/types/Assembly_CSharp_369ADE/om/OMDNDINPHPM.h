#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHBEIDOCBCN.h"

#define OMDNDINPHPM_CTOR_OFFSET UNITYSDK_OFFSET(0xD022150)
#define OMDNDINPHPM_KOLNCFIJCKH_OFFSET UNITYSDK_OFFSET(0xD0221A0)
#define OMDNDINPHPM_BOMAFICLJGJ_OFFSET UNITYSDK_OFFSET(0xD022460)
#define OMDNDINPHPM_DJHOMJHONLP_OFFSET UNITYSDK_OFFSET(0xD0227C0)
#define OMDNDINPHPM_HCJEKDPGABN_OFFSET UNITYSDK_OFFSET(0xD022850)
#define OMDNDINPHPM_MCKBHJNIBMJ_OFFSET UNITYSDK_OFFSET(0xD022710)
#define OMDNDINPHPM_NMHEGIKICBK_OFFSET UNITYSDK_OFFSET(0xD022260)

namespace offsets {
struct OMDNDINPHPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77888u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBDOFAHAOPK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD022150u;
    static constexpr ::std::uintptr_t kRva_KOLNCFIJCKH = 0xD0221A0u;
    static constexpr int kSlot_KOLNCFIJCKH = 6;
    static constexpr ::std::uintptr_t kRva_BOMAFICLJGJ = 0xD022460u;
    static constexpr int kSlot_BOMAFICLJGJ = 7;
    static constexpr ::std::uintptr_t kRva_DJHOMJHONLP = 0xD0227C0u;
    static constexpr int kSlot_DJHOMJHONLP = 8;
    static constexpr ::std::uintptr_t kRva_HCJEKDPGABN = 0xD022850u;
    static constexpr int kSlot_HCJEKDPGABN = 9;
    static constexpr ::std::uintptr_t kRva_MCKBHJNIBMJ = 0xD022710u;
    static constexpr int kSlot_MCKBHJNIBMJ = 13;
    static constexpr ::std::uintptr_t kRva_NMHEGIKICBK = 0xD022260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMDNDINPHPM_TypeDefinitionIndex = 77888u;
#pragma pack(push, 1)
class OMDNDINPHPM : public ::KHBEIDOCBCN {
public:
    ::ENDEBAMMJHJ* OBDOFAHAOPK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD022150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDNDINPHPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDNDINPHPM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOLNCFIJCKH = ::System::Void (*)(void*, ::HHMGCCNGECJ*, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook_KOLNCFIJCKH { static constexpr ::std::uintptr_t rva = 0xD0221A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KOLNCFIJCKH"; using Fn = Fn_KOLNCFIJCKH; };
    ::System::Void KOLNCFIJCKH(::HHMGCCNGECJ* a1, ::CBPDACMBHGL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDNDINPHPM_KOLNCFIJCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHMGCCNGECJ*, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDNDINPHPM_KOLNCFIJCKH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KOLNCFIJCKH(::HHMGCCNGECJ* a1, ::CBPDACMBHGL a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_BOMAFICLJGJ = ::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*);
    struct Hook_BOMAFICLJGJ { static constexpr ::std::uintptr_t rva = 0xD022460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BOMAFICLJGJ"; using Fn = Fn_BOMAFICLJGJ; };
    ::System::Void BOMAFICLJGJ(::POBLGKIGINE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDNDINPHPM_BOMAFICLJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POBLGKIGINE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDNDINPHPM_BOMAFICLJGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BOMAFICLJGJ(::POBLGKIGINE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_DJHOMJHONLP = ::System::Void (*)(void*, ::MLNOEMIDHME*, const ::MethodInfo*);
    struct Hook_DJHOMJHONLP { static constexpr ::std::uintptr_t rva = 0xD0227C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DJHOMJHONLP"; using Fn = Fn_DJHOMJHONLP; };
    ::System::Void DJHOMJHONLP(::MLNOEMIDHME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDNDINPHPM_DJHOMJHONLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLNOEMIDHME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDNDINPHPM_DJHOMJHONLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DJHOMJHONLP(::MLNOEMIDHME* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HCJEKDPGABN = ::AGJOIILGIHK* (*)(void*, const ::MethodInfo*);
    struct Hook_HCJEKDPGABN { static constexpr ::std::uintptr_t rva = 0xD022850u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HCJEKDPGABN"; using Fn = Fn_HCJEKDPGABN; };
    ::AGJOIILGIHK* HCJEKDPGABN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDNDINPHPM_HCJEKDPGABN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGJOIILGIHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDNDINPHPM_HCJEKDPGABN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AGJOIILGIHK* CallVirtual_HCJEKDPGABN() {
        return ::unitysdk::invoke_virtual<::AGJOIILGIHK*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MCKBHJNIBMJ = ::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_MCKBHJNIBMJ { static constexpr ::std::uintptr_t rva = 0xD022710u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MCKBHJNIBMJ"; using Fn = Fn_MCKBHJNIBMJ; };
    ::ENDEBAMMJHJ* MCKBHJNIBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDNDINPHPM_MCKBHJNIBMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENDEBAMMJHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDNDINPHPM_MCKBHJNIBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ENDEBAMMJHJ* CallVirtual_MCKBHJNIBMJ() {
        return ::unitysdk::invoke_virtual<::ENDEBAMMJHJ*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NMHEGIKICBK = ::System::Void (*)(void*, ::HHCNMGNAIBG*, const ::MethodInfo*);
    struct Hook_NMHEGIKICBK { static constexpr ::std::uintptr_t rva = 0xD022260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMHEGIKICBK"; using Fn = Fn_NMHEGIKICBK; };
    ::System::Void NMHEGIKICBK(::HHCNMGNAIBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDNDINPHPM_NMHEGIKICBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHCNMGNAIBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDNDINPHPM_NMHEGIKICBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMDNDINPHPM) == 0x28, "OMDNDINPHPM size mismatch");
static_assert(offsetof(OMDNDINPHPM, OBDOFAHAOPK) == 0x20, "OMDNDINPHPM.OBDOFAHAOPK offset mismatch");
UNITYSDK_DIAG_POP
