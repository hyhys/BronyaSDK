#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fj/FJNNEOKOCJD.h"

#define FNNPBDDIJAG_CTOR_OFFSET UNITYSDK_OFFSET(0x172FDBB0)
#define FNNPBDDIJAG_CIJOLMCDLCI_OFFSET UNITYSDK_OFFSET(0x172FCD00)
#define FNNPBDDIJAG_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0x172FCD70)
#define FNNPBDDIJAG_EHGBLDIPCGL_OFFSET UNITYSDK_OFFSET(0x172FD2D0)

namespace offsets {
struct FNNPBDDIJAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81763u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMJGBLDGMEN = 0x10u;
    static constexpr ::std::size_t kField_KOHNGCOONLN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172FDBB0u;
    static constexpr ::std::uintptr_t kRva_CIJOLMCDLCI = 0x172FCD00u;
    static constexpr int kSlot_CIJOLMCDLCI = 12;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0x172FCD70u;
    static constexpr int kSlot_GICABFLDIPA = 10;
    static constexpr ::std::uintptr_t kRva_EHGBLDIPCGL = 0x172FD2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNNPBDDIJAG_TypeDefinitionIndex = 81763u;
#pragma pack(push, 1)
class FNNPBDDIJAG : public ::FJNNEOKOCJD {
public:
    ::MDHIBNLFCFL* LMJGBLDGMEN; // 0x10
    ::OMFDCMJIAHG* KOHNGCOONLN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172FDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNPBDDIJAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNPBDDIJAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJOLMCDLCI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_CIJOLMCDLCI { static constexpr ::std::uintptr_t rva = 0x172FCD00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CIJOLMCDLCI"; using Fn = Fn_CIJOLMCDLCI; };
    ::System::Void CIJOLMCDLCI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNPBDDIJAG_CIJOLMCDLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNPBDDIJAG_CIJOLMCDLCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CIJOLMCDLCI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0x172FCD70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNPBDDIJAG_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNPBDDIJAG_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_EHGBLDIPCGL = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, ::Il2CppArray<::RPG::GameCore::ChimeraDuelBuffConfig*>*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook_EHGBLDIPCGL { static constexpr ::std::uintptr_t rva = 0x172FD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHGBLDIPCGL"; using Fn = Fn_EHGBLDIPCGL; };
    ::System::Void EHGBLDIPCGL(::RPG::GameCore::ChimeraDuelTeamType a1, ::Il2CppArray<::RPG::GameCore::ChimeraDuelBuffConfig*>* a2, ::HAJDFCHFBGN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNPBDDIJAG_EHGBLDIPCGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, ::Il2CppArray<::RPG::GameCore::ChimeraDuelBuffConfig*>*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNPBDDIJAG_EHGBLDIPCGL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNNPBDDIJAG) == 0x20, "FNNPBDDIJAG size mismatch");
static_assert(offsetof(FNNPBDDIJAG, LMJGBLDGMEN) == 0x10, "FNNPBDDIJAG.LMJGBLDGMEN offset mismatch");
static_assert(offsetof(FNNPBDDIJAG, KOHNGCOONLN) == 0x18, "FNNPBDDIJAG.KOHNGCOONLN offset mismatch");
UNITYSDK_DIAG_POP
