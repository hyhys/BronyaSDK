#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELIONMBBJGD_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2EF60)
#define ELIONMBBJGD_JNBDAHGIPKB_OFFSET UNITYSDK_OFFSET(0x16F2FB00)
#define ELIONMBBJGD_JILNIMNBDCC_OFFSET UNITYSDK_OFFSET(0x16F2FFD0)
#define ELIONMBBJGD_BPIKEHCGLKD_OFFSET UNITYSDK_OFFSET(0x16F30140)
#define ELIONMBBJGD_BFHOACEIHFK_OFFSET UNITYSDK_OFFSET(0x16F30270)
#define ELIONMBBJGD_NCDKIPILDPD_OFFSET UNITYSDK_OFFSET(0x16F30880)
#define ELIONMBBJGD_KCNMJFALNDA_OFFSET UNITYSDK_OFFSET(0x16F309B0)
#define ELIONMBBJGD_JHEFDPMJHLF_OFFSET UNITYSDK_OFFSET(0x16F30B10)
#define ELIONMBBJGD_KNNKKGFAIHG_OFFSET UNITYSDK_OFFSET(0x16F30B50)
#define ELIONMBBJGD_HKELCJPCIHJ_OFFSET UNITYSDK_OFFSET(0x16F2F050)
#define ELIONMBBJGD_KAMKMIPKEDH_OFFSET UNITYSDK_OFFSET(0x16F2F260)

