#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ak/AKCDMJONKMB.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define IOKDDCHEGLP_CTOR_OFFSET UNITYSDK_OFFSET(0xBECC630)
#define IOKDDCHEGLP_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0xBECC650)
#define IOKDDCHEGLP_HJIJNEFPEEN_OFFSET UNITYSDK_OFFSET(0xBECC710)
#define IOKDDCHEGLP_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0xBECC7A0)
#define IOKDDCHEGLP_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xBECC810)
#define IOKDDCHEGLP_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0xBECC860)
#define IOKDDCHEGLP_HHEOEPKJFCA_OFFSET UNITYSDK_OFFSET(0xBECC8C0)
#define IOKDDCHEGLP_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0xBECC910)
#define IOKDDCHEGLP_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0xBECC9E0)

namespace offsets {
struct IOKDDCHEGLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51715u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCGMBDLNABB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBECC630u;
    static constexpr ::std::uintptr_t kRva_DCPLHPFGNHB = 0xBECC650u;
    static constexpr int kSlot_DCPLHPFGNHB = 10;
    static constexpr ::std::uintptr_t kRva_HJIJNEFPEEN = 0xBECC710u;
    static constexpr ::std::uintptr_t kRva_ADNKBFCJMJC = 0xBECC7A0u;
    static constexpr int kSlot_ADNKBFCJMJC = 20;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0xBECC810u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
    static constexpr ::std::uintptr_t kRva_JFHPJFPBPMO = 0xBECC860u;
    static constexpr int kSlot_JFHPJFPBPMO = 12;
    static constexpr ::std::uintptr_t kRva_HHEOEPKJFCA = 0xBECC8C0u;
    static constexpr int kSlot_HHEOEPKJFCA = 13;
    static constexpr ::std::uintptr_t kRva_BLFHDCNOFGG = 0xBECC910u;
    static constexpr int kSlot_BLFHDCNOFGG = 17;
    static constexpr ::std::uintptr_t kRva_FJMKAOHGMHH = 0xBECC9E0u;
    static constexpr int kSlot_FJMKAOHGMHH = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOKDDCHEGLP_TypeDefinitionIndex = 51715u;
#pragma pack(push, 1)
class IOKDDCHEGLP : public ::Il2CppObject {
public:
    using u_u_PlayAnimation_d_u_3 = ::IOKDDCHEGLP__u_u_PlayAnimation_d_u_3;
    ::std::uint8_t _pad_0x10[0x38];
    ::LFFAJPMHLMD* GCGMBDLNABB; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AKCDMJONKMB, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBECC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AKCDMJONKMB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKDDCHEGLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKCDMJONKMB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKDDCHEGLP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPLHPFGNHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCPLHPFGNHB { static constexpr ::std::uintptr_t rva = 0xBECC650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCPLHPFGNHB"; using Fn = Fn_DCPLHPFGNHB; };
    ::System::Void DCPLHPFGNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKDDCHEGLP_DCPLHPFGNHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKDDCHEGLP_DCPLHPFGNHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCPLHPFGNHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HJIJNEFPEEN = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_HJIJNEFPEEN { static constexpr ::std::uintptr_t rva = 0xBECC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJIJNEFPEEN"; using Fn = Fn_HJIJNEFPEEN; };
    ::Cysharp::Threading::Tasks::UniTask HJIJNEFPEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKDDCHEGLP_HJIJNEFPEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKDDCHEGLP_HJIJNEFPEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADNKBFCJMJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADNKBFCJMJC { static constexpr ::std::uintptr_t rva = 0xBECC7A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ADNKBFCJMJC"; using Fn = Fn_ADNKBFCJMJC; };
    ::System::Void ADNKBFCJMJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKDDCHEGLP_ADNKBFCJMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKDDCHEGLP_ADNKBFCJMJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ADNKBFCJMJC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0xBECC810u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKDDCHEGLP_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKDDCHEGLP_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JFHPJFPBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPJFPBPMO { static constexpr ::std::uintptr_t rva = 0xBECC860u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFHPJFPBPMO"; using Fn = Fn_JFHPJFPBPMO; };
    ::System::Void JFHPJFPBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKDDCHEGLP_JFHPJFPBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKDDCHEGLP_JFHPJFPBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHPJFPBPMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HHEOEPKJFCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHEOEPKJFCA { static constexpr ::std::uintptr_t rva = 0xBECC8C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HHEOEPKJFCA"; using Fn = Fn_HHEOEPKJFCA; };
    ::System::Void HHEOEPKJFCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKDDCHEGLP_HHEOEPKJFCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKDDCHEGLP_HHEOEPKJFCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHEOEPKJFCA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_BLFHDCNOFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLFHDCNOFGG { static constexpr ::std::uintptr_t rva = 0xBECC910u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BLFHDCNOFGG"; using Fn = Fn_BLFHDCNOFGG; };
    ::System::Void BLFHDCNOFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKDDCHEGLP_BLFHDCNOFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKDDCHEGLP_BLFHDCNOFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BLFHDCNOFGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FJMKAOHGMHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMKAOHGMHH { static constexpr ::std::uintptr_t rva = 0xBECC9E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FJMKAOHGMHH"; using Fn = Fn_FJMKAOHGMHH; };
    ::System::Void FJMKAOHGMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOKDDCHEGLP_FJMKAOHGMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOKDDCHEGLP_FJMKAOHGMHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJMKAOHGMHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOKDDCHEGLP) == 0x50, "IOKDDCHEGLP size mismatch");
static_assert(offsetof(IOKDDCHEGLP, GCGMBDLNABB) == 0x48, "IOKDDCHEGLP.GCGMBDLNABB offset mismatch");
UNITYSDK_DIAG_POP
