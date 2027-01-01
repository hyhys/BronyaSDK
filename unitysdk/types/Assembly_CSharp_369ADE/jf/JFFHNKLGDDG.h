#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFFHNKLGDDG_CTOR_OFFSET UNITYSDK_OFFSET(0xC077140)
#define JFFHNKLGDDG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC0770B0)
#define JFFHNKLGDDG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC077150)
#define JFFHNKLGDDG_EKFBHPGKJIG_OFFSET UNITYSDK_OFFSET(0xC0771A0)
#define JFFHNKLGDDG_DPJCPJCGBJL_OFFSET UNITYSDK_OFFSET(0xC077ED0)
#define JFFHNKLGDDG_JJIGMLJBKFD_OFFSET UNITYSDK_OFFSET(0xC078050)
#define JFFHNKLGDDG_JNIHLEFPIEG_OFFSET UNITYSDK_OFFSET(0xC077F20)
#define JFFHNKLGDDG_MACOKGJNJOC_OFFSET UNITYSDK_OFFSET(0xC0781F0)
#define JFFHNKLGDDG_HDADKOAAJPI_OFFSET UNITYSDK_OFFSET(0xC077DF0)
#define JFFHNKLGDDG_ILFKKFEJIFN_OFFSET UNITYSDK_OFFSET(0xC077E50)
#define JFFHNKLGDDG_HPNKDJDJMLN_OFFSET UNITYSDK_OFFSET(0xC077D50)

namespace offsets {
struct JFFHNKLGDDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79331u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC077140u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC0770B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC077150u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_EKFBHPGKJIG = 0xC0771A0u;
    static constexpr ::std::uintptr_t kRva_DPJCPJCGBJL = 0xC077ED0u;
    static constexpr ::std::uintptr_t kRva_JJIGMLJBKFD = 0xC078050u;
    static constexpr ::std::uintptr_t kRva_JNIHLEFPIEG = 0xC077F20u;
    static constexpr ::std::uintptr_t kRva_MACOKGJNJOC = 0xC0781F0u;
    static constexpr ::std::uintptr_t kRva_HDADKOAAJPI = 0xC077DF0u;
    static constexpr ::std::uintptr_t kRva_ILFKKFEJIFN = 0xC077E50u;
    static constexpr ::std::uintptr_t kRva_HPNKDJDJMLN = 0xC077D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFFHNKLGDDG_TypeDefinitionIndex = 79331u;
#pragma pack(push, 1)
class JFFHNKLGDDG : public ::Il2CppObject {
public:
    ::KBLELMJDBEA* PDENFEFCAGN; // 0x10
    ::MFKLCJHKNBK* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC077140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JFFHNKLGDDG* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC0770B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JFFHNKLGDDG* BPLPBPMEODA(::MFKLCJHKNBK* a1, ::KBLELMJDBEA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFFHNKLGDDG* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC077150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EKFBHPGKJIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKFBHPGKJIG { static constexpr ::std::uintptr_t rva = 0xC0771A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFBHPGKJIG"; using Fn = Fn_EKFBHPGKJIG; };
    ::System::Void EKFBHPGKJIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_EKFBHPGKJIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_EKFBHPGKJIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPJCPJCGBJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPJCPJCGBJL { static constexpr ::std::uintptr_t rva = 0xC077ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPJCPJCGBJL"; using Fn = Fn_DPJCPJCGBJL; };
    ::System::Void DPJCPJCGBJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_DPJCPJCGBJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_DPJCPJCGBJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJIGMLJBKFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJIGMLJBKFD { static constexpr ::std::uintptr_t rva = 0xC078050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJIGMLJBKFD"; using Fn = Fn_JJIGMLJBKFD; };
    ::System::Void JJIGMLJBKFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_JJIGMLJBKFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_JJIGMLJBKFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIHLEFPIEG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNIHLEFPIEG { static constexpr ::std::uintptr_t rva = 0xC077F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIHLEFPIEG"; using Fn = Fn_JNIHLEFPIEG; };
    ::System::Boolean JNIHLEFPIEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_JNIHLEFPIEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_JNIHLEFPIEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MACOKGJNJOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MACOKGJNJOC { static constexpr ::std::uintptr_t rva = 0xC0781F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MACOKGJNJOC"; using Fn = Fn_MACOKGJNJOC; };
    ::System::Boolean MACOKGJNJOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_MACOKGJNJOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_MACOKGJNJOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDADKOAAJPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HDADKOAAJPI { static constexpr ::std::uintptr_t rva = 0xC077DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDADKOAAJPI"; using Fn = Fn_HDADKOAAJPI; };
    ::System::Boolean HDADKOAAJPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_HDADKOAAJPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_HDADKOAAJPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFKKFEJIFN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ILFKKFEJIFN { static constexpr ::std::uintptr_t rva = 0xC077E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFKKFEJIFN"; using Fn = Fn_ILFKKFEJIFN; };
    ::System::Boolean ILFKKFEJIFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_ILFKKFEJIFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_ILFKKFEJIFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNKDJDJMLN = ::GLHELOMEIJB* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNKDJDJMLN { static constexpr ::std::uintptr_t rva = 0xC077D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNKDJDJMLN"; using Fn = Fn_HPNKDJDJMLN; };
    ::GLHELOMEIJB* HPNKDJDJMLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFHNKLGDDG_HPNKDJDJMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLHELOMEIJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFHNKLGDDG_HPNKDJDJMLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFFHNKLGDDG) == 0x20, "JFFHNKLGDDG size mismatch");
static_assert(offsetof(JFFHNKLGDDG, PDENFEFCAGN) == 0x10, "JFFHNKLGDDG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JFFHNKLGDDG, FKINCGODJEP) == 0x18, "JFFHNKLGDDG.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
