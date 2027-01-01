#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FGOLMOBLNCN_CTOR_OFFSET UNITYSDK_OFFSET(0x171BD700)
#define FGOLMOBLNCN_CGDNBPIENBH_OFFSET UNITYSDK_OFFSET(0x171BC990)
#define FGOLMOBLNCN_CFGIMKGDPNA_OFFSET UNITYSDK_OFFSET(0x171BCAA0)
#define FGOLMOBLNCN_DHOCFJDCLLN_OFFSET UNITYSDK_OFFSET(0x171BCBB0)
#define FGOLMOBLNCN_CFMAHAFCOHL_OFFSET UNITYSDK_OFFSET(0x171BCC00)
#define FGOLMOBLNCN_AHFKELHOAGE_OFFSET UNITYSDK_OFFSET(0x171BCC80)
#define FGOLMOBLNCN_IGLNKGDADBL_OFFSET UNITYSDK_OFFSET(0x171BCEC0)
#define FGOLMOBLNCN_IAIMCMJFHOC_OFFSET UNITYSDK_OFFSET(0x171BCF30)
#define FGOLMOBLNCN_OBAKEKLNMAM_OFFSET UNITYSDK_OFFSET(0x171BCF90)
#define FGOLMOBLNCN_FONHIPLPFEH_OFFSET UNITYSDK_OFFSET(0x171BD020)
#define FGOLMOBLNCN_OHGEKNCGOEK_OFFSET UNITYSDK_OFFSET(0x171BD080)
#define FGOLMOBLNCN_OLAIKKLDGHP_OFFSET UNITYSDK_OFFSET(0x171BD0E0)
#define FGOLMOBLNCN_MHEFHCCECLL_OFFSET UNITYSDK_OFFSET(0x171BD190)
#define FGOLMOBLNCN_DJLAJLODKJG_OFFSET UNITYSDK_OFFSET(0x171BD2B0)
#define FGOLMOBLNCN_HBOGAOFFNKN_OFFSET UNITYSDK_OFFSET(0x171BD240)
#define FGOLMOBLNCN_NJCBHECDING_OFFSET UNITYSDK_OFFSET(0x171BD390)
#define FGOLMOBLNCN_KENPELGMFLK_OFFSET UNITYSDK_OFFSET(0x171BD3E0)

