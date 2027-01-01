#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputControlState.h"

#define INCONTROL_ONEAXISINPUTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA12820)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_UPDATETICK_OFFSET UNITYSDK_OFFSET(0x1DA11B10)
#define INCONTROL_ONEAXISINPUTCONTROL_SET_UPDATETICK_OFFSET UNITYSDK_OFFSET(0x1DA11B20)
#define INCONTROL_ONEAXISINPUTCONTROL_PREPAREFORUPDATE_OFFSET UNITYSDK_OFFSET(0x1DA11B30)
#define INCONTROL_ONEAXISINPUTCONTROL_UPDATEWITHSTATE_OFFSET UNITYSDK_OFFSET(0x1DA11BE0)
#define INCONTROL_ONEAXISINPUTCONTROL_UPDATEWITHVALUE_OFFSET UNITYSDK_OFFSET(0x1DA0DC80)
#define INCONTROL_ONEAXISINPUTCONTROL_UPDATEWITHRAWVALUE_OFFSET UNITYSDK_OFFSET(0x1DA11CB0)
#define INCONTROL_ONEAXISINPUTCONTROL_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1DA11DD0)
#define INCONTROL_ONEAXISINPUTCONTROL_CLEARINPUTSTATE_OFFSET UNITYSDK_OFFSET(0x1DA11E30)
#define INCONTROL_ONEAXISINPUTCONTROL_COMMIT_OFFSET UNITYSDK_OFFSET(0x1DA11E60)
#define INCONTROL_ONEAXISINPUTCONTROL_COMMITWITHSTATE_OFFSET UNITYSDK_OFFSET(0x1DA11F40)
#define INCONTROL_ONEAXISINPUTCONTROL_COMMITWITHVALUE_OFFSET UNITYSDK_OFFSET(0x1DA120D0)
#define INCONTROL_ONEAXISINPUTCONTROL_COMMITWITHSIDES_OFFSET UNITYSDK_OFFSET(0x1DA12330)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1DA12460)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_LASTSTATE_OFFSET UNITYSDK_OFFSET(0x1DA12480)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1DA124A0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_LASTVALUE_OFFSET UNITYSDK_OFFSET(0x1DA124C0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_RAWVALUE_OFFSET UNITYSDK_OFFSET(0x1DA12440)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_NEXTRAWVALUE_OFFSET UNITYSDK_OFFSET(0x1DA124E0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_HASINPUT_OFFSET UNITYSDK_OFFSET(0x1DA12500)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_HASCHANGED_OFFSET UNITYSDK_OFFSET(0x1DA12540)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_ISPRESSED_OFFSET UNITYSDK_OFFSET(0x1DA125A0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_WASPRESSED_OFFSET UNITYSDK_OFFSET(0x1DA125C0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_WASRELEASED_OFFSET UNITYSDK_OFFSET(0x1DA125F0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_WASREPEATED_OFFSET UNITYSDK_OFFSET(0x1DA12620)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_ISRAWPRESSED_OFFSET UNITYSDK_OFFSET(0x1DA12640)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_LASTRAWVALUE_OFFSET UNITYSDK_OFFSET(0x1DA12680)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_INTERNALISPRESSED_OFFSET UNITYSDK_OFFSET(0x1DA126A0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_INTERNALWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1DA126B0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_INTERNALWASRELEASED_OFFSET UNITYSDK_OFFSET(0x1DA126D0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_SENSITIVITY_OFFSET UNITYSDK_OFFSET(0x1DA126E0)
#define INCONTROL_ONEAXISINPUTCONTROL_SET_SENSITIVITY_OFFSET UNITYSDK_OFFSET(0x1DA0CD90)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA126F0)
#define INCONTROL_ONEAXISINPUTCONTROL_SET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA0CDB0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA12700)
#define INCONTROL_ONEAXISINPUTCONTROL_SET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA0CDD0)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_STATETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1DA12710)
#define INCONTROL_ONEAXISINPUTCONTROL_SET_STATETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1DA12720)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_ISNULLCONTROL_OFFSET UNITYSDK_OFFSET(0x1DA12740)
#define INCONTROL_ONEAXISINPUTCONTROL_SET_INTERNALENABLED_OFFSET UNITYSDK_OFFSET(0x1DA12750)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1DA12760)
#define INCONTROL_ONEAXISINPUTCONTROL_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1DA12780)
#define INCONTROL_ONEAXISINPUTCONTROL_GET_ENABLEDINHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1DA12790)
#define INCONTROL_ONEAXISINPUTCONTROL_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1DA127B0)
#define INCONTROL_ONEAXISINPUTCONTROL_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1DA127F0)

