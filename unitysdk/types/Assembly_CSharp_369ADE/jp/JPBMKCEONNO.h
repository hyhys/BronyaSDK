#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JPBMKCEONNO_CTOR_OFFSET UNITYSDK_OFFSET(0xC1CD070)
#define JPBMKCEONNO_FGNCLBALPIF_OFFSET UNITYSDK_OFFSET(0xC1CD270)
#define JPBMKCEONNO_JBCCHPLBNMB_OFFSET UNITYSDK_OFFSET(0xC1CD680)
#define JPBMKCEONNO_EKCPIHJOIJE_OFFSET UNITYSDK_OFFSET(0xC1CDA70)
#define JPBMKCEONNO_IBCGEDECHDE_OFFSET UNITYSDK_OFFSET(0xC1CE220)
#define JPBMKCEONNO_OPCLEMFHHBH_OFFSET UNITYSDK_OFFSET(0xC1CE3E0)
#define JPBMKCEONNO_PKLPLEHFOBO_OFFSET UNITYSDK_OFFSET(0xC1CE620)
#define JPBMKCEONNO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC1CE7C0)
#define JPBMKCEONNO_OBJKJGIKJBE_OFFSET UNITYSDK_OFFSET(0xC1CE9C0)
#define JPBMKCEONNO_GAHENAAJOPC_OFFSET UNITYSDK_OFFSET(0xC1CEFB0)
#define JPBMKCEONNO_EEEKHIFMBNC_OFFSET UNITYSDK_OFFSET(0xC1CF450)
#define JPBMKCEONNO_COOLOEPLAPI_OFFSET UNITYSDK_OFFSET(0xC1CD600)
#define JPBMKCEONNO_DPBMKJFMONI_OFFSET UNITYSDK_OFFSET(0xC1CEB00)
#define JPBMKCEONNO_AHKGJFJEJIL_OFFSET UNITYSDK_OFFSET(0xC1CF7F0)
#define JPBMKCEONNO_ELCMJDDLIMM_OFFSET UNITYSDK_OFFSET(0xC1CF8C0)
#define JPBMKCEONNO_IKDNEFDGIPO_OFFSET UNITYSDK_OFFSET(0xC1CF9D0)

