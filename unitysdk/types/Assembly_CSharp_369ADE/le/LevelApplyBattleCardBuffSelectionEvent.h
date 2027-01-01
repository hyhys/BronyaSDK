#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBA4BA0)
#define RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBA4AB0)
#define RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBA4B00)
#define RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_INIT_OFFSET UNITYSDK_OFFSET(0xFBA4B50)

namespace RPG::GameCore {
namespace offsets {
struct LevelApplyBattleCardBuffSelectionEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59165u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBA4BA0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBA4AB0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBA4B00u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBA4B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelApplyBattleCardBuffSelectionEvent_TypeDefinitionIndex = 59165u;
#pragma pack(push, 1)
class LevelApplyBattleCardBuffSelectionEvent : public ::CMPGEAFHHDC {
public:
    ::System::Int32 SelectIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBA4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBA4AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBA4B00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Init = ::RPG::GameCore::LevelApplyBattleCardBuffSelectionEvent* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBA4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelApplyBattleCardBuffSelectionEvent* Init(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelApplyBattleCardBuffSelectionEvent* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAPPLYBATTLECARDBUFFSELECTIONEVENT_INIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelApplyBattleCardBuffSelectionEvent) == 0x20, "LevelApplyBattleCardBuffSelectionEvent size mismatch");
static_assert(offsetof(LevelApplyBattleCardBuffSelectionEvent, SelectIndex) == 0x18, "LevelApplyBattleCardBuffSelectionEvent.SelectIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
