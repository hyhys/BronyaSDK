#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bi/BindingSourceType.h"
#include "unitysdk/types/InControl_BED55D/on/OneAxisInputControl.h"

#define INCONTROL_PLAYERONEAXISACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA19330)
#define INCONTROL_PLAYERONEAXISACTION_ADD_ONLASTINPUTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0x1DA1B300)
#define INCONTROL_PLAYERONEAXISACTION_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0x1DA1B360)
#define INCONTROL_PLAYERONEAXISACTION_GET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DA1B3C0)
#define INCONTROL_PLAYERONEAXISACTION_SET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DA1B3D0)
#define INCONTROL_PLAYERONEAXISACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA19980)
#define INCONTROL_PLAYERONEAXISACTION_PROCESSACTIONUPDATE_OFFSET UNITYSDK_OFFSET(0x1DA1B3E0)
#define INCONTROL_PLAYERONEAXISACTION_GET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA1B440)
#define INCONTROL_PLAYERONEAXISACTION_SET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA1B450)
#define INCONTROL_PLAYERONEAXISACTION_GET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA1B460)
#define INCONTROL_PLAYERONEAXISACTION_SET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA1B470)

namespace InControl {
namespace offsets {
struct PlayerOneAxisAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42441u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLastInputTypeChanged = 0x68u;
    static constexpr ::std::size_t kField_negativeAction = 0x70u;
    static constexpr ::std::size_t kField_m_UserData_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_positiveAction = 0x80u;
    static constexpr ::std::size_t kField_LastInputType = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA19330u;
    static constexpr ::std::uintptr_t kRva_add_OnLastInputTypeChanged = 0x1DA1B300u;
    static constexpr ::std::uintptr_t kRva_remove_OnLastInputTypeChanged = 0x1DA1B360u;
    static constexpr ::std::uintptr_t kRva_get_UserData = 0x1DA1B3C0u;
    static constexpr ::std::uintptr_t kRva_set_UserData = 0x1DA1B3D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA19980u;
    static constexpr ::std::uintptr_t kRva_ProcessActionUpdate = 0x1DA1B3E0u;
    static constexpr ::std::uintptr_t kRva_get_LowerDeadZone = 0x1DA1B440u;
    static constexpr ::std::uintptr_t kRva_set_LowerDeadZone = 0x1DA1B450u;
    static constexpr ::std::uintptr_t kRva_get_UpperDeadZone = 0x1DA1B460u;
    static constexpr ::std::uintptr_t kRva_set_UpperDeadZone = 0x1DA1B470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerOneAxisAction_TypeDefinitionIndex = 42441u;
#pragma pack(push, 1)
class PlayerOneAxisAction : public ::InControl::OneAxisInputControl {
public:
    ::Il2CppObject* OnLastInputTypeChanged; // 0x68
    ::InControl::PlayerAction* negativeAction; // 0x70
    ::Il2CppObject* m_UserData_k_u_BackingField; // 0x78
    ::InControl::PlayerAction* positiveAction; // 0x80
    ::InControl::BindingSourceType LastInputType; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA19330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::InControl::PlayerAction* a1, ::InControl::PlayerAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_OnLastInputTypeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnLastInputTypeChanged { static constexpr ::std::uintptr_t rva = 0x1DA1B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLastInputTypeChanged"; using Fn = Fn_add_OnLastInputTypeChanged; };
    ::System::Void add_OnLastInputTypeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_ADD_ONLASTINPUTTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_ADD_ONLASTINPUTTYPECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLastInputTypeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnLastInputTypeChanged { static constexpr ::std::uintptr_t rva = 0x1DA1B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLastInputTypeChanged"; using Fn = Fn_remove_OnLastInputTypeChanged; };
    ::System::Void remove_OnLastInputTypeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserData { static constexpr ::std::uintptr_t rva = 0x1DA1B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserData"; using Fn = Fn_get_UserData; };
    ::Il2CppObject* get_UserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_GET_USERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_GET_USERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserData { static constexpr ::std::uintptr_t rva = 0x1DA1B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserData"; using Fn = Fn_set_UserData; };
    ::System::Void set_UserData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_SET_USERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_SET_USERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA19980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ProcessActionUpdate = ::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_ProcessActionUpdate { static constexpr ::std::uintptr_t rva = 0x1DA1B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessActionUpdate"; using Fn = Fn_ProcessActionUpdate; };
    ::System::Void ProcessActionUpdate(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_PROCESSACTIONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_PROCESSACTIONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowerDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA1B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerDeadZone"; using Fn = Fn_get_LowerDeadZone; };
    ::System::Single get_LowerDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_GET_LOWERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_GET_LOWERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowerDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA1B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowerDeadZone"; using Fn = Fn_set_LowerDeadZone; };
    ::System::Void set_LowerDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_SET_LOWERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_SET_LOWERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpperDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA1B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpperDeadZone"; using Fn = Fn_get_UpperDeadZone; };
    ::System::Single get_UpperDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_GET_UPPERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_GET_UPPERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpperDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA1B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpperDeadZone"; using Fn = Fn_set_UpperDeadZone; };
    ::System::Void set_UpperDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERONEAXISACTION_SET_UPPERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERONEAXISACTION_SET_UPPERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerOneAxisAction) == 0x90, "PlayerOneAxisAction size mismatch");
static_assert(offsetof(PlayerOneAxisAction, OnLastInputTypeChanged) == 0x68, "PlayerOneAxisAction.OnLastInputTypeChanged offset mismatch");
static_assert(offsetof(PlayerOneAxisAction, negativeAction) == 0x70, "PlayerOneAxisAction.negativeAction offset mismatch");
static_assert(offsetof(PlayerOneAxisAction, m_UserData_k_u_BackingField) == 0x78, "PlayerOneAxisAction.m_UserData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerOneAxisAction, positiveAction) == 0x80, "PlayerOneAxisAction.positiveAction offset mismatch");
static_assert(offsetof(PlayerOneAxisAction, LastInputType) == 0x88, "PlayerOneAxisAction.LastInputType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
