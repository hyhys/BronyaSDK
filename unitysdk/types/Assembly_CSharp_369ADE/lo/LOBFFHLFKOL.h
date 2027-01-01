#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOBFFHLFKOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC7BF220)
#define LOBFFHLFKOL_IOLENFJNFPD_OFFSET UNITYSDK_OFFSET(0xC7BEF10)
#define LOBFFHLFKOL_JNLGNKOGIEP_OFFSET UNITYSDK_OFFSET(0xC7BEF60)
#define LOBFFHLFKOL_DPCNJGBBPAE_OFFSET UNITYSDK_OFFSET(0xC7BEFB0)
#define LOBFFHLFKOL_GCEKGHKENPH_OFFSET UNITYSDK_OFFSET(0xC7BF000)
#define LOBFFHLFKOL_GDEMOPIEDKG_OFFSET UNITYSDK_OFFSET(0xC7BF070)
#define LOBFFHLFKOL_PIBAOLPLMNJ_OFFSET UNITYSDK_OFFSET(0xC7BF0E0)
#define LOBFFHLFKOL_OEKIBBHDJGP_OFFSET UNITYSDK_OFFSET(0xC7BF140)
#define LOBFFHLFKOL_PHIBHHKLHJG_OFFSET UNITYSDK_OFFSET(0xC7BF1A0)
#define LOBFFHLFKOL_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xC7BF1E0)
#define LOBFFHLFKOL_FOAEGOFMJEP_OFFSET UNITYSDK_OFFSET(0xC7BF230)
#define LOBFFHLFKOL_MLDKKFELLMA_OFFSET UNITYSDK_OFFSET(0xC7BF280)
#define LOBFFHLFKOL_MAOJLCEGAKB_OFFSET UNITYSDK_OFFSET(0xC7BF2E0)
#define LOBFFHLFKOL_HPINPAAIDAN_OFFSET UNITYSDK_OFFSET(0xC7BF350)
#define LOBFFHLFKOL_NEJAOLMDOKJ_OFFSET UNITYSDK_OFFSET(0xC7BF510)
#define LOBFFHLFKOL_KGCNKBLNMKE_OFFSET UNITYSDK_OFFSET(0xC7BF640)

