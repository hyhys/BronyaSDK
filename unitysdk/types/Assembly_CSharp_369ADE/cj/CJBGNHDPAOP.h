#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define CJBGNHDPAOP_CTOR_OFFSET UNITYSDK_OFFSET(0xE566530)
#define CJBGNHDPAOP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE566650)
#define CJBGNHDPAOP_DOBDJJLJKJG_OFFSET UNITYSDK_OFFSET(0xE5666C0)
#define CJBGNHDPAOP_JKLJPAPHFJF_OFFSET UNITYSDK_OFFSET(0xE566F40)
#define CJBGNHDPAOP_LCDCPFKMEEP_OFFSET UNITYSDK_OFFSET(0xE5670A0)
#define CJBGNHDPAOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE567140)
#define CJBGNHDPAOP_PMOHALPHEEA_OFFSET UNITYSDK_OFFSET(0xE5671E0)
#define CJBGNHDPAOP_BAKLJPFAJMC_OFFSET UNITYSDK_OFFSET(0xE566EA0)
#define CJBGNHDPAOP_EBHANJKBEDN_OFFSET UNITYSDK_OFFSET(0xE567280)
#define CJBGNHDPAOP_KOEDNJKBGCM_OFFSET UNITYSDK_OFFSET(0xE567340)
#define CJBGNHDPAOP_FJBPHAANNKN_OFFSET UNITYSDK_OFFSET(0xE566D90)
#define CJBGNHDPAOP_JBELJLDJLEC_OFFSET UNITYSDK_OFFSET(0xE567060)
#define CJBGNHDPAOP_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0xE566CF0)
#define CJBGNHDPAOP_IOPJLEIOKMF_OFFSET UNITYSDK_OFFSET(0xE5673C0)

