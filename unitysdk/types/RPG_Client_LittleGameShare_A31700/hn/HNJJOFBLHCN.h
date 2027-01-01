#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNJJOFBLHCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E638D80)
#define HNJJOFBLHCN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E63BBA0)
#define HNJJOFBLHCN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E638F20)
#define HNJJOFBLHCN_MJLFFJHOLEB_OFFSET UNITYSDK_OFFSET(0x1E6393E0)
#define HNJJOFBLHCN_IJEICDDOFPG_OFFSET UNITYSDK_OFFSET(0x1E6395F0)
#define HNJJOFBLHCN_MONLKGNABLM_OFFSET UNITYSDK_OFFSET(0x1E639990)
#define HNJJOFBLHCN_KGBGFLLIAPA_OFFSET UNITYSDK_OFFSET(0x1E639F40)
#define HNJJOFBLHCN_LAJHNFIEBCE_OFFSET UNITYSDK_OFFSET(0x1E63A560)
#define HNJJOFBLHCN_DLMLLDMJNAC_OFFSET UNITYSDK_OFFSET(0x1E63ACE0)
#define HNJJOFBLHCN_MMBFGDHCENM_OFFSET UNITYSDK_OFFSET(0x1E63B2D0)
#define HNJJOFBLHCN_FPNKHPOEKBC_OFFSET UNITYSDK_OFFSET(0x1E63B480)
#define HNJJOFBLHCN_HFMKGNFGPBG_OFFSET UNITYSDK_OFFSET(0x1E63B4E0)
#define HNJJOFBLHCN_BILPCHDOHME_OFFSET UNITYSDK_OFFSET(0x1E63BA80)

