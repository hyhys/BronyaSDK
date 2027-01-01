#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCCGAOFJDIA__ProfileStackDirtyState.h"

#define DCCGAOFJDIA_CTOR_OFFSET UNITYSDK_OFFSET(0xF8591D0)
#define DCCGAOFJDIA_GLHCEFMHCGN_OFFSET UNITYSDK_OFFSET(0xF859340)
#define DCCGAOFJDIA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF859980)
#define DCCGAOFJDIA_AHAGKCJHAPC_OFFSET UNITYSDK_OFFSET(0xF859AF0)
#define DCCGAOFJDIA_ACDCFENLKCB_OFFSET UNITYSDK_OFFSET(0xF85A120)
#define DCCGAOFJDIA_FKFDNJBDHAL_OFFSET UNITYSDK_OFFSET(0xF85A900)
#define DCCGAOFJDIA_CCJPDHADIAE_OFFSET UNITYSDK_OFFSET(0xF85AAF0)
#define DCCGAOFJDIA_DHIACFKBCHD_OFFSET UNITYSDK_OFFSET(0xF85ABB0)
#define DCCGAOFJDIA_BMLDAIFKNPP_OFFSET UNITYSDK_OFFSET(0xF85C160)
#define DCCGAOFJDIA_IKKOOGBJCGC_OFFSET UNITYSDK_OFFSET(0xF85C1C0)
#define DCCGAOFJDIA_CLFFKKIEJAF_OFFSET UNITYSDK_OFFSET(0xF85C210)
#define DCCGAOFJDIA_MFCFABPGFGB_OFFSET UNITYSDK_OFFSET(0xF85A4D0)
#define DCCGAOFJDIA_EPMMDABBGOP_OFFSET UNITYSDK_OFFSET(0xF85C300)
#define DCCGAOFJDIA_GAMLMFJDHFG_OFFSET UNITYSDK_OFFSET(0xF85C480)
#define DCCGAOFJDIA_KBOAICJNMHG_OFFSET UNITYSDK_OFFSET(0xF85C7C0)

