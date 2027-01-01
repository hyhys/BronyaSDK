#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define DAMIINECKKH_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B2280)
#define DAMIINECKKH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xF5B2290)
#define DAMIINECKKH_JNOPBHPAKGP_OFFSET UNITYSDK_OFFSET(0xF5B2380)
#define DAMIINECKKH_MNIMHKLFMGJ_OFFSET UNITYSDK_OFFSET(0xF5B2570)
#define DAMIINECKKH_EHLNIBCNJLE_OFFSET UNITYSDK_OFFSET(0xF5B2650)
#define DAMIINECKKH_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF5B22F0)
#define DAMIINECKKH_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xF5B2790)
#define DAMIINECKKH_LFFBCABFBOK_OFFSET UNITYSDK_OFFSET(0xF5B27D0)
#define DAMIINECKKH_HABLCBFBMLE_OFFSET UNITYSDK_OFFSET(0xF5B2810)
#define DAMIINECKKH_EEBFMFBOIHN_OFFSET UNITYSDK_OFFSET(0xF5B2870)

namespace offsets {
struct DAMIINECKKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62773u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLGLHMJIKOF = 0x18u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x20u;
    static constexpr ::std::size_t kField_JINIJIDFKJC = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5B2280u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xF5B2290u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JNOPBHPAKGP = 0xF5B2380u;
    static constexpr ::std::uintptr_t kRva_MNIMHKLFMGJ = 0xF5B2570u;
    static constexpr ::std::uintptr_t kRva_EHLNIBCNJLE = 0xF5B2650u;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xF5B22F0u;
    static constexpr int kSlot_LJOLGCNKIEH = 6;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xF5B2790u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
    static constexpr ::std::uintptr_t kRva_LFFBCABFBOK = 0xF5B27D0u;
    static constexpr int kSlot_LFFBCABFBOK = 8;
    static constexpr ::std::uintptr_t kRva_HABLCBFBMLE = 0xF5B2810u;
    static constexpr ::std::uintptr_t kRva_EEBFMFBOIHN = 0xF5B2870u;
    static constexpr int kSlot_EEBFMFBOIHN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAMIINECKKH_TypeDefinitionIndex = 62773u;
#pragma pack(push, 1)
class DAMIINECKKH : public ::EFNJLACKEDH {
public:
    ::IBPGDJEBPFN* JLGLHMJIKOF; // 0x18
    ::System::Boolean INJJGMIGFFD; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single JINIJIDFKJC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::IBPGDJEBPFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5B2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::IBPGDJEBPFN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::IBPGDJEBPFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xF5B2290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JNOPBHPAKGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNOPBHPAKGP { static constexpr ::std::uintptr_t rva = 0xF5B2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOPBHPAKGP"; using Fn = Fn_JNOPBHPAKGP; };
    ::System::Void JNOPBHPAKGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_JNOPBHPAKGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_JNOPBHPAKGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNIMHKLFMGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNIMHKLFMGJ { static constexpr ::std::uintptr_t rva = 0xF5B2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNIMHKLFMGJ"; using Fn = Fn_MNIMHKLFMGJ; };
    ::System::Void MNIMHKLFMGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_MNIMHKLFMGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_MNIMHKLFMGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHLNIBCNJLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHLNIBCNJLE { static constexpr ::std::uintptr_t rva = 0xF5B2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHLNIBCNJLE"; using Fn = Fn_EHLNIBCNJLE; };
    ::System::Void EHLNIBCNJLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_EHLNIBCNJLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_EHLNIBCNJLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xF5B22F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xF5B2790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LFFBCABFBOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFFBCABFBOK { static constexpr ::std::uintptr_t rva = 0xF5B27D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LFFBCABFBOK"; using Fn = Fn_LFFBCABFBOK; };
    ::System::Void LFFBCABFBOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_LFFBCABFBOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_LFFBCABFBOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LFFBCABFBOK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HABLCBFBMLE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HABLCBFBMLE { static constexpr ::std::uintptr_t rva = 0xF5B2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABLCBFBMLE"; using Fn = Fn_HABLCBFBMLE; };
    ::System::Void HABLCBFBMLE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_HABLCBFBMLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_HABLCBFBMLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEBFMFBOIHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEBFMFBOIHN { static constexpr ::std::uintptr_t rva = 0xF5B2870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EEBFMFBOIHN"; using Fn = Fn_EEBFMFBOIHN; };
    ::System::Void EEBFMFBOIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMIINECKKH_EEBFMFBOIHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMIINECKKH_EEBFMFBOIHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EEBFMFBOIHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAMIINECKKH) == 0x28, "DAMIINECKKH size mismatch");
static_assert(offsetof(DAMIINECKKH, JLGLHMJIKOF) == 0x18, "DAMIINECKKH.JLGLHMJIKOF offset mismatch");
static_assert(offsetof(DAMIINECKKH, INJJGMIGFFD) == 0x20, "DAMIINECKKH.INJJGMIGFFD offset mismatch");
static_assert(offsetof(DAMIINECKKH, JINIJIDFKJC) == 0x24, "DAMIINECKKH.JINIJIDFKJC offset mismatch");
UNITYSDK_DIAG_POP
