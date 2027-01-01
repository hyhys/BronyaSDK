#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBFPHBDHBML_PDIMBFHOJDF_OFFSET UNITYSDK_OFFSET(0x1791FBB0)
#define IBFPHBDHBML_EMICJLHLDPC_OFFSET UNITYSDK_OFFSET(0x1791FD00)
#define IBFPHBDHBML_PPDPBIBMPBH_OFFSET UNITYSDK_OFFSET(0x1791FD50)
#define IBFPHBDHBML_GFMIEGEGAJD_OFFSET UNITYSDK_OFFSET(0x1791FDB0)
#define IBFPHBDHBML_CEIFNKOLBCF_OFFSET UNITYSDK_OFFSET(0x1791FE00)
#define IBFPHBDHBML_EGEJPDNAJIJ_OFFSET UNITYSDK_OFFSET(0x1791FE50)
#define IBFPHBDHBML_DJBLPHMBHLI_OFFSET UNITYSDK_OFFSET(0x1791FEB0)
#define IBFPHBDHBML_MBJLNFHDNDB_OFFSET UNITYSDK_OFFSET(0x1791FF10)
#define IBFPHBDHBML_JKHOJMIBPFM_OFFSET UNITYSDK_OFFSET(0x1791FF70)
#define IBFPHBDHBML_MIHOLOADCJL_OFFSET UNITYSDK_OFFSET(0x1791FFD0)
#define IBFPHBDHBML_JOGKBNLKMBH_OFFSET UNITYSDK_OFFSET(0x17920030)
#define IBFPHBDHBML_KCANKCCMCFK_OFFSET UNITYSDK_OFFSET(0x17920090)
#define IBFPHBDHBML_PDLIIKKGLMD_OFFSET UNITYSDK_OFFSET(0x1791FC10)

