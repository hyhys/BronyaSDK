#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKCKPFPFGHP_CTOR_OFFSET UNITYSDK_OFFSET(0xEA9C7E0)
#define CKCKPFPFGHP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEA9C910)
#define CKCKPFPFGHP_ICFLNGAIEJL_OFFSET UNITYSDK_OFFSET(0xEA9C970)
#define CKCKPFPFGHP_NKPHBGGJJPL_OFFSET UNITYSDK_OFFSET(0xEA9CCE0)
#define CKCKPFPFGHP_PFJAPDHDKLJ_OFFSET UNITYSDK_OFFSET(0xEA9CED0)
#define CKCKPFPFGHP_GCGFIDJLHMC_OFFSET UNITYSDK_OFFSET(0xEA9D0C0)
#define CKCKPFPFGHP_FOFGPOMBMKB_OFFSET UNITYSDK_OFFSET(0xEA9D2B0)
#define CKCKPFPFGHP_DMJLLBBFPLN_OFFSET UNITYSDK_OFFSET(0xEA9D390)
#define CKCKPFPFGHP_DDLGECMGEHP_OFFSET UNITYSDK_OFFSET(0xEA9D480)
#define CKCKPFPFGHP_OFAFCFNBBON_OFFSET UNITYSDK_OFFSET(0xEA9D610)

namespace offsets {
struct CKCKPFPFGHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82788u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_IAHINAFBKEE = 0x18u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x20u;
    static constexpr ::std::size_t kField_KOKJNOFNEBF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA9C7E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xEA9C910u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_ICFLNGAIEJL = 0xEA9C970u;
    static constexpr ::std::uintptr_t kRva_NKPHBGGJJPL = 0xEA9CCE0u;
    static constexpr ::std::uintptr_t kRva_PFJAPDHDKLJ = 0xEA9CED0u;
    static constexpr ::std::uintptr_t kRva_GCGFIDJLHMC = 0xEA9D0C0u;
    static constexpr ::std::uintptr_t kRva_FOFGPOMBMKB = 0xEA9D2B0u;
    static constexpr ::std::uintptr_t kRva_DMJLLBBFPLN = 0xEA9D390u;
    static constexpr ::std::uintptr_t kRva_DDLGECMGEHP = 0xEA9D480u;
    static constexpr ::std::uintptr_t kRva_OFAFCFNBBON = 0xEA9D610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKCKPFPFGHP_TypeDefinitionIndex = 82788u;
#pragma pack(push, 1)
class CKCKPFPFGHP : public ::Il2CppObject {
public:
    ::CILLDIMPAIN* FKINCGODJEP; // 0x10
    ::AFAJNBEALGP* IAHINAFBKEE; // 0x18
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
    ::System::Single KOKJNOFNEBF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA9C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::LLAJMFHDHNK* a2, ::AFAJNBEALGP* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xEA9C910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ICFLNGAIEJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICFLNGAIEJL { static constexpr ::std::uintptr_t rva = 0xEA9C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICFLNGAIEJL"; using Fn = Fn_ICFLNGAIEJL; };
    ::System::Void ICFLNGAIEJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_ICFLNGAIEJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_ICFLNGAIEJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPHBGGJJPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPHBGGJJPL { static constexpr ::std::uintptr_t rva = 0xEA9CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPHBGGJJPL"; using Fn = Fn_NKPHBGGJJPL; };
    ::System::Void NKPHBGGJJPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_NKPHBGGJJPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_NKPHBGGJJPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFJAPDHDKLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFJAPDHDKLJ { static constexpr ::std::uintptr_t rva = 0xEA9CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJAPDHDKLJ"; using Fn = Fn_PFJAPDHDKLJ; };
    ::System::Void PFJAPDHDKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_PFJAPDHDKLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_PFJAPDHDKLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCGFIDJLHMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCGFIDJLHMC { static constexpr ::std::uintptr_t rva = 0xEA9D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCGFIDJLHMC"; using Fn = Fn_GCGFIDJLHMC; };
    ::System::Void GCGFIDJLHMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_GCGFIDJLHMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_GCGFIDJLHMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOFGPOMBMKB = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_FOFGPOMBMKB { static constexpr ::std::uintptr_t rva = 0xEA9D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOFGPOMBMKB"; using Fn = Fn_FOFGPOMBMKB; };
    ::System::Boolean FOFGPOMBMKB(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_FOFGPOMBMKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_FOFGPOMBMKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMJLLBBFPLN = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_DMJLLBBFPLN { static constexpr ::std::uintptr_t rva = 0xEA9D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJLLBBFPLN"; using Fn = Fn_DMJLLBBFPLN; };
    ::System::Boolean DMJLLBBFPLN(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_DMJLLBBFPLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_DMJLLBBFPLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDLGECMGEHP = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_DDLGECMGEHP { static constexpr ::std::uintptr_t rva = 0xEA9D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLGECMGEHP"; using Fn = Fn_DDLGECMGEHP; };
    ::System::Boolean DDLGECMGEHP(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_DDLGECMGEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_DDLGECMGEHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFAFCFNBBON = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Single, const ::MethodInfo*);
    struct Hook_OFAFCFNBBON { static constexpr ::std::uintptr_t rva = 0xEA9D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFAFCFNBBON"; using Fn = Fn_OFAFCFNBBON; };
    ::System::Boolean OFAFCFNBBON(::AOPFJGOELGI* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCKPFPFGHP_OFAFCFNBBON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCKPFPFGHP_OFAFCFNBBON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKCKPFPFGHP) == 0x30, "CKCKPFPFGHP size mismatch");
static_assert(offsetof(CKCKPFPFGHP, FKINCGODJEP) == 0x10, "CKCKPFPFGHP.FKINCGODJEP offset mismatch");
static_assert(offsetof(CKCKPFPFGHP, IAHINAFBKEE) == 0x18, "CKCKPFPFGHP.IAHINAFBKEE offset mismatch");
static_assert(offsetof(CKCKPFPFGHP, ALMIHDCMPHG) == 0x20, "CKCKPFPFGHP.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(CKCKPFPFGHP, KOKJNOFNEBF) == 0x28, "CKCKPFPFGHP.KOKJNOFNEBF offset mismatch");
UNITYSDK_DIAG_POP
