#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/mo/MODNDLELMFB.h"

#define PMINGAJBIDL_CTOR_OFFSET UNITYSDK_OFFSET(0x20E38340)
#define PMINGAJBIDL_ILDACKJGDMC_OFFSET UNITYSDK_OFFSET(0x20E38350)
#define PMINGAJBIDL_CBBHIMMKFOI_OFFSET UNITYSDK_OFFSET(0x20E389A0)
#define PMINGAJBIDL_KCMLINKKMFN_OFFSET UNITYSDK_OFFSET(0x20E38C40)
#define PMINGAJBIDL_BEDDEBEGOAJ_OFFSET UNITYSDK_OFFSET(0x20E39380)
#define PMINGAJBIDL_PHGMPFPGPCG_OFFSET UNITYSDK_OFFSET(0x20E39B50)
#define PMINGAJBIDL_AJNBBPJAGLG_OFFSET UNITYSDK_OFFSET(0x20E39BD0)
#define PMINGAJBIDL_EOIEDBKPMKD_OFFSET UNITYSDK_OFFSET(0x20E393E0)
#define PMINGAJBIDL_BLEHEMGLCMC_OFFSET UNITYSDK_OFFSET(0x20E3A300)

namespace offsets {
struct PMINGAJBIDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46144u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOBODLJLBFM = 0x10u;
    static constexpr ::std::size_t kField_OKMLAHBAFPI = 0x18u;
    static constexpr ::std::size_t kField_EJOIJDEDFKD = 0x1Cu;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E38340u;
    static constexpr ::std::uintptr_t kRva_ILDACKJGDMC = 0x20E38350u;
    static constexpr ::std::uintptr_t kRva_CBBHIMMKFOI = 0x20E389A0u;
    static constexpr ::std::uintptr_t kRva_KCMLINKKMFN = 0x20E38C40u;
    static constexpr ::std::uintptr_t kRva_BEDDEBEGOAJ = 0x20E39380u;
    static constexpr ::std::uintptr_t kRva_PHGMPFPGPCG = 0x20E39B50u;
    static constexpr ::std::uintptr_t kRva_AJNBBPJAGLG = 0x20E39BD0u;
    static constexpr ::std::uintptr_t kRva_EOIEDBKPMKD = 0x20E393E0u;
    static constexpr ::std::uintptr_t kRva_BLEHEMGLCMC = 0x20E3A300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMINGAJBIDL_TypeDefinitionIndex = 46144u;
#pragma pack(push, 1)
class PMINGAJBIDL : public ::Il2CppObject {
public:
    ::AECKNEMFNKO* FOBODLJLBFM; // 0x10
    ::System::Int32 OKMLAHBAFPI; // 0x18
    ::System::UInt32 EJOIJDEDFKD; // 0x1C
    ::MODNDLELMFB PPOIJHJIMLL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E38340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MODNDLELMFB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMINGAJBIDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMINGAJBIDL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILDACKJGDMC = ::System::Void (*)(void*, ::AECKNEMFNKO*, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind, const ::MethodInfo*);
    struct Hook_ILDACKJGDMC { static constexpr ::std::uintptr_t rva = 0x20E38350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDACKJGDMC"; using Fn = Fn_ILDACKJGDMC; };
    ::System::Void ILDACKJGDMC(::AECKNEMFNKO* a1, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMINGAJBIDL_ILDACKJGDMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AECKNEMFNKO*, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMINGAJBIDL_ILDACKJGDMC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBBHIMMKFOI = ::System::Void (*)(void*, ::AECKNEMFNKO*, const ::MethodInfo*);
    struct Hook_CBBHIMMKFOI { static constexpr ::std::uintptr_t rva = 0x20E389A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBBHIMMKFOI"; using Fn = Fn_CBBHIMMKFOI; };
    ::System::Void CBBHIMMKFOI(::AECKNEMFNKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMINGAJBIDL_CBBHIMMKFOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AECKNEMFNKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMINGAJBIDL_CBBHIMMKFOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCMLINKKMFN = ::System::Void (*)(void*, ::AECKNEMFNKO*, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind, const ::MethodInfo*);
    struct Hook_KCMLINKKMFN { static constexpr ::std::uintptr_t rva = 0x20E38C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCMLINKKMFN"; using Fn = Fn_KCMLINKKMFN; };
    ::System::Void KCMLINKKMFN(::AECKNEMFNKO* a1, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMINGAJBIDL_KCMLINKKMFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AECKNEMFNKO*, ::Sofa::Core::ReactiveBinding::ReactiveBindingPendingQueueKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMINGAJBIDL_KCMLINKKMFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEDDEBEGOAJ = ::AECKNEMFNKO* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BEDDEBEGOAJ { static constexpr ::std::uintptr_t rva = 0x20E39380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDDEBEGOAJ"; using Fn = Fn_BEDDEBEGOAJ; };
    ::AECKNEMFNKO* BEDDEBEGOAJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMINGAJBIDL_BEDDEBEGOAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AECKNEMFNKO* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMINGAJBIDL_BEDDEBEGOAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHGMPFPGPCG = ::AECKNEMFNKO* (*)(void*, ::System::UInt32, ::AECKNEMFNKO**, const ::MethodInfo*);
    struct Hook_PHGMPFPGPCG { static constexpr ::std::uintptr_t rva = 0x20E39B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGMPFPGPCG"; using Fn = Fn_PHGMPFPGPCG; };
    ::AECKNEMFNKO* PHGMPFPGPCG(::System::UInt32 a1, ::AECKNEMFNKO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMINGAJBIDL_PHGMPFPGPCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AECKNEMFNKO* (*)(void*, ::System::UInt32, ::AECKNEMFNKO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMINGAJBIDL_PHGMPFPGPCG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJNBBPJAGLG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AJNBBPJAGLG { static constexpr ::std::uintptr_t rva = 0x20E39BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJNBBPJAGLG"; using Fn = Fn_AJNBBPJAGLG; };
    ::System::Boolean AJNBBPJAGLG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMINGAJBIDL_AJNBBPJAGLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMINGAJBIDL_AJNBBPJAGLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOIEDBKPMKD = ::AECKNEMFNKO* (*)(void*, ::System::UInt32, ::System::Boolean, ::AECKNEMFNKO**, const ::MethodInfo*);
    struct Hook_EOIEDBKPMKD { static constexpr ::std::uintptr_t rva = 0x20E393E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIEDBKPMKD"; using Fn = Fn_EOIEDBKPMKD; };
    ::AECKNEMFNKO* EOIEDBKPMKD(::System::UInt32 a1, ::System::Boolean a2, ::AECKNEMFNKO** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMINGAJBIDL_EOIEDBKPMKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AECKNEMFNKO* (*)(void*, ::System::UInt32, ::System::Boolean, ::AECKNEMFNKO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMINGAJBIDL_EOIEDBKPMKD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BLEHEMGLCMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLEHEMGLCMC { static constexpr ::std::uintptr_t rva = 0x20E3A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLEHEMGLCMC"; using Fn = Fn_BLEHEMGLCMC; };
    ::System::Void BLEHEMGLCMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMINGAJBIDL_BLEHEMGLCMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMINGAJBIDL_BLEHEMGLCMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMINGAJBIDL) == 0x28, "PMINGAJBIDL size mismatch");
static_assert(offsetof(PMINGAJBIDL, FOBODLJLBFM) == 0x10, "PMINGAJBIDL.FOBODLJLBFM offset mismatch");
static_assert(offsetof(PMINGAJBIDL, OKMLAHBAFPI) == 0x18, "PMINGAJBIDL.OKMLAHBAFPI offset mismatch");
static_assert(offsetof(PMINGAJBIDL, EJOIJDEDFKD) == 0x1C, "PMINGAJBIDL.EJOIJDEDFKD offset mismatch");
static_assert(offsetof(PMINGAJBIDL, PPOIJHJIMLL) == 0x20, "PMINGAJBIDL.PPOIJHJIMLL offset mismatch");
UNITYSDK_DIAG_POP
