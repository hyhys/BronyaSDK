#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELCOMBOCHANGEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAD7D0)
#define RPG_GAMECORE_LEVELCOMBOCHANGEEVENT_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBAD730)
#define RPG_GAMECORE_LEVELCOMBOCHANGEEVENT_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBAD780)

namespace RPG::GameCore {
namespace offsets {
struct LevelComboChangeEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59167u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DamageAddedRatio = 0x10u;
    static constexpr ::std::size_t kField_ComboGear = 0x14u;
    static constexpr ::std::size_t kField_ComboBarRatio = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAD7D0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBAD730u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBAD780u;
    static constexpr int kSlot_GetEventType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelComboChangeEvent_TypeDefinitionIndex = 59167u;
#pragma pack(push, 1)
class LevelComboChangeEvent : public ::Il2CppObject {
public:
    ::System::Single DamageAddedRatio; // 0x10
    ::System::Int32 ComboGear; // 0x14
    ::System::Single ComboBarRatio; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCOMBOCHANGEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCOMBOCHANGEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBAD730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCOMBOCHANGEEVENT_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCOMBOCHANGEEVENT_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBAD780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCOMBOCHANGEEVENT_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCOMBOCHANGEEVENT_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelComboChangeEvent) == 0x20, "LevelComboChangeEvent size mismatch");
static_assert(offsetof(LevelComboChangeEvent, DamageAddedRatio) == 0x10, "LevelComboChangeEvent.DamageAddedRatio offset mismatch");
static_assert(offsetof(LevelComboChangeEvent, ComboGear) == 0x14, "LevelComboChangeEvent.ComboGear offset mismatch");
static_assert(offsetof(LevelComboChangeEvent, ComboBarRatio) == 0x18, "LevelComboChangeEvent.ComboBarRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
