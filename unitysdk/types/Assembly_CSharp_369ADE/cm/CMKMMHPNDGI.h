#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fj/FJNNEOKOCJD.h"

#define CMKMMHPNDGI_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDAC90)
#define CMKMMHPNDGI_JKAJCDHLOPO_OFFSET UNITYSDK_OFFSET(0xEFDA5D0)
#define CMKMMHPNDGI_CIJOLMCDLCI_OFFSET UNITYSDK_OFFSET(0xEFDA620)
#define CMKMMHPNDGI_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0xEFDA670)

namespace offsets {
struct CMKMMHPNDGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81815u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFDAC90u;
    static constexpr ::std::uintptr_t kRva_JKAJCDHLOPO = 0xEFDA5D0u;
    static constexpr int kSlot_JKAJCDHLOPO = 12;
    static constexpr ::std::uintptr_t kRva_CIJOLMCDLCI = 0xEFDA620u;
    static constexpr int kSlot_CIJOLMCDLCI = 13;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0xEFDA670u;
    static constexpr int kSlot_GICABFLDIPA = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMKMMHPNDGI_TypeDefinitionIndex = 81815u;
#pragma pack(push, 1)
class CMKMMHPNDGI : public ::FJNNEOKOCJD {
public:
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFDAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMMHPNDGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMMHPNDGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKAJCDHLOPO = ::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*);
    struct Hook_JKAJCDHLOPO { static constexpr ::std::uintptr_t rva = 0xEFDA5D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JKAJCDHLOPO"; using Fn = Fn_JKAJCDHLOPO; };
    ::System::Void JKAJCDHLOPO(::LMJPODEEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMMHPNDGI_JKAJCDHLOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMMHPNDGI_JKAJCDHLOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JKAJCDHLOPO(::LMJPODEEGKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CIJOLMCDLCI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_CIJOLMCDLCI { static constexpr ::std::uintptr_t rva = 0xEFDA620u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CIJOLMCDLCI"; using Fn = Fn_CIJOLMCDLCI; };
    ::System::Void CIJOLMCDLCI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMMHPNDGI_CIJOLMCDLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMMHPNDGI_CIJOLMCDLCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CIJOLMCDLCI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0xEFDA670u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMKMMHPNDGI_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMKMMHPNDGI_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMKMMHPNDGI) == 0x20, "CMKMMHPNDGI size mismatch");
static_assert(offsetof(CMKMMHPNDGI, FKINCGODJEP) == 0x10, "CMKMMHPNDGI.FKINCGODJEP offset mismatch");
static_assert(offsetof(CMKMMHPNDGI, PDENFEFCAGN) == 0x18, "CMKMMHPNDGI.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
