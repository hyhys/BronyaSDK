#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNNMFFOFCON_CTOR_OFFSET UNITYSDK_OFFSET(0xD133180)
#define BNNMFFOFCON_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD1334C0)
#define BNNMFFOFCON_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD1337A0)
#define BNNMFFOFCON_EDNBDOOFMAF_OFFSET UNITYSDK_OFFSET(0xD1337F0)
#define BNNMFFOFCON_FKBBPDBFIJN_OFFSET UNITYSDK_OFFSET(0xD133A50)
#define BNNMFFOFCON_GNBLAEJMFCP_OFFSET UNITYSDK_OFFSET(0xD133EC0)
#define BNNMFFOFCON_COHAMJLJCFJ_OFFSET UNITYSDK_OFFSET(0xD133FC0)
#define BNNMFFOFCON_KCAGDPOKNFN_OFFSET UNITYSDK_OFFSET(0xD134070)
#define BNNMFFOFCON_JPJBFMPIHBH_OFFSET UNITYSDK_OFFSET(0xD1344A0)
#define BNNMFFOFCON_EFIPPBKDBOF_OFFSET UNITYSDK_OFFSET(0xD134870)
#define BNNMFFOFCON_BCKOCFHMFOO_OFFSET UNITYSDK_OFFSET(0xD1349E0)
#define BNNMFFOFCON_MDNMDGJEHGL_OFFSET UNITYSDK_OFFSET(0xD134B20)
#define BNNMFFOFCON_KFLIDDEKJLD_OFFSET UNITYSDK_OFFSET(0xD133630)
#define BNNMFFOFCON_CMEKAFGKNNE_OFFSET UNITYSDK_OFFSET(0xD1345F0)

