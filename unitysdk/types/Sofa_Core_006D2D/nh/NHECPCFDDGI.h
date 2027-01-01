#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/nh/NHECPCFDDGI__State.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"

#define NHECPCFDDGI_CTOR_OFFSET UNITYSDK_OFFSET(0x20E29D20)
#define NHECPCFDDGI_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x20E29150)
#define NHECPCFDDGI_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x20E29400)
#define NHECPCFDDGI_IKOPLANACID_OFFSET UNITYSDK_OFFSET(0x20E29540)
#define NHECPCFDDGI_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0x20E295D0)
#define NHECPCFDDGI_PMKMEAAGKAP_OFFSET UNITYSDK_OFFSET(0x20E29360)
#define NHECPCFDDGI_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0x20E29740)
#define NHECPCFDDGI_LOCLIGNNNKO_OFFSET UNITYSDK_OFFSET(0x20E29930)
#define NHECPCFDDGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E299C0)
#define NHECPCFDDGI_HHEOEPKJFCA_OFFSET UNITYSDK_OFFSET(0x20E29BA0)
#define NHECPCFDDGI_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x20E29BE0)
#define NHECPCFDDGI_GNHCJBAFHDF_OFFSET UNITYSDK_OFFSET(0x20E294F0)
#define NHECPCFDDGI_CNDLJPAPIJC_OFFSET UNITYSDK_OFFSET(0x20E29C20)
#define NHECPCFDDGI_BEIKMJGDIKH_OFFSET UNITYSDK_OFFSET(0x20E29C80)
#define NHECPCFDDGI_KNKEPBPNPCE_OFFSET UNITYSDK_OFFSET(0x20E29CD0)

