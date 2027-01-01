#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAIBJGAMDAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1794D3F0)
#define BAIBJGAMDAI_GET_MAP_OFFSET UNITYSDK_OFFSET(0x1794CA70)
#define BAIBJGAMDAI_SET_MAP_OFFSET UNITYSDK_OFFSET(0x1794CA80)
#define BAIBJGAMDAI_GET_BATTLEENDDATA_OFFSET UNITYSDK_OFFSET(0x1794CA90)
#define BAIBJGAMDAI_SET_BATTLEENDDATA_OFFSET UNITYSDK_OFFSET(0x1794CAA0)
#define BAIBJGAMDAI_GET_TEAMS_OFFSET UNITYSDK_OFFSET(0x1794CAB0)
#define BAIBJGAMDAI_SET_TEAMS_OFFSET UNITYSDK_OFFSET(0x1794CAC0)
#define BAIBJGAMDAI_GET_FSM_OFFSET UNITYSDK_OFFSET(0x1794CAD0)
#define BAIBJGAMDAI_GET_ROUTESTATEMAP_OFFSET UNITYSDK_OFFSET(0x1794CAE0)
#define BAIBJGAMDAI_GET_CONSUMEDLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0x1794CAF0)
#define BAIBJGAMDAI_SET_CONSUMEDLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0x1794CB00)
#define BAIBJGAMDAI_GET_ISSETTLERECEIVED_OFFSET UNITYSDK_OFFSET(0x1794CB10)
#define BAIBJGAMDAI_SET_ISSETTLERECEIVED_OFFSET UNITYSDK_OFFSET(0x1794CB20)
#define BAIBJGAMDAI_ACJDLDLJKFD_OFFSET UNITYSDK_OFFSET(0x1794CB30)
#define BAIBJGAMDAI_BNMFMCEFHLH_OFFSET UNITYSDK_OFFSET(0x1794CB80)
#define BAIBJGAMDAI_POFNHBOENGJ_OFFSET UNITYSDK_OFFSET(0x1794CCE0)
#define BAIBJGAMDAI_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1794CE50)
#define BAIBJGAMDAI_BEPNIFPPOFD_OFFSET UNITYSDK_OFFSET(0x1794D020)
#define BAIBJGAMDAI_IMABHGAAJFG_OFFSET UNITYSDK_OFFSET(0x1794D060)
#define BAIBJGAMDAI_EPEDKBBELLE_OFFSET UNITYSDK_OFFSET(0x1794D0A0)
#define BAIBJGAMDAI_DIGLGOOGMPF_OFFSET UNITYSDK_OFFSET(0x1794D390)