namespace offsets {
struct LOBFFHLFKOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68767u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFBKGECIOKE = 0x10u;
    static constexpr ::std::size_t kField_LGONEOGNDPM = 0x18u;
    static constexpr ::std::size_t kField_CMOBFLHAFON = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7BF220u;
    static constexpr ::std::uintptr_t kRva_IOLENFJNFPD = 0xC7BEF10u;
    static constexpr ::std::uintptr_t kRva_JNLGNKOGIEP = 0xC7BEF60u;
    static constexpr ::std::uintptr_t kRva_DPCNJGBBPAE = 0xC7BEFB0u;
    static constexpr ::std::uintptr_t kRva_GCEKGHKENPH = 0xC7BF000u;
    static constexpr ::std::uintptr_t kRva_GDEMOPIEDKG = 0xC7BF070u;
    static constexpr ::std::uintptr_t kRva_PIBAOLPLMNJ = 0xC7BF0E0u;
    static constexpr ::std::uintptr_t kRva_OEKIBBHDJGP = 0xC7BF140u;
    static constexpr ::std::uintptr_t kRva_PHIBHHKLHJG = 0xC7BF1A0u;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xC7BF1E0u;
    static constexpr ::std::uintptr_t kRva_FOAEGOFMJEP = 0xC7BF230u;
    static constexpr ::std::uintptr_t kRva_MLDKKFELLMA = 0xC7BF280u;
    static constexpr ::std::uintptr_t kRva_MAOJLCEGAKB = 0xC7BF2E0u;
    static constexpr ::std::uintptr_t kRva_HPINPAAIDAN = 0xC7BF350u;
    static constexpr ::std::uintptr_t kRva_NEJAOLMDOKJ = 0xC7BF510u;
    static constexpr ::std::uintptr_t kRva_KGCNKBLNMKE = 0xC7BF640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOBFFHLFKOL_TypeDefinitionIndex = 68767u;
#pragma pack(push, 1)
class LOBFFHLFKOL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameLevelHeartDialDialogueConfig* BFBKGECIOKE; // 0x10
    ::RPG::GameCore::HeartDialDialogueRow* LGONEOGNDPM; // 0x18
    ::System::Boolean CMOBFLHAFON; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::HeartDialDialogueRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7BF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::HeartDialDialogueRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HeartDialDialogueRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOLENFJNFPD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IOLENFJNFPD { static constexpr ::std::uintptr_t rva = 0xC7BEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLENFJNFPD"; using Fn = Fn_IOLENFJNFPD; };
    ::System::UInt32 IOLENFJNFPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_IOLENFJNFPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_IOLENFJNFPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNLGNKOGIEP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNLGNKOGIEP { static constexpr ::std::uintptr_t rva = 0xC7BEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNLGNKOGIEP"; using Fn = Fn_JNLGNKOGIEP; };
    ::System::UInt32 JNLGNKOGIEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_JNLGNKOGIEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_JNLGNKOGIEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPCNJGBBPAE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DPCNJGBBPAE { static constexpr ::std::uintptr_t rva = 0xC7BEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCNJGBBPAE"; using Fn = Fn_DPCNJGBBPAE; };
    ::System::UInt32 DPCNJGBBPAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_DPCNJGBBPAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_DPCNJGBBPAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCEKGHKENPH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GCEKGHKENPH { static constexpr ::std::uintptr_t rva = 0xC7BF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCEKGHKENPH"; using Fn = Fn_GCEKGHKENPH; };
    ::System::String* GCEKGHKENPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_GCEKGHKENPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_GCEKGHKENPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDEMOPIEDKG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GDEMOPIEDKG { static constexpr ::std::uintptr_t rva = 0xC7BF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDEMOPIEDKG"; using Fn = Fn_GDEMOPIEDKG; };
    ::System::String* GDEMOPIEDKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_GDEMOPIEDKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_GDEMOPIEDKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIBAOLPLMNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PIBAOLPLMNJ { static constexpr ::std::uintptr_t rva = 0xC7BF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIBAOLPLMNJ"; using Fn = Fn_PIBAOLPLMNJ; };
    ::System::Boolean PIBAOLPLMNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_PIBAOLPLMNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_PIBAOLPLMNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEKIBBHDJGP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OEKIBBHDJGP { static constexpr ::std::uintptr_t rva = 0xC7BF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKIBBHDJGP"; using Fn = Fn_OEKIBBHDJGP; };
    ::System::Boolean OEKIBBHDJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_OEKIBBHDJGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_OEKIBBHDJGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHIBHHKLHJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHIBHHKLHJG { static constexpr ::std::uintptr_t rva = 0xC7BF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHIBHHKLHJG"; using Fn = Fn_PHIBHHKLHJG; };
    ::System::Boolean PHIBHHKLHJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_PHIBHHKLHJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_PHIBHHKLHJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMFEEJAHPLJ = ::RPG::GameCore::HeartDialDialogueRow* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xC7BF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::RPG::GameCore::HeartDialDialogueRow* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialDialogueRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOAEGOFMJEP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FOAEGOFMJEP { static constexpr ::std::uintptr_t rva = 0xC7BF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOAEGOFMJEP"; using Fn = Fn_FOAEGOFMJEP; };
    ::System::Void FOAEGOFMJEP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_FOAEGOFMJEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_FOAEGOFMJEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLDKKFELLMA = ::RPG::GameCore::LevelDialogInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_MLDKKFELLMA { static constexpr ::std::uintptr_t rva = 0xC7BF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLDKKFELLMA"; using Fn = Fn_MLDKKFELLMA; };
    ::RPG::GameCore::LevelDialogInfo* MLDKKFELLMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_MLDKKFELLMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelDialogInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_MLDKKFELLMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAOJLCEGAKB = ::RPG::GameCore::GameLevelHeartDialPerformance* (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_MAOJLCEGAKB { static constexpr ::std::uintptr_t rva = 0xC7BF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAOJLCEGAKB"; using Fn = Fn_MAOJLCEGAKB; };
    ::RPG::GameCore::GameLevelHeartDialPerformance* MAOJLCEGAKB(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_MAOJLCEGAKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameLevelHeartDialPerformance* (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_MAOJLCEGAKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPINPAAIDAN = ::RPG::GameCore::GameLevelHeartDialPerformance* (*)(void*, const ::MethodInfo*);
    struct Hook_HPINPAAIDAN { static constexpr ::std::uintptr_t rva = 0xC7BF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPINPAAIDAN"; using Fn = Fn_HPINPAAIDAN; };
    ::RPG::GameCore::GameLevelHeartDialPerformance* HPINPAAIDAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_HPINPAAIDAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameLevelHeartDialPerformance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_HPINPAAIDAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEJAOLMDOKJ = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NEJAOLMDOKJ { static constexpr ::std::uintptr_t rva = 0xC7BF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEJAOLMDOKJ"; using Fn = Fn_NEJAOLMDOKJ; };
    ::System::Void NEJAOLMDOKJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_NEJAOLMDOKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_NEJAOLMDOKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGCNKBLNMKE = ::System::Void (*)(void*, ::RPG::GameCore::GameLevelHeartDialDialogueConfig*, const ::MethodInfo*);
    struct Hook_KGCNKBLNMKE { static constexpr ::std::uintptr_t rva = 0xC7BF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGCNKBLNMKE"; using Fn = Fn_KGCNKBLNMKE; };
    ::System::Void KGCNKBLNMKE(::RPG::GameCore::GameLevelHeartDialDialogueConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFFHLFKOL_KGCNKBLNMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameLevelHeartDialDialogueConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFFHLFKOL_KGCNKBLNMKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOBFFHLFKOL) == 0x28, "LOBFFHLFKOL size mismatch");
static_assert(offsetof(LOBFFHLFKOL, BFBKGECIOKE) == 0x10, "LOBFFHLFKOL.BFBKGECIOKE offset mismatch");
static_assert(offsetof(LOBFFHLFKOL, LGONEOGNDPM) == 0x18, "LOBFFHLFKOL.LGONEOGNDPM offset mismatch");
static_assert(offsetof(LOBFFHLFKOL, CMOBFLHAFON) == 0x20, "LOBFFHLFKOL.CMOBFLHAFON offset mismatch");
UNITYSDK_DIAG_POP
