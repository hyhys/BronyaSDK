#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBABC50)
#define RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xFBABB10)
#define RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBABB70)
#define RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBABBC0)
#define RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GET_PREVTURNSTATE_OFFSET UNITYSDK_OFFSET(0xFBABC10)
#define RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_SET_PREVTURNSTATE_OFFSET UNITYSDK_OFFSET(0xFBABC20)
#define RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GET_CURRENTTURNSTATE_OFFSET UNITYSDK_OFFSET(0xFBABC30)
#define RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_SET_CURRENTTURNSTATE_OFFSET UNITYSDK_OFFSET(0xFBABC40)

namespace RPG::GameCore {
namespace offsets {
struct LevelBeforeTurnStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59050u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentTurnState_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PrevTurnState_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBABC50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBABB10u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBABB70u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBABBC0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_get_PrevTurnState = 0xFBABC10u;
    static constexpr ::std::uintptr_t kRva_set_PrevTurnState = 0xFBABC20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTurnState = 0xFBABC30u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTurnState = 0xFBABC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelBeforeTurnStateChange_TypeDefinitionIndex = 59050u;
#pragma pack(push, 1)
class LevelBeforeTurnStateChange : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::TurnState m_CurrentTurnState_k_u_BackingField; // 0x18
    ::RPG::GameCore::TurnState m_PrevTurnState_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBABC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelBeforeTurnStateChange* (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBABB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelBeforeTurnStateChange* Init(::RPG::GameCore::TurnState a1, ::RPG::GameCore::TurnState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelBeforeTurnStateChange* (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBABB70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBABBC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PrevTurnState = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevTurnState { static constexpr ::std::uintptr_t rva = 0xFBABC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevTurnState"; using Fn = Fn_get_PrevTurnState; };
    ::RPG::GameCore::TurnState get_PrevTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GET_PREVTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GET_PREVTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevTurnState = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_set_PrevTurnState { static constexpr ::std::uintptr_t rva = 0xFBABC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevTurnState"; using Fn = Fn_set_PrevTurnState; };
    ::System::Void set_PrevTurnState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_SET_PREVTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_SET_PREVTURNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTurnState = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTurnState { static constexpr ::std::uintptr_t rva = 0xFBABC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTurnState"; using Fn = Fn_get_CurrentTurnState; };
    ::RPG::GameCore::TurnState get_CurrentTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GET_CURRENTTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_GET_CURRENTTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTurnState = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_set_CurrentTurnState { static constexpr ::std::uintptr_t rva = 0xFBABC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTurnState"; using Fn = Fn_set_CurrentTurnState; };
    ::System::Void set_CurrentTurnState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_SET_CURRENTTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBEFORETURNSTATECHANGE_SET_CURRENTTURNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelBeforeTurnStateChange) == 0x20, "LevelBeforeTurnStateChange size mismatch");
static_assert(offsetof(LevelBeforeTurnStateChange, m_CurrentTurnState_k_u_BackingField) == 0x18, "LevelBeforeTurnStateChange.m_CurrentTurnState_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelBeforeTurnStateChange, m_PrevTurnState_k_u_BackingField) == 0x1C, "LevelBeforeTurnStateChange.m_PrevTurnState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
