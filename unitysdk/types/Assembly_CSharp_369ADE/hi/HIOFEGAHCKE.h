#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HIOFEGAHCKE_CTOR_OFFSET UNITYSDK_OFFSET(0x177C7310)
#define HIOFEGAHCKE_DLDDCGBKFED_OFFSET UNITYSDK_OFFSET(0x177C7390)
#define HIOFEGAHCKE_JIGNFCIJPHE_OFFSET UNITYSDK_OFFSET(0x177C74F0)
#define HIOFEGAHCKE_IKEKJFMNDNP_OFFSET UNITYSDK_OFFSET(0x177C7730)
#define HIOFEGAHCKE_FBJDCLKOHDK_OFFSET UNITYSDK_OFFSET(0x177C7840)
#define HIOFEGAHCKE_EPOLCIFGBCG_OFFSET UNITYSDK_OFFSET(0x177C7980)
#define HIOFEGAHCKE_GHFPDEIAACD_OFFSET UNITYSDK_OFFSET(0x177C8430)
#define HIOFEGAHCKE_NIHAKMGLCAD_OFFSET UNITYSDK_OFFSET(0x177C7AF0)
#define HIOFEGAHCKE_EFHGPPOHENL_OFFSET UNITYSDK_OFFSET(0x177C8030)
#define HIOFEGAHCKE_HPFKPIOKOAG_OFFSET UNITYSDK_OFFSET(0x177C7A90)
#define HIOFEGAHCKE_BMGILNAAKIH_OFFSET UNITYSDK_OFFSET(0x177C8630)
#define HIOFEGAHCKE_MEFLNMNDCJG_OFFSET UNITYSDK_OFFSET(0x177C85C0)
#define HIOFEGAHCKE_FHBHBOFIAIG_OFFSET UNITYSDK_OFFSET(0x177C86A0)

