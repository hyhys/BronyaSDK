#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLDDCOCBMMD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD5170)
#define BLDDCOCBMMD_ADD_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xCAD4EC0)
#define BLDDCOCBMMD_REMOVE_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xCAD4F20)
#define BLDDCOCBMMD_ICHAGLHPBMH_OFFSET UNITYSDK_OFFSET(0xCAD4F80)
#define BLDDCOCBMMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAD52E0)
#define BLDDCOCBMMD_PPEDLFNLPCN_OFFSET UNITYSDK_OFFSET(0xCAD5340)
#define BLDDCOCBMMD_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xCAD55D0)
#define BLDDCOCBMMD_OLCNOPLFGIE_OFFSET UNITYSDK_OFFSET(0xCAD5860)
#define BLDDCOCBMMD_APGACNNLDPJ_OFFSET UNITYSDK_OFFSET(0xCAD50E0)
#define BLDDCOCBMMD_CMCIODAMCGF_OFFSET UNITYSDK_OFFSET(0xCAD58F0)
#define BLDDCOCBMMD_GGHBEAKPPNM_OFFSET UNITYSDK_OFFSET(0xCAD59A0)
#define BLDDCOCBMMD_FCJCFHMOPCL_OFFSET UNITYSDK_OFFSET(0xCAD5A50)
#define BLDDCOCBMMD_KOBAGMJKECM_OFFSET UNITYSDK_OFFSET(0xCAD5B00)

