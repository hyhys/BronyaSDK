#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMainPuzzleMonoStateBase.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BC3F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0BC400)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xF0BB5D0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_ADD_ONENTERED_OFFSET UNITYSDK_OFFSET(0xF0BB620)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_REMOVE_ONENTERED_OFFSET UNITYSDK_OFFSET(0xF0BB680)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_GETVIEW_OFFSET UNITYSDK_OFFSET(0xF0BB6E0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_PREPAREENTERBYUI_OFFSET UNITYSDK_OFFSET(0xF0BB720)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_LOADLINEUP_OFFSET UNITYSDK_OFFSET(0xF0BB760)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_LOADLINEUP_OFFSET_2 UNITYSDK_OFFSET(0xF0BB9D0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_GETCHIMERADUELGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xF0BBF10)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0BC070)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF0BC280)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_SHOWUI_OFFSET UNITYSDK_OFFSET(0xF0BC0E0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleEntranceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83016u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnEntered = 0x28u;
    static constexpr ::std::size_t kField_m_WouldEnterByUI = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_UIName = 0x49980u;
    static constexpr ::std::uint32_t kStatic_m_UIPath = 0x49988u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BC3F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0BC400u;
    static constexpr ::std::uintptr_t kRva_get_u_StateType = 0xF0BB5D0u;
    static constexpr int kSlot_get_u_StateType = 9;
    static constexpr ::std::uintptr_t kRva_add_OnEntered = 0xF0BB620u;
    static constexpr ::std::uintptr_t kRva_remove_OnEntered = 0xF0BB680u;
    static constexpr ::std::uintptr_t kRva_GetView = 0xF0BB6E0u;
    static constexpr int kSlot_GetView = 18;
    static constexpr ::std::uintptr_t kRva_PrepareEnterByUI = 0xF0BB720u;
    static constexpr ::std::uintptr_t kRva_LoadLineup = 0xF0BB760u;
    static constexpr ::std::uintptr_t kRva_LoadLineup_2 = 0xF0BB9D0u;
    static constexpr ::std::uintptr_t kRva_GetChimeraDuelGameObject = 0xF0BBF10u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0BC070u;
    static constexpr int kSlot_OnEnter = 13;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF0BC280u;
    static constexpr int kSlot_OnExit = 14;
    static constexpr ::std::uintptr_t kRva_m_ShowUI = 0xF0BC0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleEntranceState_TypeDefinitionIndex = 83016u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleEntranceState : public ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateBase {
public:
    ::System::Action* OnEntered; // 0x28
    ::System::Boolean m_WouldEnterByUI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_UIName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleEntranceState_TypeDefinitionIndex, 0x49980u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_UIPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleEntranceState_TypeDefinitionIndex, 0x49988u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0BC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_u_StateType = ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StateType { static constexpr ::std::uintptr_t rva = 0xF0BB5D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get__StateType"; using Fn = Fn_get_u_StateType; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType get_u_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType CallVirtual_get_u_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_add_OnEntered = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnEntered { static constexpr ::std::uintptr_t rva = 0xF0BB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEntered"; using Fn = Fn_add_OnEntered; };
    ::System::Void add_OnEntered(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_ADD_ONENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_ADD_ONENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnEntered = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnEntered { static constexpr ::std::uintptr_t rva = 0xF0BB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEntered"; using Fn = Fn_remove_OnEntered; };
    ::System::Void remove_OnEntered(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_REMOVE_ONENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_REMOVE_ONENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetView = ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* (*)(void*, const ::MethodInfo*);
    struct Hook_GetView { static constexpr ::std::uintptr_t rva = 0xF0BB6E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetView"; using Fn = Fn_GetView; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* GetView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_GETVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_GETVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* CallVirtual_GetView() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_PrepareEnterByUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareEnterByUI { static constexpr ::std::uintptr_t rva = 0xF0BB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareEnterByUI"; using Fn = Fn_PrepareEnterByUI; };
    ::System::Void PrepareEnterByUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_PREPAREENTERBYUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_PREPAREENTERBYUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadLineup = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*);
    struct Hook_LoadLineup { static constexpr ::std::uintptr_t rva = 0xF0BB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLineup"; using Fn = Fn_LoadLineup; };
    ::System::Void LoadLineup(::System::UInt32 a1, ::Il2CppArray<::RPG::GameCore::DynamicValue*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_LOADLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::DynamicValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_LOADLINEUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadLineup_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadLineup_2 { static constexpr ::std::uintptr_t rva = 0xF0BB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLineup"; using Fn = Fn_LoadLineup_2; };
    ::System::Void LoadLineup_2(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_LOADLINEUP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_LOADLINEUP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetChimeraDuelGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChimeraDuelGameObject { static constexpr ::std::uintptr_t rva = 0xF0BBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraDuelGameObject"; using Fn = Fn_GetChimeraDuelGameObject; };
    ::UnityEngine::GameObject* GetChimeraDuelGameObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_GETCHIMERADUELGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_GETCHIMERADUELGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0BC070u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF0BC280u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_ShowUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowUI { static constexpr ::std::uintptr_t rva = 0xF0BC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowUI"; using Fn = Fn_m_ShowUI; };
    ::System::Void m_ShowUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_SHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCESTATE_SHOWUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleEntranceState) == 0x38, "ChimeraDuelMainPuzzleEntranceState size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceState, OnEntered) == 0x28, "ChimeraDuelMainPuzzleEntranceState.OnEntered offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceState, m_WouldEnterByUI) == 0x30, "ChimeraDuelMainPuzzleEntranceState.m_WouldEnterByUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
