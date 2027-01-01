#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APPHAEPGIAD_CTOR_OFFSET UNITYSDK_OFFSET(0x176A7280)
#define APPHAEPGIAD_DHOCFJDCLLN_OFFSET UNITYSDK_OFFSET(0x176A73D0)
#define APPHAEPGIAD_LIMOIKOOHNP_OFFSET UNITYSDK_OFFSET(0x176A78C0)
#define APPHAEPGIAD_BFFKAFKPCIG_OFFSET UNITYSDK_OFFSET(0x176A7600)
#define APPHAEPGIAD_FMMFJECBKGP_OFFSET UNITYSDK_OFFSET(0x176A7B60)
#define APPHAEPGIAD_PIMCHDILMMJ_OFFSET UNITYSDK_OFFSET(0x176A7670)

namespace offsets {
struct APPHAEPGIAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85486u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGHLCHEOBIA = 0x10u;
    static constexpr ::std::size_t kField_EBEAGIAHMOO = 0x18u;
    static constexpr ::std::size_t kField_HPNDAEDOHNN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A7280u;
    static constexpr ::std::uintptr_t kRva_DHOCFJDCLLN = 0x176A73D0u;
    static constexpr int kSlot_DHOCFJDCLLN = 4;
    static constexpr ::std::uintptr_t kRva_LIMOIKOOHNP = 0x176A78C0u;
    static constexpr int kSlot_LIMOIKOOHNP = 5;
    static constexpr ::std::uintptr_t kRva_BFFKAFKPCIG = 0x176A7600u;
    static constexpr ::std::uintptr_t kRva_FMMFJECBKGP = 0x176A7B60u;
    static constexpr ::std::uintptr_t kRva_PIMCHDILMMJ = 0x176A7670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APPHAEPGIAD_TypeDefinitionIndex = 85486u;
#pragma pack(push, 1)
class APPHAEPGIAD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::FateRinCaseBoardAvatarType, ::PMHEBAFMEEG*>* PGHLCHEOBIA; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::FateRinCaseBoardAvatarType, ::HFBADOAGDHH*>* EBEAGIAHMOO; // 0x18
    ::EPAAAILJEKE* HPNDAEDOHNN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EPAAAILJEKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EPAAAILJEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPHAEPGIAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPAAAILJEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPHAEPGIAD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHOCFJDCLLN = ::HFBADOAGDHH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_DHOCFJDCLLN { static constexpr ::std::uintptr_t rva = 0x176A73D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DHOCFJDCLLN"; using Fn = Fn_DHOCFJDCLLN; };
    ::HFBADOAGDHH* DHOCFJDCLLN(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPHAEPGIAD_DHOCFJDCLLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBADOAGDHH* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPHAEPGIAD_DHOCFJDCLLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HFBADOAGDHH* CallVirtual_DHOCFJDCLLN(::RPG::GameCore::FateRinCaseBoardAvatarType a1) {
        return ::unitysdk::invoke_virtual<::HFBADOAGDHH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LIMOIKOOHNP = ::PMHEBAFMEEG* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_LIMOIKOOHNP { static constexpr ::std::uintptr_t rva = 0x176A78C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LIMOIKOOHNP"; using Fn = Fn_LIMOIKOOHNP; };
    ::PMHEBAFMEEG* LIMOIKOOHNP(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPHAEPGIAD_LIMOIKOOHNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMHEBAFMEEG* (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPHAEPGIAD_LIMOIKOOHNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PMHEBAFMEEG* CallVirtual_LIMOIKOOHNP(::RPG::GameCore::FateRinCaseBoardAvatarType a1) {
        return ::unitysdk::invoke_virtual<::PMHEBAFMEEG*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BFFKAFKPCIG = ::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_BFFKAFKPCIG { static constexpr ::std::uintptr_t rva = 0x176A7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFKAFKPCIG"; using Fn = Fn_BFFKAFKPCIG; };
    ::RPG::GameCore::FateRinCaseBoardAvatarType BFFKAFKPCIG(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPHAEPGIAD_BFFKAFKPCIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPHAEPGIAD_BFFKAFKPCIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMMFJECBKGP = ::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_FMMFJECBKGP { static constexpr ::std::uintptr_t rva = 0x176A7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMFJECBKGP"; using Fn = Fn_FMMFJECBKGP; };
    ::RPG::GameCore::FateRinCaseBoardAvatarType FMMFJECBKGP(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPHAEPGIAD_FMMFJECBKGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPHAEPGIAD_FMMFJECBKGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIMCHDILMMJ = ::PDJAKJNKAJJ* (*)(::CMDKPJLGEOB*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_PIMCHDILMMJ { static constexpr ::std::uintptr_t rva = 0x176A7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIMCHDILMMJ"; using Fn = Fn_PIMCHDILMMJ; };
    static ::PDJAKJNKAJJ* PIMCHDILMMJ(::CMDKPJLGEOB* a1, ::RPG::GameCore::FateRinCaseBoardAvatarType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPHAEPGIAD_PIMCHDILMMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDJAKJNKAJJ* (*)(::CMDKPJLGEOB*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPHAEPGIAD_PIMCHDILMMJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APPHAEPGIAD) == 0x28, "APPHAEPGIAD size mismatch");
static_assert(offsetof(APPHAEPGIAD, PGHLCHEOBIA) == 0x10, "APPHAEPGIAD.PGHLCHEOBIA offset mismatch");
static_assert(offsetof(APPHAEPGIAD, EBEAGIAHMOO) == 0x18, "APPHAEPGIAD.EBEAGIAHMOO offset mismatch");
static_assert(offsetof(APPHAEPGIAD, HPNDAEDOHNN) == 0x20, "APPHAEPGIAD.HPNDAEDOHNN offset mismatch");
UNITYSDK_DIAG_POP
