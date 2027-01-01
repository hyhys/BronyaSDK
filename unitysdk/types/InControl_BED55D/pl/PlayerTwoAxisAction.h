#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bi/BindingSourceType.h"
#include "unitysdk/types/InControl_BED55D/tw/TwoAxisInputControl.h"

#define INCONTROL_PLAYERTWOAXISACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA19460)
#define INCONTROL_PLAYERTWOAXISACTION_GET_INVERTXAXIS_OFFSET UNITYSDK_OFFSET(0x1DA1B480)
#define INCONTROL_PLAYERTWOAXISACTION_SET_INVERTXAXIS_OFFSET UNITYSDK_OFFSET(0x1DA1B490)
#define INCONTROL_PLAYERTWOAXISACTION_GET_INVERTYAXIS_OFFSET UNITYSDK_OFFSET(0x1DA1B4A0)
#define INCONTROL_PLAYERTWOAXISACTION_SET_INVERTYAXIS_OFFSET UNITYSDK_OFFSET(0x1DA1B4B0)
#define INCONTROL_PLAYERTWOAXISACTION_ADD_ONLASTINPUTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0x1DA1B4C0)
#define INCONTROL_PLAYERTWOAXISACTION_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0x1DA1B530)
#define INCONTROL_PLAYERTWOAXISACTION_GET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DA1B5A0)
#define INCONTROL_PLAYERTWOAXISACTION_SET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DA1B5B0)
#define INCONTROL_PLAYERTWOAXISACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA19B00)
#define INCONTROL_PLAYERTWOAXISACTION_PROCESSACTIONUPDATE_OFFSET UNITYSDK_OFFSET(0x1DA1B5C0)
#define INCONTROL_PLAYERTWOAXISACTION_GET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA1B620)
#define INCONTROL_PLAYERTWOAXISACTION_SET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA1B630)
#define INCONTROL_PLAYERTWOAXISACTION_GET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA1B640)
#define INCONTROL_PLAYERTWOAXISACTION_SET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA1B650)

