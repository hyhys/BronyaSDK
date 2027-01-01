#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHIDAECBPLK_CTOR_OFFSET UNITYSDK_OFFSET(0x16E9A3B0)
#define EHIDAECBPLK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x16E9A4F0)
#define EHIDAECBPLK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16E9AB70)
#define EHIDAECBPLK_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x16E9B500)
#define EHIDAECBPLK_HBIEDPAKGBH_OFFSET UNITYSDK_OFFSET(0x16E9A9E0)
#define EHIDAECBPLK_FNPDNBFDNJF_OFFSET UNITYSDK_OFFSET(0x16E9ACF0)
#define EHIDAECBPLK_JIKBBNMNHDL_OFFSET UNITYSDK_OFFSET(0x16E9B860)
#define EHIDAECBPLK_BAAPGAPKBCP_OFFSET UNITYSDK_OFFSET(0x16E9BC10)
#define EHIDAECBPLK_FPNIJNDLGOD_OFFSET UNITYSDK_OFFSET(0x16E9B190)
#define EHIDAECBPLK_MJFNEKJHJBA_OFFSET UNITYSDK_OFFSET(0x16E9C130)
#define EHIDAECBPLK_MPHMIDPAMKN_OFFSET UNITYSDK_OFFSET(0x16E9C380)
#define EHIDAECBPLK_PKNHDELKGLA_OFFSET UNITYSDK_OFFSET(0x16E9C5A0)
#define EHIDAECBPLK_IBEBGBIILCF_OFFSET UNITYSDK_OFFSET(0x16E9C7F0)

namespace offsets {
struct EHIDAECBPLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80525u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_HPEEINBAPAF = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_BNBKEJONPIJ = 0x28u;
    static constexpr ::std::size_t kField_OJOEHBECBHI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E9A3B0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x16E9A4F0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16E9AB70u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x16E9B500u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_HBIEDPAKGBH = 0x16E9A9E0u;
    static constexpr ::std::uintptr_t kRva_FNPDNBFDNJF = 0x16E9ACF0u;
    static constexpr ::std::uintptr_t kRva_JIKBBNMNHDL = 0x16E9B860u;
    static constexpr ::std::uintptr_t kRva_BAAPGAPKBCP = 0x16E9BC10u;
    static constexpr ::std::uintptr_t kRva_FPNIJNDLGOD = 0x16E9B190u;
    static constexpr ::std::uintptr_t kRva_MJFNEKJHJBA = 0x16E9C130u;
    static constexpr ::std::uintptr_t kRva_MPHMIDPAMKN = 0x16E9C380u;
    static constexpr ::std::uintptr_t kRva_PKNHDELKGLA = 0x16E9C5A0u;
    static constexpr ::std::uintptr_t kRva_IBEBGBIILCF = 0x16E9C7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHIDAECBPLK_TypeDefinitionIndex = 80525u;
#pragma pack(push, 1)
class EHIDAECBPLK : public ::Il2CppObject {
public:
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::Il2CppObject* HPEEINBAPAF; // 0x18
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
    ::Il2CppObject* BNBKEJONPIJ; // 0x28
    ::System::Boolean OJOEHBECBHI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E9A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x16E9A4F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16E9AB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x16E9B500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HBIEDPAKGBH = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HBIEDPAKGBH { static constexpr ::std::uintptr_t rva = 0x16E9A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIEDPAKGBH"; using Fn = Fn_HBIEDPAKGBH; };
    ::System::Void HBIEDPAKGBH(::HIOEAKHGILF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_HBIEDPAKGBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_HBIEDPAKGBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNPDNBFDNJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNPDNBFDNJF { static constexpr ::std::uintptr_t rva = 0x16E9ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPDNBFDNJF"; using Fn = Fn_FNPDNBFDNJF; };
    ::System::Void FNPDNBFDNJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_FNPDNBFDNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_FNPDNBFDNJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIKBBNMNHDL = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_JIKBBNMNHDL { static constexpr ::std::uintptr_t rva = 0x16E9B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIKBBNMNHDL"; using Fn = Fn_JIKBBNMNHDL; };
    ::System::Void JIKBBNMNHDL(::HIOEAKHGILF* a1, ::System::Boolean* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_JIKBBNMNHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_JIKBBNMNHDL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BAAPGAPKBCP = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BAAPGAPKBCP { static constexpr ::std::uintptr_t rva = 0x16E9BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAAPGAPKBCP"; using Fn = Fn_BAAPGAPKBCP; };
    ::System::Void BAAPGAPKBCP(::HIOEAKHGILF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_BAAPGAPKBCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_BAAPGAPKBCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPNIJNDLGOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPNIJNDLGOD { static constexpr ::std::uintptr_t rva = 0x16E9B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNIJNDLGOD"; using Fn = Fn_FPNIJNDLGOD; };
    ::System::Void FPNIJNDLGOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_FPNIJNDLGOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_FPNIJNDLGOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJFNEKJHJBA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_MJFNEKJHJBA { static constexpr ::std::uintptr_t rva = 0x16E9C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJFNEKJHJBA"; using Fn = Fn_MJFNEKJHJBA; };
    ::System::Void MJFNEKJHJBA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_MJFNEKJHJBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_MJFNEKJHJBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPHMIDPAMKN = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_MPHMIDPAMKN { static constexpr ::std::uintptr_t rva = 0x16E9C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPHMIDPAMKN"; using Fn = Fn_MPHMIDPAMKN; };
    ::System::Void MPHMIDPAMKN(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_MPHMIDPAMKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_MPHMIDPAMKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKNHDELKGLA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_PKNHDELKGLA { static constexpr ::std::uintptr_t rva = 0x16E9C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNHDELKGLA"; using Fn = Fn_PKNHDELKGLA; };
    ::System::Void PKNHDELKGLA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_PKNHDELKGLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_PKNHDELKGLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBEBGBIILCF = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_IBEBGBIILCF { static constexpr ::std::uintptr_t rva = 0x16E9C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBEBGBIILCF"; using Fn = Fn_IBEBGBIILCF; };
    ::System::Void IBEBGBIILCF(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHIDAECBPLK_IBEBGBIILCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHIDAECBPLK_IBEBGBIILCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHIDAECBPLK) == 0x38, "EHIDAECBPLK size mismatch");
static_assert(offsetof(EHIDAECBPLK, FKINCGODJEP) == 0x10, "EHIDAECBPLK.FKINCGODJEP offset mismatch");
static_assert(offsetof(EHIDAECBPLK, HPEEINBAPAF) == 0x18, "EHIDAECBPLK.HPEEINBAPAF offset mismatch");
static_assert(offsetof(EHIDAECBPLK, PDENFEFCAGN) == 0x20, "EHIDAECBPLK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EHIDAECBPLK, BNBKEJONPIJ) == 0x28, "EHIDAECBPLK.BNBKEJONPIJ offset mismatch");
static_assert(offsetof(EHIDAECBPLK, OJOEHBECBHI) == 0x30, "EHIDAECBPLK.OJOEHBECBHI offset mismatch");
UNITYSDK_DIAG_POP
