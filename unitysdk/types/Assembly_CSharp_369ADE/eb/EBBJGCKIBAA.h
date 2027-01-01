#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define EBBJGCKIBAA_CTOR_OFFSET UNITYSDK_OFFSET(0x14B1E9D0)
#define EBBJGCKIBAA_FKCIDOIKJBK_OFFSET UNITYSDK_OFFSET(0x14B1FD50)
#define EBBJGCKIBAA_NLALGCABCEE_OFFSET UNITYSDK_OFFSET(0x14B1FEA0)
#define EBBJGCKIBAA_KAIEEPCLOCI_OFFSET UNITYSDK_OFFSET(0x14B1FF70)
#define EBBJGCKIBAA_LMFNIIOPKAD_OFFSET UNITYSDK_OFFSET(0x14B20010)
#define EBBJGCKIBAA_IPMFJFAGANI_OFFSET UNITYSDK_OFFSET(0x14B20740)
#define EBBJGCKIBAA_EGDDNNMNMFE_OFFSET UNITYSDK_OFFSET(0x14B207A0)
#define EBBJGCKIBAA_JMHKDMFBPKO_OFFSET UNITYSDK_OFFSET(0x14B20800)
#define EBBJGCKIBAA_LPNCOBNGCOG_OFFSET UNITYSDK_OFFSET(0x14B20860)
#define EBBJGCKIBAA_KIMAOEPMMGF_OFFSET UNITYSDK_OFFSET(0x14B20930)
#define EBBJGCKIBAA_FDFLAAEJMPI_OFFSET UNITYSDK_OFFSET(0x14B20AA0)
#define EBBJGCKIBAA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x14B20AE0)
#define EBBJGCKIBAA_INOMGFMHLDO_OFFSET UNITYSDK_OFFSET(0x14B20E10)
#define EBBJGCKIBAA_EOJJEKMKKAI_OFFSET UNITYSDK_OFFSET(0x14B1EA60)
#define EBBJGCKIBAA_PBKLDOOPHAJ_OFFSET UNITYSDK_OFFSET(0x14B1F610)
#define EBBJGCKIBAA_BMLIHCDKLJG_OFFSET UNITYSDK_OFFSET(0x14B200A0)
#define EBBJGCKIBAA_GET_CURRENTTURNSTATE_OFFSET UNITYSDK_OFFSET(0x14B20FF0)
#define EBBJGCKIBAA_SET_CURRENTTURNSTATE_OFFSET UNITYSDK_OFFSET(0x14B21000)
#define EBBJGCKIBAA_GET_TARGETTURNSTATE_OFFSET UNITYSDK_OFFSET(0x14B21010)
#define EBBJGCKIBAA_SET_TARGETTURNSTATE_OFFSET UNITYSDK_OFFSET(0x14B21020)
#define EBBJGCKIBAA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x14B21030)
#define EBBJGCKIBAA_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x14B21040)
#define EBBJGCKIBAA_GGJNMKCHAJJ_OFFSET UNITYSDK_OFFSET(0x14B209F0)
#define EBBJGCKIBAA_GET_ONEMOREACTIONFLAG_OFFSET UNITYSDK_OFFSET(0x14B21050)
#define EBBJGCKIBAA_SET_ONEMOREACTIONFLAG_OFFSET UNITYSDK_OFFSET(0x14B21060)
#define EBBJGCKIBAA_GET_NEWWAVEFLAG_OFFSET UNITYSDK_OFFSET(0x14B21070)
#define EBBJGCKIBAA_SET_NEWWAVEFLAG_OFFSET UNITYSDK_OFFSET(0x14B21080)
#define EBBJGCKIBAA_SET_NEXTTURNSTATEQUEUE_OFFSET UNITYSDK_OFFSET(0x14B21090)
#define EBBJGCKIBAA_GET_NEXTTURNSTATEQUEUE_OFFSET UNITYSDK_OFFSET(0x14B210A0)
#define EBBJGCKIBAA_SET_ROLLBACKSTATE_OFFSET UNITYSDK_OFFSET(0x14B210B0)
#define EBBJGCKIBAA_GET_ROLLBACKSTATE_OFFSET UNITYSDK_OFFSET(0x14B210C0)

