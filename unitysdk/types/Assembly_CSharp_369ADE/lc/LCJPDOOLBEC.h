#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LCJPDOOLBEC_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F2AE0)
#define LCJPDOOLBEC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5F3C70)
#define LCJPDOOLBEC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5F2B40)
#define LCJPDOOLBEC_PMJOGEJADNL_OFFSET UNITYSDK_OFFSET(0xC5F2B90)
#define LCJPDOOLBEC_NEGLMAMIKEE_OFFSET UNITYSDK_OFFSET(0xC5F3130)
#define LCJPDOOLBEC_MDKPAIPOEJM_OFFSET UNITYSDK_OFFSET(0xC5F36B0)
#define LCJPDOOLBEC_OHOOFHBFGPC_OFFSET UNITYSDK_OFFSET(0xC5F3980)
#define LCJPDOOLBEC_INPDKBKMOIN_OFFSET UNITYSDK_OFFSET(0xC5F39D0)
#define LCJPDOOLBEC_EPPAJHCELPI_OFFSET UNITYSDK_OFFSET(0xC5F3870)
#define LCJPDOOLBEC_LHAGFOJIPMB_OFFSET UNITYSDK_OFFSET(0xC5F2C60)
#define LCJPDOOLBEC_ILJHPIIHNBE_OFFSET UNITYSDK_OFFSET(0xC5F2D00)
#define LCJPDOOLBEC_FGEDDIBCGCK_OFFSET UNITYSDK_OFFSET(0xC5F3200)
#define LCJPDOOLBEC_PGCBPNFMBGH_OFFSET UNITYSDK_OFFSET(0xC5F3C30)
#define LCJPDOOLBEC_MCAMFCCDAAN_OFFSET UNITYSDK_OFFSET(0xC5F3BD0)
#define LCJPDOOLBEC_FCPDJANIEOC_OFFSET UNITYSDK_OFFSET(0xC5F3C40)
#define LCJPDOOLBEC_LNIKONEIGDO_OFFSET UNITYSDK_OFFSET(0xC5F3B70)
#define LCJPDOOLBEC_GET_ONELATIONPOINTCHANGED_OFFSET UNITYSDK_OFFSET(0xC5F3C50)
#define LCJPDOOLBEC_SET_ONELATIONPOINTCHANGED_OFFSET UNITYSDK_OFFSET(0xC5F3C60)

