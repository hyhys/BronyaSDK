#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ie/IEOOKKEPHFL.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define LFFAJPMHLMD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E23CA0)
#define LFFAJPMHLMD_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x20E23CD0)
#define LFFAJPMHLMD_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20E23D90)
#define LFFAJPMHLMD_PHKDMCBDIGA_OFFSET UNITYSDK_OFFSET(0x20E23DE0)
#define LFFAJPMHLMD_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0x20E23E80)
#define LFFAJPMHLMD_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x20E23F80)
#define LFFAJPMHLMD_HHEOEPKJFCA_OFFSET UNITYSDK_OFFSET(0x20E240E0)
#define LFFAJPMHLMD_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x20E24130)
#define LFFAJPMHLMD_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0x20E243E0)
#define LFFAJPMHLMD_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0x20E24540)
#define LFFAJPMHLMD_PLAYSEQUENCE_B_3_0_OFFSET UNITYSDK_OFFSET(0x20E246A0)

namespace offsets {
struct LFFAJPMHLMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46070u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDKAEHMOGHO = 0x50u;
    static constexpr ::std::size_t kField_JMACJKKIHBH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E23CA0u;
    static constexpr ::std::uintptr_t kRva_DCPLHPFGNHB = 0x20E23CD0u;
    static constexpr int kSlot_DCPLHPFGNHB = 10;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0x20E23D90u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
    static constexpr ::std::uintptr_t kRva_PHKDMCBDIGA = 0x20E23DE0u;
    static constexpr ::std::uintptr_t kRva_ADNKBFCJMJC = 0x20E23E80u;
    static constexpr int kSlot_ADNKBFCJMJC = 20;
    static constexpr ::std::uintptr_t kRva_JFHPJFPBPMO = 0x20E23F80u;
    static constexpr int kSlot_JFHPJFPBPMO = 12;
    static constexpr ::std::uintptr_t kRva_HHEOEPKJFCA = 0x20E240E0u;
    static constexpr int kSlot_HHEOEPKJFCA = 13;
    static constexpr ::std::uintptr_t kRva_MEAPBCFCFEO = 0x20E24130u;
    static constexpr int kSlot_MEAPBCFCFEO = 14;
    static constexpr ::std::uintptr_t kRva_BLFHDCNOFGG = 0x20E243E0u;
    static constexpr int kSlot_BLFHDCNOFGG = 17;
    static constexpr ::std::uintptr_t kRva_FJMKAOHGMHH = 0x20E24540u;
    static constexpr int kSlot_FJMKAOHGMHH = 18;
    static constexpr ::std::uintptr_t kRva_u_u_PlaySequence_b_u_3_0 = 0x20E246A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFFAJPMHLMD_TypeDefinitionIndex = 46070u;
#pragma pack(push, 1)
class LFFAJPMHLMD : public ::Il2CppObject {
public:
    using u_u_c = ::LFFAJPMHLMD__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::LFFAJPMHLMD__u_u_c_u_DisplayClass4_0;
    using u_u_PlaySequence_d_u_3 = ::LFFAJPMHLMD__u_u_PlaySequence_d_u_3;
    ::std::uint8_t _pad_0x10[0x40];
    ::DEIPGFGBEMG* CDKAEHMOGHO; // 0x50
    ::System::Int32 JMACJKKIHBH; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IEOOKKEPHFL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E23CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IEOOKKEPHFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEOOKKEPHFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPLHPFGNHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCPLHPFGNHB { static constexpr ::std::uintptr_t rva = 0x20E23CD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCPLHPFGNHB"; using Fn = Fn_DCPLHPFGNHB; };
    ::System::Void DCPLHPFGNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_DCPLHPFGNHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_DCPLHPFGNHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCPLHPFGNHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0x20E23D90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PHKDMCBDIGA = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_PHKDMCBDIGA { static constexpr ::std::uintptr_t rva = 0x20E23DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHKDMCBDIGA"; using Fn = Fn_PHKDMCBDIGA; };
    ::Cysharp::Threading::Tasks::UniTask PHKDMCBDIGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_PHKDMCBDIGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_PHKDMCBDIGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADNKBFCJMJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADNKBFCJMJC { static constexpr ::std::uintptr_t rva = 0x20E23E80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ADNKBFCJMJC"; using Fn = Fn_ADNKBFCJMJC; };
    ::System::Void ADNKBFCJMJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_ADNKBFCJMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_ADNKBFCJMJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ADNKBFCJMJC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_JFHPJFPBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPJFPBPMO { static constexpr ::std::uintptr_t rva = 0x20E23F80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFHPJFPBPMO"; using Fn = Fn_JFHPJFPBPMO; };
    ::System::Void JFHPJFPBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_JFHPJFPBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_JFHPJFPBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHPJFPBPMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HHEOEPKJFCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHEOEPKJFCA { static constexpr ::std::uintptr_t rva = 0x20E240E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HHEOEPKJFCA"; using Fn = Fn_HHEOEPKJFCA; };
    ::System::Void HHEOEPKJFCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_HHEOEPKJFCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_HHEOEPKJFCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHEOEPKJFCA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MEAPBCFCFEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEAPBCFCFEO { static constexpr ::std::uintptr_t rva = 0x20E24130u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MEAPBCFCFEO"; using Fn = Fn_MEAPBCFCFEO; };
    ::System::Void MEAPBCFCFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_MEAPBCFCFEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_MEAPBCFCFEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEAPBCFCFEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_BLFHDCNOFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLFHDCNOFGG { static constexpr ::std::uintptr_t rva = 0x20E243E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BLFHDCNOFGG"; using Fn = Fn_BLFHDCNOFGG; };
    ::System::Void BLFHDCNOFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_BLFHDCNOFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_BLFHDCNOFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BLFHDCNOFGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FJMKAOHGMHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMKAOHGMHH { static constexpr ::std::uintptr_t rva = 0x20E24540u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FJMKAOHGMHH"; using Fn = Fn_FJMKAOHGMHH; };
    ::System::Void FJMKAOHGMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_FJMKAOHGMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_FJMKAOHGMHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJMKAOHGMHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_u_u_PlaySequence_b_u_3_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlaySequence_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x20E246A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlaySequence>b__3_0"; using Fn = Fn_u_u_PlaySequence_b_u_3_0; };
    ::System::Boolean u_u_PlaySequence_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFFAJPMHLMD_PLAYSEQUENCE_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFFAJPMHLMD_PLAYSEQUENCE_B_3_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFFAJPMHLMD) == 0x60, "LFFAJPMHLMD size mismatch");
static_assert(offsetof(LFFAJPMHLMD, CDKAEHMOGHO) == 0x50, "LFFAJPMHLMD.CDKAEHMOGHO offset mismatch");
static_assert(offsetof(LFFAJPMHLMD, JMACJKKIHBH) == 0x58, "LFFAJPMHLMD.JMACJKKIHBH offset mismatch");
UNITYSDK_DIAG_POP
