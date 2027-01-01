#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bb/BBJMPFPPLFM.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define DCBGEFJPNEB_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF7210)
#define DCBGEFJPNEB_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x20DF7230)
#define DCBGEFJPNEB_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20DF72F0)
#define DCBGEFJPNEB_NAHPBCMFFKE_OFFSET UNITYSDK_OFFSET(0x20DF7330)
#define DCBGEFJPNEB_JFJLONLLLIM_OFFSET UNITYSDK_OFFSET(0x20DF7530)
#define DCBGEFJPNEB_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x20DF75D0)
#define DCBGEFJPNEB_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0x20DF7730)
#define DCBGEFJPNEB_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0x20DF7990)
#define DCBGEFJPNEB_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0x20DF7AF0)

namespace offsets {
struct DCBGEFJPNEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46062u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF7210u;
    static constexpr ::std::uintptr_t kRva_DCPLHPFGNHB = 0x20DF7230u;
    static constexpr int kSlot_DCPLHPFGNHB = 10;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0x20DF72F0u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
    static constexpr ::std::uintptr_t kRva_NAHPBCMFFKE = 0x20DF7330u;
    static constexpr ::std::uintptr_t kRva_JFJLONLLLIM = 0x20DF7530u;
    static constexpr ::std::uintptr_t kRva_JFHPJFPBPMO = 0x20DF75D0u;
    static constexpr int kSlot_JFHPJFPBPMO = 12;
    static constexpr ::std::uintptr_t kRva_ADNKBFCJMJC = 0x20DF7730u;
    static constexpr int kSlot_ADNKBFCJMJC = 20;
    static constexpr ::std::uintptr_t kRva_BLFHDCNOFGG = 0x20DF7990u;
    static constexpr int kSlot_BLFHDCNOFGG = 17;
    static constexpr ::std::uintptr_t kRva_FJMKAOHGMHH = 0x20DF7AF0u;
    static constexpr int kSlot_FJMKAOHGMHH = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCBGEFJPNEB_TypeDefinitionIndex = 46062u;
#pragma pack(push, 1)
class DCBGEFJPNEB : public ::Il2CppObject {
public:
    using u_u_c = ::DCBGEFJPNEB__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::DCBGEFJPNEB__u_u_c_u_DisplayClass6_0;
    using u_u_PlayParallel_d_u_3 = ::DCBGEFJPNEB__u_u_PlayParallel_d_u_3;
    using u_u_PlayStageStep_d_u_4 = ::DCBGEFJPNEB__u_u_PlayStageStep_d_u_4;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BBJMPFPPLFM, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BBJMPFPPLFM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJMPFPPLFM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPLHPFGNHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCPLHPFGNHB { static constexpr ::std::uintptr_t rva = 0x20DF7230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCPLHPFGNHB"; using Fn = Fn_DCPLHPFGNHB; };
    ::System::Void DCPLHPFGNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_DCPLHPFGNHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_DCPLHPFGNHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCPLHPFGNHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0x20DF72F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NAHPBCMFFKE = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_NAHPBCMFFKE { static constexpr ::std::uintptr_t rva = 0x20DF7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHPBCMFFKE"; using Fn = Fn_NAHPBCMFFKE; };
    ::Cysharp::Threading::Tasks::UniTask NAHPBCMFFKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_NAHPBCMFFKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_NAHPBCMFFKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFJLONLLLIM = ::Cysharp::Threading::Tasks::UniTask (*)(::DEIPGFGBEMG*, const ::MethodInfo*);
    struct Hook_JFJLONLLLIM { static constexpr ::std::uintptr_t rva = 0x20DF7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJLONLLLIM"; using Fn = Fn_JFJLONLLLIM; };
    static ::Cysharp::Threading::Tasks::UniTask JFJLONLLLIM(::DEIPGFGBEMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_JFJLONLLLIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::DEIPGFGBEMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_JFJLONLLLIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JFHPJFPBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPJFPBPMO { static constexpr ::std::uintptr_t rva = 0x20DF75D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFHPJFPBPMO"; using Fn = Fn_JFHPJFPBPMO; };
    ::System::Void JFHPJFPBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_JFHPJFPBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_JFHPJFPBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHPJFPBPMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ADNKBFCJMJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADNKBFCJMJC { static constexpr ::std::uintptr_t rva = 0x20DF7730u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ADNKBFCJMJC"; using Fn = Fn_ADNKBFCJMJC; };
    ::System::Void ADNKBFCJMJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_ADNKBFCJMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_ADNKBFCJMJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ADNKBFCJMJC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_BLFHDCNOFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLFHDCNOFGG { static constexpr ::std::uintptr_t rva = 0x20DF7990u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BLFHDCNOFGG"; using Fn = Fn_BLFHDCNOFGG; };
    ::System::Void BLFHDCNOFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_BLFHDCNOFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_BLFHDCNOFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BLFHDCNOFGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FJMKAOHGMHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMKAOHGMHH { static constexpr ::std::uintptr_t rva = 0x20DF7AF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FJMKAOHGMHH"; using Fn = Fn_FJMKAOHGMHH; };
    ::System::Void FJMKAOHGMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCBGEFJPNEB_FJMKAOHGMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCBGEFJPNEB_FJMKAOHGMHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJMKAOHGMHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
