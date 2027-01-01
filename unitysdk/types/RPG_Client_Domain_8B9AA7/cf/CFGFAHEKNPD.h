#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFGFAHEKNPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50EF20)
#define CFGFAHEKNPD_ADD_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x1E50E270)
#define CFGFAHEKNPD_REMOVE_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x1E50E2D0)
#define CFGFAHEKNPD_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x1E50E330)
#define CFGFAHEKNPD_FMBBFPGFNIE_OFFSET UNITYSDK_OFFSET(0x1E50E410)
#define CFGFAHEKNPD_BDNNONMEEDF_OFFSET UNITYSDK_OFFSET(0x1E50E4F0)
#define CFGFAHEKNPD_LCAOBLJDNAH_OFFSET UNITYSDK_OFFSET(0x1E50E5D0)
#define CFGFAHEKNPD_BDDCOJMIHHF_OFFSET UNITYSDK_OFFSET(0x1E50E6B0)
#define CFGFAHEKNPD_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x1E50E790)
#define CFGFAHEKNPD_GOPJCNDGELM_OFFSET UNITYSDK_OFFSET(0x1E50E870)
#define CFGFAHEKNPD_ABDBJBDJJND_OFFSET UNITYSDK_OFFSET(0x1E50EDE0)
#define CFGFAHEKNPD_BOFKKNEEJAM_OFFSET UNITYSDK_OFFSET(0x1E50EE30)
#define CFGFAHEKNPD_GCCNGHGILCN_OFFSET UNITYSDK_OFFSET(0x1E50EE80)
#define CFGFAHEKNPD_AMKBPBEAGFJ_OFFSET UNITYSDK_OFFSET(0x1E50EED0)

namespace offsets {
struct CFGFAHEKNPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43389u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnChanged = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E50EF20u;
    static constexpr ::std::uintptr_t kRva_add_OnChanged = 0x1E50E270u;
    static constexpr ::std::uintptr_t kRva_remove_OnChanged = 0x1E50E2D0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x1E50E330u;
    static constexpr ::std::uintptr_t kRva_FMBBFPGFNIE = 0x1E50E410u;
    static constexpr ::std::uintptr_t kRva_BDNNONMEEDF = 0x1E50E4F0u;
    static constexpr ::std::uintptr_t kRva_LCAOBLJDNAH = 0x1E50E5D0u;
    static constexpr ::std::uintptr_t kRva_BDDCOJMIHHF = 0x1E50E6B0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x1E50E790u;
    static constexpr ::std::uintptr_t kRva_GOPJCNDGELM = 0x1E50E870u;
    static constexpr ::std::uintptr_t kRva_ABDBJBDJJND = 0x1E50EDE0u;
    static constexpr int kSlot_ABDBJBDJJND = 6;
    static constexpr ::std::uintptr_t kRva_BOFKKNEEJAM = 0x1E50EE30u;
    static constexpr int kSlot_BOFKKNEEJAM = 7;
    static constexpr ::std::uintptr_t kRva_GCCNGHGILCN = 0x1E50EE80u;
    static constexpr int kSlot_GCCNGHGILCN = 8;
    static constexpr ::std::uintptr_t kRva_AMKBPBEAGFJ = 0x1E50EED0u;
    static constexpr int kSlot_AMKBPBEAGFJ = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFGFAHEKNPD_TypeDefinitionIndex = 43389u;
#pragma pack(push, 1)
class CFGFAHEKNPD : public ::Il2CppObject {
public:
    ::System::Action* OnChanged; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E50EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChanged { static constexpr ::std::uintptr_t rva = 0x1E50E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnChanged"; using Fn = Fn_add_OnChanged; };
    ::System::Void add_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_ADD_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_ADD_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChanged { static constexpr ::std::uintptr_t rva = 0x1E50E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnChanged"; using Fn = Fn_remove_OnChanged; };
    ::System::Void remove_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_REMOVE_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_REMOVE_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x1E50E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMBBFPGFNIE = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_FMBBFPGFNIE { static constexpr ::std::uintptr_t rva = 0x1E50E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMBBFPGFNIE"; using Fn = Fn_FMBBFPGFNIE; };
    ::System::Void FMBBFPGFNIE(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_FMBBFPGFNIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_FMBBFPGFNIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDNNONMEEDF = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_BDNNONMEEDF { static constexpr ::std::uintptr_t rva = 0x1E50E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNNONMEEDF"; using Fn = Fn_BDNNONMEEDF; };
    ::System::Void BDNNONMEEDF(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_BDNNONMEEDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_BDNNONMEEDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCAOBLJDNAH = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_LCAOBLJDNAH { static constexpr ::std::uintptr_t rva = 0x1E50E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCAOBLJDNAH"; using Fn = Fn_LCAOBLJDNAH; };
    ::System::Void LCAOBLJDNAH(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_LCAOBLJDNAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_LCAOBLJDNAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDDCOJMIHHF = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_BDDCOJMIHHF { static constexpr ::std::uintptr_t rva = 0x1E50E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDDCOJMIHHF"; using Fn = Fn_BDDCOJMIHHF; };
    ::System::Void BDDCOJMIHHF(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_BDDCOJMIHHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_BDDCOJMIHHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x1E50E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOPJCNDGELM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GOPJCNDGELM { static constexpr ::std::uintptr_t rva = 0x1E50E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPJCNDGELM"; using Fn = Fn_GOPJCNDGELM; };
    ::System::Void GOPJCNDGELM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_GOPJCNDGELM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_GOPJCNDGELM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABDBJBDJJND = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_ABDBJBDJJND { static constexpr ::std::uintptr_t rva = 0x1E50EDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ABDBJBDJJND"; using Fn = Fn_ABDBJBDJJND; };
    ::System::Boolean ABDBJBDJJND(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_ABDBJBDJJND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_ABDBJBDJJND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABDBJBDJJND(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BOFKKNEEJAM = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_BOFKKNEEJAM { static constexpr ::std::uintptr_t rva = 0x1E50EE30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BOFKKNEEJAM"; using Fn = Fn_BOFKKNEEJAM; };
    ::System::Boolean BOFKKNEEJAM(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_BOFKKNEEJAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_BOFKKNEEJAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BOFKKNEEJAM(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GCCNGHGILCN = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_GCCNGHGILCN { static constexpr ::std::uintptr_t rva = 0x1E50EE80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GCCNGHGILCN"; using Fn = Fn_GCCNGHGILCN; };
    ::System::Boolean GCCNGHGILCN(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_GCCNGHGILCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_GCCNGHGILCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GCCNGHGILCN(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AMKBPBEAGFJ = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_AMKBPBEAGFJ { static constexpr ::std::uintptr_t rva = 0x1E50EED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AMKBPBEAGFJ"; using Fn = Fn_AMKBPBEAGFJ; };
    ::System::Boolean AMKBPBEAGFJ(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFGFAHEKNPD_AMKBPBEAGFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFGFAHEKNPD_AMKBPBEAGFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AMKBPBEAGFJ(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFGFAHEKNPD) == 0x18, "CFGFAHEKNPD size mismatch");
static_assert(offsetof(CFGFAHEKNPD, OnChanged) == 0x10, "CFGFAHEKNPD.OnChanged offset mismatch");
UNITYSDK_DIAG_POP
