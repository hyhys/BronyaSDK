#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOAPDPLJFOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD064FB0)
#define OOAPDPLJFOJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD065160)
#define OOAPDPLJFOJ_GFDNNNJPEAD_OFFSET UNITYSDK_OFFSET(0xD0651B0)
#define OOAPDPLJFOJ_PIOMOMLODFB_OFFSET UNITYSDK_OFFSET(0xD065250)
#define OOAPDPLJFOJ_FFCLDNANODI_OFFSET UNITYSDK_OFFSET(0xD065300)
#define OOAPDPLJFOJ_PICGFLDIJNG_OFFSET UNITYSDK_OFFSET(0xD0655A0)
#define OOAPDPLJFOJ_PGPBKFIFNHJ_OFFSET UNITYSDK_OFFSET(0xD0657E0)
#define OOAPDPLJFOJ_NIPAOGBHMGD_OFFSET UNITYSDK_OFFSET(0xD065950)
#define OOAPDPLJFOJ_EAAKMIEMKLF_OFFSET UNITYSDK_OFFSET(0xD065A20)

namespace offsets {
struct OOAPDPLJFOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62016u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOBNPFOCGBO = 0x10u;
    static constexpr ::std::size_t kField_DCHOFPFDBNJ = 0x18u;
    static constexpr ::std::size_t kField_NHDJIMLEECM = 0x20u;
    static constexpr ::std::size_t kField_CLGGLFHIFCK = 0x28u;
    static constexpr ::std::size_t kField_GFIHMIOGHDH = 0x30u;
    static constexpr ::std::size_t kField_FPFAKJBEDAD = 0x38u;
    static constexpr ::std::size_t kField_EDALBPFJFLH = 0x40u;
    static constexpr ::std::size_t kField_FNOBOEPLIHH = 0x48u;
    static constexpr ::std::size_t kField_GNDFOKOGPJC = 0x50u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD064FB0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD065160u;
    static constexpr ::std::uintptr_t kRva_GFDNNNJPEAD = 0xD0651B0u;
    static constexpr ::std::uintptr_t kRva_PIOMOMLODFB = 0xD065250u;
    static constexpr ::std::uintptr_t kRva_FFCLDNANODI = 0xD065300u;
    static constexpr ::std::uintptr_t kRva_PICGFLDIJNG = 0xD0655A0u;
    static constexpr ::std::uintptr_t kRva_PGPBKFIFNHJ = 0xD0657E0u;
    static constexpr ::std::uintptr_t kRva_NIPAOGBHMGD = 0xD065950u;
    static constexpr ::std::uintptr_t kRva_EAAKMIEMKLF = 0xD065A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOAPDPLJFOJ_TypeDefinitionIndex = 62016u;
#pragma pack(push, 1)
class OOAPDPLJFOJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::JDCHNOCGPGA*>* FOBNPFOCGBO; // 0x10
    ::Il2CppArray<::System::Byte>* DCHOFPFDBNJ; // 0x18
    ::System::String* NHDJIMLEECM; // 0x20
    ::System::String* CLGGLFHIFCK; // 0x28
    ::Il2CppObject* GFIHMIOGHDH; // 0x30
    ::Il2CppObject* FPFAKJBEDAD; // 0x38
    ::Il2CppList<::System::Net::IPEndPoint*>* EDALBPFJFLH; // 0x40
    ::System::String* FNOBOEPLIHH; // 0x48
    ::System::UInt32 GNDFOKOGPJC; // 0x50
    ::System::Int32 GMDBHJKEAEI; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD064FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAPDPLJFOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAPDPLJFOJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD065160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAPDPLJFOJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAPDPLJFOJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFDNNNJPEAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFDNNNJPEAD { static constexpr ::std::uintptr_t rva = 0xD0651B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDNNNJPEAD"; using Fn = Fn_GFDNNNJPEAD; };
    ::System::Void GFDNNNJPEAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAPDPLJFOJ_GFDNNNJPEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAPDPLJFOJ_GFDNNNJPEAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIOMOMLODFB = ::JDCHNOCGPGA* (*)(void*, const ::MethodInfo*);
    struct Hook_PIOMOMLODFB { static constexpr ::std::uintptr_t rva = 0xD065250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOMOMLODFB"; using Fn = Fn_PIOMOMLODFB; };
    ::JDCHNOCGPGA* PIOMOMLODFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAPDPLJFOJ_PIOMOMLODFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDCHNOCGPGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAPDPLJFOJ_PIOMOMLODFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFCLDNANODI = ::JDCHNOCGPGA* (*)(void*, ::System::Net::HttpWebResponse*, ::System::String*, const ::MethodInfo*);
    struct Hook_FFCLDNANODI { static constexpr ::std::uintptr_t rva = 0xD065300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFCLDNANODI"; using Fn = Fn_FFCLDNANODI; };
    ::JDCHNOCGPGA* FFCLDNANODI(::System::Net::HttpWebResponse* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAPDPLJFOJ_FFCLDNANODI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDCHNOCGPGA* (*)(void*, ::System::Net::HttpWebResponse*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAPDPLJFOJ_FFCLDNANODI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PICGFLDIJNG = ::System::Void (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*);
    struct Hook_PICGFLDIJNG { static constexpr ::std::uintptr_t rva = 0xD0655A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICGFLDIJNG"; using Fn = Fn_PICGFLDIJNG; };
    ::System::Void PICGFLDIJNG(::EGEJIOKOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAPDPLJFOJ_PICGFLDIJNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGEJIOKOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAPDPLJFOJ_PICGFLDIJNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGPBKFIFNHJ = ::System::Void (*)(void*, ::EGEJIOKOFOF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PGPBKFIFNHJ { static constexpr ::std::uintptr_t rva = 0xD0657E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGPBKFIFNHJ"; using Fn = Fn_PGPBKFIFNHJ; };
    ::System::Void PGPBKFIFNHJ(::EGEJIOKOFOF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAPDPLJFOJ_PGPBKFIFNHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGEJIOKOFOF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAPDPLJFOJ_PGPBKFIFNHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIPAOGBHMGD = ::System::Boolean (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook_NIPAOGBHMGD { static constexpr ::std::uintptr_t rva = 0xD065950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPAOGBHMGD"; using Fn = Fn_NIPAOGBHMGD; };
    ::System::Boolean NIPAOGBHMGD(::System::Net::IPEndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAPDPLJFOJ_NIPAOGBHMGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAPDPLJFOJ_NIPAOGBHMGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAAKMIEMKLF = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EAAKMIEMKLF { static constexpr ::std::uintptr_t rva = 0xD065A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAAKMIEMKLF"; using Fn = Fn_EAAKMIEMKLF; };
    ::System::Boolean EAAKMIEMKLF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOAPDPLJFOJ_EAAKMIEMKLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOAPDPLJFOJ_EAAKMIEMKLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOAPDPLJFOJ) == 0x58, "OOAPDPLJFOJ size mismatch");
static_assert(offsetof(OOAPDPLJFOJ, FOBNPFOCGBO) == 0x10, "OOAPDPLJFOJ.FOBNPFOCGBO offset mismatch");
static_assert(offsetof(OOAPDPLJFOJ, DCHOFPFDBNJ) == 0x18, "OOAPDPLJFOJ.DCHOFPFDBNJ offset mismatch");
static_assert(offsetof(OOAPDPLJFOJ, NHDJIMLEECM) == 0x20, "OOAPDPLJFOJ.NHDJIMLEECM offset mismatch");
static_assert(offsetof(OOAPDPLJFOJ, CLGGLFHIFCK) == 0x28, "OOAPDPLJFOJ.CLGGLFHIFCK offset mismatch");
static_assert(offsetof(OOAPDPLJFOJ, GFIHMIOGHDH) == 0x30, "OOAPDPLJFOJ.GFIHMIOGHDH offset mismatch");
static_assert(offsetof(OOAPDPLJFOJ, FPFAKJBEDAD) == 0x38, "OOAPDPLJFOJ.FPFAKJBEDAD offset mismatch");
static_assert(offsetof(OOAPDPLJFOJ, EDALBPFJFLH) == 0x40, "OOAPDPLJFOJ.EDALBPFJFLH offset mismatch");
static_assert(offsetof(OOAPDPLJFOJ, FNOBOEPLIHH) == 0x48, "OOAPDPLJFOJ.FNOBOEPLIHH offset mismatch");
static_assert(offsetof(OOAPDPLJFOJ, GNDFOKOGPJC) == 0x50, "OOAPDPLJFOJ.GNDFOKOGPJC offset mismatch");
static_assert(offsetof(OOAPDPLJFOJ, GMDBHJKEAEI) == 0x54, "OOAPDPLJFOJ.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
