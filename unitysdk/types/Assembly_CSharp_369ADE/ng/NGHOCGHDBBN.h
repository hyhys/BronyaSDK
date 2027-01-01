#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NGHOCGHDBBN_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2C8A0)
#define NGHOCGHDBBN_TICK_OFFSET UNITYSDK_OFFSET(0xCC2C910)
#define NGHOCGHDBBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC2DD70)
#define NGHOCGHDBBN_GOEJFKDIBCI_OFFSET UNITYSDK_OFFSET(0xCC2DED0)
#define NGHOCGHDBBN_OJNLCOOELEP_OFFSET UNITYSDK_OFFSET(0xCC2DF20)
#define NGHOCGHDBBN_BMLDIAMHFGB_OFFSET UNITYSDK_OFFSET(0xCC2DF70)
#define NGHOCGHDBBN_PNFFEHHIJGH_OFFSET UNITYSDK_OFFSET(0xCC2DFC0)
#define NGHOCGHDBBN_HDFNKPBPNMD_OFFSET UNITYSDK_OFFSET(0xCC2E010)
#define NGHOCGHDBBN_NEMNJELJIGK_OFFSET UNITYSDK_OFFSET(0xCC2E070)
#define NGHOCGHDBBN_HLOJNAKJPBH_OFFSET UNITYSDK_OFFSET(0xCC2D9B0)
#define NGHOCGHDBBN_AJKANKGLHJP_OFFSET UNITYSDK_OFFSET(0xCC2DB50)
#define NGHOCGHDBBN_FGKEBFKOLAN_OFFSET UNITYSDK_OFFSET(0xCC2DC60)
#define NGHOCGHDBBN_PBEBJMPBBCE_OFFSET UNITYSDK_OFFSET(0xCC2D830)
#define NGHOCGHDBBN_MHNOHKEDOHO_OFFSET UNITYSDK_OFFSET(0xCC2D5D0)
#define NGHOCGHDBBN_GFEBHNKPENL_OFFSET UNITYSDK_OFFSET(0xCC2E1F0)
#define NGHOCGHDBBN_GNALBDDCJHL_OFFSET UNITYSDK_OFFSET(0xCC2D5C0)
#define NGHOCGHDBBN_EFFBJGFDMGG_OFFSET UNITYSDK_OFFSET(0xCC2E240)

