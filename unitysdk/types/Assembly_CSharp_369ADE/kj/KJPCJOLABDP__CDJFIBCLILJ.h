#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KJPCJOLABDP_CDJFIBCLILJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F1570)
#define KJPCJOLABDP_CDJFIBCLILJ_CNHNAJOKJFG_OFFSET UNITYSDK_OFFSET(0xC3F17B0)
#define KJPCJOLABDP_CDJFIBCLILJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC3F1710)
#define KJPCJOLABDP_CDJFIBCLILJ_AEECIDKHJFC_OFFSET UNITYSDK_OFFSET(0xC3F2400)
#define KJPCJOLABDP_CDJFIBCLILJ_ADDJFBGNJPO_OFFSET UNITYSDK_OFFSET(0xC3F2480)
#define KJPCJOLABDP_CDJFIBCLILJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3F24F0)

namespace offsets {
struct KJPCJOLABDP__CDJFIBCLILJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52126u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDECIIMCPL = 0x10u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x18u;
    static constexpr ::std::size_t kField_BNKMLLCPJKL = 0x20u;
    static constexpr ::std::size_t kField_FPAHLFBBNMK = 0x28u;
    static constexpr ::std::size_t kField_IBKIBCOCFBF = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x3Cu;
    static constexpr ::std::size_t kField_EGHFBKJNALD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F1570u;
    static constexpr ::std::uintptr_t kRva_CNHNAJOKJFG = 0xC3F17B0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC3F1710u;
    static constexpr ::std::uintptr_t kRva_AEECIDKHJFC = 0xC3F2400u;
    static constexpr ::std::uintptr_t kRva_ADDJFBGNJPO = 0xC3F2480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3F24F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJPCJOLABDP__CDJFIBCLILJ_TypeDefinitionIndex = 52126u;
#pragma pack(push, 1)
class KJPCJOLABDP__CDJFIBCLILJ : public ::Il2CppObject {
public:
    using u_u_LoadAsync_d_u_12 = ::KJPCJOLABDP__CDJFIBCLILJ__u_u_LoadAsync_d_u_12;
    ::Il2CppObject* HBDECIIMCPL; // 0x10
    ::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x18
    ::System::Threading::CancellationToken BNKMLLCPJKL; // 0x20
    ::KJPCJOLABDP* FPAHLFBBNMK; // 0x28
    ::Il2CppObject* IBKIBCOCFBF; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 FFNBLDFFMCN; // 0x3C
    ::System::Int32 EGHFBKJNALD; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KJPCJOLABDP*, ::FKEJHCJGFJL, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KJPCJOLABDP* a1, ::FKEJHCJGFJL a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_CDJFIBCLILJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJPCJOLABDP*, ::FKEJHCJGFJL, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_CDJFIBCLILJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CNHNAJOKJFG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNHNAJOKJFG { static constexpr ::std::uintptr_t rva = 0xC3F17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNHNAJOKJFG"; using Fn = Fn_CNHNAJOKJFG; };
    ::System::Boolean CNHNAJOKJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_CDJFIBCLILJ_CNHNAJOKJFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_CDJFIBCLILJ_CNHNAJOKJFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC3F1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_CDJFIBCLILJ_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_CDJFIBCLILJ_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEECIDKHJFC = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, const ::MethodInfo*);
    struct Hook_AEECIDKHJFC { static constexpr ::std::uintptr_t rva = 0xC3F2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEECIDKHJFC"; using Fn = Fn_AEECIDKHJFC; };
    ::Cysharp::Threading::Tasks::UniTaskVoid AEECIDKHJFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_CDJFIBCLILJ_AEECIDKHJFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_CDJFIBCLILJ_AEECIDKHJFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADDJFBGNJPO = ::OOPJJKPGIGF* (*)(void*, const ::MethodInfo*);
    struct Hook_ADDJFBGNJPO { static constexpr ::std::uintptr_t rva = 0xC3F2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADDJFBGNJPO"; using Fn = Fn_ADDJFBGNJPO; };
    ::OOPJJKPGIGF* ADDJFBGNJPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_CDJFIBCLILJ_ADDJFBGNJPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOPJJKPGIGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_CDJFIBCLILJ_ADDJFBGNJPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3F24F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_CDJFIBCLILJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_CDJFIBCLILJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJPCJOLABDP__CDJFIBCLILJ) == 0x48, "KJPCJOLABDP__CDJFIBCLILJ size mismatch");
static_assert(offsetof(KJPCJOLABDP__CDJFIBCLILJ, HBDECIIMCPL) == 0x10, "KJPCJOLABDP__CDJFIBCLILJ.HBDECIIMCPL offset mismatch");
static_assert(offsetof(KJPCJOLABDP__CDJFIBCLILJ, JKCNFDEAMDJ) == 0x18, "KJPCJOLABDP__CDJFIBCLILJ.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(KJPCJOLABDP__CDJFIBCLILJ, BNKMLLCPJKL) == 0x20, "KJPCJOLABDP__CDJFIBCLILJ.BNKMLLCPJKL offset mismatch");
static_assert(offsetof(KJPCJOLABDP__CDJFIBCLILJ, FPAHLFBBNMK) == 0x28, "KJPCJOLABDP__CDJFIBCLILJ.FPAHLFBBNMK offset mismatch");
static_assert(offsetof(KJPCJOLABDP__CDJFIBCLILJ, IBKIBCOCFBF) == 0x30, "KJPCJOLABDP__CDJFIBCLILJ.IBKIBCOCFBF offset mismatch");
static_assert(offsetof(KJPCJOLABDP__CDJFIBCLILJ, GFAMGLFOMGI) == 0x38, "KJPCJOLABDP__CDJFIBCLILJ.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(KJPCJOLABDP__CDJFIBCLILJ, FFNBLDFFMCN) == 0x3C, "KJPCJOLABDP__CDJFIBCLILJ.FFNBLDFFMCN offset mismatch");
static_assert(offsetof(KJPCJOLABDP__CDJFIBCLILJ, EGHFBKJNALD) == 0x40, "KJPCJOLABDP__CDJFIBCLILJ.EGHFBKJNALD offset mismatch");
UNITYSDK_DIAG_POP