namespace offsets {
struct BLDDCOCBMMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84367u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPLCMNCOJPL = 0x10u;
    static constexpr ::std::size_t kField_OnMaybeChanged = 0x18u;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x20u;
    static constexpr ::std::size_t kField_BDLGFMBOOGC = 0x28u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD5170u;
    static constexpr ::std::uintptr_t kRva_add_OnMaybeChanged = 0xCAD4EC0u;
    static constexpr ::std::uintptr_t kRva_remove_OnMaybeChanged = 0xCAD4F20u;
    static constexpr ::std::uintptr_t kRva_ICHAGLHPBMH = 0xCAD4F80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAD52E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PPEDLFNLPCN = 0xCAD5340u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xCAD55D0u;
    static constexpr ::std::uintptr_t kRva_OLCNOPLFGIE = 0xCAD5860u;
    static constexpr ::std::uintptr_t kRva_APGACNNLDPJ = 0xCAD50E0u;
    static constexpr ::std::uintptr_t kRva_CMCIODAMCGF = 0xCAD58F0u;
    static constexpr ::std::uintptr_t kRva_GGHBEAKPPNM = 0xCAD59A0u;
    static constexpr ::std::uintptr_t kRva_FCJCFHMOPCL = 0xCAD5A50u;
    static constexpr ::std::uintptr_t kRva_KOBAGMJKECM = 0xCAD5B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLDDCOCBMMD_TypeDefinitionIndex = 84367u;
#pragma pack(push, 1)
class BLDDCOCBMMD : public ::Il2CppObject {
public:
    using u_u_IterateActivatableTalentPointIDs_d_u_14 = ::BLDDCOCBMMD__u_u_IterateActivatableTalentPointIDs_d_u_14;
    ::Il2CppObject* GPLCMNCOJPL; // 0x10
    ::System::Action* OnMaybeChanged; // 0x18
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x20
    ::AMFNPJFKAOH* BDLGFMBOOGC; // 0x28
    ::BOJOBHMEEIH* GJALMBBNNOF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::AMFNPJFKAOH*, ::FJFNJCPHFDM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::AMFNPJFKAOH* a2, ::FJFNJCPHFDM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::AMFNPJFKAOH*, ::FJFNJCPHFDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_add_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0xCAD4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMaybeChanged"; using Fn = Fn_add_OnMaybeChanged; };
    ::System::Void add_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_ADD_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_ADD_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0xCAD4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMaybeChanged"; using Fn = Fn_remove_OnMaybeChanged; };
    ::System::Void remove_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_REMOVE_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_REMOVE_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICHAGLHPBMH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ICHAGLHPBMH { static constexpr ::std::uintptr_t rva = 0xCAD4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICHAGLHPBMH"; using Fn = Fn_ICHAGLHPBMH; };
    ::Il2CppObject* ICHAGLHPBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_ICHAGLHPBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_ICHAGLHPBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAD52E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PPEDLFNLPCN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PPEDLFNLPCN { static constexpr ::std::uintptr_t rva = 0xCAD5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEDLFNLPCN"; using Fn = Fn_PPEDLFNLPCN; };
    ::System::Boolean PPEDLFNLPCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_PPEDLFNLPCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_PPEDLFNLPCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xCAD55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLCNOPLFGIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLCNOPLFGIE { static constexpr ::std::uintptr_t rva = 0xCAD5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCNOPLFGIE"; using Fn = Fn_OLCNOPLFGIE; };
    ::System::Void OLCNOPLFGIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_OLCNOPLFGIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_OLCNOPLFGIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APGACNNLDPJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_APGACNNLDPJ { static constexpr ::std::uintptr_t rva = 0xCAD50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGACNNLDPJ"; using Fn = Fn_APGACNNLDPJ; };
    ::Il2CppObject* APGACNNLDPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_APGACNNLDPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_APGACNNLDPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMCIODAMCGF = ::System::Void (*)(void*, ::Il2CppObject*, ::ONDGOPEKJNF*, const ::MethodInfo*);
    struct Hook_CMCIODAMCGF { static constexpr ::std::uintptr_t rva = 0xCAD58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMCIODAMCGF"; using Fn = Fn_CMCIODAMCGF; };
    ::System::Void CMCIODAMCGF(::Il2CppObject* a1, ::ONDGOPEKJNF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_CMCIODAMCGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::ONDGOPEKJNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_CMCIODAMCGF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGHBEAKPPNM = ::System::Void (*)(void*, ::Il2CppObject*, ::CBDFLJKPJAC*, const ::MethodInfo*);
    struct Hook_GGHBEAKPPNM { static constexpr ::std::uintptr_t rva = 0xCAD59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHBEAKPPNM"; using Fn = Fn_GGHBEAKPPNM; };
    ::System::Void GGHBEAKPPNM(::Il2CppObject* a1, ::CBDFLJKPJAC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_GGHBEAKPPNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::CBDFLJKPJAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_GGHBEAKPPNM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCJCFHMOPCL = ::System::Void (*)(void*, ::Il2CppObject*, ::POBPAPGHKLD*, const ::MethodInfo*);
    struct Hook_FCJCFHMOPCL { static constexpr ::std::uintptr_t rva = 0xCAD5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJCFHMOPCL"; using Fn = Fn_FCJCFHMOPCL; };
    ::System::Void FCJCFHMOPCL(::Il2CppObject* a1, ::POBPAPGHKLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_FCJCFHMOPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::POBPAPGHKLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_FCJCFHMOPCL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOBAGMJKECM = ::System::Void (*)(void*, ::Il2CppObject*, ::NOGHMBAFJJA*, const ::MethodInfo*);
    struct Hook_KOBAGMJKECM { static constexpr ::std::uintptr_t rva = 0xCAD5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBAGMJKECM"; using Fn = Fn_KOBAGMJKECM; };
    ::System::Void KOBAGMJKECM(::Il2CppObject* a1, ::NOGHMBAFJJA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLDDCOCBMMD_KOBAGMJKECM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::NOGHMBAFJJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLDDCOCBMMD_KOBAGMJKECM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLDDCOCBMMD) == 0x38, "BLDDCOCBMMD size mismatch");
static_assert(offsetof(BLDDCOCBMMD, GPLCMNCOJPL) == 0x10, "BLDDCOCBMMD.GPLCMNCOJPL offset mismatch");
static_assert(offsetof(BLDDCOCBMMD, OnMaybeChanged) == 0x18, "BLDDCOCBMMD.OnMaybeChanged offset mismatch");
static_assert(offsetof(BLDDCOCBMMD, GKPHGLBPCKD) == 0x20, "BLDDCOCBMMD.GKPHGLBPCKD offset mismatch");
static_assert(offsetof(BLDDCOCBMMD, BDLGFMBOOGC) == 0x28, "BLDDCOCBMMD.BDLGFMBOOGC offset mismatch");
static_assert(offsetof(BLDDCOCBMMD, GJALMBBNNOF) == 0x30, "BLDDCOCBMMD.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