namespace offsets {
struct HIOFEGAHCKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85500u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEJEGOGBFMP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C7310u;
    static constexpr ::std::uintptr_t kRva_DLDDCGBKFED = 0x177C7390u;
    static constexpr ::std::uintptr_t kRva_JIGNFCIJPHE = 0x177C74F0u;
    static constexpr ::std::uintptr_t kRva_IKEKJFMNDNP = 0x177C7730u;
    static constexpr ::std::uintptr_t kRva_FBJDCLKOHDK = 0x177C7840u;
    static constexpr ::std::uintptr_t kRva_EPOLCIFGBCG = 0x177C7980u;
    static constexpr ::std::uintptr_t kRva_GHFPDEIAACD = 0x177C8430u;
    static constexpr ::std::uintptr_t kRva_NIHAKMGLCAD = 0x177C7AF0u;
    static constexpr ::std::uintptr_t kRva_EFHGPPOHENL = 0x177C8030u;
    static constexpr ::std::uintptr_t kRva_HPFKPIOKOAG = 0x177C7A90u;
    static constexpr ::std::uintptr_t kRva_BMGILNAAKIH = 0x177C8630u;
    static constexpr ::std::uintptr_t kRva_MEFLNMNDCJG = 0x177C85C0u;
    static constexpr ::std::uintptr_t kRva_FHBHBOFIAIG = 0x177C86A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIOFEGAHCKE_TypeDefinitionIndex = 85500u;
#pragma pack(push, 1)
class HIOFEGAHCKE : public ::Il2CppObject {
public:
    ::LJMKNOKMPKC* HEJEGOGBFMP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJMKNOKMPKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJMKNOKMPKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJMKNOKMPKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLDDCGBKFED = ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*);
    struct Hook_DLDDCGBKFED { static constexpr ::std::uintptr_t rva = 0x177C7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDDCGBKFED"; using Fn = Fn_DLDDCGBKFED; };
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* DLDDCGBKFED(::RPG::Client::FateRin::CaseBoard::TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_DLDDCGBKFED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_DLDDCGBKFED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIGNFCIJPHE = ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* (*)(void*, ::RPG::Client::FateRin::CaseBoard::SingleTeamViewModel*, const ::MethodInfo*);
    struct Hook_JIGNFCIJPHE { static constexpr ::std::uintptr_t rva = 0x177C74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGNFCIJPHE"; using Fn = Fn_JIGNFCIJPHE; };
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* JIGNFCIJPHE(::RPG::Client::FateRin::CaseBoard::SingleTeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_JIGNFCIJPHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* (*)(void*, ::RPG::Client::FateRin::CaseBoard::SingleTeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_JIGNFCIJPHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKEKJFMNDNP = ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* (*)(void*, ::RPG::Client::FateRin::CaseBoard::DoubleTeamViewModel*, const ::MethodInfo*);
    struct Hook_IKEKJFMNDNP { static constexpr ::std::uintptr_t rva = 0x177C7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKEKJFMNDNP"; using Fn = Fn_IKEKJFMNDNP; };
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* IKEKJFMNDNP(::RPG::Client::FateRin::CaseBoard::DoubleTeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_IKEKJFMNDNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* (*)(void*, ::RPG::Client::FateRin::CaseBoard::DoubleTeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_IKEKJFMNDNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBJDCLKOHDK = ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* (*)(void*, ::RPG::Client::FateRin::CaseBoard::TripleTeamViewModel*, const ::MethodInfo*);
    struct Hook_FBJDCLKOHDK { static constexpr ::std::uintptr_t rva = 0x177C7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBJDCLKOHDK"; using Fn = Fn_FBJDCLKOHDK; };
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* FBJDCLKOHDK(::RPG::Client::FateRin::CaseBoard::TripleTeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_FBJDCLKOHDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* (*)(void*, ::RPG::Client::FateRin::CaseBoard::TripleTeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_FBJDCLKOHDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPOLCIFGBCG = ::System::Void (*)(::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*);
    struct Hook_EPOLCIFGBCG { static constexpr ::std::uintptr_t rva = 0x177C7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPOLCIFGBCG"; using Fn = Fn_EPOLCIFGBCG; };
    static ::System::Void EPOLCIFGBCG(::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* a1, ::RPG::Client::FateRin::CaseBoard::TeamViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_EPOLCIFGBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_EPOLCIFGBCG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GHFPDEIAACD = ::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*);
    struct Hook_GHFPDEIAACD { static constexpr ::std::uintptr_t rva = 0x177C8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHFPDEIAACD"; using Fn = Fn_GHFPDEIAACD; };
    static ::System::Boolean GHFPDEIAACD(::RPG::Client::FateRin::CaseBoard::TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_GHFPDEIAACD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_GHFPDEIAACD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NIHAKMGLCAD = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, ::System::String*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook_NIHAKMGLCAD { static constexpr ::std::uintptr_t rva = 0x177C7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIHAKMGLCAD"; using Fn = Fn_NIHAKMGLCAD; };
    ::System::Void NIHAKMGLCAD(::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* a1, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a2, ::System::String* a3, ::RPG::Client::TextID a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_NIHAKMGLCAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, ::System::String*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_NIHAKMGLCAD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EFHGPPOHENL = ::System::Void (*)(::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>*, ::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel*, ::System::String*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook_EFHGPPOHENL { static constexpr ::std::uintptr_t rva = 0x177C8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHGPPOHENL"; using Fn = Fn_EFHGPPOHENL; };
    static ::System::Void EFHGPPOHENL(::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>* a1, ::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel* a2, ::System::String* a3, ::RPG::Client::TextID a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_EFHGPPOHENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel*>*, ::RPG::Client::FateRin::CaseBoard::CaseBoardServantViewModel*, ::System::String*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_EFHGPPOHENL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HPFKPIOKOAG = ::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*);
    struct Hook_HPFKPIOKOAG { static constexpr ::std::uintptr_t rva = 0x177C7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPFKPIOKOAG"; using Fn = Fn_HPFKPIOKOAG; };
    static ::System::Boolean HPFKPIOKOAG(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_HPFKPIOKOAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_HPFKPIOKOAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BMGILNAAKIH = ::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*);
    struct Hook_BMGILNAAKIH { static constexpr ::std::uintptr_t rva = 0x177C8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMGILNAAKIH"; using Fn = Fn_BMGILNAAKIH; };
    static ::System::Boolean BMGILNAAKIH(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_BMGILNAAKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_BMGILNAAKIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MEFLNMNDCJG = ::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*);
    struct Hook_MEFLNMNDCJG { static constexpr ::std::uintptr_t rva = 0x177C85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEFLNMNDCJG"; using Fn = Fn_MEFLNMNDCJG; };
    static ::System::Boolean MEFLNMNDCJG(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_MEFLNMNDCJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_MEFLNMNDCJG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHBHBOFIAIG = ::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*);
    struct Hook_FHBHBOFIAIG { static constexpr ::std::uintptr_t rva = 0x177C86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBHBOFIAIG"; using Fn = Fn_FHBHBOFIAIG; };
    static ::System::Boolean FHBHBOFIAIG(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIOFEGAHCKE_FHBHBOFIAIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIOFEGAHCKE_FHBHBOFIAIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIOFEGAHCKE) == 0x18, "HIOFEGAHCKE size mismatch");
static_assert(offsetof(HIOFEGAHCKE, HEJEGOGBFMP) == 0x10, "HIOFEGAHCKE.HEJEGOGBFMP offset mismatch");
UNITYSDK_DIAG_POP