namespace offsets {
struct HNJJOFBLHCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38062u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLMEMMHEICD = 0x10u;
    static constexpr ::std::size_t kField_JJCAJBJICFO = 0x18u;
    static constexpr ::std::size_t kField_IBGLIGGOIEK = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_PDDIHGBPBKG = 0x30u;
    static constexpr ::std::uint32_t kStatic_EJGPIOKBPCN = 0x56570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E638D80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E63BBA0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E638F20u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_MJLFFJHOLEB = 0x1E6393E0u;
    static constexpr ::std::uintptr_t kRva_IJEICDDOFPG = 0x1E6395F0u;
    static constexpr ::std::uintptr_t kRva_MONLKGNABLM = 0x1E639990u;
    static constexpr ::std::uintptr_t kRva_KGBGFLLIAPA = 0x1E639F40u;
    static constexpr ::std::uintptr_t kRva_LAJHNFIEBCE = 0x1E63A560u;
    static constexpr ::std::uintptr_t kRva_DLMLLDMJNAC = 0x1E63ACE0u;
    static constexpr ::std::uintptr_t kRva_MMBFGDHCENM = 0x1E63B2D0u;
    static constexpr ::std::uintptr_t kRva_FPNKHPOEKBC = 0x1E63B480u;
    static constexpr ::std::uintptr_t kRva_HFMKGNFGPBG = 0x1E63B4E0u;
    static constexpr ::std::uintptr_t kRva_BILPCHDOHME = 0x1E63BA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNJJOFBLHCN_TypeDefinitionIndex = 38062u;
#pragma pack(push, 1)
class HNJJOFBLHCN : public ::Il2CppObject {
public:
    using u_u_c = ::HNJJOFBLHCN__u_u_c;
    ::Il2CppDictionary<::System::Type*, ::Il2CppList<::RPG::GameCore::DiceCombatV2SingleDialogPerformance*>*>* CLMEMMHEICD; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, ::System::Int32>* JJCAJBJICFO; // 0x18
    ::PLAJONHLDJN* IBGLIGGOIEK; // 0x20
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::DiceCombatV2DialogPerformanceTiming, ::Il2CppList<::RPG::GameCore::DiceCombatV2SingleDialogPerformance*>*>* PDDIHGBPBKG; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EJGPIOKBPCN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNJJOFBLHCN_TypeDefinitionIndex, 0x56570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E638D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E63BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E638F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MJLFFJHOLEB = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*);
    struct Hook_MJLFFJHOLEB { static constexpr ::std::uintptr_t rva = 0x1E6393E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLFFJHOLEB"; using Fn = Fn_MJLFFJHOLEB; };
    ::System::Void MJLFFJHOLEB(::RPG::GameCore::DiceCombatV2SingleDialogPerformance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_MJLFFJHOLEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_MJLFFJHOLEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJEICDDOFPG = ::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*);
    struct Hook_IJEICDDOFPG { static constexpr ::std::uintptr_t rva = 0x1E6395F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEICDDOFPG"; using Fn = Fn_IJEICDDOFPG; };
    ::System::Boolean IJEICDDOFPG(::RPG::GameCore::DiceCombatV2SingleDialogPerformance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_IJEICDDOFPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_IJEICDDOFPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MONLKGNABLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MONLKGNABLM { static constexpr ::std::uintptr_t rva = 0x1E639990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONLKGNABLM"; using Fn = Fn_MONLKGNABLM; };
    ::System::Void MONLKGNABLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_MONLKGNABLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_MONLKGNABLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGBGFLLIAPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGBGFLLIAPA { static constexpr ::std::uintptr_t rva = 0x1E639F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBGFLLIAPA"; using Fn = Fn_KGBGFLLIAPA; };
    ::System::Void KGBGFLLIAPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_KGBGFLLIAPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_KGBGFLLIAPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAJHNFIEBCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAJHNFIEBCE { static constexpr ::std::uintptr_t rva = 0x1E63A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAJHNFIEBCE"; using Fn = Fn_LAJHNFIEBCE; };
    ::System::Void LAJHNFIEBCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_LAJHNFIEBCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_LAJHNFIEBCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLMLLDMJNAC = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLMLLDMJNAC { static constexpr ::std::uintptr_t rva = 0x1E63ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLMLLDMJNAC"; using Fn = Fn_DLMLLDMJNAC; };
    ::System::Void DLMLLDMJNAC(::IJFIHJJPHNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_DLMLLDMJNAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_DLMLLDMJNAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMBFGDHCENM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMBFGDHCENM { static constexpr ::std::uintptr_t rva = 0x1E63B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMBFGDHCENM"; using Fn = Fn_MMBFGDHCENM; };
    ::System::Void MMBFGDHCENM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_MMBFGDHCENM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_MMBFGDHCENM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPNKHPOEKBC = ::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*);
    struct Hook_FPNKHPOEKBC { static constexpr ::std::uintptr_t rva = 0x1E63B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNKHPOEKBC"; using Fn = Fn_FPNKHPOEKBC; };
    ::System::Boolean FPNKHPOEKBC(::RPG::GameCore::DiceCombatV2SingleDialogPerformance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_FPNKHPOEKBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_FPNKHPOEKBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFMKGNFGPBG = ::RPG::GameCore::DiceCombatV2SingleDialogPerformance* (*)(void*, ::RPG::GameCore::DiceCombatV2DialogPerformanceTiming, const ::MethodInfo*);
    struct Hook_HFMKGNFGPBG { static constexpr ::std::uintptr_t rva = 0x1E63B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMKGNFGPBG"; using Fn = Fn_HFMKGNFGPBG; };
    ::RPG::GameCore::DiceCombatV2SingleDialogPerformance* HFMKGNFGPBG(::RPG::GameCore::DiceCombatV2DialogPerformanceTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_HFMKGNFGPBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatV2SingleDialogPerformance* (*)(void*, ::RPG::GameCore::DiceCombatV2DialogPerformanceTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_HFMKGNFGPBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BILPCHDOHME = ::KKPNEOIKLJG* (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*);
    struct Hook_BILPCHDOHME { static constexpr ::std::uintptr_t rva = 0x1E63BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BILPCHDOHME"; using Fn = Fn_BILPCHDOHME; };
    ::KKPNEOIKLJG* BILPCHDOHME(::RPG::GameCore::DiceCombatV2SingleDialogPerformance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJJOFBLHCN_BILPCHDOHME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKPNEOIKLJG* (*)(void*, ::RPG::GameCore::DiceCombatV2SingleDialogPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJJOFBLHCN_BILPCHDOHME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNJJOFBLHCN) == 0x38, "HNJJOFBLHCN size mismatch");
static_assert(offsetof(HNJJOFBLHCN, CLMEMMHEICD) == 0x10, "HNJJOFBLHCN.CLMEMMHEICD offset mismatch");
static_assert(offsetof(HNJJOFBLHCN, JJCAJBJICFO) == 0x18, "HNJJOFBLHCN.JJCAJBJICFO offset mismatch");
static_assert(offsetof(HNJJOFBLHCN, IBGLIGGOIEK) == 0x20, "HNJJOFBLHCN.IBGLIGGOIEK offset mismatch");
static_assert(offsetof(HNJJOFBLHCN, EEFMDEHLLFI) == 0x28, "HNJJOFBLHCN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(HNJJOFBLHCN, PDDIHGBPBKG) == 0x30, "HNJJOFBLHCN.PDDIHGBPBKG offset mismatch");
UNITYSDK_DIAG_POP
