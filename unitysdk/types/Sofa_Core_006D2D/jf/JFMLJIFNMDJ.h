#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/cj/CJBOAMAPGNK.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define JFMLJIFNMDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20E16390)
#define JFMLJIFNMDJ_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x20E163B0)
#define JFMLJIFNMDJ_CONFIAMBBBC_OFFSET UNITYSDK_OFFSET(0x20E16470)
#define JFMLJIFNMDJ_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20E16500)
#define JFMLJIFNMDJ_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x20E16540)
#define JFMLJIFNMDJ_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0x20E166A0)
#define JFMLJIFNMDJ_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0x20E16840)
#define JFMLJIFNMDJ_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0x20E169C0)

namespace offsets {
struct JFMLJIFNMDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E16390u;
    static constexpr ::std::uintptr_t kRva_DCPLHPFGNHB = 0x20E163B0u;
    static constexpr int kSlot_DCPLHPFGNHB = 10;
    static constexpr ::std::uintptr_t kRva_CONFIAMBBBC = 0x20E16470u;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0x20E16500u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
    static constexpr ::std::uintptr_t kRva_JFHPJFPBPMO = 0x20E16540u;
    static constexpr int kSlot_JFHPJFPBPMO = 12;
    static constexpr ::std::uintptr_t kRva_ADNKBFCJMJC = 0x20E166A0u;
    static constexpr int kSlot_ADNKBFCJMJC = 20;
    static constexpr ::std::uintptr_t kRva_BLFHDCNOFGG = 0x20E16840u;
    static constexpr int kSlot_BLFHDCNOFGG = 17;
    static constexpr ::std::uintptr_t kRva_FJMKAOHGMHH = 0x20E169C0u;
    static constexpr int kSlot_FJMKAOHGMHH = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFMLJIFNMDJ_TypeDefinitionIndex = 46094u;
#pragma pack(push, 1)
class JFMLJIFNMDJ : public ::Il2CppObject {
public:
    using u_u_Execute_d_u_2 = ::JFMLJIFNMDJ__u_u_Execute_d_u_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJBOAMAPGNK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E16390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJBOAMAPGNK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLJIFNMDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJBOAMAPGNK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLJIFNMDJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPLHPFGNHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCPLHPFGNHB { static constexpr ::std::uintptr_t rva = 0x20E163B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCPLHPFGNHB"; using Fn = Fn_DCPLHPFGNHB; };
    ::System::Void DCPLHPFGNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLJIFNMDJ_DCPLHPFGNHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLJIFNMDJ_DCPLHPFGNHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCPLHPFGNHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CONFIAMBBBC = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_CONFIAMBBBC { static constexpr ::std::uintptr_t rva = 0x20E16470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONFIAMBBBC"; using Fn = Fn_CONFIAMBBBC; };
    ::Cysharp::Threading::Tasks::UniTask CONFIAMBBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLJIFNMDJ_CONFIAMBBBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLJIFNMDJ_CONFIAMBBBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0x20E16500u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLJIFNMDJ_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLJIFNMDJ_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JFHPJFPBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPJFPBPMO { static constexpr ::std::uintptr_t rva = 0x20E16540u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFHPJFPBPMO"; using Fn = Fn_JFHPJFPBPMO; };
    ::System::Void JFHPJFPBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLJIFNMDJ_JFHPJFPBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLJIFNMDJ_JFHPJFPBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHPJFPBPMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ADNKBFCJMJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADNKBFCJMJC { static constexpr ::std::uintptr_t rva = 0x20E166A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ADNKBFCJMJC"; using Fn = Fn_ADNKBFCJMJC; };
    ::System::Void ADNKBFCJMJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLJIFNMDJ_ADNKBFCJMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLJIFNMDJ_ADNKBFCJMJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ADNKBFCJMJC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_BLFHDCNOFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLFHDCNOFGG { static constexpr ::std::uintptr_t rva = 0x20E16840u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BLFHDCNOFGG"; using Fn = Fn_BLFHDCNOFGG; };
    ::System::Void BLFHDCNOFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLJIFNMDJ_BLFHDCNOFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLJIFNMDJ_BLFHDCNOFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BLFHDCNOFGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FJMKAOHGMHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMKAOHGMHH { static constexpr ::std::uintptr_t rva = 0x20E169C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FJMKAOHGMHH"; using Fn = Fn_FJMKAOHGMHH; };
    ::System::Void FJMKAOHGMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLJIFNMDJ_FJMKAOHGMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLJIFNMDJ_FJMKAOHGMHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJMKAOHGMHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
