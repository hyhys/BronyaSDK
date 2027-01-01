#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define RPG_GAMECORE_LEVELTURNWAITACTIONORDER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC2670)
#define RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBC2690)
#define RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBC26E0)
#define RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETACTIVEENTITY_OFFSET UNITYSDK_OFFSET(0xFBC2730)
#define RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETTURNCOUNTER_OFFSET UNITYSDK_OFFSET(0xFBC2770)
#define RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETTURNSTATE_OFFSET UNITYSDK_OFFSET(0xFBC27B0)
#define RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETISUSESKILLONEMORE_OFFSET UNITYSDK_OFFSET(0xFBC27F0)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnWaitActionOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59059u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActiveEntity = 0x10u;
    static constexpr ::std::size_t kField_m_IsUseSkillOneMore = 0x18u;
    static constexpr ::std::size_t kField_m_TurnCounter = 0x1Cu;
    static constexpr ::std::size_t kField_m_TurnState = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC2670u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBC2690u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBC26E0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_GetActiveEntity = 0xFBC2730u;
    static constexpr ::std::uintptr_t kRva_GetTurnCounter = 0xFBC2770u;
    static constexpr ::std::uintptr_t kRva_GetTurnState = 0xFBC27B0u;
    static constexpr ::std::uintptr_t kRva_GetIsUseSkillOneMore = 0xFBC27F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnWaitActionOrder_TypeDefinitionIndex = 59059u;
#pragma pack(push, 1)
class LevelTurnWaitActionOrder : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_ActiveEntity; // 0x10
    ::System::Boolean m_IsUseSkillOneMore; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_TurnCounter; // 0x1C
    ::RPG::GameCore::TurnState m_TurnState; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::RPG::GameCore::TurnState, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::RPG::GameCore::TurnState a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNWAITACTIONORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::RPG::GameCore::TurnState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNWAITACTIONORDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBC2690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBC26E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetActiveEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveEntity { static constexpr ::std::uintptr_t rva = 0xFBC2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveEntity"; using Fn = Fn_GetActiveEntity; };
    ::RPG::GameCore::GameEntity* GetActiveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETACTIVEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETACTIVEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTurnCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTurnCounter { static constexpr ::std::uintptr_t rva = 0xFBC2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTurnCounter"; using Fn = Fn_GetTurnCounter; };
    ::System::UInt32 GetTurnCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETTURNCOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETTURNCOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTurnState = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_GetTurnState { static constexpr ::std::uintptr_t rva = 0xFBC27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTurnState"; using Fn = Fn_GetTurnState; };
    ::RPG::GameCore::TurnState GetTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsUseSkillOneMore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsUseSkillOneMore { static constexpr ::std::uintptr_t rva = 0xFBC27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsUseSkillOneMore"; using Fn = Fn_GetIsUseSkillOneMore; };
    ::System::Boolean GetIsUseSkillOneMore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETISUSESKILLONEMORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNWAITACTIONORDER_GETISUSESKILLONEMORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTurnWaitActionOrder) == 0x28, "LevelTurnWaitActionOrder size mismatch");
static_assert(offsetof(LevelTurnWaitActionOrder, m_ActiveEntity) == 0x10, "LevelTurnWaitActionOrder.m_ActiveEntity offset mismatch");
static_assert(offsetof(LevelTurnWaitActionOrder, m_IsUseSkillOneMore) == 0x18, "LevelTurnWaitActionOrder.m_IsUseSkillOneMore offset mismatch");
static_assert(offsetof(LevelTurnWaitActionOrder, m_TurnCounter) == 0x1C, "LevelTurnWaitActionOrder.m_TurnCounter offset mismatch");
static_assert(offsetof(LevelTurnWaitActionOrder, m_TurnState) == 0x20, "LevelTurnWaitActionOrder.m_TurnState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