namespace offsets {
struct NGHOCGHDBBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63854u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOJHDAKBNMF = 0x10u;
    static constexpr ::std::size_t kField_HHINGCOFADB = 0x18u;
    static constexpr ::std::size_t kField_FEGIFKAGPMN = 0x1Cu;
    static constexpr ::std::size_t kField_NOPKMKHHBFH = 0x20u;
    static constexpr ::std::size_t kField_IEKGNOEHEOO = 0x21u;
    static constexpr ::std::size_t kField_BAGPJLJPKBP = 0x24u;
    static constexpr ::std::size_t kField_MNFMDLIMKEB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC2C8A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC2C910u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC2DD70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GOEJFKDIBCI = 0xCC2DED0u;
    static constexpr ::std::uintptr_t kRva_OJNLCOOELEP = 0xCC2DF20u;
    static constexpr ::std::uintptr_t kRva_BMLDIAMHFGB = 0xCC2DF70u;
    static constexpr ::std::uintptr_t kRva_PNFFEHHIJGH = 0xCC2DFC0u;
    static constexpr ::std::uintptr_t kRva_HDFNKPBPNMD = 0xCC2E010u;
    static constexpr ::std::uintptr_t kRva_NEMNJELJIGK = 0xCC2E070u;
    static constexpr ::std::uintptr_t kRva_HLOJNAKJPBH = 0xCC2D9B0u;
    static constexpr ::std::uintptr_t kRva_AJKANKGLHJP = 0xCC2DB50u;
    static constexpr ::std::uintptr_t kRva_FGKEBFKOLAN = 0xCC2DC60u;
    static constexpr ::std::uintptr_t kRva_PBEBJMPBBCE = 0xCC2D830u;
    static constexpr ::std::uintptr_t kRva_MHNOHKEDOHO = 0xCC2D5D0u;
    static constexpr ::std::uintptr_t kRva_GFEBHNKPENL = 0xCC2E1F0u;
    static constexpr ::std::uintptr_t kRva_GNALBDDCJHL = 0xCC2D5C0u;
    static constexpr ::std::uintptr_t kRva_EFFBJGFDMGG = 0xCC2E240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHOCGHDBBN_TypeDefinitionIndex = 63854u;
#pragma pack(push, 1)
class NGHOCGHDBBN : public ::Il2CppObject {
public:
    using SelectTarget = ::NGHOCGHDBBN__SelectTarget;
    ::RPG::Client::BattleGamePhase* JOJHDAKBNMF; // 0x10
    ::System::Single HHINGCOFADB; // 0x18
    ::System::UInt32 FEGIFKAGPMN; // 0x1C
    ::System::Boolean NOPKMKHHBFH; // 0x20
    ::System::Boolean IEKGNOEHEOO; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single BAGPJLJPKBP; // 0x24
    ::System::Single MNFMDLIMKEB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BattleGamePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC2C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BattleGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC2C910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC2DD70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GOEJFKDIBCI = ::System::Void (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*);
    struct Hook_GOEJFKDIBCI { static constexpr ::std::uintptr_t rva = 0xCC2DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOEJFKDIBCI"; using Fn = Fn_GOEJFKDIBCI; };
    ::System::Void GOEJFKDIBCI(::RPG::Client::BattleInputProviderBlockReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_GOEJFKDIBCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_GOEJFKDIBCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJNLCOOELEP = ::System::Void (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*);
    struct Hook_OJNLCOOELEP { static constexpr ::std::uintptr_t rva = 0xCC2DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNLCOOELEP"; using Fn = Fn_OJNLCOOELEP; };
    ::System::Void OJNLCOOELEP(::RPG::Client::BattleInputProviderBlockReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_OJNLCOOELEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_OJNLCOOELEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMLDIAMHFGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMLDIAMHFGB { static constexpr ::std::uintptr_t rva = 0xCC2DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLDIAMHFGB"; using Fn = Fn_BMLDIAMHFGB; };
    ::System::Void BMLDIAMHFGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_BMLDIAMHFGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_BMLDIAMHFGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNFFEHHIJGH = ::System::Boolean (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*);
    struct Hook_PNFFEHHIJGH { static constexpr ::std::uintptr_t rva = 0xCC2DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNFFEHHIJGH"; using Fn = Fn_PNFFEHHIJGH; };
    ::System::Boolean PNFFEHHIJGH(::RPG::Client::BattleInputProviderBlockReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_PNFFEHHIJGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_PNFFEHHIJGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDFNKPBPNMD = ::UnityEngine::Vector2 (*)(::NGHOCGHDBBN__SelectTarget, const ::MethodInfo*);
    struct Hook_HDFNKPBPNMD { static constexpr ::std::uintptr_t rva = 0xCC2E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDFNKPBPNMD"; using Fn = Fn_HDFNKPBPNMD; };
    static ::UnityEngine::Vector2 HDFNKPBPNMD(::NGHOCGHDBBN__SelectTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_HDFNKPBPNMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::NGHOCGHDBBN__SelectTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_HDFNKPBPNMD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NEMNJELJIGK = ::System::Void (*)(void*, ::NGHOCGHDBBN__SelectTarget, const ::MethodInfo*);
    struct Hook_NEMNJELJIGK { static constexpr ::std::uintptr_t rva = 0xCC2E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMNJELJIGK"; using Fn = Fn_NEMNJELJIGK; };
    ::System::Void NEMNJELJIGK(::NGHOCGHDBBN__SelectTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_NEMNJELJIGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGHOCGHDBBN__SelectTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_NEMNJELJIGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLOJNAKJPBH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLOJNAKJPBH { static constexpr ::std::uintptr_t rva = 0xCC2D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLOJNAKJPBH"; using Fn = Fn_HLOJNAKJPBH; };
    ::System::Void HLOJNAKJPBH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_HLOJNAKJPBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_HLOJNAKJPBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJKANKGLHJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJKANKGLHJP { static constexpr ::std::uintptr_t rva = 0xCC2DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJKANKGLHJP"; using Fn = Fn_AJKANKGLHJP; };
    ::System::Void AJKANKGLHJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_AJKANKGLHJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_AJKANKGLHJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGKEBFKOLAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGKEBFKOLAN { static constexpr ::std::uintptr_t rva = 0xCC2DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKEBFKOLAN"; using Fn = Fn_FGKEBFKOLAN; };
    ::System::Void FGKEBFKOLAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_FGKEBFKOLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_FGKEBFKOLAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBEBJMPBBCE = ::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::NGHOCGHDBBN__SelectTarget, const ::MethodInfo*);
    struct Hook_PBEBJMPBBCE { static constexpr ::std::uintptr_t rva = 0xCC2D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEBJMPBBCE"; using Fn = Fn_PBEBJMPBBCE; };
    ::System::Void PBEBJMPBBCE(::InControl::PlayerAction* a1, ::InControl::PlayerAction* a2, ::NGHOCGHDBBN__SelectTarget a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_PBEBJMPBBCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::NGHOCGHDBBN__SelectTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_PBEBJMPBBCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MHNOHKEDOHO = ::System::Boolean (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_MHNOHKEDOHO { static constexpr ::std::uintptr_t rva = 0xCC2D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNOHKEDOHO"; using Fn = Fn_MHNOHKEDOHO; };
    ::System::Boolean MHNOHKEDOHO(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_MHNOHKEDOHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_MHNOHKEDOHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFEBHNKPENL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GFEBHNKPENL { static constexpr ::std::uintptr_t rva = 0xCC2E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFEBHNKPENL"; using Fn = Fn_GFEBHNKPENL; };
    ::System::Void GFEBHNKPENL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_GFEBHNKPENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_GFEBHNKPENL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNALBDDCJHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNALBDDCJHL { static constexpr ::std::uintptr_t rva = 0xCC2D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNALBDDCJHL"; using Fn = Fn_GNALBDDCJHL; };
    ::System::Boolean GNALBDDCJHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_GNALBDDCJHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_GNALBDDCJHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFFBJGFDMGG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EFFBJGFDMGG { static constexpr ::std::uintptr_t rva = 0xCC2E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFFBJGFDMGG"; using Fn = Fn_EFFBJGFDMGG; };
    ::System::Boolean EFFBJGFDMGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHOCGHDBBN_EFFBJGFDMGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHOCGHDBBN_EFFBJGFDMGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHOCGHDBBN) == 0x30, "NGHOCGHDBBN size mismatch");
static_assert(offsetof(NGHOCGHDBBN, JOJHDAKBNMF) == 0x10, "NGHOCGHDBBN.JOJHDAKBNMF offset mismatch");
static_assert(offsetof(NGHOCGHDBBN, HHINGCOFADB) == 0x18, "NGHOCGHDBBN.HHINGCOFADB offset mismatch");
static_assert(offsetof(NGHOCGHDBBN, FEGIFKAGPMN) == 0x1C, "NGHOCGHDBBN.FEGIFKAGPMN offset mismatch");
static_assert(offsetof(NGHOCGHDBBN, NOPKMKHHBFH) == 0x20, "NGHOCGHDBBN.NOPKMKHHBFH offset mismatch");
static_assert(offsetof(NGHOCGHDBBN, IEKGNOEHEOO) == 0x21, "NGHOCGHDBBN.IEKGNOEHEOO offset mismatch");
static_assert(offsetof(NGHOCGHDBBN, BAGPJLJPKBP) == 0x24, "NGHOCGHDBBN.BAGPJLJPKBP offset mismatch");
static_assert(offsetof(NGHOCGHDBBN, MNFMDLIMKEB) == 0x28, "NGHOCGHDBBN.MNFMDLIMKEB offset mismatch");
UNITYSDK_DIAG_POP