namespace offsets {
struct IBFPHBDHBML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85914u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PDIMBFHOJDF = 0x1791FBB0u;
    static constexpr ::std::uintptr_t kRva_EMICJLHLDPC = 0x1791FD00u;
    static constexpr ::std::uintptr_t kRva_PPDPBIBMPBH = 0x1791FD50u;
    static constexpr ::std::uintptr_t kRva_GFMIEGEGAJD = 0x1791FDB0u;
    static constexpr ::std::uintptr_t kRva_CEIFNKOLBCF = 0x1791FE00u;
    static constexpr ::std::uintptr_t kRva_EGEJPDNAJIJ = 0x1791FE50u;
    static constexpr ::std::uintptr_t kRva_DJBLPHMBHLI = 0x1791FEB0u;
    static constexpr ::std::uintptr_t kRva_MBJLNFHDNDB = 0x1791FF10u;
    static constexpr ::std::uintptr_t kRva_JKHOJMIBPFM = 0x1791FF70u;
    static constexpr ::std::uintptr_t kRva_MIHOLOADCJL = 0x1791FFD0u;
    static constexpr ::std::uintptr_t kRva_JOGKBNLKMBH = 0x17920030u;
    static constexpr ::std::uintptr_t kRva_KCANKCCMCFK = 0x17920090u;
    static constexpr ::std::uintptr_t kRva_PDLIIKKGLMD = 0x1791FC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBFPHBDHBML_TypeDefinitionIndex = 85914u;
#pragma pack(push, 1)
class IBFPHBDHBML : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PDIMBFHOJDF = ::RPG::GameCore::FateRinHouguOwnerType (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_PDIMBFHOJDF { static constexpr ::std::uintptr_t rva = 0x1791FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDIMBFHOJDF"; using Fn = Fn_PDIMBFHOJDF; };
    static ::RPG::GameCore::FateRinHouguOwnerType PDIMBFHOJDF(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_PDIMBFHOJDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_PDIMBFHOJDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EMICJLHLDPC = ::RPG::GameCore::FateRinCardCasterSource (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_EMICJLHLDPC { static constexpr ::std::uintptr_t rva = 0x1791FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMICJLHLDPC"; using Fn = Fn_EMICJLHLDPC; };
    static ::RPG::GameCore::FateRinCardCasterSource EMICJLHLDPC(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_EMICJLHLDPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCardCasterSource (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_EMICJLHLDPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PPDPBIBMPBH = ::System::UInt32 (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_PPDPBIBMPBH { static constexpr ::std::uintptr_t rva = 0x1791FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDPBIBMPBH"; using Fn = Fn_PPDPBIBMPBH; };
    static ::System::UInt32 PPDPBIBMPBH(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_PPDPBIBMPBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_PPDPBIBMPBH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GFMIEGEGAJD = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GFMIEGEGAJD { static constexpr ::std::uintptr_t rva = 0x1791FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMIEGEGAJD"; using Fn = Fn_GFMIEGEGAJD; };
    static ::System::Boolean GFMIEGEGAJD(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_GFMIEGEGAJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_GFMIEGEGAJD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CEIFNKOLBCF = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_CEIFNKOLBCF { static constexpr ::std::uintptr_t rva = 0x1791FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEIFNKOLBCF"; using Fn = Fn_CEIFNKOLBCF; };
    static ::System::Boolean CEIFNKOLBCF(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_CEIFNKOLBCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_CEIFNKOLBCF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EGEJPDNAJIJ = ::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_EGEJPDNAJIJ { static constexpr ::std::uintptr_t rva = 0x1791FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGEJPDNAJIJ"; using Fn = Fn_EGEJPDNAJIJ; };
    static ::System::String* EGEJPDNAJIJ(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_EGEJPDNAJIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_EGEJPDNAJIJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJBLPHMBHLI = ::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_DJBLPHMBHLI { static constexpr ::std::uintptr_t rva = 0x1791FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJBLPHMBHLI"; using Fn = Fn_DJBLPHMBHLI; };
    static ::System::String* DJBLPHMBHLI(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_DJBLPHMBHLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_DJBLPHMBHLI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MBJLNFHDNDB = ::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_MBJLNFHDNDB { static constexpr ::std::uintptr_t rva = 0x1791FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBJLNFHDNDB"; using Fn = Fn_MBJLNFHDNDB; };
    static ::System::String* MBJLNFHDNDB(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_MBJLNFHDNDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_MBJLNFHDNDB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JKHOJMIBPFM = ::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_JKHOJMIBPFM { static constexpr ::std::uintptr_t rva = 0x1791FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHOJMIBPFM"; using Fn = Fn_JKHOJMIBPFM; };
    static ::System::String* JKHOJMIBPFM(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_JKHOJMIBPFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_JKHOJMIBPFM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MIHOLOADCJL = ::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_MIHOLOADCJL { static constexpr ::std::uintptr_t rva = 0x1791FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIHOLOADCJL"; using Fn = Fn_MIHOLOADCJL; };
    static ::System::String* MIHOLOADCJL(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_MIHOLOADCJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_MIHOLOADCJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JOGKBNLKMBH = ::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_JOGKBNLKMBH { static constexpr ::std::uintptr_t rva = 0x17920030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOGKBNLKMBH"; using Fn = Fn_JOGKBNLKMBH; };
    static ::System::String* JOGKBNLKMBH(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_JOGKBNLKMBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_JOGKBNLKMBH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCANKCCMCFK = ::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_KCANKCCMCFK { static constexpr ::std::uintptr_t rva = 0x17920090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCANKCCMCFK"; using Fn = Fn_KCANKCCMCFK; };
    static ::System::String* KCANKCCMCFK(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_KCANKCCMCFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_KCANKCCMCFK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PDLIIKKGLMD = ::JBNOMIECJDO* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_PDLIIKKGLMD { static constexpr ::std::uintptr_t rva = 0x1791FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDLIIKKGLMD"; using Fn = Fn_PDLIIKKGLMD; };
    static ::JBNOMIECJDO* PDLIIKKGLMD(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFPHBDHBML_PDLIIKKGLMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBNOMIECJDO* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFPHBDHBML_PDLIIKKGLMD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBFPHBDHBML) == 0x10, "IBFPHBDHBML size mismatch");
UNITYSDK_DIAG_POP
