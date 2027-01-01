#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PMILDELPGPB_CTOR_OFFSET UNITYSDK_OFFSET(0xD47A2E0)
#define PMILDELPGPB_KAKIPMAKGFG_OFFSET UNITYSDK_OFFSET(0xD47AB20)
#define PMILDELPGPB_KJAGMKOFOCF_OFFSET UNITYSDK_OFFSET(0xD47AC00)
#define PMILDELPGPB_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xD47A370)
#define PMILDELPGPB_KBCCBLKCGPB_OFFSET UNITYSDK_OFFSET(0xD47ACE0)
#define PMILDELPGPB_DFNAOGNFBKN_OFFSET UNITYSDK_OFFSET(0xD47AF80)
#define PMILDELPGPB_MMFOKAMNGGE_OFFSET UNITYSDK_OFFSET(0xD47B260)
#define PMILDELPGPB_NMBPLDFDLJJ_OFFSET UNITYSDK_OFFSET(0xD47B460)
#define PMILDELPGPB_REGISTERSUMMATIONFORMULA_B_7_0_OFFSET UNITYSDK_OFFSET(0xD47B580)

namespace offsets {
struct PMILDELPGPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65320u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKBDFJBMPCC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD47A2E0u;
    static constexpr ::std::uintptr_t kRva_KAKIPMAKGFG = 0xD47AB20u;
    static constexpr ::std::uintptr_t kRva_KJAGMKOFOCF = 0xD47AC00u;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xD47A370u;
    static constexpr ::std::uintptr_t kRva_KBCCBLKCGPB = 0xD47ACE0u;
    static constexpr ::std::uintptr_t kRva_DFNAOGNFBKN = 0xD47AF80u;
    static constexpr ::std::uintptr_t kRva_MMFOKAMNGGE = 0xD47B260u;
    static constexpr ::std::uintptr_t kRva_NMBPLDFDLJJ = 0xD47B460u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterSummationFormula_b_u_7_0 = 0xD47B580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMILDELPGPB_TypeDefinitionIndex = 65320u;
#pragma pack(push, 1)
class PMILDELPGPB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::POKKCEHMFMJ* FKBDFJBMPCC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::POKKCEHMFMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD47A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::POKKCEHMFMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMILDELPGPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POKKCEHMFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMILDELPGPB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAKIPMAKGFG = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KAKIPMAKGFG { static constexpr ::std::uintptr_t rva = 0xD47AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAKIPMAKGFG"; using Fn = Fn_KAKIPMAKGFG; };
    ::RPG::GameCore::FixPoint KAKIPMAKGFG(::RPG::GameCore::AvatarPropertyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMILDELPGPB_KAKIPMAKGFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMILDELPGPB_KAKIPMAKGFG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJAGMKOFOCF = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KJAGMKOFOCF { static constexpr ::std::uintptr_t rva = 0xD47AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJAGMKOFOCF"; using Fn = Fn_KJAGMKOFOCF; };
    ::RPG::GameCore::FixPoint KJAGMKOFOCF(::RPG::GameCore::AvatarPropertyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMILDELPGPB_KJAGMKOFOCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMILDELPGPB_KJAGMKOFOCF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xD47A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMILDELPGPB_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMILDELPGPB_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCCBLKCGPB = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_KBCCBLKCGPB { static constexpr ::std::uintptr_t rva = 0xD47ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCCBLKCGPB"; using Fn = Fn_KBCCBLKCGPB; };
    ::System::Void KBCCBLKCGPB(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::AvatarPropertyType a2, ::RPG::GameCore::AvatarPropertyType a3, ::RPG::GameCore::AvatarPropertyType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMILDELPGPB_KBCCBLKCGPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMILDELPGPB_KBCCBLKCGPB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DFNAOGNFBKN = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_DFNAOGNFBKN { static constexpr ::std::uintptr_t rva = 0xD47AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFNAOGNFBKN"; using Fn = Fn_DFNAOGNFBKN; };
    ::System::Void DFNAOGNFBKN(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::AvatarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMILDELPGPB_DFNAOGNFBKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMILDELPGPB_DFNAOGNFBKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMFOKAMNGGE = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>*, const ::MethodInfo*);
    struct Hook_MMFOKAMNGGE { static constexpr ::std::uintptr_t rva = 0xD47B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFOKAMNGGE"; using Fn = Fn_MMFOKAMNGGE; };
    ::System::Void MMFOKAMNGGE(::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMILDELPGPB_MMFOKAMNGGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMILDELPGPB_MMFOKAMNGGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMBPLDFDLJJ = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_NMBPLDFDLJJ { static constexpr ::std::uintptr_t rva = 0xD47B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMBPLDFDLJJ"; using Fn = Fn_NMBPLDFDLJJ; };
    ::System::Void NMBPLDFDLJJ(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMILDELPGPB_NMBPLDFDLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMILDELPGPB_NMBPLDFDLJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RegisterSummationFormula_b_u_7_0 = ::MBBBCMLOCFI* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_u_u_RegisterSummationFormula_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD47B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterSummationFormula>b__7_0"; using Fn = Fn_u_u_RegisterSummationFormula_b_u_7_0; };
    ::MBBBCMLOCFI* u_u_RegisterSummationFormula_b_u_7_0(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMILDELPGPB_REGISTERSUMMATIONFORMULA_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBBCMLOCFI* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMILDELPGPB_REGISTERSUMMATIONFORMULA_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMILDELPGPB) == 0x20, "PMILDELPGPB size mismatch");
static_assert(offsetof(PMILDELPGPB, FKBDFJBMPCC) == 0x18, "PMILDELPGPB.FKBDFJBMPCC offset mismatch");
UNITYSDK_DIAG_POP