namespace offsets {
struct DCCGAOFJDIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51523u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HINAMCABAED = 0x10u;
    static constexpr ::std::size_t kField_OHEDMDLEPHI = 0x18u;
    static constexpr ::std::size_t kField_KPEMDEMFAOJ = 0x20u;
    static constexpr ::std::size_t kField_LMMDKKMKGEP = 0x28u;
    static constexpr ::std::size_t kField_IJCDEINGADN = 0x30u;
    static constexpr ::std::uint32_t kStatic_LCDCHEKNEFK = 0x8050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8591D0u;
    static constexpr ::std::uintptr_t kRva_GLHCEFMHCGN = 0xF859340u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF859980u;
    static constexpr ::std::uintptr_t kRva_AHAGKCJHAPC = 0xF859AF0u;
    static constexpr ::std::uintptr_t kRva_ACDCFENLKCB = 0xF85A120u;
    static constexpr ::std::uintptr_t kRva_FKFDNJBDHAL = 0xF85A900u;
    static constexpr ::std::uintptr_t kRva_CCJPDHADIAE = 0xF85AAF0u;
    static constexpr ::std::uintptr_t kRva_DHIACFKBCHD = 0xF85ABB0u;
    static constexpr ::std::uintptr_t kRva_BMLDAIFKNPP = 0xF85C160u;
    static constexpr ::std::uintptr_t kRva_IKKOOGBJCGC = 0xF85C1C0u;
    static constexpr ::std::uintptr_t kRva_CLFFKKIEJAF = 0xF85C210u;
    static constexpr ::std::uintptr_t kRva_MFCFABPGFGB = 0xF85A4D0u;
    static constexpr ::std::uintptr_t kRva_EPMMDABBGOP = 0xF85C300u;
    static constexpr ::std::uintptr_t kRva_GAMLMFJDHFG = 0xF85C480u;
    static constexpr ::std::uintptr_t kRva_KBOAICJNMHG = 0xF85C7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCCGAOFJDIA_TypeDefinitionIndex = 51523u;
#pragma pack(push, 1)
class DCCGAOFJDIA : public ::Il2CppObject {
public:
    using ProfileStackDirtyState = ::DCCGAOFJDIA__ProfileStackDirtyState;
    ::Il2CppDictionary<::System::Int32, ::EnviromentSystem::EnviromentProfile*>* HINAMCABAED; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* OHEDMDLEPHI; // 0x18
    ::Il2CppList<::Il2CppList<::EnviromentSystem::EnviroProperty*>*>* KPEMDEMFAOJ; // 0x20
    ::EnviromentSystem::EnviromentProfile* LMMDKKMKGEP; // 0x28
    ::DCCGAOFJDIA__ProfileStackDirtyState IJCDEINGADN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_LCDCHEKNEFK() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DCCGAOFJDIA_TypeDefinitionIndex, 0x8050u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8591D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLHCEFMHCGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLHCEFMHCGN { static constexpr ::std::uintptr_t rva = 0xF859340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHCEFMHCGN"; using Fn = Fn_GLHCEFMHCGN; };
    ::System::Void GLHCEFMHCGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_GLHCEFMHCGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_GLHCEFMHCGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF859980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHAGKCJHAPC = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_AHAGKCJHAPC { static constexpr ::std::uintptr_t rva = 0xF859AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHAGKCJHAPC"; using Fn = Fn_AHAGKCJHAPC; };
    ::System::Void AHAGKCJHAPC(::EnviromentSystem::EnviromentProfile* a1, ::RPG::GameCore::EnviromentControlPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_AHAGKCJHAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_AHAGKCJHAPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACDCFENLKCB = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_ACDCFENLKCB { static constexpr ::std::uintptr_t rva = 0xF85A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDCFENLKCB"; using Fn = Fn_ACDCFENLKCB; };
    ::System::Void ACDCFENLKCB(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_ACDCFENLKCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_ACDCFENLKCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKFDNJBDHAL = ::RPG::GameCore::EnviromentControlPriority (*)(void*, const ::MethodInfo*);
    struct Hook_FKFDNJBDHAL { static constexpr ::std::uintptr_t rva = 0xF85A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKFDNJBDHAL"; using Fn = Fn_FKFDNJBDHAL; };
    ::RPG::GameCore::EnviromentControlPriority FKFDNJBDHAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_FKFDNJBDHAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EnviromentControlPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_FKFDNJBDHAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCJPDHADIAE = ::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_CCJPDHADIAE { static constexpr ::std::uintptr_t rva = 0xF85AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCJPDHADIAE"; using Fn = Fn_CCJPDHADIAE; };
    ::System::Boolean CCJPDHADIAE(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_CCJPDHADIAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_CCJPDHADIAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHIACFKBCHD = ::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DHIACFKBCHD { static constexpr ::std::uintptr_t rva = 0xF85ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHIACFKBCHD"; using Fn = Fn_DHIACFKBCHD; };
    ::System::Boolean DHIACFKBCHD(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_DHIACFKBCHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_DHIACFKBCHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMLDAIFKNPP = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_BMLDAIFKNPP { static constexpr ::std::uintptr_t rva = 0xF85C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLDAIFKNPP"; using Fn = Fn_BMLDAIFKNPP; };
    ::System::Void BMLDAIFKNPP(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_BMLDAIFKNPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_BMLDAIFKNPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKKOOGBJCGC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IKKOOGBJCGC { static constexpr ::std::uintptr_t rva = 0xF85C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKKOOGBJCGC"; using Fn = Fn_IKKOOGBJCGC; };
    ::System::String* IKKOOGBJCGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_IKKOOGBJCGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_IKKOOGBJCGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLFFKKIEJAF = ::EnviromentSystem::EnviromentProfile* (*)(void*, const ::MethodInfo*);
    struct Hook_CLFFKKIEJAF { static constexpr ::std::uintptr_t rva = 0xF85C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFFKKIEJAF"; using Fn = Fn_CLFFKKIEJAF; };
    ::EnviromentSystem::EnviromentProfile* CLFFKKIEJAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_CLFFKKIEJAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EnviromentSystem::EnviromentProfile* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_CLFFKKIEJAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCFABPGFGB = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_MFCFABPGFGB { static constexpr ::std::uintptr_t rva = 0xF85A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCFABPGFGB"; using Fn = Fn_MFCFABPGFGB; };
    ::System::Void MFCFABPGFGB(::EnviromentSystem::EnviroProperty* a1, ::RPG::GameCore::EnviromentControlPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_MFCFABPGFGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_MFCFABPGFGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPMMDABBGOP = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EPMMDABBGOP { static constexpr ::std::uintptr_t rva = 0xF85C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPMMDABBGOP"; using Fn = Fn_EPMMDABBGOP; };
    ::Il2CppObject* EPMMDABBGOP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_EPMMDABBGOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_EPMMDABBGOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAMLMFJDHFG = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_GAMLMFJDHFG { static constexpr ::std::uintptr_t rva = 0xF85C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMLMFJDHFG"; using Fn = Fn_GAMLMFJDHFG; };
    ::System::Void GAMLMFJDHFG(::EnviromentSystem::EnviroProperty* a1, ::RPG::GameCore::EnviromentControlPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_GAMLMFJDHFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_GAMLMFJDHFG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBOAICJNMHG = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_KBOAICJNMHG { static constexpr ::std::uintptr_t rva = 0xF85C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOAICJNMHG"; using Fn = Fn_KBOAICJNMHG; };
    ::System::Void KBOAICJNMHG(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCGAOFJDIA_KBOAICJNMHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCGAOFJDIA_KBOAICJNMHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCCGAOFJDIA) == 0x38, "DCCGAOFJDIA size mismatch");
static_assert(offsetof(DCCGAOFJDIA, HINAMCABAED) == 0x10, "DCCGAOFJDIA.HINAMCABAED offset mismatch");
static_assert(offsetof(DCCGAOFJDIA, OHEDMDLEPHI) == 0x18, "DCCGAOFJDIA.OHEDMDLEPHI offset mismatch");
static_assert(offsetof(DCCGAOFJDIA, KPEMDEMFAOJ) == 0x20, "DCCGAOFJDIA.KPEMDEMFAOJ offset mismatch");
static_assert(offsetof(DCCGAOFJDIA, LMMDKKMKGEP) == 0x28, "DCCGAOFJDIA.LMMDKKMKGEP offset mismatch");
static_assert(offsetof(DCCGAOFJDIA, IJCDEINGADN) == 0x30, "DCCGAOFJDIA.IJCDEINGADN offset mismatch");
UNITYSDK_DIAG_POP