namespace offsets {
struct FGOLMOBLNCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171BD700u;
    static constexpr ::std::uintptr_t kRva_CGDNBPIENBH = 0x171BC990u;
    static constexpr ::std::uintptr_t kRva_CFGIMKGDPNA = 0x171BCAA0u;
    static constexpr ::std::uintptr_t kRva_DHOCFJDCLLN = 0x171BCBB0u;
    static constexpr ::std::uintptr_t kRva_CFMAHAFCOHL = 0x171BCC00u;
    static constexpr ::std::uintptr_t kRva_AHFKELHOAGE = 0x171BCC80u;
    static constexpr ::std::uintptr_t kRva_IGLNKGDADBL = 0x171BCEC0u;
    static constexpr ::std::uintptr_t kRva_IAIMCMJFHOC = 0x171BCF30u;
    static constexpr ::std::uintptr_t kRva_OBAKEKLNMAM = 0x171BCF90u;
    static constexpr ::std::uintptr_t kRva_FONHIPLPFEH = 0x171BD020u;
    static constexpr ::std::uintptr_t kRva_OHGEKNCGOEK = 0x171BD080u;
    static constexpr ::std::uintptr_t kRva_OLAIKKLDGHP = 0x171BD0E0u;
    static constexpr ::std::uintptr_t kRva_MHEFHCCECLL = 0x171BD190u;
    static constexpr ::std::uintptr_t kRva_DJLAJLODKJG = 0x171BD2B0u;
    static constexpr ::std::uintptr_t kRva_HBOGAOFFNKN = 0x171BD240u;
    static constexpr ::std::uintptr_t kRva_NJCBHECDING = 0x171BD390u;
    static constexpr ::std::uintptr_t kRva_KENPELGMFLK = 0x171BD3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGOLMOBLNCN_TypeDefinitionIndex = 70008u;
#pragma pack(push, 1)
class FGOLMOBLNCN : public ::Il2CppObject {
public:
    using u_u_c = ::FGOLMOBLNCN__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171BD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGDNBPIENBH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CGDNBPIENBH { static constexpr ::std::uintptr_t rva = 0x171BC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDNBPIENBH"; using Fn = Fn_CGDNBPIENBH; };
    ::System::Int32 CGDNBPIENBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_CGDNBPIENBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_CGDNBPIENBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFGIMKGDPNA = ::RPG::Client::RelicItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CFGIMKGDPNA { static constexpr ::std::uintptr_t rva = 0x171BCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGIMKGDPNA"; using Fn = Fn_CFGIMKGDPNA; };
    ::RPG::Client::RelicItemData* CFGIMKGDPNA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_CFGIMKGDPNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_CFGIMKGDPNA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHOCFJDCLLN = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DHOCFJDCLLN { static constexpr ::std::uintptr_t rva = 0x171BCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHOCFJDCLLN"; using Fn = Fn_DHOCFJDCLLN; };
    ::RPG::AvatarSystem::IAvatar* DHOCFJDCLLN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_DHOCFJDCLLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_DHOCFJDCLLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFMAHAFCOHL = ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CFMAHAFCOHL { static constexpr ::std::uintptr_t rva = 0x171BCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFMAHAFCOHL"; using Fn = Fn_CFMAHAFCOHL; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* CFMAHAFCOHL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_CFMAHAFCOHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_CFMAHAFCOHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHFKELHOAGE = ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AHFKELHOAGE { static constexpr ::std::uintptr_t rva = 0x171BCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHFKELHOAGE"; using Fn = Fn_AHFKELHOAGE; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* AHFKELHOAGE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_AHFKELHOAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_AHFKELHOAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGLNKGDADBL = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IGLNKGDADBL { static constexpr ::std::uintptr_t rva = 0x171BCEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGLNKGDADBL"; using Fn = Fn_IGLNKGDADBL; };
    ::RPG::GameCore::AvatarPropertyType IGLNKGDADBL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_IGLNKGDADBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_IGLNKGDADBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAIMCMJFHOC = ::RPG::GameCore::AttackDamageType (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IAIMCMJFHOC { static constexpr ::std::uintptr_t rva = 0x171BCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIMCMJFHOC"; using Fn = Fn_IAIMCMJFHOC; };
    ::RPG::GameCore::AttackDamageType IAIMCMJFHOC(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_IAIMCMJFHOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_IAIMCMJFHOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBAKEKLNMAM = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_OBAKEKLNMAM { static constexpr ::std::uintptr_t rva = 0x171BCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAKEKLNMAM"; using Fn = Fn_OBAKEKLNMAM; };
    ::System::Boolean OBAKEKLNMAM(::System::UInt32 a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_OBAKEKLNMAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_OBAKEKLNMAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FONHIPLPFEH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_FONHIPLPFEH { static constexpr ::std::uintptr_t rva = 0x171BD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FONHIPLPFEH"; using Fn = Fn_FONHIPLPFEH; };
    ::RPG::GameCore::FixPoint FONHIPLPFEH(::RPG::AvatarSystem::IAvatar* a1, ::RPG::GameCore::AvatarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_FONHIPLPFEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_FONHIPLPFEH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHGEKNCGOEK = ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_OHGEKNCGOEK { static constexpr ::std::uintptr_t rva = 0x171BD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHGEKNCGOEK"; using Fn = Fn_OHGEKNCGOEK; };
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* OHGEKNCGOEK(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppList<::RPG::Client::RelicItemData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_OHGEKNCGOEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_OHGEKNCGOEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLAIKKLDGHP = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::AvatarPropertyType, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_OLAIKKLDGHP { static constexpr ::std::uintptr_t rva = 0x171BD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLAIKKLDGHP"; using Fn = Fn_OLAIKKLDGHP; };
    ::RPG::GameCore::FixPoint OLAIKKLDGHP(::RPG::AvatarSystem::IAvatar* a1, ::RPG::GameCore::AvatarPropertyType a2, ::Il2CppList<::RPG::Client::RelicItemData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_OLAIKKLDGHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::AvatarPropertyType, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_OLAIKKLDGHP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MHEFHCCECLL = ::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_MHEFHCCECLL { static constexpr ::std::uintptr_t rva = 0x171BD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHEFHCCECLL"; using Fn = Fn_MHEFHCCECLL; };
    ::System::String* MHEFHCCECLL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_MHEFHCCECLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_MHEFHCCECLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJLAJLODKJG = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_DJLAJLODKJG { static constexpr ::std::uintptr_t rva = 0x171BD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJLAJLODKJG"; using Fn = Fn_DJLAJLODKJG; };
    ::RPG::Client::TextID DJLAJLODKJG(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_DJLAJLODKJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_DJLAJLODKJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBOGAOFFNKN = ::RPG::GameCore::AvatarPropertyRow* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_HBOGAOFFNKN { static constexpr ::std::uintptr_t rva = 0x171BD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOGAOFFNKN"; using Fn = Fn_HBOGAOFFNKN; };
    ::RPG::GameCore::AvatarPropertyRow* HBOGAOFFNKN(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_HBOGAOFFNKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyRow* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_HBOGAOFFNKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJCBHECDING = ::FDJKLJGDCID (*)(void*, ::RPG::Client::RelicSmartSuit::RankType, const ::MethodInfo*);
    struct Hook_NJCBHECDING { static constexpr ::std::uintptr_t rva = 0x171BD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJCBHECDING"; using Fn = Fn_NJCBHECDING; };
    ::FDJKLJGDCID NJCBHECDING(::RPG::Client::RelicSmartSuit::RankType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_NJCBHECDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FDJKLJGDCID (*)(void*, ::RPG::Client::RelicSmartSuit::RankType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_NJCBHECDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KENPELGMFLK = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_KENPELGMFLK { static constexpr ::std::uintptr_t rva = 0x171BD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KENPELGMFLK"; using Fn = Fn_KENPELGMFLK; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* KENPELGMFLK(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGOLMOBLNCN_KENPELGMFLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGOLMOBLNCN_KENPELGMFLK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGOLMOBLNCN) == 0x10, "FGOLMOBLNCN size mismatch");
UNITYSDK_DIAG_POP