namespace offsets {
struct BAIBJGAMDAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66505u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleEndData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Fsm_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Teams_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Map_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RouteStateMap_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ConsumedLevelCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsSettleReceived_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1794D3F0u;
    static constexpr ::std::uintptr_t kRva_get_Map = 0x1794CA70u;
    static constexpr ::std::uintptr_t kRva_set_Map = 0x1794CA80u;
    static constexpr ::std::uintptr_t kRva_get_BattleEndData = 0x1794CA90u;
    static constexpr ::std::uintptr_t kRva_set_BattleEndData = 0x1794CAA0u;
    static constexpr ::std::uintptr_t kRva_get_Teams = 0x1794CAB0u;
    static constexpr ::std::uintptr_t kRva_set_Teams = 0x1794CAC0u;
    static constexpr ::std::uintptr_t kRva_get_Fsm = 0x1794CAD0u;
    static constexpr ::std::uintptr_t kRva_get_RouteStateMap = 0x1794CAE0u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedLevelCount = 0x1794CAF0u;
    static constexpr ::std::uintptr_t kRva_set_ConsumedLevelCount = 0x1794CB00u;
    static constexpr ::std::uintptr_t kRva_get_IsSettleReceived = 0x1794CB10u;
    static constexpr ::std::uintptr_t kRva_set_IsSettleReceived = 0x1794CB20u;
    static constexpr ::std::uintptr_t kRva_ACJDLDLJKFD = 0x1794CB30u;
    static constexpr ::std::uintptr_t kRva_BNMFMCEFHLH = 0x1794CB80u;
    static constexpr ::std::uintptr_t kRva_POFNHBOENGJ = 0x1794CCE0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1794CE50u;
    static constexpr ::std::uintptr_t kRva_BEPNIFPPOFD = 0x1794D020u;
    static constexpr ::std::uintptr_t kRva_IMABHGAAJFG = 0x1794D060u;
    static constexpr ::std::uintptr_t kRva_EPEDKBBELLE = 0x1794D0A0u;
    static constexpr ::std::uintptr_t kRva_DIGLGOOGMPF = 0x1794D390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAIBJGAMDAI_TypeDefinitionIndex = 66505u;
#pragma pack(push, 1)
class BAIBJGAMDAI : public ::Il2CppObject {
public:
    using u_u_c = ::BAIBJGAMDAI__u_u_c;
    ::MIHNHJJBFJP* m_BattleEndData_k_u_BackingField; // 0x10
    ::ELANINIDLGJ* m_Fsm_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* m_Teams_k_u_BackingField; // 0x20
    ::RPG::Client::ExpeditionBattleMap* m_Map_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>* m_RouteStateMap_k_u_BackingField; // 0x30
    ::System::UInt32 m_ConsumedLevelCount_k_u_BackingField; // 0x38
    ::System::Boolean m_IsSettleReceived_k_u_BackingField; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1794D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Map = ::RPG::Client::ExpeditionBattleMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Map { static constexpr ::std::uintptr_t rva = 0x1794CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Map"; using Fn = Fn_get_Map; };
    ::RPG::Client::ExpeditionBattleMap* get_Map(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_GET_MAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_GET_MAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Map = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, const ::MethodInfo*);
    struct Hook_set_Map { static constexpr ::std::uintptr_t rva = 0x1794CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Map"; using Fn = Fn_set_Map; };
    ::System::Void set_Map(::RPG::Client::ExpeditionBattleMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_SET_MAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_SET_MAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleEndData = ::MIHNHJJBFJP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEndData { static constexpr ::std::uintptr_t rva = 0x1794CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEndData"; using Fn = Fn_get_BattleEndData; };
    ::MIHNHJJBFJP* get_BattleEndData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_GET_BATTLEENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIHNHJJBFJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_GET_BATTLEENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleEndData = ::System::Void (*)(void*, ::MIHNHJJBFJP*, const ::MethodInfo*);
    struct Hook_set_BattleEndData { static constexpr ::std::uintptr_t rva = 0x1794CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleEndData"; using Fn = Fn_set_BattleEndData; };
    ::System::Void set_BattleEndData(::MIHNHJJBFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_SET_BATTLEENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIHNHJJBFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_SET_BATTLEENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Teams = ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Teams { static constexpr ::std::uintptr_t rva = 0x1794CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Teams"; using Fn = Fn_get_Teams; };
    ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* get_Teams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_GET_TEAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_GET_TEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Teams = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>*, const ::MethodInfo*);
    struct Hook_set_Teams { static constexpr ::std::uintptr_t rva = 0x1794CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Teams"; using Fn = Fn_set_Teams; };
    ::System::Void set_Teams(::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_SET_TEAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_SET_TEAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Fsm = ::ELANINIDLGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fsm { static constexpr ::std::uintptr_t rva = 0x1794CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fsm"; using Fn = Fn_get_Fsm; };
    ::ELANINIDLGJ* get_Fsm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_GET_FSM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELANINIDLGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_GET_FSM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteStateMap = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteStateMap { static constexpr ::std::uintptr_t rva = 0x1794CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteStateMap"; using Fn = Fn_get_RouteStateMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>* get_RouteStateMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_GET_ROUTESTATEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_GET_ROUTESTATEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumedLevelCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedLevelCount { static constexpr ::std::uintptr_t rva = 0x1794CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumedLevelCount"; using Fn = Fn_get_ConsumedLevelCount; };
    ::System::UInt32 get_ConsumedLevelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_GET_CONSUMEDLEVELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_GET_CONSUMEDLEVELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumedLevelCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConsumedLevelCount { static constexpr ::std::uintptr_t rva = 0x1794CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumedLevelCount"; using Fn = Fn_set_ConsumedLevelCount; };
    ::System::Void set_ConsumedLevelCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_SET_CONSUMEDLEVELCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_SET_CONSUMEDLEVELCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSettleReceived = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSettleReceived { static constexpr ::std::uintptr_t rva = 0x1794CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSettleReceived"; using Fn = Fn_get_IsSettleReceived; };
    ::System::Boolean get_IsSettleReceived(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_GET_ISSETTLERECEIVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_GET_ISSETTLERECEIVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSettleReceived = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSettleReceived { static constexpr ::std::uintptr_t rva = 0x1794CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSettleReceived"; using Fn = Fn_set_IsSettleReceived; };
    ::System::Void set_IsSettleReceived(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_SET_ISSETTLERECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_SET_ISSETTLERECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACJDLDLJKFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACJDLDLJKFD { static constexpr ::std::uintptr_t rva = 0x1794CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJDLDLJKFD"; using Fn = Fn_ACJDLDLJKFD; };
    ::System::UInt32 ACJDLDLJKFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_ACJDLDLJKFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_ACJDLDLJKFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNMFMCEFHLH = ::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*);
    struct Hook_BNMFMCEFHLH { static constexpr ::std::uintptr_t rva = 0x1794CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMFMCEFHLH"; using Fn = Fn_BNMFMCEFHLH; };
    ::RPG::GameCore::ExpeditionBattleFlowStateType BNMFMCEFHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_BNMFMCEFHLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_BNMFMCEFHLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POFNHBOENGJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_POFNHBOENGJ { static constexpr ::std::uintptr_t rva = 0x1794CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POFNHBOENGJ"; using Fn = Fn_POFNHBOENGJ; };
    ::System::UInt32 POFNHBOENGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_POFNHBOENGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_POFNHBOENGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1794CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::RPG::Client::ExpeditionBattleMap* a1, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleMap*, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEPNIFPPOFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEPNIFPPOFD { static constexpr ::std::uintptr_t rva = 0x1794D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPNIFPPOFD"; using Fn = Fn_BEPNIFPPOFD; };
    ::System::Void BEPNIFPPOFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_BEPNIFPPOFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_BEPNIFPPOFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMABHGAAJFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMABHGAAJFG { static constexpr ::std::uintptr_t rva = 0x1794D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMABHGAAJFG"; using Fn = Fn_IMABHGAAJFG; };
    ::System::Void IMABHGAAJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_IMABHGAAJFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_IMABHGAAJFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPEDKBBELLE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EPEDKBBELLE { static constexpr ::std::uintptr_t rva = 0x1794D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPEDKBBELLE"; using Fn = Fn_EPEDKBBELLE; };
    ::Il2CppObject* EPEDKBBELLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_EPEDKBBELLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_EPEDKBBELLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIGLGOOGMPF = ::OHKGNIAAAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_DIGLGOOGMPF { static constexpr ::std::uintptr_t rva = 0x1794D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGLGOOGMPF"; using Fn = Fn_DIGLGOOGMPF; };
    ::OHKGNIAAAAM* DIGLGOOGMPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIBJGAMDAI_DIGLGOOGMPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHKGNIAAAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIBJGAMDAI_DIGLGOOGMPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAIBJGAMDAI) == 0x40, "BAIBJGAMDAI size mismatch");
static_assert(offsetof(BAIBJGAMDAI, m_BattleEndData_k_u_BackingField) == 0x10, "BAIBJGAMDAI.m_BattleEndData_k_u_BackingField offset mismatch");
static_assert(offsetof(BAIBJGAMDAI, m_Fsm_k_u_BackingField) == 0x18, "BAIBJGAMDAI.m_Fsm_k_u_BackingField offset mismatch");
static_assert(offsetof(BAIBJGAMDAI, m_Teams_k_u_BackingField) == 0x20, "BAIBJGAMDAI.m_Teams_k_u_BackingField offset mismatch");
static_assert(offsetof(BAIBJGAMDAI, m_Map_k_u_BackingField) == 0x28, "BAIBJGAMDAI.m_Map_k_u_BackingField offset mismatch");
static_assert(offsetof(BAIBJGAMDAI, m_RouteStateMap_k_u_BackingField) == 0x30, "BAIBJGAMDAI.m_RouteStateMap_k_u_BackingField offset mismatch");
static_assert(offsetof(BAIBJGAMDAI, m_ConsumedLevelCount_k_u_BackingField) == 0x38, "BAIBJGAMDAI.m_ConsumedLevelCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BAIBJGAMDAI, m_IsSettleReceived_k_u_BackingField) == 0x3C, "BAIBJGAMDAI.m_IsSettleReceived_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
