#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_ADVENTUREBEFOREPROPSTATECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF9BF830)
#define RPG_GAMECORE_ADVENTUREBEFOREPROPSTATECHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF9BF860)
#define RPG_GAMECORE_ADVENTUREBEFOREPROPSTATECHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9BF8B0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureBeforePropStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58979u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuntimeID = 0x10u;
    static constexpr ::std::size_t kField_FromState = 0x14u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_ToState = 0x1Cu;
    static constexpr ::std::size_t kField_ServerEntityID = 0x20u;
    static constexpr ::std::size_t kField_InstanceID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9BF830u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF9BF860u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF9BF8B0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureBeforePropStateChange_TypeDefinitionIndex = 58979u;
#pragma pack(push, 1)
class AdventureBeforePropStateChange : public ::Il2CppObject {
public:
    ::System::UInt32 RuntimeID; // 0x10
    ::RPG::GameCore::PropState FromState; // 0x14
    ::System::UInt32 GroupID; // 0x18
    ::RPG::GameCore::PropState ToState; // 0x1C
    ::System::UInt32 ServerEntityID; // 0x20
    ::System::UInt32 InstanceID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PropState, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9BF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::RPG::GameCore::PropState a5, ::RPG::GameCore::PropState a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBEFOREPROPSTATECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PropState, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBEFOREPROPSTATECHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF9BF860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBEFOREPROPSTATECHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBEFOREPROPSTATECHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF9BF8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBEFOREPROPSTATECHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBEFOREPROPSTATECHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureBeforePropStateChange) == 0x28, "AdventureBeforePropStateChange size mismatch");
static_assert(offsetof(AdventureBeforePropStateChange, RuntimeID) == 0x10, "AdventureBeforePropStateChange.RuntimeID offset mismatch");
static_assert(offsetof(AdventureBeforePropStateChange, FromState) == 0x14, "AdventureBeforePropStateChange.FromState offset mismatch");
static_assert(offsetof(AdventureBeforePropStateChange, GroupID) == 0x18, "AdventureBeforePropStateChange.GroupID offset mismatch");
static_assert(offsetof(AdventureBeforePropStateChange, ToState) == 0x1C, "AdventureBeforePropStateChange.ToState offset mismatch");
static_assert(offsetof(AdventureBeforePropStateChange, ServerEntityID) == 0x20, "AdventureBeforePropStateChange.ServerEntityID offset mismatch");
static_assert(offsetof(AdventureBeforePropStateChange, InstanceID) == 0x24, "AdventureBeforePropStateChange.InstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
