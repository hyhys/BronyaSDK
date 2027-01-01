#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ld/LDCOFDFFPBD.h"

#define COLDDJCPBKG_CTOR_OFFSET UNITYSDK_OFFSET(0xF012280)
#define COLDDJCPBKG_CIJOLMCDLCI_OFFSET UNITYSDK_OFFSET(0xF011A80)
#define COLDDJCPBKG_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0xF011AF0)
#define COLDDJCPBKG_NGMNJFOPLIN_OFFSET UNITYSDK_OFFSET(0xF0120E0)

namespace offsets {
struct COLDDJCPBKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81772u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMJGBLDGMEN = 0x10u;
    static constexpr ::std::size_t kField_KOHNGCOONLN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF012280u;
    static constexpr ::std::uintptr_t kRva_CIJOLMCDLCI = 0xF011A80u;
    static constexpr int kSlot_CIJOLMCDLCI = 10;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0xF011AF0u;
    static constexpr int kSlot_GICABFLDIPA = 8;
    static constexpr ::std::uintptr_t kRva_NGMNJFOPLIN = 0xF0120E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COLDDJCPBKG_TypeDefinitionIndex = 81772u;
#pragma pack(push, 1)
class COLDDJCPBKG : public ::LDCOFDFFPBD {
public:
    using BOCADLIFHEI = ::COLDDJCPBKG__BOCADLIFHEI;
    using u_u_O = ::COLDDJCPBKG__u_u_O;
    ::MDHIBNLFCFL* LMJGBLDGMEN; // 0x10
    ::OMFDCMJIAHG* KOHNGCOONLN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF012280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLDDJCPBKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLDDJCPBKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJOLMCDLCI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_CIJOLMCDLCI { static constexpr ::std::uintptr_t rva = 0xF011A80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CIJOLMCDLCI"; using Fn = Fn_CIJOLMCDLCI; };
    ::System::Void CIJOLMCDLCI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLDDJCPBKG_CIJOLMCDLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLDDJCPBKG_CIJOLMCDLCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CIJOLMCDLCI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0xF011AF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLDDJCPBKG_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLDDJCPBKG_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_NGMNJFOPLIN = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelBuffConfig*, const ::MethodInfo*);
    struct Hook_NGMNJFOPLIN { static constexpr ::std::uintptr_t rva = 0xF0120E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMNJFOPLIN"; using Fn = Fn_NGMNJFOPLIN; };
    ::System::Boolean NGMNJFOPLIN(::HAJDFCHFBGN* a1, ::KAKADGHNMFK* a2, ::RPG::GameCore::ChimeraDuelBuffConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLDDJCPBKG_NGMNJFOPLIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelBuffConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLDDJCPBKG_NGMNJFOPLIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COLDDJCPBKG) == 0x20, "COLDDJCPBKG size mismatch");
static_assert(offsetof(COLDDJCPBKG, LMJGBLDGMEN) == 0x10, "COLDDJCPBKG.LMJGBLDGMEN offset mismatch");
static_assert(offsetof(COLDDJCPBKG, KOHNGCOONLN) == 0x18, "COLDDJCPBKG.KOHNGCOONLN offset mismatch");
UNITYSDK_DIAG_POP
