#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fj/FJNNEOKOCJD.h"

#define HIKJCLDOFGF_CTOR_OFFSET UNITYSDK_OFFSET(0x177C01E0)
#define HIKJCLDOFGF_CIJOLMCDLCI_OFFSET UNITYSDK_OFFSET(0x177BFAB0)
#define HIKJCLDOFGF_JKAJCDHLOPO_OFFSET UNITYSDK_OFFSET(0x177BFB10)
#define HIKJCLDOFGF_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0x177BFB60)

namespace offsets {
struct HIKJCLDOFGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81795u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_LGEFCADNPMN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C01E0u;
    static constexpr ::std::uintptr_t kRva_CIJOLMCDLCI = 0x177BFAB0u;
    static constexpr int kSlot_CIJOLMCDLCI = 12;
    static constexpr ::std::uintptr_t kRva_JKAJCDHLOPO = 0x177BFB10u;
    static constexpr int kSlot_JKAJCDHLOPO = 13;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0x177BFB60u;
    static constexpr int kSlot_GICABFLDIPA = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIKJCLDOFGF_TypeDefinitionIndex = 81795u;
#pragma pack(push, 1)
class HIKJCLDOFGF : public ::FJNNEOKOCJD {
public:
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::BKOBHMFCKJH* LGEFCADNPMN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKJCLDOFGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKJCLDOFGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJOLMCDLCI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_CIJOLMCDLCI { static constexpr ::std::uintptr_t rva = 0x177BFAB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CIJOLMCDLCI"; using Fn = Fn_CIJOLMCDLCI; };
    ::System::Void CIJOLMCDLCI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKJCLDOFGF_CIJOLMCDLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKJCLDOFGF_CIJOLMCDLCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CIJOLMCDLCI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_JKAJCDHLOPO = ::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*);
    struct Hook_JKAJCDHLOPO { static constexpr ::std::uintptr_t rva = 0x177BFB10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JKAJCDHLOPO"; using Fn = Fn_JKAJCDHLOPO; };
    ::System::Void JKAJCDHLOPO(::LMJPODEEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKJCLDOFGF_JKAJCDHLOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKJCLDOFGF_JKAJCDHLOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JKAJCDHLOPO(::LMJPODEEGKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0x177BFB60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKJCLDOFGF_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKJCLDOFGF_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIKJCLDOFGF) == 0x20, "HIKJCLDOFGF size mismatch");
static_assert(offsetof(HIKJCLDOFGF, FKINCGODJEP) == 0x10, "HIKJCLDOFGF.FKINCGODJEP offset mismatch");
static_assert(offsetof(HIKJCLDOFGF, LGEFCADNPMN) == 0x18, "HIKJCLDOFGF.LGEFCADNPMN offset mismatch");
UNITYSDK_DIAG_POP
