#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fj/FJNNEOKOCJD.h"

#define FLKEAGCAIFG_CTOR_OFFSET UNITYSDK_OFFSET(0x172996C0)
#define FLKEAGCAIFG_JKAJCDHLOPO_OFFSET UNITYSDK_OFFSET(0x17298810)
#define FLKEAGCAIFG_CIJOLMCDLCI_OFFSET UNITYSDK_OFFSET(0x17298860)
#define FLKEAGCAIFG_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0x172988B0)
#define FLKEAGCAIFG_OIEFPJIJCAF_OFFSET UNITYSDK_OFFSET(0x17299280)

namespace offsets {
struct FLKEAGCAIFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81804u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172996C0u;
    static constexpr ::std::uintptr_t kRva_JKAJCDHLOPO = 0x17298810u;
    static constexpr int kSlot_JKAJCDHLOPO = 13;
    static constexpr ::std::uintptr_t kRva_CIJOLMCDLCI = 0x17298860u;
    static constexpr int kSlot_CIJOLMCDLCI = 12;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0x172988B0u;
    static constexpr int kSlot_GICABFLDIPA = 10;
    static constexpr ::std::uintptr_t kRva_OIEFPJIJCAF = 0x17299280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLKEAGCAIFG_TypeDefinitionIndex = 81804u;
#pragma pack(push, 1)
class FLKEAGCAIFG : public ::FJNNEOKOCJD {
public:
    using u_u_c = ::FLKEAGCAIFG__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::FLKEAGCAIFG__u_u_c_u_DisplayClass4_0;
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172996C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKEAGCAIFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKEAGCAIFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKAJCDHLOPO = ::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*);
    struct Hook_JKAJCDHLOPO { static constexpr ::std::uintptr_t rva = 0x17298810u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JKAJCDHLOPO"; using Fn = Fn_JKAJCDHLOPO; };
    ::System::Void JKAJCDHLOPO(::LMJPODEEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKEAGCAIFG_JKAJCDHLOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKEAGCAIFG_JKAJCDHLOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JKAJCDHLOPO(::LMJPODEEGKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_CIJOLMCDLCI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_CIJOLMCDLCI { static constexpr ::std::uintptr_t rva = 0x17298860u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CIJOLMCDLCI"; using Fn = Fn_CIJOLMCDLCI; };
    ::System::Void CIJOLMCDLCI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKEAGCAIFG_CIJOLMCDLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKEAGCAIFG_CIJOLMCDLCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CIJOLMCDLCI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0x172988B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKEAGCAIFG_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKEAGCAIFG_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_OIEFPJIJCAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIEFPJIJCAF { static constexpr ::std::uintptr_t rva = 0x17299280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIEFPJIJCAF"; using Fn = Fn_OIEFPJIJCAF; };
    ::System::Void OIEFPJIJCAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKEAGCAIFG_OIEFPJIJCAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKEAGCAIFG_OIEFPJIJCAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLKEAGCAIFG) == 0x20, "FLKEAGCAIFG size mismatch");
static_assert(offsetof(FLKEAGCAIFG, FKINCGODJEP) == 0x10, "FLKEAGCAIFG.FKINCGODJEP offset mismatch");
static_assert(offsetof(FLKEAGCAIFG, PDENFEFCAGN) == 0x18, "FLKEAGCAIFG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