namespace InControl {
namespace offsets {
struct OneAxisInputControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42461u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pendingTick = 0x10u;
    static constexpr ::std::size_t kField_lastState = 0x18u;
    static constexpr ::std::size_t kField_upperDeadZone = 0x24u;
    static constexpr ::std::size_t kField_stateThreshold = 0x28u;
    static constexpr ::std::size_t kField_lowerDeadZone = 0x2Cu;
    static constexpr ::std::size_t kField_internalEnabled = 0x30u;
    static constexpr ::std::size_t kField_pendingCommit = 0x31u;
    static constexpr ::std::size_t kField_clearInputState = 0x32u;
    static constexpr ::std::size_t kField_isNullControl = 0x33u;
    static constexpr ::std::size_t kField_nextState = 0x34u;
    static constexpr ::std::size_t kField_nextRepeatTime = 0x40u;
    static constexpr ::std::size_t kField_FirstRepeatDelay = 0x44u;
    static constexpr ::std::size_t kField_Raw = 0x48u;
    static constexpr ::std::size_t kField_ownerEnabled = 0x49u;
    static constexpr ::std::size_t kField_enabled = 0x4Au;
    static constexpr ::std::size_t kField_wasRepeated = 0x4Bu;
    static constexpr ::std::size_t kField_thisState = 0x4Cu;
    static constexpr ::std::size_t kField_m_UpdateTick_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_RepeatDelay = 0x60u;
    static constexpr ::std::size_t kField_sensitivity = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA12820u;
    static constexpr ::std::uintptr_t kRva_get_UpdateTick = 0x1DA11B10u;
    static constexpr ::std::uintptr_t kRva_set_UpdateTick = 0x1DA11B20u;
    static constexpr ::std::uintptr_t kRva_PrepareForUpdate = 0x1DA11B30u;
    static constexpr ::std::uintptr_t kRva_UpdateWithState = 0x1DA11BE0u;
    static constexpr ::std::uintptr_t kRva_UpdateWithValue = 0x1DA0DC80u;
    static constexpr ::std::uintptr_t kRva_UpdateWithRawValue = 0x1DA11CB0u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1DA11DD0u;
    static constexpr ::std::uintptr_t kRva_ClearInputState = 0x1DA11E30u;
    static constexpr int kSlot_ClearInputState = 8;
    static constexpr ::std::uintptr_t kRva_Commit = 0x1DA11E60u;
    static constexpr ::std::uintptr_t kRva_CommitWithState = 0x1DA11F40u;
    static constexpr ::std::uintptr_t kRva_CommitWithValue = 0x1DA120D0u;
    static constexpr ::std::uintptr_t kRva_CommitWithSides = 0x1DA12330u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1DA12460u;
    static constexpr ::std::uintptr_t kRva_get_LastState = 0x1DA12480u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1DA124A0u;
    static constexpr ::std::uintptr_t kRva_get_LastValue = 0x1DA124C0u;
    static constexpr ::std::uintptr_t kRva_get_RawValue = 0x1DA12440u;
    static constexpr ::std::uintptr_t kRva_get_NextRawValue = 0x1DA124E0u;
    static constexpr ::std::uintptr_t kRva_get_HasInput = 0x1DA12500u;
    static constexpr ::std::uintptr_t kRva_get_HasChanged = 0x1DA12540u;
    static constexpr int kSlot_get_HasChanged = 4;
    static constexpr ::std::uintptr_t kRva_get_IsPressed = 0x1DA125A0u;
    static constexpr int kSlot_get_IsPressed = 5;
    static constexpr ::std::uintptr_t kRva_get_WasPressed = 0x1DA125C0u;
    static constexpr int kSlot_get_WasPressed = 6;
    static constexpr ::std::uintptr_t kRva_get_WasReleased = 0x1DA125F0u;
    static constexpr int kSlot_get_WasReleased = 7;
    static constexpr ::std::uintptr_t kRva_get_WasRepeated = 0x1DA12620u;
    static constexpr ::std::uintptr_t kRva_get_IsRawPressed = 0x1DA12640u;
    static constexpr ::std::uintptr_t kRva_get_LastRawValue = 0x1DA12680u;
    static constexpr ::std::uintptr_t kRva_get_InternalIsPressed = 0x1DA126A0u;
    static constexpr ::std::uintptr_t kRva_get_InternalWasPressed = 0x1DA126B0u;
    static constexpr ::std::uintptr_t kRva_get_InternalWasReleased = 0x1DA126D0u;
    static constexpr ::std::uintptr_t kRva_get_Sensitivity = 0x1DA126E0u;
    static constexpr ::std::uintptr_t kRva_set_Sensitivity = 0x1DA0CD90u;
    static constexpr ::std::uintptr_t kRva_get_LowerDeadZone = 0x1DA126F0u;
    static constexpr ::std::uintptr_t kRva_set_LowerDeadZone = 0x1DA0CDB0u;
    static constexpr ::std::uintptr_t kRva_get_UpperDeadZone = 0x1DA12700u;
    static constexpr ::std::uintptr_t kRva_set_UpperDeadZone = 0x1DA0CDD0u;
    static constexpr ::std::uintptr_t kRva_get_StateThreshold = 0x1DA12710u;
    static constexpr ::std::uintptr_t kRva_set_StateThreshold = 0x1DA12720u;
    static constexpr ::std::uintptr_t kRva_get_IsNullControl = 0x1DA12740u;
    static constexpr ::std::uintptr_t kRva_set_InternalEnabled = 0x1DA12750u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0x1DA12760u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0x1DA12780u;
    static constexpr ::std::uintptr_t kRva_get_EnabledInHierarchy = 0x1DA12790u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1DA127B0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x1DA127F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OneAxisInputControl_TypeDefinitionIndex = 42461u;
#pragma pack(push, 1)
class OneAxisInputControl : public ::Il2CppObject {
public:
    ::System::UInt64 pendingTick; // 0x10
    ::InControl::InputControlState lastState; // 0x18
    ::System::Single upperDeadZone; // 0x24
    ::System::Single stateThreshold; // 0x28
    ::System::Single lowerDeadZone; // 0x2C
    ::System::Boolean internalEnabled; // 0x30
    ::System::Boolean pendingCommit; // 0x31
    ::System::Boolean clearInputState; // 0x32
    ::System::Boolean isNullControl; // 0x33
    ::InControl::InputControlState nextState; // 0x34
    ::System::Single nextRepeatTime; // 0x40
    ::System::Single FirstRepeatDelay; // 0x44
    ::System::Boolean Raw; // 0x48
    ::System::Boolean ownerEnabled; // 0x49
    ::System::Boolean enabled; // 0x4A
    ::System::Boolean wasRepeated; // 0x4B
    ::InControl::InputControlState thisState; // 0x4C
    ::System::UInt64 m_UpdateTick_k_u_BackingField; // 0x58
    ::System::Single RepeatDelay; // 0x60
    ::System::Single sensitivity; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA12820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpdateTick = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateTick { static constexpr ::std::uintptr_t rva = 0x1DA11B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateTick"; using Fn = Fn_get_UpdateTick; };
    ::System::UInt64 get_UpdateTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_UPDATETICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_UPDATETICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateTick = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_UpdateTick { static constexpr ::std::uintptr_t rva = 0x1DA11B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateTick"; using Fn = Fn_set_UpdateTick; };
    ::System::Void set_UpdateTick(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_SET_UPDATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_SET_UPDATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareForUpdate = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PrepareForUpdate { static constexpr ::std::uintptr_t rva = 0x1DA11B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareForUpdate"; using Fn = Fn_PrepareForUpdate; };
    ::System::Void PrepareForUpdate(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_PREPAREFORUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_PREPAREFORUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateWithState = ::System::Boolean (*)(void*, ::System::Boolean, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateWithState { static constexpr ::std::uintptr_t rva = 0x1DA11BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWithState"; using Fn = Fn_UpdateWithState; };
    ::System::Boolean UpdateWithState(::System::Boolean a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_UPDATEWITHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_UPDATEWITHSTATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateWithValue = ::System::Boolean (*)(void*, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateWithValue { static constexpr ::std::uintptr_t rva = 0x1DA0DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWithValue"; using Fn = Fn_UpdateWithValue; };
    ::System::Boolean UpdateWithValue(::System::Single a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_UPDATEWITHVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_UPDATEWITHVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateWithRawValue = ::System::Boolean (*)(void*, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateWithRawValue { static constexpr ::std::uintptr_t rva = 0x1DA11CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWithRawValue"; using Fn = Fn_UpdateWithRawValue; };
    ::System::Boolean UpdateWithRawValue(::System::Single a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_UPDATEWITHRAWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_UPDATEWITHRAWVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Single, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1DA11DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Single a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearInputState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInputState { static constexpr ::std::uintptr_t rva = 0x1DA11E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ClearInputState"; using Fn = Fn_ClearInputState; };
    ::System::Void ClearInputState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_CLEARINPUTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_CLEARINPUTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearInputState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Commit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Commit { static constexpr ::std::uintptr_t rva = 0x1DA11E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Commit"; using Fn = Fn_Commit; };
    ::System::Void Commit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_COMMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_COMMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CommitWithState = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_CommitWithState { static constexpr ::std::uintptr_t rva = 0x1DA11F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitWithState"; using Fn = Fn_CommitWithState; };
    ::System::Void CommitWithState(::System::Boolean a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_COMMITWITHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_COMMITWITHSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CommitWithValue = ::System::Void (*)(void*, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_CommitWithValue { static constexpr ::std::uintptr_t rva = 0x1DA120D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitWithValue"; using Fn = Fn_CommitWithValue; };
    ::System::Void CommitWithValue(::System::Single a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_COMMITWITHVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_COMMITWITHVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CommitWithSides = ::System::Void (*)(void*, ::InControl::InputControl*, ::InControl::InputControl*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_CommitWithSides { static constexpr ::std::uintptr_t rva = 0x1DA12330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitWithSides"; using Fn = Fn_CommitWithSides; };
    ::System::Void CommitWithSides(::InControl::InputControl* a1, ::InControl::InputControl* a2, ::System::UInt64 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_COMMITWITHSIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControl*, ::InControl::InputControl*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_COMMITWITHSIDES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_State = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1DA12460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::System::Boolean get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastState { static constexpr ::std::uintptr_t rva = 0x1DA12480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastState"; using Fn = Fn_get_LastState; };
    ::System::Boolean get_LastState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_LASTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_LASTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1DA124A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Single get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastValue { static constexpr ::std::uintptr_t rva = 0x1DA124C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastValue"; using Fn = Fn_get_LastValue; };
    ::System::Single get_LastValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_LASTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_LASTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RawValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawValue { static constexpr ::std::uintptr_t rva = 0x1DA12440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawValue"; using Fn = Fn_get_RawValue; };
    ::System::Single get_RawValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_RAWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_RAWVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextRawValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextRawValue { static constexpr ::std::uintptr_t rva = 0x1DA124E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextRawValue"; using Fn = Fn_get_NextRawValue; };
    ::System::Single get_NextRawValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_NEXTRAWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_NEXTRAWVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInput { static constexpr ::std::uintptr_t rva = 0x1DA12500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInput"; using Fn = Fn_get_HasInput; };
    ::System::Boolean get_HasInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_HASINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_HASINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasChanged { static constexpr ::std::uintptr_t rva = 0x1DA12540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HasChanged"; using Fn = Fn_get_HasChanged; };
    ::System::Boolean get_HasChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_HASCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_HASCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasChanged() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPressed { static constexpr ::std::uintptr_t rva = 0x1DA125A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsPressed"; using Fn = Fn_get_IsPressed; };
    ::System::Boolean get_IsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_ISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_ISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPressed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_WasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WasPressed { static constexpr ::std::uintptr_t rva = 0x1DA125C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_WasPressed"; using Fn = Fn_get_WasPressed; };
    ::System::Boolean get_WasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_WASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_WASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_WasPressed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_WasReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WasReleased { static constexpr ::std::uintptr_t rva = 0x1DA125F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_WasReleased"; using Fn = Fn_get_WasReleased; };
    ::System::Boolean get_WasReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_WASRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_WASRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_WasReleased() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_WasRepeated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WasRepeated { static constexpr ::std::uintptr_t rva = 0x1DA12620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WasRepeated"; using Fn = Fn_get_WasRepeated; };
    ::System::Boolean get_WasRepeated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_WASREPEATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_WASREPEATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRawPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRawPressed { static constexpr ::std::uintptr_t rva = 0x1DA12640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRawPressed"; using Fn = Fn_get_IsRawPressed; };
    ::System::Boolean get_IsRawPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_ISRAWPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_ISRAWPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastRawValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastRawValue { static constexpr ::std::uintptr_t rva = 0x1DA12680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastRawValue"; using Fn = Fn_get_LastRawValue; };
    ::System::Single get_LastRawValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_LASTRAWVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_LASTRAWVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalIsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalIsPressed { static constexpr ::std::uintptr_t rva = 0x1DA126A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalIsPressed"; using Fn = Fn_get_InternalIsPressed; };
    ::System::Boolean get_InternalIsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_INTERNALISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_INTERNALISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalWasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalWasPressed { static constexpr ::std::uintptr_t rva = 0x1DA126B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalWasPressed"; using Fn = Fn_get_InternalWasPressed; };
    ::System::Boolean get_InternalWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_INTERNALWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_INTERNALWASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalWasReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalWasReleased { static constexpr ::std::uintptr_t rva = 0x1DA126D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalWasReleased"; using Fn = Fn_get_InternalWasReleased; };
    ::System::Boolean get_InternalWasReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_INTERNALWASRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_INTERNALWASRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sensitivity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sensitivity { static constexpr ::std::uintptr_t rva = 0x1DA126E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sensitivity"; using Fn = Fn_get_Sensitivity; };
    ::System::Single get_Sensitivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_SENSITIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_SENSITIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Sensitivity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Sensitivity { static constexpr ::std::uintptr_t rva = 0x1DA0CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sensitivity"; using Fn = Fn_set_Sensitivity; };
    ::System::Void set_Sensitivity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_SET_SENSITIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_SET_SENSITIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowerDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA126F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerDeadZone"; using Fn = Fn_get_LowerDeadZone; };
    ::System::Single get_LowerDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_LOWERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_LOWERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowerDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA0CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowerDeadZone"; using Fn = Fn_set_LowerDeadZone; };
    ::System::Void set_LowerDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_SET_LOWERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_SET_LOWERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpperDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA12700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpperDeadZone"; using Fn = Fn_get_UpperDeadZone; };
    ::System::Single get_UpperDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_UPPERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_UPPERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpperDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA0CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpperDeadZone"; using Fn = Fn_set_UpperDeadZone; };
    ::System::Void set_UpperDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_SET_UPPERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_SET_UPPERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateThreshold { static constexpr ::std::uintptr_t rva = 0x1DA12710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateThreshold"; using Fn = Fn_get_StateThreshold; };
    ::System::Single get_StateThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_STATETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_STATETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StateThreshold { static constexpr ::std::uintptr_t rva = 0x1DA12720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateThreshold"; using Fn = Fn_set_StateThreshold; };
    ::System::Void set_StateThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_SET_STATETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_SET_STATETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNullControl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullControl { static constexpr ::std::uintptr_t rva = 0x1DA12740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNullControl"; using Fn = Fn_get_IsNullControl; };
    ::System::Boolean get_IsNullControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_ISNULLCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_ISNULLCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InternalEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InternalEnabled { static constexpr ::std::uintptr_t rva = 0x1DA12750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InternalEnabled"; using Fn = Fn_set_InternalEnabled; };
    ::System::Void set_InternalEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_SET_INTERNALENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_SET_INTERNALENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0x1DA12760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0x1DA12780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnabledInHierarchy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnabledInHierarchy { static constexpr ::std::uintptr_t rva = 0x1DA12790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnabledInHierarchy"; using Fn = Fn_get_EnabledInHierarchy; };
    ::System::Boolean get_EnabledInHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_GET_ENABLEDINHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_GET_ENABLEDINHIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::InControl::OneAxisInputControl*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1DA127B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::InControl::OneAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::OneAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::System::Single (*)(::InControl::OneAxisInputControl*, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x1DA127F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::System::Single op_Implicit_2(::InControl::OneAxisInputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_ONEAXISINPUTCONTROL_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::InControl::OneAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_ONEAXISINPUTCONTROL_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OneAxisInputControl) == 0x68, "OneAxisInputControl size mismatch");
static_assert(offsetof(OneAxisInputControl, pendingTick) == 0x10, "OneAxisInputControl.pendingTick offset mismatch");
static_assert(offsetof(OneAxisInputControl, lastState) == 0x18, "OneAxisInputControl.lastState offset mismatch");
static_assert(offsetof(OneAxisInputControl, upperDeadZone) == 0x24, "OneAxisInputControl.upperDeadZone offset mismatch");
static_assert(offsetof(OneAxisInputControl, stateThreshold) == 0x28, "OneAxisInputControl.stateThreshold offset mismatch");
static_assert(offsetof(OneAxisInputControl, lowerDeadZone) == 0x2C, "OneAxisInputControl.lowerDeadZone offset mismatch");
static_assert(offsetof(OneAxisInputControl, internalEnabled) == 0x30, "OneAxisInputControl.internalEnabled offset mismatch");
static_assert(offsetof(OneAxisInputControl, pendingCommit) == 0x31, "OneAxisInputControl.pendingCommit offset mismatch");
static_assert(offsetof(OneAxisInputControl, clearInputState) == 0x32, "OneAxisInputControl.clearInputState offset mismatch");
static_assert(offsetof(OneAxisInputControl, isNullControl) == 0x33, "OneAxisInputControl.isNullControl offset mismatch");
static_assert(offsetof(OneAxisInputControl, nextState) == 0x34, "OneAxisInputControl.nextState offset mismatch");
static_assert(offsetof(OneAxisInputControl, nextRepeatTime) == 0x40, "OneAxisInputControl.nextRepeatTime offset mismatch");
static_assert(offsetof(OneAxisInputControl, FirstRepeatDelay) == 0x44, "OneAxisInputControl.FirstRepeatDelay offset mismatch");
static_assert(offsetof(OneAxisInputControl, Raw) == 0x48, "OneAxisInputControl.Raw offset mismatch");
static_assert(offsetof(OneAxisInputControl, ownerEnabled) == 0x49, "OneAxisInputControl.ownerEnabled offset mismatch");
static_assert(offsetof(OneAxisInputControl, enabled) == 0x4A, "OneAxisInputControl.enabled offset mismatch");
static_assert(offsetof(OneAxisInputControl, wasRepeated) == 0x4B, "OneAxisInputControl.wasRepeated offset mismatch");
static_assert(offsetof(OneAxisInputControl, thisState) == 0x4C, "OneAxisInputControl.thisState offset mismatch");
static_assert(offsetof(OneAxisInputControl, m_UpdateTick_k_u_BackingField) == 0x58, "OneAxisInputControl.m_UpdateTick_k_u_BackingField offset mismatch");
static_assert(offsetof(OneAxisInputControl, RepeatDelay) == 0x60, "OneAxisInputControl.RepeatDelay offset mismatch");
static_assert(offsetof(OneAxisInputControl, sensitivity) == 0x64, "OneAxisInputControl.sensitivity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
