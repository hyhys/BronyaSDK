#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B93B0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xF0C1B30)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_SET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xF0C1B40)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_INIT_OFFSET UNITYSDK_OFFSET(0xF0B9610)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0BA3F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_PREPAREONSTARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0B9C00)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_START_OFFSET UNITYSDK_OFFSET(0xF0BB4E0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_SWITCHTO_OFFSET UNITYSDK_OFFSET(0xF0BF8F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_EXIT_OFFSET UNITYSDK_OFFSET(0xF0BFC30)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0xF0C1B50)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_RELEASE_OFFSET UNITYSDK_OFFSET(0xF0C1C30)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_GETSTATE_OFFSET UNITYSDK_OFFSET(0xF0C1DB0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleStateMachine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82948u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_States = 0x10u;
    static constexpr ::std::size_t kField_m_LocksBeforeAutoExit = 0x18u;
    static constexpr ::std::size_t kField_m_ExitHandler = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentState_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B93B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0xF0C1B30u;
    static constexpr int kSlot_get_CurrentState = 4;
    static constexpr ::std::uintptr_t kRva_set_CurrentState = 0xF0C1B40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0B9610u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0BA3F0u;
    static constexpr ::std::uintptr_t kRva_PrepareOnStartPuzzle = 0xF0B9C00u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF0BB4E0u;
    static constexpr ::std::uintptr_t kRva_SwitchTo = 0xF0BF8F0u;
    static constexpr int kSlot_SwitchTo = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0xF0BFC30u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_Acquire = 0xF0C1B50u;
    static constexpr int kSlot_Acquire = 7;
    static constexpr ::std::uintptr_t kRva_Release = 0xF0C1C30u;
    static constexpr int kSlot_Release = 8;
    static constexpr ::std::uintptr_t kRva_GetState = 0xF0C1DB0u;
    static constexpr int kSlot_GetState = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleStateMachine_TypeDefinitionIndex = 82948u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleStateMachine : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateMachine__u_u_c;
    ::Il2CppObject* m_States; // 0x10
    ::Il2CppList<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType>* m_LocksBeforeAutoExit; // 0x18
    ::System::Action* m_ExitHandler; // 0x20
    ::RPG::Client::Prop::IChimeraDuelMainPuzzleState* m_CurrentState_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentState = ::RPG::Client::Prop::IChimeraDuelMainPuzzleState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0xF0C1B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::RPG::Client::Prop::IChimeraDuelMainPuzzleState* get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_GET_CURRENTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::IChimeraDuelMainPuzzleState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::IChimeraDuelMainPuzzleState* CallVirtual_get_CurrentState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::IChimeraDuelMainPuzzleState*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurrentState = ::System::Void (*)(void*, ::RPG::Client::Prop::IChimeraDuelMainPuzzleState*, const ::MethodInfo*);
    struct Hook_set_CurrentState { static constexpr ::std::uintptr_t rva = 0xF0C1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentState"; using Fn = Fn_set_CurrentState; };
    ::System::Void set_CurrentState(::RPG::Client::Prop::IChimeraDuelMainPuzzleState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_SET_CURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::IChimeraDuelMainPuzzleState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_SET_CURRENTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::JLJCPILKAEG*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0B9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::JLJCPILKAEG* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLJCPILKAEG*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0BA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareOnStartPuzzle = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareOnStartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0B9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareOnStartPuzzle"; using Fn = Fn_PrepareOnStartPuzzle; };
    ::RPG::Client::Promises::IPromise* PrepareOnStartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_PREPAREONSTARTPUZZLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_PREPAREONSTARTPUZZLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF0BB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchTo = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*);
    struct Hook_SwitchTo { static constexpr ::std::uintptr_t rva = 0xF0BF8F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SwitchTo"; using Fn = Fn_SwitchTo; };
    ::System::Void SwitchTo(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_SWITCHTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_SWITCHTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SwitchTo(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xF0BFC30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Acquire = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*);
    struct Hook_Acquire { static constexpr ::std::uintptr_t rva = 0xF0C1B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Acquire"; using Fn = Fn_Acquire; };
    ::System::Void Acquire(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_ACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_ACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Acquire(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Release = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xF0C1C30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_RELEASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetState = ::RPG::Client::Prop::IChimeraDuelMainPuzzleState* (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0xF0C1DB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::RPG::Client::Prop::IChimeraDuelMainPuzzleState* GetState(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_GETSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::IChimeraDuelMainPuzzleState* (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLESTATEMACHINE_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Prop::IChimeraDuelMainPuzzleState* CallVirtual_GetState(::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::IChimeraDuelMainPuzzleState*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleStateMachine) == 0x30, "ChimeraDuelMainPuzzleStateMachine size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleStateMachine, m_States) == 0x10, "ChimeraDuelMainPuzzleStateMachine.m_States offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleStateMachine, m_LocksBeforeAutoExit) == 0x18, "ChimeraDuelMainPuzzleStateMachine.m_LocksBeforeAutoExit offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleStateMachine, m_ExitHandler) == 0x20, "ChimeraDuelMainPuzzleStateMachine.m_ExitHandler offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleStateMachine, m_CurrentState_k_u_BackingField) == 0x28, "ChimeraDuelMainPuzzleStateMachine.m_CurrentState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