namespace InControl {
namespace offsets {
struct PlayerTwoAxisAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42442u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_positiveYAction = 0x70u;
    static constexpr ::std::size_t kField_negativeYAction = 0x78u;
    static constexpr ::std::size_t kField_positiveXAction = 0x80u;
    static constexpr ::std::size_t kField_m_UserData_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_OnLastInputTypeChanged = 0x90u;
    static constexpr ::std::size_t kField_negativeXAction = 0x98u;
    static constexpr ::std::size_t kField_LastInputType = 0xA0u;
    static constexpr ::std::size_t kField_m_InvertYAxis_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_InvertXAxis_k_u_BackingField = 0xA5u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA19460u;
    static constexpr ::std::uintptr_t kRva_get_InvertXAxis = 0x1DA1B480u;
    static constexpr ::std::uintptr_t kRva_set_InvertXAxis = 0x1DA1B490u;
    static constexpr ::std::uintptr_t kRva_get_InvertYAxis = 0x1DA1B4A0u;
    static constexpr ::std::uintptr_t kRva_set_InvertYAxis = 0x1DA1B4B0u;
    static constexpr ::std::uintptr_t kRva_add_OnLastInputTypeChanged = 0x1DA1B4C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnLastInputTypeChanged = 0x1DA1B530u;
    static constexpr ::std::uintptr_t kRva_get_UserData = 0x1DA1B5A0u;
    static constexpr ::std::uintptr_t kRva_set_UserData = 0x1DA1B5B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA19B00u;
    static constexpr ::std::uintptr_t kRva_ProcessActionUpdate = 0x1DA1B5C0u;
    static constexpr ::std::uintptr_t kRva_get_LowerDeadZone = 0x1DA1B620u;
    static constexpr ::std::uintptr_t kRva_set_LowerDeadZone = 0x1DA1B630u;
    static constexpr ::std::uintptr_t kRva_get_UpperDeadZone = 0x1DA1B640u;
    static constexpr ::std::uintptr_t kRva_set_UpperDeadZone = 0x1DA1B650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerTwoAxisAction_TypeDefinitionIndex = 42442u;
#pragma pack(push, 1)
class PlayerTwoAxisAction : public ::InControl::TwoAxisInputControl {
public:
    ::InControl::PlayerAction* positiveYAction; // 0x70
    ::InControl::PlayerAction* negativeYAction; // 0x78
    ::InControl::PlayerAction* positiveXAction; // 0x80
    ::Il2CppObject* m_UserData_k_u_BackingField; // 0x88
    ::Il2CppObject* OnLastInputTypeChanged; // 0x90
    ::InControl::PlayerAction* negativeXAction; // 0x98
    ::InControl::BindingSourceType LastInputType; // 0xA0
    ::System::Boolean m_InvertYAxis_k_u_BackingField; // 0xA4
    ::System::Boolean m_InvertXAxis_k_u_BackingField; // 0xA5
    ::std::uint8_t _tail_pad_0xA6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA19460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::InControl::PlayerAction* a1, ::InControl::PlayerAction* a2, ::InControl::PlayerAction* a3, ::InControl::PlayerAction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_InvertXAxis = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InvertXAxis { static constexpr ::std::uintptr_t rva = 0x1DA1B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvertXAxis"; using Fn = Fn_get_InvertXAxis; };
    ::System::Boolean get_InvertXAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_GET_INVERTXAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_GET_INVERTXAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InvertXAxis = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InvertXAxis { static constexpr ::std::uintptr_t rva = 0x1DA1B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InvertXAxis"; using Fn = Fn_set_InvertXAxis; };
    ::System::Void set_InvertXAxis(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_SET_INVERTXAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_SET_INVERTXAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InvertYAxis = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InvertYAxis { static constexpr ::std::uintptr_t rva = 0x1DA1B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvertYAxis"; using Fn = Fn_get_InvertYAxis; };
    ::System::Boolean get_InvertYAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_GET_INVERTYAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_GET_INVERTYAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InvertYAxis = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InvertYAxis { static constexpr ::std::uintptr_t rva = 0x1DA1B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InvertYAxis"; using Fn = Fn_set_InvertYAxis; };
    ::System::Void set_InvertYAxis(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_SET_INVERTYAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_SET_INVERTYAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnLastInputTypeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnLastInputTypeChanged { static constexpr ::std::uintptr_t rva = 0x1DA1B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLastInputTypeChanged"; using Fn = Fn_add_OnLastInputTypeChanged; };
    ::System::Void add_OnLastInputTypeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_ADD_ONLASTINPUTTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_ADD_ONLASTINPUTTYPECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLastInputTypeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnLastInputTypeChanged { static constexpr ::std::uintptr_t rva = 0x1DA1B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLastInputTypeChanged"; using Fn = Fn_remove_OnLastInputTypeChanged; };
    ::System::Void remove_OnLastInputTypeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserData { static constexpr ::std::uintptr_t rva = 0x1DA1B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserData"; using Fn = Fn_get_UserData; };
    ::Il2CppObject* get_UserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_GET_USERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_GET_USERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserData { static constexpr ::std::uintptr_t rva = 0x1DA1B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserData"; using Fn = Fn_set_UserData; };
    ::System::Void set_UserData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_SET_USERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_SET_USERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA19B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ProcessActionUpdate = ::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_ProcessActionUpdate { static constexpr ::std::uintptr_t rva = 0x1DA1B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessActionUpdate"; using Fn = Fn_ProcessActionUpdate; };
    ::System::Void ProcessActionUpdate(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_PROCESSACTIONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_PROCESSACTIONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowerDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA1B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerDeadZone"; using Fn = Fn_get_LowerDeadZone; };
    ::System::Single get_LowerDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_GET_LOWERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_GET_LOWERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowerDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA1B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowerDeadZone"; using Fn = Fn_set_LowerDeadZone; };
    ::System::Void set_LowerDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_SET_LOWERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_SET_LOWERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpperDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA1B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpperDeadZone"; using Fn = Fn_get_UpperDeadZone; };
    ::System::Single get_UpperDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_GET_UPPERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_GET_UPPERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpperDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA1B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpperDeadZone"; using Fn = Fn_set_UpperDeadZone; };
    ::System::Void set_UpperDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERTWOAXISACTION_SET_UPPERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERTWOAXISACTION_SET_UPPERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerTwoAxisAction) == 0xA8, "PlayerTwoAxisAction size mismatch");
static_assert(offsetof(PlayerTwoAxisAction, positiveYAction) == 0x70, "PlayerTwoAxisAction.positiveYAction offset mismatch");
static_assert(offsetof(PlayerTwoAxisAction, negativeYAction) == 0x78, "PlayerTwoAxisAction.negativeYAction offset mismatch");
static_assert(offsetof(PlayerTwoAxisAction, positiveXAction) == 0x80, "PlayerTwoAxisAction.positiveXAction offset mismatch");
static_assert(offsetof(PlayerTwoAxisAction, m_UserData_k_u_BackingField) == 0x88, "PlayerTwoAxisAction.m_UserData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerTwoAxisAction, OnLastInputTypeChanged) == 0x90, "PlayerTwoAxisAction.OnLastInputTypeChanged offset mismatch");
static_assert(offsetof(PlayerTwoAxisAction, negativeXAction) == 0x98, "PlayerTwoAxisAction.negativeXAction offset mismatch");
static_assert(offsetof(PlayerTwoAxisAction, LastInputType) == 0xA0, "PlayerTwoAxisAction.LastInputType offset mismatch");
static_assert(offsetof(PlayerTwoAxisAction, m_InvertYAxis_k_u_BackingField) == 0xA4, "PlayerTwoAxisAction.m_InvertYAxis_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerTwoAxisAction, m_InvertXAxis_k_u_BackingField) == 0xA5, "PlayerTwoAxisAction.m_InvertXAxis_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
