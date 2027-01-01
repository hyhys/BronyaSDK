#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIEFFCJOMLK_CTOR_OFFSET UNITYSDK_OFFSET(0x171F7860)
#define FIEFFCJOMLK_HMIKGMCHGEG_OFFSET UNITYSDK_OFFSET(0x171F73C0)
#define FIEFFCJOMLK_LKOOGGDFEHN_OFFSET UNITYSDK_OFFSET(0x171F7400)
#define FIEFFCJOMLK_BGKIDIPIFPK_OFFSET UNITYSDK_OFFSET(0x171F7440)
#define FIEFFCJOMLK_JCPKEPKJPOO_OFFSET UNITYSDK_OFFSET(0x171F74C0)
#define FIEFFCJOMLK_GLOHPODGGND_OFFSET UNITYSDK_OFFSET(0x171F7540)
#define FIEFFCJOMLK_PCOKFGHFJJF_OFFSET UNITYSDK_OFFSET(0x171F7620)
#define FIEFFCJOMLK_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x171F76D0)
#define FIEFFCJOMLK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x171F7770)
#define FIEFFCJOMLK_CEODOCAJEDE_OFFSET UNITYSDK_OFFSET(0x171F78B0)
#define FIEFFCJOMLK_GNNFJPAGMOO_OFFSET UNITYSDK_OFFSET(0x171F7950)
#define FIEFFCJOMLK_BBAJKBLNDPD_OFFSET UNITYSDK_OFFSET(0x171F79F0)

namespace offsets {
struct FIEFFCJOMLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65411u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDICIBFCGGA = 0x10u;
    static constexpr ::std::size_t kField_PMDLLKGAIDN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171F7860u;
    static constexpr ::std::uintptr_t kRva_HMIKGMCHGEG = 0x171F73C0u;
    static constexpr int kSlot_HMIKGMCHGEG = 4;
    static constexpr ::std::uintptr_t kRva_LKOOGGDFEHN = 0x171F7400u;
    static constexpr int kSlot_LKOOGGDFEHN = 5;
    static constexpr ::std::uintptr_t kRva_BGKIDIPIFPK = 0x171F7440u;
    static constexpr ::std::uintptr_t kRva_JCPKEPKJPOO = 0x171F74C0u;
    static constexpr ::std::uintptr_t kRva_GLOHPODGGND = 0x171F7540u;
    static constexpr ::std::uintptr_t kRva_PCOKFGHFJJF = 0x171F7620u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x171F76D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x171F7770u;
    static constexpr ::std::uintptr_t kRva_CEODOCAJEDE = 0x171F78B0u;
    static constexpr int kSlot_CEODOCAJEDE = 6;
    static constexpr ::std::uintptr_t kRva_GNNFJPAGMOO = 0x171F7950u;
    static constexpr int kSlot_GNNFJPAGMOO = 7;
    static constexpr ::std::uintptr_t kRva_BBAJKBLNDPD = 0x171F79F0u;
    static constexpr int kSlot_BBAJKBLNDPD = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIEFFCJOMLK_TypeDefinitionIndex = 65411u;
#pragma pack(push, 1)
class FIEFFCJOMLK : public ::Il2CppObject {
public:
    ::Il2CppObject* FDICIBFCGGA; // 0x10
    ::Il2CppObject* PMDLLKGAIDN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171F7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMIKGMCHGEG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HMIKGMCHGEG { static constexpr ::std::uintptr_t rva = 0x171F73C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HMIKGMCHGEG"; using Fn = Fn_HMIKGMCHGEG; };
    ::Il2CppObject* HMIKGMCHGEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_HMIKGMCHGEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_HMIKGMCHGEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HMIKGMCHGEG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LKOOGGDFEHN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LKOOGGDFEHN { static constexpr ::std::uintptr_t rva = 0x171F7400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LKOOGGDFEHN"; using Fn = Fn_LKOOGGDFEHN; };
    ::Il2CppObject* LKOOGGDFEHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_LKOOGGDFEHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_LKOOGGDFEHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LKOOGGDFEHN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BGKIDIPIFPK = ::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_BGKIDIPIFPK { static constexpr ::std::uintptr_t rva = 0x171F7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGKIDIPIFPK"; using Fn = Fn_BGKIDIPIFPK; };
    ::System::Boolean BGKIDIPIFPK(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_BGKIDIPIFPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_BGKIDIPIFPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCPKEPKJPOO = ::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_JCPKEPKJPOO { static constexpr ::std::uintptr_t rva = 0x171F74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPKEPKJPOO"; using Fn = Fn_JCPKEPKJPOO; };
    ::System::Boolean JCPKEPKJPOO(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_JCPKEPKJPOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_JCPKEPKJPOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLOHPODGGND = ::System::Void (*)(void*, ::IJIMDIILCBF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GLOHPODGGND { static constexpr ::std::uintptr_t rva = 0x171F7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOHPODGGND"; using Fn = Fn_GLOHPODGGND; };
    ::System::Void GLOHPODGGND(::IJIMDIILCBF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_GLOHPODGGND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJIMDIILCBF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_GLOHPODGGND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCOKFGHFJJF = ::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_PCOKFGHFJJF { static constexpr ::std::uintptr_t rva = 0x171F7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOKFGHFJJF"; using Fn = Fn_PCOKFGHFJJF; };
    ::System::Void PCOKFGHFJJF(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_PCOKFGHFJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_PCOKFGHFJJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x171F76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x171F7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEODOCAJEDE = ::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_CEODOCAJEDE { static constexpr ::std::uintptr_t rva = 0x171F78B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CEODOCAJEDE"; using Fn = Fn_CEODOCAJEDE; };
    ::System::Boolean CEODOCAJEDE(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_CEODOCAJEDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_CEODOCAJEDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CEODOCAJEDE(::IJIMDIILCBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GNNFJPAGMOO = ::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_GNNFJPAGMOO { static constexpr ::std::uintptr_t rva = 0x171F7950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GNNFJPAGMOO"; using Fn = Fn_GNNFJPAGMOO; };
    ::System::Boolean GNNFJPAGMOO(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_GNNFJPAGMOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_GNNFJPAGMOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNNFJPAGMOO(::IJIMDIILCBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BBAJKBLNDPD = ::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_BBAJKBLNDPD { static constexpr ::std::uintptr_t rva = 0x171F79F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BBAJKBLNDPD"; using Fn = Fn_BBAJKBLNDPD; };
    ::System::Void BBAJKBLNDPD(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEFFCJOMLK_BBAJKBLNDPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEFFCJOMLK_BBAJKBLNDPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BBAJKBLNDPD(::IJIMDIILCBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIEFFCJOMLK) == 0x20, "FIEFFCJOMLK size mismatch");
static_assert(offsetof(FIEFFCJOMLK, FDICIBFCGGA) == 0x10, "FIEFFCJOMLK.FDICIBFCGGA offset mismatch");
static_assert(offsetof(FIEFFCJOMLK, PMDLLKGAIDN) == 0x18, "FIEFFCJOMLK.PMDLLKGAIDN offset mismatch");
UNITYSDK_DIAG_POP
