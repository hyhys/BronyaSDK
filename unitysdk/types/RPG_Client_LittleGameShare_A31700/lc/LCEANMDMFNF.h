#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/lc/LCEANMDMFNF__RF_GameInfoComponent.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/te/TeamTowersCoreGameState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersLevelGameMode.h"

#define LCEANMDMFNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E5EF0)
#define LCEANMDMFNF_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E6E5760)
#define LCEANMDMFNF_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E6E5770)
#define LCEANMDMFNF_MDKIONKAKON_OFFSET UNITYSDK_OFFSET(0x1E6E57B0)
#define LCEANMDMFNF_IKMJJJCNFLG_OFFSET UNITYSDK_OFFSET(0x1E6E57C0)
#define LCEANMDMFNF_EBKAKPCHOFC_OFFSET UNITYSDK_OFFSET(0x1E6E5810)
#define LCEANMDMFNF_DJJPPMMFNEB_OFFSET UNITYSDK_OFFSET(0x1E6E5820)
#define LCEANMDMFNF_HFPODBLDFOI_OFFSET UNITYSDK_OFFSET(0x1E6E5870)
#define LCEANMDMFNF_NOAKCLCKHDJ_OFFSET UNITYSDK_OFFSET(0x1E6E5880)
#define LCEANMDMFNF_MDPAIBDEODD_OFFSET UNITYSDK_OFFSET(0x1E6E58D0)
#define LCEANMDMFNF_MIIMNKDMHAE_OFFSET UNITYSDK_OFFSET(0x1E6E58E0)
#define LCEANMDMFNF_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E6E5930)
#define LCEANMDMFNF_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E6E5BB0)
#define LCEANMDMFNF_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E6E5DF0)
#define LCEANMDMFNF_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E6E5E50)
#define LCEANMDMFNF_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E6E5EA0)

