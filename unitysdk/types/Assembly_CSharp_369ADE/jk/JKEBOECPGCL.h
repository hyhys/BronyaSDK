#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKEBOECPGCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC12D560)
#define JKEBOECPGCL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC12D600)
#define JKEBOECPGCL_KHNOLFJMCKE_OFFSET UNITYSDK_OFFSET(0xC12D950)
#define JKEBOECPGCL_BOOOBOKEOPA_OFFSET UNITYSDK_OFFSET(0xC12D690)
#define JKEBOECPGCL_ICOIOIJHOLJ_OFFSET UNITYSDK_OFFSET(0xC12D850)
#define JKEBOECPGCL_NKAMPECPHLH_OFFSET UNITYSDK_OFFSET(0xC12D9A0)
#define JKEBOECPGCL_CLDOIGLCCOC_OFFSET UNITYSDK_OFFSET(0xC12DCC0)
#define JKEBOECPGCL_BHKMNDKKGEE_OFFSET UNITYSDK_OFFSET(0xC12E260)
#define JKEBOECPGCL_BKEAMCBCOJG_OFFSET UNITYSDK_OFFSET(0xC12E3C0)
#define JKEBOECPGCL_JICNCMCIDNC_OFFSET UNITYSDK_OFFSET(0xC12E760)
#define JKEBOECPGCL_HOMEACGEIMB_OFFSET UNITYSDK_OFFSET(0xC12DF30)
#define JKEBOECPGCL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC12E9D0)