namespace offsets {
struct BNNMFFOFCON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80524u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_EGGHHGIEIHG = 0x20u;
    static constexpr ::std::size_t kField_IBDHGDBHGCA = 0x28u;
    static constexpr ::std::size_t kField_AEKBHKKIOOG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD133180u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD1334C0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xD1337A0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_EDNBDOOFMAF = 0xD1337F0u;
    static constexpr ::std::uintptr_t kRva_FKBBPDBFIJN = 0xD133A50u;
    static constexpr ::std::uintptr_t kRva_GNBLAEJMFCP = 0xD133EC0u;
    static constexpr ::std::uintptr_t kRva_COHAMJLJCFJ = 0xD133FC0u;
    static constexpr ::std::uintptr_t kRva_KCAGDPOKNFN = 0xD134070u;
    static constexpr ::std::uintptr_t kRva_JPJBFMPIHBH = 0xD1344A0u;
    static constexpr ::std::uintptr_t kRva_EFIPPBKDBOF = 0xD134870u;
    static constexpr ::std::uintptr_t kRva_BCKOCFHMFOO = 0xD1349E0u;
    static constexpr ::std::uintptr_t kRva_MDNMDGJEHGL = 0xD134B20u;
    static constexpr ::std::uintptr_t kRva_KFLIDDEKJLD = 0xD133630u;
    static constexpr ::std::uintptr_t kRva_CMEKAFGKNNE = 0xD1345F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNNMFFOFCON_TypeDefinitionIndex = 80524u;
#pragma pack(push, 1)
class BNNMFFOFCON : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::Il2CppObject* EGGHHGIEIHG; // 0x20
    ::Il2CppObject* IBDHGDBHGCA; // 0x28
    ::Il2CppObject* AEKBHKKIOOG; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD133180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD1334C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xD1337A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EDNBDOOFMAF = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*);
    struct Hook_EDNBDOOFMAF { static constexpr ::std::uintptr_t rva = 0xD1337F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDNBDOOFMAF"; using Fn = Fn_EDNBDOOFMAF; };
    ::System::Void EDNBDOOFMAF(::HIOEAKHGILF* a1, ::KNLEMBFCBCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_EDNBDOOFMAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_EDNBDOOFMAF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKBBPDBFIJN = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FKBBPDBFIJN { static constexpr ::std::uintptr_t rva = 0xD133A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKBBPDBFIJN"; using Fn = Fn_FKBBPDBFIJN; };
    ::System::Void FKBBPDBFIJN(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_FKBBPDBFIJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_FKBBPDBFIJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNBLAEJMFCP = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_GNBLAEJMFCP { static constexpr ::std::uintptr_t rva = 0xD133EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBLAEJMFCP"; using Fn = Fn_GNBLAEJMFCP; };
    ::System::Void GNBLAEJMFCP(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_GNBLAEJMFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_GNBLAEJMFCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COHAMJLJCFJ = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_COHAMJLJCFJ { static constexpr ::std::uintptr_t rva = 0xD133FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHAMJLJCFJ"; using Fn = Fn_COHAMJLJCFJ; };
    ::System::Boolean COHAMJLJCFJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_COHAMJLJCFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_COHAMJLJCFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCAGDPOKNFN = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*);
    struct Hook_KCAGDPOKNFN { static constexpr ::std::uintptr_t rva = 0xD134070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCAGDPOKNFN"; using Fn = Fn_KCAGDPOKNFN; };
    ::System::Void KCAGDPOKNFN(::HIOEAKHGILF* a1, ::KNLEMBFCBCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_KCAGDPOKNFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_KCAGDPOKNFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPJBFMPIHBH = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_JPJBFMPIHBH { static constexpr ::std::uintptr_t rva = 0xD1344A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPJBFMPIHBH"; using Fn = Fn_JPJBFMPIHBH; };
    ::System::Boolean JPJBFMPIHBH(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_JPJBFMPIHBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_JPJBFMPIHBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFIPPBKDBOF = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*);
    struct Hook_EFIPPBKDBOF { static constexpr ::std::uintptr_t rva = 0xD134870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFIPPBKDBOF"; using Fn = Fn_EFIPPBKDBOF; };
    ::System::Void EFIPPBKDBOF(::HIOEAKHGILF* a1, ::KNLEMBFCBCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_EFIPPBKDBOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_EFIPPBKDBOF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCKOCFHMFOO = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*);
    struct Hook_BCKOCFHMFOO { static constexpr ::std::uintptr_t rva = 0xD1349E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKOCFHMFOO"; using Fn = Fn_BCKOCFHMFOO; };
    ::System::Void BCKOCFHMFOO(::HIOEAKHGILF* a1, ::KNLEMBFCBCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_BCKOCFHMFOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_BCKOCFHMFOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDNMDGJEHGL = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*);
    struct Hook_MDNMDGJEHGL { static constexpr ::std::uintptr_t rva = 0xD134B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDNMDGJEHGL"; using Fn = Fn_MDNMDGJEHGL; };
    ::System::Void MDNMDGJEHGL(::HIOEAKHGILF* a1, ::KNLEMBFCBCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_MDNMDGJEHGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_MDNMDGJEHGL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFLIDDEKJLD = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*);
    struct Hook_KFLIDDEKJLD { static constexpr ::std::uintptr_t rva = 0xD133630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFLIDDEKJLD"; using Fn = Fn_KFLIDDEKJLD; };
    ::System::Void KFLIDDEKJLD(::HIOEAKHGILF* a1, ::KNLEMBFCBCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_KFLIDDEKJLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_KFLIDDEKJLD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMEKAFGKNNE = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*);
    struct Hook_CMEKAFGKNNE { static constexpr ::std::uintptr_t rva = 0xD1345F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEKAFGKNNE"; using Fn = Fn_CMEKAFGKNNE; };
    ::System::Void CMEKAFGKNNE(::HIOEAKHGILF* a1, ::KNLEMBFCBCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNMFFOFCON_CMEKAFGKNNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::KNLEMBFCBCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNMFFOFCON_CMEKAFGKNNE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNNMFFOFCON) == 0x38, "BNNMFFOFCON size mismatch");
static_assert(offsetof(BNNMFFOFCON, PDENFEFCAGN) == 0x10, "BNNMFFOFCON.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BNNMFFOFCON, FKINCGODJEP) == 0x18, "BNNMFFOFCON.FKINCGODJEP offset mismatch");
static_assert(offsetof(BNNMFFOFCON, EGGHHGIEIHG) == 0x20, "BNNMFFOFCON.EGGHHGIEIHG offset mismatch");
static_assert(offsetof(BNNMFFOFCON, IBDHGDBHGCA) == 0x28, "BNNMFFOFCON.IBDHGDBHGCA offset mismatch");
static_assert(offsetof(BNNMFFOFCON, AEKBHKKIOOG) == 0x30, "BNNMFFOFCON.AEKBHKKIOOG offset mismatch");
UNITYSDK_DIAG_POP