namespace offsets {
struct CJBGNHDPAOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80864u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGCHBGNJDFB = 0x10u;
    static constexpr ::std::size_t kField_GKOPNAOCEPK = 0x18u;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x20u;
    static constexpr ::std::size_t kField_DABJLGDNGMK = 0x28u;
    static constexpr ::std::size_t kField_AGKDBBPAJMM = 0x2Cu;
    static constexpr ::std::size_t kField_BLAAHNNIHKK = 0x30u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x34u;
    static constexpr ::std::size_t kField_AHNBIKAIKGB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE566530u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE566650u;
    static constexpr ::std::uintptr_t kRva_DOBDJJLJKJG = 0xE5666C0u;
    static constexpr int kSlot_DOBDJJLJKJG = 6;
    static constexpr ::std::uintptr_t kRva_JKLJPAPHFJF = 0xE566F40u;
    static constexpr ::std::uintptr_t kRva_LCDCPFKMEEP = 0xE5670A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE567140u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_PMOHALPHEEA = 0xE5671E0u;
    static constexpr ::std::uintptr_t kRva_BAKLJPFAJMC = 0xE566EA0u;
    static constexpr ::std::uintptr_t kRva_EBHANJKBEDN = 0xE567280u;
    static constexpr ::std::uintptr_t kRva_KOEDNJKBGCM = 0xE567340u;
    static constexpr ::std::uintptr_t kRva_FJBPHAANNKN = 0xE566D90u;
    static constexpr ::std::uintptr_t kRva_JBELJLDJLEC = 0xE567060u;
    static constexpr ::std::uintptr_t kRva_LPIODNAIAGG = 0xE566CF0u;
    static constexpr ::std::uintptr_t kRva_IOPJLEIOKMF = 0xE5673C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJBGNHDPAOP_TypeDefinitionIndex = 80864u;
#pragma pack(push, 1)
class CJBGNHDPAOP : public ::Il2CppObject {
public:
    using u_u_O = ::CJBGNHDPAOP__u_u_O;
    using u_u_c_u_DisplayClass2_0_1 = ::CJBGNHDPAOP__u_u_c_u_DisplayClass2_0_1;
    using u_u_c_u_DisplayClass3_0_1 = ::CJBGNHDPAOP__u_u_c_u_DisplayClass3_0_1;
    using u_u_CompletePublishAsync_d_u_6 = ::CJBGNHDPAOP__u_u_CompletePublishAsync_d_u_6;
    using u_u_InvokeSubscriberSafelyAsync_d_u_11 = ::CJBGNHDPAOP__u_u_InvokeSubscriberSafelyAsync_d_u_11;
    ::Il2CppObject* JGCHBGNJDFB; // 0x10
    ::Il2CppList<::AMJAEAGBDJM*>* GKOPNAOCEPK; // 0x18
    ::Il2CppArray<::AMJAEAGBDJM*>* NOKJFPPOHKM; // 0x20
    ::System::Int32 DABJLGDNGMK; // 0x28
    ::System::Int32 AGKDBBPAJMM; // 0x2C
    ::System::Int32 BLAAHNNIHKK; // 0x30
    ::System::Boolean PPIGLCIEIIM; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 AHNBIKAIKGB; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE566530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE566650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOBDJJLJKJG = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DFNELKNNPGI*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_DOBDJJLJKJG { static constexpr ::std::uintptr_t rva = 0xE5666C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DOBDJJLJKJG"; using Fn = Fn_DOBDJJLJKJG; };
    ::Cysharp::Threading::Tasks::UniTask DOBDJJLJKJG(::DFNELKNNPGI* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_DOBDJJLJKJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DFNELKNNPGI*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_DOBDJJLJKJG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_DOBDJJLJKJG(::DFNELKNNPGI* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JKLJPAPHFJF = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Cysharp::Threading::Tasks::UniTask, ::DFNELKNNPGI*, ::System::RuntimeTypeHandle, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_JKLJPAPHFJF { static constexpr ::std::uintptr_t rva = 0xE566F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLJPAPHFJF"; using Fn = Fn_JKLJPAPHFJF; };
    ::Cysharp::Threading::Tasks::UniTask JKLJPAPHFJF(::Cysharp::Threading::Tasks::UniTask a1, ::DFNELKNNPGI* a2, ::System::RuntimeTypeHandle a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_JKLJPAPHFJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Cysharp::Threading::Tasks::UniTask, ::DFNELKNNPGI*, ::System::RuntimeTypeHandle, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_JKLJPAPHFJF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LCDCPFKMEEP = ::Il2CppArray<::AMJAEAGBDJM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LCDCPFKMEEP { static constexpr ::std::uintptr_t rva = 0xE5670A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCDCPFKMEEP"; using Fn = Fn_LCDCPFKMEEP; };
    ::Il2CppArray<::AMJAEAGBDJM*>* LCDCPFKMEEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_LCDCPFKMEEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::AMJAEAGBDJM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_LCDCPFKMEEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE567140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PMOHALPHEEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMOHALPHEEA { static constexpr ::std::uintptr_t rva = 0xE5671E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOHALPHEEA"; using Fn = Fn_PMOHALPHEEA; };
    ::System::Void PMOHALPHEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_PMOHALPHEEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_PMOHALPHEEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAKLJPFAJMC = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BAKLJPFAJMC { static constexpr ::std::uintptr_t rva = 0xE566EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKLJPFAJMC"; using Fn = Fn_BAKLJPFAJMC; };
    ::Cysharp::Threading::Tasks::UniTask BAKLJPFAJMC(::CDMAOFKFDEE* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_BAKLJPFAJMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::CDMAOFKFDEE*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_BAKLJPFAJMC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBHANJKBEDN = ::Cysharp::Threading::Tasks::UniTask (*)(::AMJAEAGBDJM*, ::DFNELKNNPGI*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EBHANJKBEDN { static constexpr ::std::uintptr_t rva = 0xE567280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHANJKBEDN"; using Fn = Fn_EBHANJKBEDN; };
    static ::Cysharp::Threading::Tasks::UniTask EBHANJKBEDN(::AMJAEAGBDJM* a1, ::DFNELKNNPGI* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_EBHANJKBEDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::AMJAEAGBDJM*, ::DFNELKNNPGI*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_EBHANJKBEDN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KOEDNJKBGCM = ::Cysharp::Threading::Tasks::UniTask (*)(::CDMAOFKFDEE*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KOEDNJKBGCM { static constexpr ::std::uintptr_t rva = 0xE567340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEDNJKBGCM"; using Fn = Fn_KOEDNJKBGCM; };
    static ::Cysharp::Threading::Tasks::UniTask KOEDNJKBGCM(::CDMAOFKFDEE* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_KOEDNJKBGCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::CDMAOFKFDEE*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_KOEDNJKBGCM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FJBPHAANNKN = ::System::Void (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_FJBPHAANNKN { static constexpr ::std::uintptr_t rva = 0xE566D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJBPHAANNKN"; using Fn = Fn_FJBPHAANNKN; };
    ::System::Void FJBPHAANNKN(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_FJBPHAANNKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_FJBPHAANNKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBELJLDJLEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBELJLDJLEC { static constexpr ::std::uintptr_t rva = 0xE567060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBELJLDJLEC"; using Fn = Fn_JBELJLDJLEC; };
    ::System::Void JBELJLDJLEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_JBELJLDJLEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_JBELJLDJLEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPIODNAIAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPIODNAIAGG { static constexpr ::std::uintptr_t rva = 0xE566CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIODNAIAGG"; using Fn = Fn_LPIODNAIAGG; };
    ::System::Void LPIODNAIAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_LPIODNAIAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_LPIODNAIAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOPJLEIOKMF = ::System::Void (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_IOPJLEIOKMF { static constexpr ::std::uintptr_t rva = 0xE5673C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOPJLEIOKMF"; using Fn = Fn_IOPJLEIOKMF; };
    static ::System::Void IOPJLEIOKMF(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJBGNHDPAOP_IOPJLEIOKMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJBGNHDPAOP_IOPJLEIOKMF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJBGNHDPAOP) == 0x40, "CJBGNHDPAOP size mismatch");
static_assert(offsetof(CJBGNHDPAOP, JGCHBGNJDFB) == 0x10, "CJBGNHDPAOP.JGCHBGNJDFB offset mismatch");
static_assert(offsetof(CJBGNHDPAOP, GKOPNAOCEPK) == 0x18, "CJBGNHDPAOP.GKOPNAOCEPK offset mismatch");
static_assert(offsetof(CJBGNHDPAOP, NOKJFPPOHKM) == 0x20, "CJBGNHDPAOP.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(CJBGNHDPAOP, DABJLGDNGMK) == 0x28, "CJBGNHDPAOP.DABJLGDNGMK offset mismatch");
static_assert(offsetof(CJBGNHDPAOP, AGKDBBPAJMM) == 0x2C, "CJBGNHDPAOP.AGKDBBPAJMM offset mismatch");
static_assert(offsetof(CJBGNHDPAOP, BLAAHNNIHKK) == 0x30, "CJBGNHDPAOP.BLAAHNNIHKK offset mismatch");
static_assert(offsetof(CJBGNHDPAOP, PPIGLCIEIIM) == 0x34, "CJBGNHDPAOP.PPIGLCIEIIM offset mismatch");
static_assert(offsetof(CJBGNHDPAOP, AHNBIKAIKGB) == 0x38, "CJBGNHDPAOP.AHNBIKAIKGB offset mismatch");
UNITYSDK_DIAG_POP
