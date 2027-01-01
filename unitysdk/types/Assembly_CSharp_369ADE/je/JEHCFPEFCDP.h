#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/ENAAOFHBDIB.h"

#define JEHCFPEFCDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC04CE80)
#define JEHCFPEFCDP_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xC04C480)
#define JEHCFPEFCDP_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xC04C4D0)
#define JEHCFPEFCDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC04C660)
#define JEHCFPEFCDP_PKMMBEABKFM_OFFSET UNITYSDK_OFFSET(0xC04C7E0)
#define JEHCFPEFCDP_AIFBNMPDJOO_OFFSET UNITYSDK_OFFSET(0xC04C860)
#define JEHCFPEFCDP_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC04C8E0)
#define JEHCFPEFCDP_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0xC04CD10)

namespace offsets {
struct JEHCFPEFCDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56476u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFOFALIGPHJ = 0x38u;
    static constexpr ::std::size_t kField_IPEJMLAKNJH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC04CE80u;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xC04C480u;
    static constexpr int kSlot_GOHDHIMMDNG = 15;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0xC04C4D0u;
    static constexpr int kSlot_LHJBPEBMKDN = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC04C660u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_PKMMBEABKFM = 0xC04C7E0u;
    static constexpr int kSlot_PKMMBEABKFM = 20;
    static constexpr ::std::uintptr_t kRva_AIFBNMPDJOO = 0xC04C860u;
    static constexpr int kSlot_AIFBNMPDJOO = 21;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC04C8E0u;
    static constexpr int kSlot_FFKBFPKEPEN = 12;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0xC04CD10u;
    static constexpr int kSlot_HHGNECAGCCA = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEHCFPEFCDP_TypeDefinitionIndex = 56476u;
#pragma pack(push, 1)
class JEHCFPEFCDP : public ::ENAAOFHBDIB {
public:
    ::DKANDAHDICI* JFOFALIGPHJ; // 0x38
    ::MACGJKCMFKP* IPEJMLAKNJH; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC04CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHCFPEFCDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHCFPEFCDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xC04C480u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::RtCharacterState GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHCFPEFCDP_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHCFPEFCDP_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterState CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterState>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0xC04C4D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHCFPEFCDP_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHCFPEFCDP_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC04C660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHCFPEFCDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHCFPEFCDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PKMMBEABKFM = ::System::Void (*)(void*, ::IFMBINHDMOI*, const ::MethodInfo*);
    struct Hook_PKMMBEABKFM { static constexpr ::std::uintptr_t rva = 0xC04C7E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "PKMMBEABKFM"; using Fn = Fn_PKMMBEABKFM; };
    ::System::Void PKMMBEABKFM(::IFMBINHDMOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHCFPEFCDP_PKMMBEABKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFMBINHDMOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHCFPEFCDP_PKMMBEABKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKMMBEABKFM(::IFMBINHDMOI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_AIFBNMPDJOO = ::System::Void (*)(void*, ::IFMBINHDMOI*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*);
    struct Hook_AIFBNMPDJOO { static constexpr ::std::uintptr_t rva = 0xC04C860u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AIFBNMPDJOO"; using Fn = Fn_AIFBNMPDJOO; };
    ::System::Void AIFBNMPDJOO(::IFMBINHDMOI* a1, ::RPG::GameCore::RtMoveStopReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHCFPEFCDP_AIFBNMPDJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFMBINHDMOI*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHCFPEFCDP_AIFBNMPDJOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AIFBNMPDJOO(::IFMBINHDMOI* a1, ::RPG::GameCore::RtMoveStopReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC04C8E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHCFPEFCDP_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHCFPEFCDP_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0xC04CD10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(::LNBLMLPMCIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHCFPEFCDP_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHCFPEFCDP_HHGNECAGCCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHGNECAGCCA(::LNBLMLPMCIK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEHCFPEFCDP) == 0x48, "JEHCFPEFCDP size mismatch");
static_assert(offsetof(JEHCFPEFCDP, JFOFALIGPHJ) == 0x38, "JEHCFPEFCDP.JFOFALIGPHJ offset mismatch");
static_assert(offsetof(JEHCFPEFCDP, IPEJMLAKNJH) == 0x40, "JEHCFPEFCDP.IPEJMLAKNJH offset mismatch");
UNITYSDK_DIAG_POP
