#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKFGDHHFNKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC8188A0)
#define BKFGDHHFNKP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC818930)
#define BKFGDHHFNKP_NFDHENMGIBA_OFFSET UNITYSDK_OFFSET(0xC81A460)
#define BKFGDHHFNKP_BKOGALPBDFE_OFFSET UNITYSDK_OFFSET(0xC818FD0)
#define BKFGDHHFNKP_FHCDAMPOGHP_OFFSET UNITYSDK_OFFSET(0xC8193F0)
#define BKFGDHHFNKP_JDPLADOKPAG_OFFSET UNITYSDK_OFFSET(0xC81A610)
#define BKFGDHHFNKP_NNBOAIKAKPF_OFFSET UNITYSDK_OFFSET(0xC819120)
#define BKFGDHHFNKP_DEIINLJEAGO_OFFSET UNITYSDK_OFFSET(0xC81A0B0)
#define BKFGDHHFNKP_AFNBGKICCEK_OFFSET UNITYSDK_OFFSET(0xC81B3F0)

namespace offsets {
struct BKFGDHHFNKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81924u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_KPDLIJIFDEO = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_PMLCOGADLLE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8188A0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC818930u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_NFDHENMGIBA = 0xC81A460u;
    static constexpr ::std::uintptr_t kRva_BKOGALPBDFE = 0xC818FD0u;
    static constexpr ::std::uintptr_t kRva_FHCDAMPOGHP = 0xC8193F0u;
    static constexpr ::std::uintptr_t kRva_JDPLADOKPAG = 0xC81A610u;
    static constexpr ::std::uintptr_t kRva_NNBOAIKAKPF = 0xC819120u;
    static constexpr ::std::uintptr_t kRva_DEIINLJEAGO = 0xC81A0B0u;
    static constexpr ::std::uintptr_t kRva_AFNBGKICCEK = 0xC81B3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKFGDHHFNKP_TypeDefinitionIndex = 81924u;
#pragma pack(push, 1)
class BKFGDHHFNKP : public ::Il2CppObject {
public:
    using u_u_c = ::BKFGDHHFNKP__u_u_c;
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::EPJAGIOHHCE* KPDLIJIFDEO; // 0x18
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x20
    ::EPJAGIOHHCE* PMLCOGADLLE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8188A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::ECIIEBFKNMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGDHHFNKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGDHHFNKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC818930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGDHHFNKP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGDHHFNKP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NFDHENMGIBA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NFDHENMGIBA { static constexpr ::std::uintptr_t rva = 0xC81A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDHENMGIBA"; using Fn = Fn_NFDHENMGIBA; };
    static ::System::Void NFDHENMGIBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGDHHFNKP_NFDHENMGIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGDHHFNKP_NFDHENMGIBA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BKOGALPBDFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BKOGALPBDFE { static constexpr ::std::uintptr_t rva = 0xC818FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKOGALPBDFE"; using Fn = Fn_BKOGALPBDFE; };
    ::System::Boolean BKOGALPBDFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGDHHFNKP_BKOGALPBDFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGDHHFNKP_BKOGALPBDFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHCDAMPOGHP = ::System::Void (*)(void*, ::CCMJADNHDAG*, ::RPG::GameCore::ChimeraDuelTeamType, ::EPJAGIOHHCE*, ::Il2CppObject*, ::NBFCOGKMDGA*, const ::MethodInfo*);
    struct Hook_FHCDAMPOGHP { static constexpr ::std::uintptr_t rva = 0xC8193F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCDAMPOGHP"; using Fn = Fn_FHCDAMPOGHP; };
    ::System::Void FHCDAMPOGHP(::CCMJADNHDAG* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, ::EPJAGIOHHCE* a3, ::Il2CppObject* a4, ::NBFCOGKMDGA* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGDHHFNKP_FHCDAMPOGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCMJADNHDAG*, ::RPG::GameCore::ChimeraDuelTeamType, ::EPJAGIOHHCE*, ::Il2CppObject*, ::NBFCOGKMDGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGDHHFNKP_FHCDAMPOGHP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JDPLADOKPAG = ::System::Void (*)(void*, ::NBFCOGKMDGA*, ::CCMJADNHDAG*, const ::MethodInfo*);
    struct Hook_JDPLADOKPAG { static constexpr ::std::uintptr_t rva = 0xC81A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPLADOKPAG"; using Fn = Fn_JDPLADOKPAG; };
    ::System::Void JDPLADOKPAG(::NBFCOGKMDGA* a1, ::CCMJADNHDAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGDHHFNKP_JDPLADOKPAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBFCOGKMDGA*, ::CCMJADNHDAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGDHHFNKP_JDPLADOKPAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNBOAIKAKPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NNBOAIKAKPF { static constexpr ::std::uintptr_t rva = 0xC819120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBOAIKAKPF"; using Fn = Fn_NNBOAIKAKPF; };
    ::System::Boolean NNBOAIKAKPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGDHHFNKP_NNBOAIKAKPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGDHHFNKP_NNBOAIKAKPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEIINLJEAGO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DEIINLJEAGO { static constexpr ::std::uintptr_t rva = 0xC81A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEIINLJEAGO"; using Fn = Fn_DEIINLJEAGO; };
    ::System::Boolean DEIINLJEAGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGDHHFNKP_DEIINLJEAGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGDHHFNKP_DEIINLJEAGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFNBGKICCEK = ::BLPCFOHJBJO* (*)(void*, const ::MethodInfo*);
    struct Hook_AFNBGKICCEK { static constexpr ::std::uintptr_t rva = 0xC81B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNBGKICCEK"; using Fn = Fn_AFNBGKICCEK; };
    ::BLPCFOHJBJO* AFNBGKICCEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFGDHHFNKP_AFNBGKICCEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLPCFOHJBJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFGDHHFNKP_AFNBGKICCEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKFGDHHFNKP) == 0x30, "BKFGDHHFNKP size mismatch");
static_assert(offsetof(BKFGDHHFNKP, FKINCGODJEP) == 0x10, "BKFGDHHFNKP.FKINCGODJEP offset mismatch");
static_assert(offsetof(BKFGDHHFNKP, KPDLIJIFDEO) == 0x18, "BKFGDHHFNKP.KPDLIJIFDEO offset mismatch");
static_assert(offsetof(BKFGDHHFNKP, PDENFEFCAGN) == 0x20, "BKFGDHHFNKP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BKFGDHHFNKP, PMLCOGADLLE) == 0x28, "BKFGDHHFNKP.PMLCOGADLLE offset mismatch");
UNITYSDK_DIAG_POP