namespace offsets {
struct JKEBOECPGCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82247u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_JCEINIIFIME = 0x28u;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x30u;
    static constexpr ::std::size_t kField_EMJEEFFPILL = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC12D560u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC12D600u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_KHNOLFJMCKE = 0xC12D950u;
    static constexpr int kSlot_KHNOLFJMCKE = 5;
    static constexpr ::std::uintptr_t kRva_BOOOBOKEOPA = 0xC12D690u;
    static constexpr ::std::uintptr_t kRva_ICOIOIJHOLJ = 0xC12D850u;
    static constexpr ::std::uintptr_t kRva_NKAMPECPHLH = 0xC12D9A0u;
    static constexpr ::std::uintptr_t kRva_CLDOIGLCCOC = 0xC12DCC0u;
    static constexpr ::std::uintptr_t kRva_BHKMNDKKGEE = 0xC12E260u;
    static constexpr ::std::uintptr_t kRva_BKEAMCBCOJG = 0xC12E3C0u;
    static constexpr ::std::uintptr_t kRva_JICNCMCIDNC = 0xC12E760u;
    static constexpr ::std::uintptr_t kRva_HOMEACGEIMB = 0xC12DF30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC12E9D0u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKEBOECPGCL_TypeDefinitionIndex = 82247u;
#pragma pack(push, 1)
class JKEBOECPGCL : public ::Il2CppObject {
public:
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
    ::ALMFLCJCHKP* CFKHNPGEAJA; // 0x18
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x20
    ::Il2CppList<::ALMFLCJCHKP*>* JCEINIIFIME; // 0x28
    ::System::Single COCJDAKNIAP; // 0x30
    ::System::Single EMJEEFFPILL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::ALMFLCJCHKP*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC12D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::ALMFLCJCHKP* a2, ::LMFOOOLDECA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::ALMFLCJCHKP*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC12D600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KHNOLFJMCKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNOLFJMCKE { static constexpr ::std::uintptr_t rva = 0xC12D950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHNOLFJMCKE"; using Fn = Fn_KHNOLFJMCKE; };
    ::System::Void KHNOLFJMCKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_KHNOLFJMCKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_KHNOLFJMCKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNOLFJMCKE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BOOOBOKEOPA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BOOOBOKEOPA { static constexpr ::std::uintptr_t rva = 0xC12D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOOOBOKEOPA"; using Fn = Fn_BOOOBOKEOPA; };
    ::System::Boolean BOOOBOKEOPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_BOOOBOKEOPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_BOOOBOKEOPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICOIOIJHOLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICOIOIJHOLJ { static constexpr ::std::uintptr_t rva = 0xC12D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICOIOIJHOLJ"; using Fn = Fn_ICOIOIJHOLJ; };
    ::System::Void ICOIOIJHOLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_ICOIOIJHOLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_ICOIOIJHOLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKAMPECPHLH = ::Il2CppList<::ALMFLCJCHKP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NKAMPECPHLH { static constexpr ::std::uintptr_t rva = 0xC12D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAMPECPHLH"; using Fn = Fn_NKAMPECPHLH; };
    ::Il2CppList<::ALMFLCJCHKP*>* NKAMPECPHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_NKAMPECPHLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ALMFLCJCHKP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_NKAMPECPHLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLDOIGLCCOC = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::Il2CppList<::ALMFLCJCHKP*>*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_CLDOIGLCCOC { static constexpr ::std::uintptr_t rva = 0xC12DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDOIGLCCOC"; using Fn = Fn_CLDOIGLCCOC; };
    ::ALMFLCJCHKP* CLDOIGLCCOC(::ALMFLCJCHKP* a1, ::Il2CppList<::ALMFLCJCHKP*>* a2, ::OMNJCDDMLHI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_CLDOIGLCCOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::Il2CppList<::ALMFLCJCHKP*>*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_CLDOIGLCCOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BHKMNDKKGEE = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_BHKMNDKKGEE { static constexpr ::std::uintptr_t rva = 0xC12E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKMNDKKGEE"; using Fn = Fn_BHKMNDKKGEE; };
    ::System::Boolean BHKMNDKKGEE(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_BHKMNDKKGEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_BHKMNDKKGEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKEAMCBCOJG = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::Il2CppList<::ALMFLCJCHKP*>*, const ::MethodInfo*);
    struct Hook_BKEAMCBCOJG { static constexpr ::std::uintptr_t rva = 0xC12E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKEAMCBCOJG"; using Fn = Fn_BKEAMCBCOJG; };
    ::ALMFLCJCHKP* BKEAMCBCOJG(::ALMFLCJCHKP* a1, ::Il2CppList<::ALMFLCJCHKP*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_BKEAMCBCOJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::Il2CppList<::ALMFLCJCHKP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_BKEAMCBCOJG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JICNCMCIDNC = ::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::Il2CppList<::ALMFLCJCHKP*>*, const ::MethodInfo*);
    struct Hook_JICNCMCIDNC { static constexpr ::std::uintptr_t rva = 0xC12E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICNCMCIDNC"; using Fn = Fn_JICNCMCIDNC; };
    ::ALMFLCJCHKP* JICNCMCIDNC(::ALMFLCJCHKP* a1, ::Il2CppList<::ALMFLCJCHKP*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_JICNCMCIDNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, ::ALMFLCJCHKP*, ::Il2CppList<::ALMFLCJCHKP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_JICNCMCIDNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOMEACGEIMB = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_HOMEACGEIMB { static constexpr ::std::uintptr_t rva = 0xC12DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMEACGEIMB"; using Fn = Fn_HOMEACGEIMB; };
    ::System::Boolean HOMEACGEIMB(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_HOMEACGEIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_HOMEACGEIMB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC12E9D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKEBOECPGCL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKEBOECPGCL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKEBOECPGCL) == 0x38, "JKEBOECPGCL size mismatch");
static_assert(offsetof(JKEBOECPGCL, PDENFEFCAGN) == 0x10, "JKEBOECPGCL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JKEBOECPGCL, CFKHNPGEAJA) == 0x18, "JKEBOECPGCL.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(JKEBOECPGCL, EEFMDEHLLFI) == 0x20, "JKEBOECPGCL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JKEBOECPGCL, JCEINIIFIME) == 0x28, "JKEBOECPGCL.JCEINIIFIME offset mismatch");
static_assert(offsetof(JKEBOECPGCL, COCJDAKNIAP) == 0x30, "JKEBOECPGCL.COCJDAKNIAP offset mismatch");
static_assert(offsetof(JKEBOECPGCL, EMJEEFFPILL) == 0x34, "JKEBOECPGCL.EMJEEFFPILL offset mismatch");
UNITYSDK_DIAG_POP
