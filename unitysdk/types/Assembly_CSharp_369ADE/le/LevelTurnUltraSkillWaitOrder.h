#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC2660)
#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_INIT_OFFSET UNITYSDK_OFFSET(0xFBC23D0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBC2450)
#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBC24A0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETINSERTULTRASKILLPARAMS_OFFSET UNITYSDK_OFFSET(0xFBC24F0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETACTIVEENTITY_OFFSET UNITYSDK_OFFSET(0xFBC2530)
#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETTURNCOUNTER_OFFSET UNITYSDK_OFFSET(0xFBC2580)
#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETTURNSTATE_OFFSET UNITYSDK_OFFSET(0xFBC25C0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETDISABLEREADYCAMERA_OFFSET UNITYSDK_OFFSET(0xFBC2600)
#define RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GET_ACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xFBC2640)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnUltraSkillWaitOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59077u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InsertUltraSkillParams = 0x18u;
    static constexpr ::std::size_t kField_m_TurnCounter = 0x20u;
    static constexpr ::std::size_t kField_m_TurnState = 0x24u;
    static constexpr ::std::size_t kField_m_DisableReadyCamera = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC2660u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBC23D0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBC2450u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBC24A0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetInsertUltraSkillParams = 0xFBC24F0u;
    static constexpr ::std::uintptr_t kRva_GetActiveEntity = 0xFBC2530u;
    static constexpr ::std::uintptr_t kRva_GetTurnCounter = 0xFBC2580u;
    static constexpr ::std::uintptr_t kRva_GetTurnState = 0xFBC25C0u;
    static constexpr ::std::uintptr_t kRva_GetDisableReadyCamera = 0xFBC2600u;
    static constexpr ::std::uintptr_t kRva_get_ActionType = 0xFBC2640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnUltraSkillWaitOrder_TypeDefinitionIndex = 59077u;
#pragma pack(push, 1)
class LevelTurnUltraSkillWaitOrder : public ::CMPGEAFHHDC {
public:
    ::DEKDEPEBHNC* m_InsertUltraSkillParams; // 0x18
    ::System::UInt32 m_TurnCounter; // 0x20
    ::RPG::GameCore::TurnState m_TurnState; // 0x24
    ::System::Boolean m_DisableReadyCamera; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelTurnUltraSkillWaitOrder* (*)(void*, ::DEKDEPEBHNC*, ::System::UInt32, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBC23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelTurnUltraSkillWaitOrder* Init(::DEKDEPEBHNC* a1, ::System::UInt32 a2, ::RPG::GameCore::TurnState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTurnUltraSkillWaitOrder* (*)(void*, ::DEKDEPEBHNC*, ::System::UInt32, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBC2450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBC24A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetInsertUltraSkillParams = ::DEKDEPEBHNC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInsertUltraSkillParams { static constexpr ::std::uintptr_t rva = 0xFBC24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInsertUltraSkillParams"; using Fn = Fn_GetInsertUltraSkillParams; };
    ::DEKDEPEBHNC* GetInsertUltraSkillParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETINSERTULTRASKILLPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEKDEPEBHNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETINSERTULTRASKILLPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveEntity { static constexpr ::std::uintptr_t rva = 0xFBC2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveEntity"; using Fn = Fn_GetActiveEntity; };
    ::RPG::GameCore::GameEntity* GetActiveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETACTIVEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETACTIVEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTurnCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTurnCounter { static constexpr ::std::uintptr_t rva = 0xFBC2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTurnCounter"; using Fn = Fn_GetTurnCounter; };
    ::System::UInt32 GetTurnCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETTURNCOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETTURNCOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTurnState = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_GetTurnState { static constexpr ::std::uintptr_t rva = 0xFBC25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTurnState"; using Fn = Fn_GetTurnState; };
    ::RPG::GameCore::TurnState GetTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisableReadyCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisableReadyCamera { static constexpr ::std::uintptr_t rva = 0xFBC2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisableReadyCamera"; using Fn = Fn_GetDisableReadyCamera; };
    ::System::Boolean GetDisableReadyCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETDISABLEREADYCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GETDISABLEREADYCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionType = ::RPG::GameCore::InsertActionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionType { static constexpr ::std::uintptr_t rva = 0xFBC2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionType"; using Fn = Fn_get_ActionType; };
    ::RPG::GameCore::InsertActionType get_ActionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GET_ACTIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::InsertActionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLWAITORDER_GET_ACTIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTurnUltraSkillWaitOrder) == 0x30, "LevelTurnUltraSkillWaitOrder size mismatch");
static_assert(offsetof(LevelTurnUltraSkillWaitOrder, m_InsertUltraSkillParams) == 0x18, "LevelTurnUltraSkillWaitOrder.m_InsertUltraSkillParams offset mismatch");
static_assert(offsetof(LevelTurnUltraSkillWaitOrder, m_TurnCounter) == 0x20, "LevelTurnUltraSkillWaitOrder.m_TurnCounter offset mismatch");
static_assert(offsetof(LevelTurnUltraSkillWaitOrder, m_TurnState) == 0x24, "LevelTurnUltraSkillWaitOrder.m_TurnState offset mismatch");
static_assert(offsetof(LevelTurnUltraSkillWaitOrder, m_DisableReadyCamera) == 0x28, "LevelTurnUltraSkillWaitOrder.m_DisableReadyCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
