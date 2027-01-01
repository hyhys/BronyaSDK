#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVENTUREPLAYERENTERALERTDEVICETRIGGEREVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF9F3D40)
#define RPG_GAMECORE_ADVENTUREPLAYERENTERALERTDEVICETRIGGEREVENT_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9F3D50)
#define RPG_GAMECORE_ADVENTUREPLAYERENTERALERTDEVICETRIGGEREVENT_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF9F3DA0)

namespace RPG::GameCore {
namespace offsets {
struct AdventurePlayerEnterAlertDeviceTriggerEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59010u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceEntity = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9F3D40u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF9F3D50u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF9F3DA0u;
    static constexpr int kSlot_GetEventType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePlayerEnterAlertDeviceTriggerEvent_TypeDefinitionIndex = 59010u;
#pragma pack(push, 1)
class AdventurePlayerEnterAlertDeviceTriggerEvent : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* SourceEntity; // 0x10
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9F3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERENTERALERTDEVICETRIGGEREVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERENTERALERTDEVICETRIGGEREVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF9F3D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERENTERALERTDEVICETRIGGEREVENT_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERENTERALERTDEVICETRIGGEREVENT_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF9F3DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERENTERALERTDEVICETRIGGEREVENT_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERENTERALERTDEVICETRIGGEREVENT_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePlayerEnterAlertDeviceTriggerEvent) == 0x20, "AdventurePlayerEnterAlertDeviceTriggerEvent size mismatch");
static_assert(offsetof(AdventurePlayerEnterAlertDeviceTriggerEvent, SourceEntity) == 0x10, "AdventurePlayerEnterAlertDeviceTriggerEvent.SourceEntity offset mismatch");
static_assert(offsetof(AdventurePlayerEnterAlertDeviceTriggerEvent, GroupID) == 0x18, "AdventurePlayerEnterAlertDeviceTriggerEvent.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