namespace offsets {
struct EBBJGCKIBAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58626u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBDMJJOHLEF = 0x10u;
    static constexpr ::std::size_t kField_JADHLODNADK = 0x18u;
    static constexpr ::std::size_t kField_m_NextTurnStateQueue_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_BNKCCBLMCIL = 0x28u;
    static constexpr ::std::size_t kField_ECDIEPJFBKJ = 0x30u;
    static constexpr ::std::size_t kField_m_TargetTurnState_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RollbackState_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentTurnState_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_NewWaveFlag_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_OneMoreActionFlag_k_u_BackingField = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B1E9D0u;
    static constexpr ::std::uintptr_t kRva_FKCIDOIKJBK = 0x14B1FD50u;
    static constexpr ::std::uintptr_t kRva_NLALGCABCEE = 0x14B1FEA0u;
    static constexpr ::std::uintptr_t kRva_KAIEEPCLOCI = 0x14B1FF70u;
    static constexpr ::std::uintptr_t kRva_LMFNIIOPKAD = 0x14B20010u;
    static constexpr ::std::uintptr_t kRva_IPMFJFAGANI = 0x14B20740u;
    static constexpr ::std::uintptr_t kRva_EGDDNNMNMFE = 0x14B207A0u;
    static constexpr ::std::uintptr_t kRva_JMHKDMFBPKO = 0x14B20800u;
    static constexpr ::std::uintptr_t kRva_LPNCOBNGCOG = 0x14B20860u;
    static constexpr ::std::uintptr_t kRva_KIMAOEPMMGF = 0x14B20930u;
    static constexpr ::std::uintptr_t kRva_FDFLAAEJMPI = 0x14B20AA0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x14B20AE0u;
    static constexpr ::std::uintptr_t kRva_INOMGFMHLDO = 0x14B20E10u;
    static constexpr ::std::uintptr_t kRva_EOJJEKMKKAI = 0x14B1EA60u;
    static constexpr ::std::uintptr_t kRva_PBKLDOOPHAJ = 0x14B1F610u;
    static constexpr ::std::uintptr_t kRva_BMLIHCDKLJG = 0x14B200A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTurnState = 0x14B20FF0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTurnState = 0x14B21000u;
    static constexpr ::std::uintptr_t kRva_get_TargetTurnState = 0x14B21010u;
    static constexpr ::std::uintptr_t kRva_set_TargetTurnState = 0x14B21020u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x14B21030u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0x14B21040u;
    static constexpr ::std::uintptr_t kRva_GGJNMKCHAJJ = 0x14B209F0u;
    static constexpr ::std::uintptr_t kRva_get_OneMoreActionFlag = 0x14B21050u;
    static constexpr ::std::uintptr_t kRva_set_OneMoreActionFlag = 0x14B21060u;
    static constexpr ::std::uintptr_t kRva_get_NewWaveFlag = 0x14B21070u;
    static constexpr ::std::uintptr_t kRva_set_NewWaveFlag = 0x14B21080u;
    static constexpr ::std::uintptr_t kRva_set_NextTurnStateQueue = 0x14B21090u;
    static constexpr ::std::uintptr_t kRva_get_NextTurnStateQueue = 0x14B210A0u;
    static constexpr ::std::uintptr_t kRva_set_RollbackState = 0x14B210B0u;
    static constexpr ::std::uintptr_t kRva_get_RollbackState = 0x14B210C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBBJGCKIBAA_TypeDefinitionIndex = 58626u;
#pragma pack(push, 1)
class EBBJGCKIBAA : public ::Il2CppObject {
public:
    ::EKPJADDELLM* LBDMJJOHLEF; // 0x10
    ::RPG::GameCore::TurnBasedGameMode* JADHLODNADK; // 0x18
    ::Il2CppObject* m_NextTurnStateQueue_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::TurnState, ::HBPNHCICJGF*>* BNKCCBLMCIL; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::TurnState, ::RPG::GameCore::TurnState>* ECDIEPJFBKJ; // 0x30
    ::RPG::GameCore::TurnState m_TargetTurnState_k_u_BackingField; // 0x38
    ::RPG::GameCore::TurnState m_RollbackState_k_u_BackingField; // 0x3C
    ::System::UInt32 m_Version_k_u_BackingField; // 0x40
    ::RPG::GameCore::TurnState m_CurrentTurnState_k_u_BackingField; // 0x44
    ::System::Boolean m_NewWaveFlag_k_u_BackingField; // 0x48
    ::System::Boolean m_OneMoreActionFlag_k_u_BackingField; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B1E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKCIDOIKJBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKCIDOIKJBK { static constexpr ::std::uintptr_t rva = 0x14B1FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKCIDOIKJBK"; using Fn = Fn_FKCIDOIKJBK; };
    ::System::Void FKCIDOIKJBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_FKCIDOIKJBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_FKCIDOIKJBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLALGCABCEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLALGCABCEE { static constexpr ::std::uintptr_t rva = 0x14B1FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLALGCABCEE"; using Fn = Fn_NLALGCABCEE; };
    ::System::Void NLALGCABCEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_NLALGCABCEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_NLALGCABCEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAIEEPCLOCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAIEEPCLOCI { static constexpr ::std::uintptr_t rva = 0x14B1FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAIEEPCLOCI"; using Fn = Fn_KAIEEPCLOCI; };
    ::System::Void KAIEEPCLOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_KAIEEPCLOCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_KAIEEPCLOCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMFNIIOPKAD = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMFNIIOPKAD { static constexpr ::std::uintptr_t rva = 0x14B20010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMFNIIOPKAD"; using Fn = Fn_LMFNIIOPKAD; };
    ::System::Boolean LMFNIIOPKAD(::RPG::GameCore::TurnState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_LMFNIIOPKAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_LMFNIIOPKAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPMFJFAGANI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPMFJFAGANI { static constexpr ::std::uintptr_t rva = 0x14B20740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPMFJFAGANI"; using Fn = Fn_IPMFJFAGANI; };
    ::System::Boolean IPMFJFAGANI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_IPMFJFAGANI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_IPMFJFAGANI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGDDNNMNMFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EGDDNNMNMFE { static constexpr ::std::uintptr_t rva = 0x14B207A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGDDNNMNMFE"; using Fn = Fn_EGDDNNMNMFE; };
    ::System::Boolean EGDDNNMNMFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_EGDDNNMNMFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_EGDDNNMNMFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMHKDMFBPKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMHKDMFBPKO { static constexpr ::std::uintptr_t rva = 0x14B20800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMHKDMFBPKO"; using Fn = Fn_JMHKDMFBPKO; };
    ::System::Void JMHKDMFBPKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_JMHKDMFBPKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_JMHKDMFBPKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPNCOBNGCOG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LPNCOBNGCOG { static constexpr ::std::uintptr_t rva = 0x14B20860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPNCOBNGCOG"; using Fn = Fn_LPNCOBNGCOG; };
    ::System::Boolean LPNCOBNGCOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_LPNCOBNGCOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_LPNCOBNGCOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIMAOEPMMGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KIMAOEPMMGF { static constexpr ::std::uintptr_t rva = 0x14B20930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIMAOEPMMGF"; using Fn = Fn_KIMAOEPMMGF; };
    ::System::Boolean KIMAOEPMMGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_KIMAOEPMMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_KIMAOEPMMGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDFLAAEJMPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDFLAAEJMPI { static constexpr ::std::uintptr_t rva = 0x14B20AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDFLAAEJMPI"; using Fn = Fn_FDFLAAEJMPI; };
    ::System::Void FDFLAAEJMPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_FDFLAAEJMPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_FDFLAAEJMPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x14B20AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INOMGFMHLDO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_INOMGFMHLDO { static constexpr ::std::uintptr_t rva = 0x14B20E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INOMGFMHLDO"; using Fn = Fn_INOMGFMHLDO; };
    ::System::String* INOMGFMHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_INOMGFMHLDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_INOMGFMHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOJJEKMKKAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOJJEKMKKAI { static constexpr ::std::uintptr_t rva = 0x14B1EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJJEKMKKAI"; using Fn = Fn_EOJJEKMKKAI; };
    ::System::Void EOJJEKMKKAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_EOJJEKMKKAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_EOJJEKMKKAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBKLDOOPHAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBKLDOOPHAJ { static constexpr ::std::uintptr_t rva = 0x14B1F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKLDOOPHAJ"; using Fn = Fn_PBKLDOOPHAJ; };
    ::System::Void PBKLDOOPHAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_PBKLDOOPHAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_PBKLDOOPHAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMLIHCDKLJG = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_BMLIHCDKLJG { static constexpr ::std::uintptr_t rva = 0x14B200A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLIHCDKLJG"; using Fn = Fn_BMLIHCDKLJG; };
    ::System::Void BMLIHCDKLJG(::RPG::GameCore::TurnState a1, ::RPG::GameCore::TurnState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_BMLIHCDKLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_BMLIHCDKLJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentTurnState = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTurnState { static constexpr ::std::uintptr_t rva = 0x14B20FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTurnState"; using Fn = Fn_get_CurrentTurnState; };
    ::RPG::GameCore::TurnState get_CurrentTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_GET_CURRENTTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_GET_CURRENTTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTurnState = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_set_CurrentTurnState { static constexpr ::std::uintptr_t rva = 0x14B21000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTurnState"; using Fn = Fn_set_CurrentTurnState; };
    ::System::Void set_CurrentTurnState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_SET_CURRENTTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_SET_CURRENTTURNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetTurnState = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTurnState { static constexpr ::std::uintptr_t rva = 0x14B21010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTurnState"; using Fn = Fn_get_TargetTurnState; };
    ::RPG::GameCore::TurnState get_TargetTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_GET_TARGETTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_GET_TARGETTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetTurnState = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_set_TargetTurnState { static constexpr ::std::uintptr_t rva = 0x14B21020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTurnState"; using Fn = Fn_set_TargetTurnState; };
    ::System::Void set_TargetTurnState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_SET_TARGETTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_SET_TARGETTURNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x14B21030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0x14B21040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGJNMKCHAJJ = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_GGJNMKCHAJJ { static constexpr ::std::uintptr_t rva = 0x14B209F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJNMKCHAJJ"; using Fn = Fn_GGJNMKCHAJJ; };
    ::RPG::GameCore::TurnState GGJNMKCHAJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_GGJNMKCHAJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_GGJNMKCHAJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OneMoreActionFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OneMoreActionFlag { static constexpr ::std::uintptr_t rva = 0x14B21050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OneMoreActionFlag"; using Fn = Fn_get_OneMoreActionFlag; };
    ::System::Boolean get_OneMoreActionFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_GET_ONEMOREACTIONFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_GET_ONEMOREACTIONFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OneMoreActionFlag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OneMoreActionFlag { static constexpr ::std::uintptr_t rva = 0x14B21060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OneMoreActionFlag"; using Fn = Fn_set_OneMoreActionFlag; };
    ::System::Void set_OneMoreActionFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_SET_ONEMOREACTIONFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_SET_ONEMOREACTIONFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewWaveFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewWaveFlag { static constexpr ::std::uintptr_t rva = 0x14B21070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewWaveFlag"; using Fn = Fn_get_NewWaveFlag; };
    ::System::Boolean get_NewWaveFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_GET_NEWWAVEFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_GET_NEWWAVEFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewWaveFlag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NewWaveFlag { static constexpr ::std::uintptr_t rva = 0x14B21080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewWaveFlag"; using Fn = Fn_set_NewWaveFlag; };
    ::System::Void set_NewWaveFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_SET_NEWWAVEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_SET_NEWWAVEFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_NextTurnStateQueue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_NextTurnStateQueue { static constexpr ::std::uintptr_t rva = 0x14B21090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextTurnStateQueue"; using Fn = Fn_set_NextTurnStateQueue; };
    ::System::Void set_NextTurnStateQueue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_SET_NEXTTURNSTATEQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_SET_NEXTTURNSTATEQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextTurnStateQueue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextTurnStateQueue { static constexpr ::std::uintptr_t rva = 0x14B210A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextTurnStateQueue"; using Fn = Fn_get_NextTurnStateQueue; };
    ::Il2CppObject* get_NextTurnStateQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_GET_NEXTTURNSTATEQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_GET_NEXTTURNSTATEQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollbackState = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_set_RollbackState { static constexpr ::std::uintptr_t rva = 0x14B210B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollbackState"; using Fn = Fn_set_RollbackState; };
    ::System::Void set_RollbackState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_SET_ROLLBACKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_SET_ROLLBACKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollbackState = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollbackState { static constexpr ::std::uintptr_t rva = 0x14B210C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollbackState"; using Fn = Fn_get_RollbackState; };
    ::RPG::GameCore::TurnState get_RollbackState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBJGCKIBAA_GET_ROLLBACKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBJGCKIBAA_GET_ROLLBACKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBBJGCKIBAA) == 0x50, "EBBJGCKIBAA size mismatch");
static_assert(offsetof(EBBJGCKIBAA, LBDMJJOHLEF) == 0x10, "EBBJGCKIBAA.LBDMJJOHLEF offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, JADHLODNADK) == 0x18, "EBBJGCKIBAA.JADHLODNADK offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, m_NextTurnStateQueue_k_u_BackingField) == 0x20, "EBBJGCKIBAA.m_NextTurnStateQueue_k_u_BackingField offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, BNKCCBLMCIL) == 0x28, "EBBJGCKIBAA.BNKCCBLMCIL offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, ECDIEPJFBKJ) == 0x30, "EBBJGCKIBAA.ECDIEPJFBKJ offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, m_TargetTurnState_k_u_BackingField) == 0x38, "EBBJGCKIBAA.m_TargetTurnState_k_u_BackingField offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, m_RollbackState_k_u_BackingField) == 0x3C, "EBBJGCKIBAA.m_RollbackState_k_u_BackingField offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, m_Version_k_u_BackingField) == 0x40, "EBBJGCKIBAA.m_Version_k_u_BackingField offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, m_CurrentTurnState_k_u_BackingField) == 0x44, "EBBJGCKIBAA.m_CurrentTurnState_k_u_BackingField offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, m_NewWaveFlag_k_u_BackingField) == 0x48, "EBBJGCKIBAA.m_NewWaveFlag_k_u_BackingField offset mismatch");
static_assert(offsetof(EBBJGCKIBAA, m_OneMoreActionFlag_k_u_BackingField) == 0x49, "EBBJGCKIBAA.m_OneMoreActionFlag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