namespace offsets {
struct LCEANMDMFNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38668u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHIJEONIBLN = 0x10u;
    static constexpr ::std::size_t kField_ACKNHIBHHBC = 0x14u;
    static constexpr ::std::size_t kField_GLIJDAFOJNC = 0x18u;
    static constexpr ::std::size_t kField_OCLBNFLFCDH = 0x19u;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E5EF0u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E6E5760u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E6E5770u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_MDKIONKAKON = 0x1E6E57B0u;
    static constexpr ::std::uintptr_t kRva_IKMJJJCNFLG = 0x1E6E57C0u;
    static constexpr ::std::uintptr_t kRva_EBKAKPCHOFC = 0x1E6E5810u;
    static constexpr ::std::uintptr_t kRva_DJJPPMMFNEB = 0x1E6E5820u;
    static constexpr ::std::uintptr_t kRva_HFPODBLDFOI = 0x1E6E5870u;
    static constexpr ::std::uintptr_t kRva_NOAKCLCKHDJ = 0x1E6E5880u;
    static constexpr ::std::uintptr_t kRva_MDPAIBDEODD = 0x1E6E58D0u;
    static constexpr ::std::uintptr_t kRva_MIIMNKDMHAE = 0x1E6E58E0u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E6E5930u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E6E5BB0u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E6E5DF0u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E6E5E50u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E6E5EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCEANMDMFNF_TypeDefinitionIndex = 38668u;
#pragma pack(push, 1)
class LCEANMDMFNF : public ::Il2CppObject {
public:
    using RF_GameInfoComponent = ::LCEANMDMFNF__RF_GameInfoComponent;
    ::System::UInt32 PHIJEONIBLN; // 0x10
    ::System::UInt32 ACKNHIBHHBC; // 0x14
    ::RPG::GameCore::TeamTowersLevelGameMode GLIJDAFOJNC; // 0x18
    ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersCoreGameState OCLBNFLFCDH; // 0x19
    ::LCEANMDMFNF__RF_GameInfoComponent HFKLFHBEDEM; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E6E5760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E6E5770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MDKIONKAKON = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MDKIONKAKON { static constexpr ::std::uintptr_t rva = 0x1E6E57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKIONKAKON"; using Fn = Fn_MDKIONKAKON; };
    ::System::UInt32 MDKIONKAKON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_MDKIONKAKON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_MDKIONKAKON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKMJJJCNFLG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IKMJJJCNFLG { static constexpr ::std::uintptr_t rva = 0x1E6E57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMJJJCNFLG"; using Fn = Fn_IKMJJJCNFLG; };
    ::System::Void IKMJJJCNFLG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_IKMJJJCNFLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_IKMJJJCNFLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBKAKPCHOFC = ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersCoreGameState (*)(void*, const ::MethodInfo*);
    struct Hook_EBKAKPCHOFC { static constexpr ::std::uintptr_t rva = 0x1E6E5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBKAKPCHOFC"; using Fn = Fn_EBKAKPCHOFC; };
    ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersCoreGameState EBKAKPCHOFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_EBKAKPCHOFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersCoreGameState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_EBKAKPCHOFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJJPPMMFNEB = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersCoreGameState, const ::MethodInfo*);
    struct Hook_DJJPPMMFNEB { static constexpr ::std::uintptr_t rva = 0x1E6E5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJPPMMFNEB"; using Fn = Fn_DJJPPMMFNEB; };
    ::System::Void DJJPPMMFNEB(::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersCoreGameState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_DJJPPMMFNEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersCoreGameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_DJJPPMMFNEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFPODBLDFOI = ::RPG::GameCore::TeamTowersLevelGameMode (*)(void*, const ::MethodInfo*);
    struct Hook_HFPODBLDFOI { static constexpr ::std::uintptr_t rva = 0x1E6E5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFPODBLDFOI"; using Fn = Fn_HFPODBLDFOI; };
    ::RPG::GameCore::TeamTowersLevelGameMode HFPODBLDFOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_HFPODBLDFOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamTowersLevelGameMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_HFPODBLDFOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOAKCLCKHDJ = ::System::Void (*)(void*, ::RPG::GameCore::TeamTowersLevelGameMode, const ::MethodInfo*);
    struct Hook_NOAKCLCKHDJ { static constexpr ::std::uintptr_t rva = 0x1E6E5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOAKCLCKHDJ"; using Fn = Fn_NOAKCLCKHDJ; };
    ::System::Void NOAKCLCKHDJ(::RPG::GameCore::TeamTowersLevelGameMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_NOAKCLCKHDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamTowersLevelGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_NOAKCLCKHDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDPAIBDEODD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MDPAIBDEODD { static constexpr ::std::uintptr_t rva = 0x1E6E58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPAIBDEODD"; using Fn = Fn_MDPAIBDEODD; };
    ::System::UInt32 MDPAIBDEODD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_MDPAIBDEODD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_MDPAIBDEODD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIIMNKDMHAE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIIMNKDMHAE { static constexpr ::std::uintptr_t rva = 0x1E6E58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIMNKDMHAE"; using Fn = Fn_MIIMNKDMHAE; };
    ::System::Void MIIMNKDMHAE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_MIIMNKDMHAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_MIIMNKDMHAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E6E5930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E6E5BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E6E5DF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::LCEANMDMFNF__RF_GameInfoComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E6E5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::LCEANMDMFNF__RF_GameInfoComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LCEANMDMFNF__RF_GameInfoComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E6E5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCEANMDMFNF_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCEANMDMFNF_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCEANMDMFNF) == 0x20, "LCEANMDMFNF size mismatch");
static_assert(offsetof(LCEANMDMFNF, PHIJEONIBLN) == 0x10, "LCEANMDMFNF.PHIJEONIBLN offset mismatch");
static_assert(offsetof(LCEANMDMFNF, ACKNHIBHHBC) == 0x14, "LCEANMDMFNF.ACKNHIBHHBC offset mismatch");
static_assert(offsetof(LCEANMDMFNF, GLIJDAFOJNC) == 0x18, "LCEANMDMFNF.GLIJDAFOJNC offset mismatch");
static_assert(offsetof(LCEANMDMFNF, OCLBNFLFCDH) == 0x19, "LCEANMDMFNF.OCLBNFLFCDH offset mismatch");
static_assert(offsetof(LCEANMDMFNF, HFKLFHBEDEM) == 0x1A, "LCEANMDMFNF.HFKLFHBEDEM offset mismatch");
UNITYSDK_DIAG_POP