namespace offsets {
struct NHECPCFDDGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46077u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIBDKBGPHNN = 0x10u;
    static constexpr ::std::size_t kField_MLAJNJEIHHC = 0x18u;
    static constexpr ::std::size_t kField_GAJFANNBGJK = 0x20u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E29D20u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x20E29150u;
    static constexpr int kSlot_FHLALJENMHB = 7;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x20E29400u;
    static constexpr int kSlot_HFKFNFKIEON = 8;
    static constexpr ::std::uintptr_t kRva_IKOPLANACID = 0x20E29540u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0x20E295D0u;
    static constexpr int kSlot_ACGBIOICLEO = 9;
    static constexpr ::std::uintptr_t kRva_PMKMEAAGKAP = 0x20E29360u;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0x20E29740u;
    static constexpr ::std::uintptr_t kRva_LOCLIGNNNKO = 0x20E29930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E299C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HHEOEPKJFCA = 0x20E29BA0u;
    static constexpr int kSlot_HHEOEPKJFCA = 13;
    static constexpr ::std::uintptr_t kRva_MEAPBCFCFEO = 0x20E29BE0u;
    static constexpr int kSlot_MEAPBCFCFEO = 14;
    static constexpr ::std::uintptr_t kRva_GNHCJBAFHDF = 0x20E294F0u;
    static constexpr ::std::uintptr_t kRva_CNDLJPAPIJC = 0x20E29C20u;
    static constexpr ::std::uintptr_t kRva_BEIKMJGDIKH = 0x20E29C80u;
    static constexpr ::std::uintptr_t kRva_KNKEPBPNPCE = 0x20E29CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHECPCFDDGI_TypeDefinitionIndex = 46077u;
#pragma pack(push, 1)
class NHECPCFDDGI : public ::Il2CppObject {
public:
    using State = ::NHECPCFDDGI__State;
    using MAMKAOHDEIE = ::NHECPCFDDGI__MAMKAOHDEIE;
    using u_u_Run_d_u_7 = ::NHECPCFDDGI__u_u_Run_d_u_7;
    using u_u_StopAsync_d_u_3 = ::NHECPCFDDGI__u_u_StopAsync_d_u_3;
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* NIBDKBGPHNN; // 0x10
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* MLAJNJEIHHC; // 0x18
    ::System::Exception* GAJFANNBGJK; // 0x20
    ::NHECPCFDDGI__State DLNIGFGLPLJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E29D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x20E29150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::Cysharp::Threading::Tasks::UniTask FHLALJENMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_FHLALJENMHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_FHLALJENMHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_FHLALJENMHB() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x20E29400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IKOPLANACID = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, const ::MethodInfo*);
    struct Hook_IKOPLANACID { static constexpr ::std::uintptr_t rva = 0x20E29540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOPLANACID"; using Fn = Fn_IKOPLANACID; };
    ::Cysharp::Threading::Tasks::UniTaskVoid IKOPLANACID(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_IKOPLANACID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_IKOPLANACID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0x20E295D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::System::Void ACGBIOICLEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_ACGBIOICLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_ACGBIOICLEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ACGBIOICLEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PMKMEAAGKAP = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_PMKMEAAGKAP { static constexpr ::std::uintptr_t rva = 0x20E29360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMKMEAAGKAP"; using Fn = Fn_PMKMEAAGKAP; };
    ::System::Void PMKMEAAGKAP(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_PMKMEAAGKAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_PMKMEAAGKAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHFHNDEBGDH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0x20E29740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    ::System::Void KHFHNDEBGDH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_KHFHNDEBGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_KHFHNDEBGDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOCLIGNNNKO = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, const ::MethodInfo*);
    struct Hook_LOCLIGNNNKO { static constexpr ::std::uintptr_t rva = 0x20E29930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCLIGNNNKO"; using Fn = Fn_LOCLIGNNNKO; };
    ::Cysharp::Threading::Tasks::UniTaskVoid LOCLIGNNNKO(::Il2CppObject* a1, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_LOCLIGNNNKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_LOCLIGNNNKO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E299C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HHEOEPKJFCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHEOEPKJFCA { static constexpr ::std::uintptr_t rva = 0x20E29BA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HHEOEPKJFCA"; using Fn = Fn_HHEOEPKJFCA; };
    ::System::Void HHEOEPKJFCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_HHEOEPKJFCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_HHEOEPKJFCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHEOEPKJFCA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MEAPBCFCFEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEAPBCFCFEO { static constexpr ::std::uintptr_t rva = 0x20E29BE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MEAPBCFCFEO"; using Fn = Fn_MEAPBCFCFEO; };
    ::System::Void MEAPBCFCFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_MEAPBCFCFEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_MEAPBCFCFEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEAPBCFCFEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GNHCJBAFHDF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNHCJBAFHDF { static constexpr ::std::uintptr_t rva = 0x20E294F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNHCJBAFHDF"; using Fn = Fn_GNHCJBAFHDF; };
    ::System::Boolean GNHCJBAFHDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_GNHCJBAFHDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_GNHCJBAFHDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNDLJPAPIJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNDLJPAPIJC { static constexpr ::std::uintptr_t rva = 0x20E29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNDLJPAPIJC"; using Fn = Fn_CNDLJPAPIJC; };
    ::System::Boolean CNDLJPAPIJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_CNDLJPAPIJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_CNDLJPAPIJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEIKMJGDIKH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BEIKMJGDIKH { static constexpr ::std::uintptr_t rva = 0x20E29C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEIKMJGDIKH"; using Fn = Fn_BEIKMJGDIKH; };
    ::System::Boolean BEIKMJGDIKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_BEIKMJGDIKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_BEIKMJGDIKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNKEPBPNPCE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNKEPBPNPCE { static constexpr ::std::uintptr_t rva = 0x20E29CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKEPBPNPCE"; using Fn = Fn_KNKEPBPNPCE; };
    ::System::Boolean KNKEPBPNPCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_KNKEPBPNPCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_KNKEPBPNPCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHECPCFDDGI) == 0x30, "NHECPCFDDGI size mismatch");
static_assert(offsetof(NHECPCFDDGI, NIBDKBGPHNN) == 0x10, "NHECPCFDDGI.NIBDKBGPHNN offset mismatch");
static_assert(offsetof(NHECPCFDDGI, MLAJNJEIHHC) == 0x18, "NHECPCFDDGI.MLAJNJEIHHC offset mismatch");
static_assert(offsetof(NHECPCFDDGI, GAJFANNBGJK) == 0x20, "NHECPCFDDGI.GAJFANNBGJK offset mismatch");
static_assert(offsetof(NHECPCFDDGI, DLNIGFGLPLJ) == 0x28, "NHECPCFDDGI.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
