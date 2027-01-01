#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define EHALLJJCEJI_DFJPKDIEHGA_CTOR_OFFSET UNITYSDK_OFFSET(0x16E8B470)
#define EHALLJJCEJI_DFJPKDIEHGA_CNHNAJOKJFG_OFFSET UNITYSDK_OFFSET(0x16E8B6B0)
#define EHALLJJCEJI_DFJPKDIEHGA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x16E8B610)
#define EHALLJJCEJI_DFJPKDIEHGA_AEECIDKHJFC_OFFSET UNITYSDK_OFFSET(0x16E8BA60)
#define EHALLJJCEJI_DFJPKDIEHGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E8BAE0)

namespace offsets {
struct EHALLJJCEJI__DFJPKDIEHGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52134u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBKIBCOCFBF = 0x10u;
    static constexpr ::std::size_t kField_HBDECIIMCPL = 0x18u;
    static constexpr ::std::size_t kField_FPAHLFBBNMK = 0x20u;
    static constexpr ::std::size_t kField_BNKMLLCPJKL = 0x28u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x30u;
    static constexpr ::std::size_t kField_EGHFBKJNALD = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E8B470u;
    static constexpr ::std::uintptr_t kRva_CNHNAJOKJFG = 0x16E8B6B0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x16E8B610u;
    static constexpr ::std::uintptr_t kRva_AEECIDKHJFC = 0x16E8BA60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16E8BAE0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHALLJJCEJI__DFJPKDIEHGA_TypeDefinitionIndex = 52134u;
#pragma pack(push, 1)
class EHALLJJCEJI__DFJPKDIEHGA : public ::Il2CppObject {
public:
    using u_u_LoadAsync_d_u_11 = ::EHALLJJCEJI__DFJPKDIEHGA__u_u_LoadAsync_d_u_11;
    ::Il2CppObject* IBKIBCOCFBF; // 0x10
    ::Il2CppObject* HBDECIIMCPL; // 0x18
    ::EHALLJJCEJI* FPAHLFBBNMK; // 0x20
    ::System::Threading::CancellationToken BNKMLLCPJKL; // 0x28
    ::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x30
    ::System::Int32 EGHFBKJNALD; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EHALLJJCEJI*, ::FKEJHCJGFJL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E8B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EHALLJJCEJI* a1, ::FKEJHCJGFJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_DFJPKDIEHGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHALLJJCEJI*, ::FKEJHCJGFJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_DFJPKDIEHGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNHNAJOKJFG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNHNAJOKJFG { static constexpr ::std::uintptr_t rva = 0x16E8B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNHNAJOKJFG"; using Fn = Fn_CNHNAJOKJFG; };
    ::System::Boolean CNHNAJOKJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_DFJPKDIEHGA_CNHNAJOKJFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_DFJPKDIEHGA_CNHNAJOKJFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x16E8B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_DFJPKDIEHGA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_DFJPKDIEHGA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEECIDKHJFC = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, const ::MethodInfo*);
    struct Hook_AEECIDKHJFC { static constexpr ::std::uintptr_t rva = 0x16E8BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEECIDKHJFC"; using Fn = Fn_AEECIDKHJFC; };
    ::Cysharp::Threading::Tasks::UniTaskVoid AEECIDKHJFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_DFJPKDIEHGA_AEECIDKHJFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_DFJPKDIEHGA_AEECIDKHJFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16E8BAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHALLJJCEJI_DFJPKDIEHGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHALLJJCEJI_DFJPKDIEHGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHALLJJCEJI__DFJPKDIEHGA) == 0x40, "EHALLJJCEJI__DFJPKDIEHGA size mismatch");
static_assert(offsetof(EHALLJJCEJI__DFJPKDIEHGA, IBKIBCOCFBF) == 0x10, "EHALLJJCEJI__DFJPKDIEHGA.IBKIBCOCFBF offset mismatch");
static_assert(offsetof(EHALLJJCEJI__DFJPKDIEHGA, HBDECIIMCPL) == 0x18, "EHALLJJCEJI__DFJPKDIEHGA.HBDECIIMCPL offset mismatch");
static_assert(offsetof(EHALLJJCEJI__DFJPKDIEHGA, FPAHLFBBNMK) == 0x20, "EHALLJJCEJI__DFJPKDIEHGA.FPAHLFBBNMK offset mismatch");
static_assert(offsetof(EHALLJJCEJI__DFJPKDIEHGA, BNKMLLCPJKL) == 0x28, "EHALLJJCEJI__DFJPKDIEHGA.BNKMLLCPJKL offset mismatch");
static_assert(offsetof(EHALLJJCEJI__DFJPKDIEHGA, JKCNFDEAMDJ) == 0x30, "EHALLJJCEJI__DFJPKDIEHGA.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(EHALLJJCEJI__DFJPKDIEHGA, EGHFBKJNALD) == 0x38, "EHALLJJCEJI__DFJPKDIEHGA.EGHFBKJNALD offset mismatch");
static_assert(offsetof(EHALLJJCEJI__DFJPKDIEHGA, GFAMGLFOMGI) == 0x3C, "EHALLJJCEJI__DFJPKDIEHGA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