namespace offsets {
struct JPBMKCEONNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59977u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPILDKDAGDP = 0x10u;
    static constexpr ::std::size_t kField_DOBLIBIFBBK = 0x18u;
    static constexpr ::std::size_t kField_OBIECPEOECK = 0x20u;
    static constexpr ::std::size_t kField_KAENBFPDKLJ = 0x28u;
    static constexpr ::std::size_t kField_HGNALMILOFA = 0x30u;
    static constexpr ::std::size_t kField_DLGFMPNEHGO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1CD070u;
    static constexpr ::std::uintptr_t kRva_FGNCLBALPIF = 0xC1CD270u;
    static constexpr ::std::uintptr_t kRva_JBCCHPLBNMB = 0xC1CD680u;
    static constexpr ::std::uintptr_t kRva_EKCPIHJOIJE = 0xC1CDA70u;
    static constexpr ::std::uintptr_t kRva_IBCGEDECHDE = 0xC1CE220u;
    static constexpr ::std::uintptr_t kRva_OPCLEMFHHBH = 0xC1CE3E0u;
    static constexpr ::std::uintptr_t kRva_PKLPLEHFOBO = 0xC1CE620u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC1CE7C0u;
    static constexpr ::std::uintptr_t kRva_OBJKJGIKJBE = 0xC1CE9C0u;
    static constexpr ::std::uintptr_t kRva_GAHENAAJOPC = 0xC1CEFB0u;
    static constexpr ::std::uintptr_t kRva_EEEKHIFMBNC = 0xC1CF450u;
    static constexpr ::std::uintptr_t kRva_COOLOEPLAPI = 0xC1CD600u;
    static constexpr ::std::uintptr_t kRva_DPBMKJFMONI = 0xC1CEB00u;
    static constexpr ::std::uintptr_t kRva_AHKGJFJEJIL = 0xC1CF7F0u;
    static constexpr int kSlot_AHKGJFJEJIL = 4;
    static constexpr ::std::uintptr_t kRva_ELCMJDDLIMM = 0xC1CF8C0u;
    static constexpr int kSlot_ELCMJDDLIMM = 5;
    static constexpr ::std::uintptr_t kRva_IKDNEFDGIPO = 0xC1CF9D0u;
    static constexpr int kSlot_IKDNEFDGIPO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPBMKCEONNO_TypeDefinitionIndex = 59977u;
#pragma pack(push, 1)
class JPBMKCEONNO : public ::Il2CppObject {
public:
    using EANKFDIDOEF = ::JPBMKCEONNO__EANKFDIDOEF;
    using KOJBFACCJFM = ::JPBMKCEONNO__KOJBFACCJFM;
    using PEJJFBHCAPH = ::JPBMKCEONNO__PEJJFBHCAPH;
    ::RPG::GameCore::EntityManager* LPILDKDAGDP; // 0x10
    ::RPG::GameCore::EventManager* DOBLIBIFBBK; // 0x18
    ::Il2CppObject* OBIECPEOECK; // 0x20
    ::RPG::GameCore::InfiniteBattleData* KAENBFPDKLJ; // 0x28
    ::JPBMKCEONNO__KOJBFACCJFM* HGNALMILOFA; // 0x30
    ::System::Boolean DLGFMPNEHGO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, ::MNIKFAGNMCJ*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1CD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleInstance* a1, ::MNIKFAGNMCJ* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, ::MNIKFAGNMCJ*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FGNCLBALPIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGNCLBALPIF { static constexpr ::std::uintptr_t rva = 0xC1CD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGNCLBALPIF"; using Fn = Fn_FGNCLBALPIF; };
    ::System::Void FGNCLBALPIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_FGNCLBALPIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_FGNCLBALPIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBCCHPLBNMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBCCHPLBNMB { static constexpr ::std::uintptr_t rva = 0xC1CD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCCHPLBNMB"; using Fn = Fn_JBCCHPLBNMB; };
    ::System::Void JBCCHPLBNMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_JBCCHPLBNMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_JBCCHPLBNMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKCPIHJOIJE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EKCPIHJOIJE { static constexpr ::std::uintptr_t rva = 0xC1CDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKCPIHJOIJE"; using Fn = Fn_EKCPIHJOIJE; };
    ::System::Void EKCPIHJOIJE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EKCPIHJOIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EKCPIHJOIJE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IBCGEDECHDE = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_IBCGEDECHDE { static constexpr ::std::uintptr_t rva = 0xC1CE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCGEDECHDE"; using Fn = Fn_IBCGEDECHDE; };
    ::System::Boolean IBCGEDECHDE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_IBCGEDECHDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_IBCGEDECHDE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OPCLEMFHHBH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OPCLEMFHHBH { static constexpr ::std::uintptr_t rva = 0xC1CE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPCLEMFHHBH"; using Fn = Fn_OPCLEMFHHBH; };
    ::System::Void OPCLEMFHHBH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_OPCLEMFHHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_OPCLEMFHHBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKLPLEHFOBO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PKLPLEHFOBO { static constexpr ::std::uintptr_t rva = 0xC1CE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLPLEHFOBO"; using Fn = Fn_PKLPLEHFOBO; };
    ::System::Void PKLPLEHFOBO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_PKLPLEHFOBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_PKLPLEHFOBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC1CE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBJKJGIKJBE = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OBJKJGIKJBE { static constexpr ::std::uintptr_t rva = 0xC1CE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJKJGIKJBE"; using Fn = Fn_OBJKJGIKJBE; };
    ::System::Void OBJKJGIKJBE(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_OBJKJGIKJBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_OBJKJGIKJBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAHENAAJOPC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GAHENAAJOPC { static constexpr ::std::uintptr_t rva = 0xC1CEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHENAAJOPC"; using Fn = Fn_GAHENAAJOPC; };
    ::System::Void GAHENAAJOPC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_GAHENAAJOPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_GAHENAAJOPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEEKHIFMBNC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_EEEKHIFMBNC { static constexpr ::std::uintptr_t rva = 0xC1CF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEEKHIFMBNC"; using Fn = Fn_EEEKHIFMBNC; };
    ::System::Void EEEKHIFMBNC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EEEKHIFMBNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EEEKHIFMBNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COOLOEPLAPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COOLOEPLAPI { static constexpr ::std::uintptr_t rva = 0xC1CD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOLOEPLAPI"; using Fn = Fn_COOLOEPLAPI; };
    ::System::Void COOLOEPLAPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_COOLOEPLAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_COOLOEPLAPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPBMKJFMONI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DPBMKJFMONI { static constexpr ::std::uintptr_t rva = 0xC1CEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPBMKJFMONI"; using Fn = Fn_DPBMKJFMONI; };
    ::System::Boolean DPBMKJFMONI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_DPBMKJFMONI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_DPBMKJFMONI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHKGJFJEJIL = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_AHKGJFJEJIL { static constexpr ::std::uintptr_t rva = 0xC1CF7F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AHKGJFJEJIL"; using Fn = Fn_AHKGJFJEJIL; };
    ::RPG::GameCore::FixPoint AHKGJFJEJIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_AHKGJFJEJIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_AHKGJFJEJIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_AHKGJFJEJIL() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ELCMJDDLIMM = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ELCMJDDLIMM { static constexpr ::std::uintptr_t rva = 0xC1CF8C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ELCMJDDLIMM"; using Fn = Fn_ELCMJDDLIMM; };
    ::RPG::GameCore::FixPoint ELCMJDDLIMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_ELCMJDDLIMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_ELCMJDDLIMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_ELCMJDDLIMM() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IKDNEFDGIPO = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_IKDNEFDGIPO { static constexpr ::std::uintptr_t rva = 0xC1CF9D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IKDNEFDGIPO"; using Fn = Fn_IKDNEFDGIPO; };
    ::RPG::GameCore::FixPoint IKDNEFDGIPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_IKDNEFDGIPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_IKDNEFDGIPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_IKDNEFDGIPO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPBMKCEONNO) == 0x40, "JPBMKCEONNO size mismatch");
static_assert(offsetof(JPBMKCEONNO, LPILDKDAGDP) == 0x10, "JPBMKCEONNO.LPILDKDAGDP offset mismatch");
static_assert(offsetof(JPBMKCEONNO, DOBLIBIFBBK) == 0x18, "JPBMKCEONNO.DOBLIBIFBBK offset mismatch");
static_assert(offsetof(JPBMKCEONNO, OBIECPEOECK) == 0x20, "JPBMKCEONNO.OBIECPEOECK offset mismatch");
static_assert(offsetof(JPBMKCEONNO, KAENBFPDKLJ) == 0x28, "JPBMKCEONNO.KAENBFPDKLJ offset mismatch");
static_assert(offsetof(JPBMKCEONNO, HGNALMILOFA) == 0x30, "JPBMKCEONNO.HGNALMILOFA offset mismatch");
static_assert(offsetof(JPBMKCEONNO, DLGFMPNEHGO) == 0x38, "JPBMKCEONNO.DLGFMPNEHGO offset mismatch");
UNITYSDK_DIAG_POP