namespace offsets {
struct ELIONMBBJGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMFEAGMLOEA = 0x10u;
    static constexpr ::std::size_t kField_HIKMCIFIFAA = 0x18u;
    static constexpr ::std::size_t kField_DLFPKICOJDB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2EF60u;
    static constexpr ::std::uintptr_t kRva_JNBDAHGIPKB = 0x16F2FB00u;
    static constexpr int kSlot_JNBDAHGIPKB = 4;
    static constexpr ::std::uintptr_t kRva_JILNIMNBDCC = 0x16F2FFD0u;
    static constexpr int kSlot_JILNIMNBDCC = 5;
    static constexpr ::std::uintptr_t kRva_BPIKEHCGLKD = 0x16F30140u;
    static constexpr int kSlot_BPIKEHCGLKD = 6;
    static constexpr ::std::uintptr_t kRva_BFHOACEIHFK = 0x16F30270u;
    static constexpr int kSlot_BFHOACEIHFK = 7;
    static constexpr ::std::uintptr_t kRva_NCDKIPILDPD = 0x16F30880u;
    static constexpr int kSlot_NCDKIPILDPD = 8;
    static constexpr ::std::uintptr_t kRva_KCNMJFALNDA = 0x16F309B0u;
    static constexpr int kSlot_KCNMJFALNDA = 9;
    static constexpr ::std::uintptr_t kRva_JHEFDPMJHLF = 0x16F30B10u;
    static constexpr int kSlot_JHEFDPMJHLF = 10;
    static constexpr ::std::uintptr_t kRva_KNNKKGFAIHG = 0x16F30B50u;
    static constexpr int kSlot_KNNKKGFAIHG = 11;
    static constexpr ::std::uintptr_t kRva_HKELCJPCIHJ = 0x16F2F050u;
    static constexpr ::std::uintptr_t kRva_KAMKMIPKEDH = 0x16F2F260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELIONMBBJGD_TypeDefinitionIndex = 85729u;
#pragma pack(push, 1)
class ELIONMBBJGD : public ::Il2CppObject {
public:
    using u_u_c = ::ELIONMBBJGD__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::EJAMGMFMBLL*>* JMFEAGMLOEA; // 0x10
    ::BHOFLJKBALH* HIKMCIFIFAA; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::BNNGDLLACML*>* DLFPKICOJDB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNBDAHGIPKB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JNBDAHGIPKB { static constexpr ::std::uintptr_t rva = 0x16F2FB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JNBDAHGIPKB"; using Fn = Fn_JNBDAHGIPKB; };
    ::System::Void JNBDAHGIPKB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_JNBDAHGIPKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_JNBDAHGIPKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JNBDAHGIPKB(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JILNIMNBDCC = ::System::Void (*)(void*, ::KDANACKPJIP*, const ::MethodInfo*);
    struct Hook_JILNIMNBDCC { static constexpr ::std::uintptr_t rva = 0x16F2FFD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JILNIMNBDCC"; using Fn = Fn_JILNIMNBDCC; };
    ::System::Void JILNIMNBDCC(::KDANACKPJIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_JILNIMNBDCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDANACKPJIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_JILNIMNBDCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JILNIMNBDCC(::KDANACKPJIP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BPIKEHCGLKD = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::KDANACKPJIP*, const ::MethodInfo*);
    struct Hook_BPIKEHCGLKD { static constexpr ::std::uintptr_t rva = 0x16F30140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BPIKEHCGLKD"; using Fn = Fn_BPIKEHCGLKD; };
    ::System::Void BPIKEHCGLKD(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, ::KDANACKPJIP* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_BPIKEHCGLKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::KDANACKPJIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_BPIKEHCGLKD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_BPIKEHCGLKD(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, ::KDANACKPJIP* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_BFHOACEIHFK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BFHOACEIHFK { static constexpr ::std::uintptr_t rva = 0x16F30270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BFHOACEIHFK"; using Fn = Fn_BFHOACEIHFK; };
    ::Il2CppObject* BFHOACEIHFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_BFHOACEIHFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_BFHOACEIHFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BFHOACEIHFK() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NCDKIPILDPD = ::BNNGDLLACML* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NCDKIPILDPD { static constexpr ::std::uintptr_t rva = 0x16F30880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NCDKIPILDPD"; using Fn = Fn_NCDKIPILDPD; };
    ::BNNGDLLACML* NCDKIPILDPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_NCDKIPILDPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNNGDLLACML* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_NCDKIPILDPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BNNGDLLACML* CallVirtual_NCDKIPILDPD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::BNNGDLLACML*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KCNMJFALNDA = ::BNNGDLLACML* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KCNMJFALNDA { static constexpr ::std::uintptr_t rva = 0x16F309B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KCNMJFALNDA"; using Fn = Fn_KCNMJFALNDA; };
    ::BNNGDLLACML* KCNMJFALNDA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_KCNMJFALNDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNNGDLLACML* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_KCNMJFALNDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BNNGDLLACML* CallVirtual_KCNMJFALNDA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::BNNGDLLACML*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_JHEFDPMJHLF = ::BHOFLJKBALH* (*)(void*, const ::MethodInfo*);
    struct Hook_JHEFDPMJHLF { static constexpr ::std::uintptr_t rva = 0x16F30B10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JHEFDPMJHLF"; using Fn = Fn_JHEFDPMJHLF; };
    ::BHOFLJKBALH* JHEFDPMJHLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_JHEFDPMJHLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHOFLJKBALH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_JHEFDPMJHLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BHOFLJKBALH* CallVirtual_JHEFDPMJHLF() {
        return ::unitysdk::invoke_virtual<::BHOFLJKBALH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KNNKKGFAIHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNNKKGFAIHG { static constexpr ::std::uintptr_t rva = 0x16F30B50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KNNKKGFAIHG"; using Fn = Fn_KNNKKGFAIHG; };
    ::System::Void KNNKKGFAIHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_KNNKKGFAIHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_KNNKKGFAIHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KNNKKGFAIHG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HKELCJPCIHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKELCJPCIHJ { static constexpr ::std::uintptr_t rva = 0x16F2F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKELCJPCIHJ"; using Fn = Fn_HKELCJPCIHJ; };
    ::System::Void HKELCJPCIHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_HKELCJPCIHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_HKELCJPCIHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAMKMIPKEDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAMKMIPKEDH { static constexpr ::std::uintptr_t rva = 0x16F2F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAMKMIPKEDH"; using Fn = Fn_KAMKMIPKEDH; };
    ::System::Void KAMKMIPKEDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELIONMBBJGD_KAMKMIPKEDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELIONMBBJGD_KAMKMIPKEDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELIONMBBJGD) == 0x28, "ELIONMBBJGD size mismatch");
static_assert(offsetof(ELIONMBBJGD, JMFEAGMLOEA) == 0x10, "ELIONMBBJGD.JMFEAGMLOEA offset mismatch");
static_assert(offsetof(ELIONMBBJGD, HIKMCIFIFAA) == 0x18, "ELIONMBBJGD.HIKMCIFIFAA offset mismatch");
static_assert(offsetof(ELIONMBBJGD, DLFPKICOJDB) == 0x20, "ELIONMBBJGD.DLFPKICOJDB offset mismatch");
UNITYSDK_DIAG_POP
