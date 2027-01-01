#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBIPFMHIGHO_CTOR_OFFSET UNITYSDK_OFFSET(0xD1048B0)
#define PBIPFMHIGHO_JGJGGEPMFPJ_OFFSET UNITYSDK_OFFSET(0xD103D60)
#define PBIPFMHIGHO_LCHLAAJDHHO_OFFSET UNITYSDK_OFFSET(0xD103EE0)
#define PBIPFMHIGHO_FHDILCJNFPJ_OFFSET UNITYSDK_OFFSET(0xD103FF0)
#define PBIPFMHIGHO_IFDDMGPJGNF_OFFSET UNITYSDK_OFFSET(0xD104710)
#define PBIPFMHIGHO_LLPOJJDPAAC_OFFSET UNITYSDK_OFFSET(0xD1046A0)

namespace offsets {
struct PBIPFMHIGHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65448u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAGBIGDLJGA = 0x10u;
    static constexpr ::std::size_t kField_FOPLDIDNJAJ = 0x18u;
    static constexpr ::std::size_t kField_CMGIJEHHCPH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1048B0u;
    static constexpr ::std::uintptr_t kRva_JGJGGEPMFPJ = 0xD103D60u;
    static constexpr ::std::uintptr_t kRva_LCHLAAJDHHO = 0xD103EE0u;
    static constexpr ::std::uintptr_t kRva_FHDILCJNFPJ = 0xD103FF0u;
    static constexpr int kSlot_FHDILCJNFPJ = 4;
    static constexpr ::std::uintptr_t kRva_IFDDMGPJGNF = 0xD104710u;
    static constexpr int kSlot_IFDDMGPJGNF = 5;
    static constexpr ::std::uintptr_t kRva_LLPOJJDPAAC = 0xD1046A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBIPFMHIGHO_TypeDefinitionIndex = 65448u;
#pragma pack(push, 1)
class PBIPFMHIGHO : public ::Il2CppObject {
public:
    using POGGMFFBHMO = ::PBIPFMHIGHO__POGGMFFBHMO;
    using u_u_GetMappersByParts_d_u_7 = ::PBIPFMHIGHO__u_u_GetMappersByParts_d_u_7;
    ::GIDHOABFFFP* FAGBIGDLJGA; // 0x10
    ::Il2CppObject* FOPLDIDNJAJ; // 0x18
    ::PBIPFMHIGHO__POGGMFFBHMO* CMGIJEHHCPH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1048B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGJGGEPMFPJ = ::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::RPG::Client::AvatarUpgradePart, ::BKCGMKLGCGB*, const ::MethodInfo*);
    struct Hook_JGJGGEPMFPJ { static constexpr ::std::uintptr_t rva = 0xD103D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGJGGEPMFPJ"; using Fn = Fn_JGJGGEPMFPJ; };
    ::PBIPFMHIGHO__POGGMFFBHMO* JGJGGEPMFPJ(::RPG::Client::AvatarUpgradePart a1, ::BKCGMKLGCGB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_JGJGGEPMFPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::RPG::Client::AvatarUpgradePart, ::BKCGMKLGCGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_JGJGGEPMFPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCHLAAJDHHO = ::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_LCHLAAJDHHO { static constexpr ::std::uintptr_t rva = 0xD103EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHLAAJDHHO"; using Fn = Fn_LCHLAAJDHHO; };
    ::PBIPFMHIGHO__POGGMFFBHMO* LCHLAAJDHHO(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_LCHLAAJDHHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_LCHLAAJDHHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHDILCJNFPJ = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*);
    struct Hook_FHDILCJNFPJ { static constexpr ::std::uintptr_t rva = 0xD103FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FHDILCJNFPJ"; using Fn = Fn_FHDILCJNFPJ; };
    ::System::Boolean FHDILCJNFPJ(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, ::RPG::Client::AvatarUpgradePart a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_FHDILCJNFPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_FHDILCJNFPJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FHDILCJNFPJ(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, ::RPG::Client::AvatarUpgradePart a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_IFDDMGPJGNF = ::NNOALJAEMCG* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_IFDDMGPJGNF { static constexpr ::std::uintptr_t rva = 0xD104710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IFDDMGPJGNF"; using Fn = Fn_IFDDMGPJGNF; };
    ::NNOALJAEMCG* IFDDMGPJGNF(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_IFDDMGPJGNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNOALJAEMCG* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_IFDDMGPJGNF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::NNOALJAEMCG* CallVirtual_IFDDMGPJGNF(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2) {
        return ::unitysdk::invoke_virtual<::NNOALJAEMCG*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_LLPOJJDPAAC = ::Il2CppObject* (*)(void*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*);
    struct Hook_LLPOJJDPAAC { static constexpr ::std::uintptr_t rva = 0xD1046A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLPOJJDPAAC"; using Fn = Fn_LLPOJJDPAAC; };
    ::Il2CppObject* LLPOJJDPAAC(::RPG::Client::AvatarUpgradePart a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_LLPOJJDPAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_LLPOJJDPAAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBIPFMHIGHO) == 0x28, "PBIPFMHIGHO size mismatch");
static_assert(offsetof(PBIPFMHIGHO, FAGBIGDLJGA) == 0x10, "PBIPFMHIGHO.FAGBIGDLJGA offset mismatch");
static_assert(offsetof(PBIPFMHIGHO, FOPLDIDNJAJ) == 0x18, "PBIPFMHIGHO.FOPLDIDNJAJ offset mismatch");
static_assert(offsetof(PBIPFMHIGHO, CMGIJEHHCPH) == 0x20, "PBIPFMHIGHO.CMGIJEHHCPH offset mismatch");
UNITYSDK_DIAG_POP