namespace offsets {
struct LCJPDOOLBEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58397u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnElationPointChanged_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JADHLODNADK = 0x18u;
    static constexpr ::std::size_t kField_ELABCBPAHPC = 0x20u;
    static constexpr ::std::size_t kField_PIJJEAOLBDM = 0x28u;
    static constexpr ::std::size_t kField_PEBAJGKDIMJ = 0x30u;
    static constexpr ::std::uint32_t kStatic_FOKOFEOEENL = 0x5ACC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F2AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5F3C70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5F2B40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PMJOGEJADNL = 0xC5F2B90u;
    static constexpr ::std::uintptr_t kRva_NEGLMAMIKEE = 0xC5F3130u;
    static constexpr ::std::uintptr_t kRva_MDKPAIPOEJM = 0xC5F36B0u;
    static constexpr ::std::uintptr_t kRva_OHOOFHBFGPC = 0xC5F3980u;
    static constexpr ::std::uintptr_t kRva_INPDKBKMOIN = 0xC5F39D0u;
    static constexpr ::std::uintptr_t kRva_EPPAJHCELPI = 0xC5F3870u;
    static constexpr ::std::uintptr_t kRva_LHAGFOJIPMB = 0xC5F2C60u;
    static constexpr ::std::uintptr_t kRva_ILJHPIIHNBE = 0xC5F2D00u;
    static constexpr ::std::uintptr_t kRva_FGEDDIBCGCK = 0xC5F3200u;
    static constexpr ::std::uintptr_t kRva_PGCBPNFMBGH = 0xC5F3C30u;
    static constexpr ::std::uintptr_t kRva_MCAMFCCDAAN = 0xC5F3BD0u;
    static constexpr ::std::uintptr_t kRva_FCPDJANIEOC = 0xC5F3C40u;
    static constexpr ::std::uintptr_t kRva_LNIKONEIGDO = 0xC5F3B70u;
    static constexpr ::std::uintptr_t kRva_get_OnElationPointChanged = 0xC5F3C50u;
    static constexpr ::std::uintptr_t kRva_set_OnElationPointChanged = 0xC5F3C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCJPDOOLBEC_TypeDefinitionIndex = 58397u;
#pragma pack(push, 1)
class LCJPDOOLBEC : public ::Il2CppObject {
public:
    ::Il2CppObject* m_OnElationPointChanged_k_u_BackingField; // 0x10
    ::RPG::GameCore::TurnBasedGameMode* JADHLODNADK; // 0x18
    ::RPG::GameCore::FixPoint ELABCBPAHPC; // 0x20
    ::RPG::GameCore::FixPoint PIJJEAOLBDM; // 0x28
    ::RPG::GameCore::FixPoint PEBAJGKDIMJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::PropertyAdsorptionConfig** StaticGet_FOKOFEOEENL() noexcept {
        return reinterpret_cast<::RPG::GameCore::PropertyAdsorptionConfig**>(::Il2CppClass::GetStaticFieldFromIndex(LCJPDOOLBEC_TypeDefinitionIndex, 0x5ACC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5F3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5F2B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PMJOGEJADNL = ::System::Void (*)(void*, ::PCPJIEBCNBI*, const ::MethodInfo*);
    struct Hook_PMJOGEJADNL { static constexpr ::std::uintptr_t rva = 0xC5F2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMJOGEJADNL"; using Fn = Fn_PMJOGEJADNL; };
    ::System::Void PMJOGEJADNL(::PCPJIEBCNBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_PMJOGEJADNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCPJIEBCNBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_PMJOGEJADNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEGLMAMIKEE = ::System::Void (*)(void*, ::PCPJIEBCNBI*, const ::MethodInfo*);
    struct Hook_NEGLMAMIKEE { static constexpr ::std::uintptr_t rva = 0xC5F3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEGLMAMIKEE"; using Fn = Fn_NEGLMAMIKEE; };
    ::System::Void NEGLMAMIKEE(::PCPJIEBCNBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_NEGLMAMIKEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCPJIEBCNBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_NEGLMAMIKEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDKPAIPOEJM = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MDKPAIPOEJM { static constexpr ::std::uintptr_t rva = 0xC5F36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKPAIPOEJM"; using Fn = Fn_MDKPAIPOEJM; };
    ::System::Void MDKPAIPOEJM(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_MDKPAIPOEJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_MDKPAIPOEJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHOOFHBFGPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHOOFHBFGPC { static constexpr ::std::uintptr_t rva = 0xC5F3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHOOFHBFGPC"; using Fn = Fn_OHOOFHBFGPC; };
    ::System::Void OHOOFHBFGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_OHOOFHBFGPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_OHOOFHBFGPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INPDKBKMOIN = ::RPG::GameCore::FixPoint (*)(void*, ::CMABCOBMACM, const ::MethodInfo*);
    struct Hook_INPDKBKMOIN { static constexpr ::std::uintptr_t rva = 0xC5F39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPDKBKMOIN"; using Fn = Fn_INPDKBKMOIN; };
    ::RPG::GameCore::FixPoint INPDKBKMOIN(::CMABCOBMACM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_INPDKBKMOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::CMABCOBMACM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_INPDKBKMOIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPAJHCELPI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EPPAJHCELPI { static constexpr ::std::uintptr_t rva = 0xC5F3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPPAJHCELPI"; using Fn = Fn_EPPAJHCELPI; };
    static ::RPG::GameCore::FixPoint EPPAJHCELPI(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_EPPAJHCELPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_EPPAJHCELPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHAGFOJIPMB = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::PCPJIEBCNBI*, const ::MethodInfo*);
    struct Hook_LHAGFOJIPMB { static constexpr ::std::uintptr_t rva = 0xC5F2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAGFOJIPMB"; using Fn = Fn_LHAGFOJIPMB; };
    ::RPG::GameCore::FixPoint LHAGFOJIPMB(::RPG::GameCore::FixPoint a1, ::PCPJIEBCNBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_LHAGFOJIPMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::PCPJIEBCNBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_LHAGFOJIPMB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILJHPIIHNBE = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::PCPJIEBCNBI*, const ::MethodInfo*);
    struct Hook_ILJHPIIHNBE { static constexpr ::std::uintptr_t rva = 0xC5F2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILJHPIIHNBE"; using Fn = Fn_ILJHPIIHNBE; };
    ::System::Void ILJHPIIHNBE(::RPG::GameCore::FixPoint a1, ::PCPJIEBCNBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_ILJHPIIHNBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::PCPJIEBCNBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_ILJHPIIHNBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGEDDIBCGCK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::PCPJIEBCNBI*, const ::MethodInfo*);
    struct Hook_FGEDDIBCGCK { static constexpr ::std::uintptr_t rva = 0xC5F3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGEDDIBCGCK"; using Fn = Fn_FGEDDIBCGCK; };
    ::System::Void FGEDDIBCGCK(::RPG::GameCore::FixPoint a1, ::PCPJIEBCNBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_FGEDDIBCGCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::PCPJIEBCNBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_FGEDDIBCGCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PGCBPNFMBGH = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBPNFMBGH { static constexpr ::std::uintptr_t rva = 0xC5F3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBPNFMBGH"; using Fn = Fn_PGCBPNFMBGH; };
    ::RPG::GameCore::FixPoint PGCBPNFMBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_PGCBPNFMBGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_PGCBPNFMBGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCAMFCCDAAN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MCAMFCCDAAN { static constexpr ::std::uintptr_t rva = 0xC5F3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCAMFCCDAAN"; using Fn = Fn_MCAMFCCDAAN; };
    ::System::Int32 MCAMFCCDAAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_MCAMFCCDAAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_MCAMFCCDAAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCPDJANIEOC = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_FCPDJANIEOC { static constexpr ::std::uintptr_t rva = 0xC5F3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCPDJANIEOC"; using Fn = Fn_FCPDJANIEOC; };
    ::RPG::GameCore::FixPoint FCPDJANIEOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_FCPDJANIEOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_FCPDJANIEOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNIKONEIGDO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LNIKONEIGDO { static constexpr ::std::uintptr_t rva = 0xC5F3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNIKONEIGDO"; using Fn = Fn_LNIKONEIGDO; };
    ::System::Int32 LNIKONEIGDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_LNIKONEIGDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_LNIKONEIGDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnElationPointChanged = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnElationPointChanged { static constexpr ::std::uintptr_t rva = 0xC5F3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnElationPointChanged"; using Fn = Fn_get_OnElationPointChanged; };
    ::Il2CppObject* get_OnElationPointChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_GET_ONELATIONPOINTCHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_GET_ONELATIONPOINTCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnElationPointChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnElationPointChanged { static constexpr ::std::uintptr_t rva = 0xC5F3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnElationPointChanged"; using Fn = Fn_set_OnElationPointChanged; };
    ::System::Void set_OnElationPointChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJPDOOLBEC_SET_ONELATIONPOINTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJPDOOLBEC_SET_ONELATIONPOINTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCJPDOOLBEC) == 0x38, "LCJPDOOLBEC size mismatch");
static_assert(offsetof(LCJPDOOLBEC, m_OnElationPointChanged_k_u_BackingField) == 0x10, "LCJPDOOLBEC.m_OnElationPointChanged_k_u_BackingField offset mismatch");
static_assert(offsetof(LCJPDOOLBEC, JADHLODNADK) == 0x18, "LCJPDOOLBEC.JADHLODNADK offset mismatch");
static_assert(offsetof(LCJPDOOLBEC, ELABCBPAHPC) == 0x20, "LCJPDOOLBEC.ELABCBPAHPC offset mismatch");
static_assert(offsetof(LCJPDOOLBEC, PIJJEAOLBDM) == 0x28, "LCJPDOOLBEC.PIJJEAOLBDM offset mismatch");
static_assert(offsetof(LCJPDOOLBEC, PEBAJGKDIMJ) == 0x30, "LCJPDOOLBEC.PEBAJGKDIMJ offset mismatch");
UNITYSDK_DIAG_POP
