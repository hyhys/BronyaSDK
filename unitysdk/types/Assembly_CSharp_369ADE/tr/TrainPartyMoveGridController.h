#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7576C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xF757170)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF757200)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_SETMOVEFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7573B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_MOVE_OFFSET UNITYSDK_OFFSET(0xF757400)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_RESET_OFFSET UNITYSDK_OFFSET(0xF757560)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_TESTMOVE_OFFSET UNITYSDK_OFFSET(0xF7575D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_TESTRESET_OFFSET UNITYSDK_OFFSET(0xF757630)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_FINISHMOVE_OFFSET UNITYSDK_OFFSET(0xF757350)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMoveGridController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77672u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::size_t kField_MoveTime = 0x20u;
    static constexpr ::std::size_t kField_m_OriginPos = 0x24u;
    static constexpr ::std::size_t kField_m_FinishCallback = 0x30u;
    static constexpr ::std::size_t kField_m_TotalMoveDistance = 0x38u;
    static constexpr ::std::size_t kField_m_CurMoveTime = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsMoving = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7576C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF757170u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF757200u;
    static constexpr ::std::uintptr_t kRva_SetMoveFinishCallback = 0xF7573B0u;
    static constexpr ::std::uintptr_t kRva_Move = 0xF757400u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF757560u;
    static constexpr ::std::uintptr_t kRva_TestMove = 0xF7575D0u;
    static constexpr ::std::uintptr_t kRva_TestReset = 0xF757630u;
    static constexpr ::std::uintptr_t kRva_m_FinishMove = 0xF757350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMoveGridController_TypeDefinitionIndex = 77672u;
#pragma pack(push, 1)
class TrainPartyMoveGridController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationCurve* Curve; // 0x18
    ::System::Single MoveTime; // 0x20
    ::UnityEngine::Vector3 m_OriginPos; // 0x24
    ::System::Action* m_FinishCallback; // 0x30
    ::System::Single m_TotalMoveDistance; // 0x38
    ::System::Single m_CurMoveTime; // 0x3C
    ::System::Boolean m_IsMoving; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7576C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF757170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF757200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMoveFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetMoveFinishCallback { static constexpr ::std::uintptr_t rva = 0xF7573B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMoveFinishCallback"; using Fn = Fn_SetMoveFinishCallback; };
    ::System::Void SetMoveFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_SETMOVEFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_SETMOVEFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0xF757400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_MOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF757560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TestMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TestMove { static constexpr ::std::uintptr_t rva = 0xF7575D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestMove"; using Fn = Fn_TestMove; };
    ::System::Void TestMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_TESTMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_TESTMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TestReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TestReset { static constexpr ::std::uintptr_t rva = 0xF757630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestReset"; using Fn = Fn_TestReset; };
    ::System::Void TestReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_TESTRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_TESTRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishMove { static constexpr ::std::uintptr_t rva = 0xF757350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishMove"; using Fn = Fn_m_FinishMove; };
    ::System::Void m_FinishMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_FINISHMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMOVEGRIDCONTROLLER_FINISHMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMoveGridController) == 0x48, "TrainPartyMoveGridController size mismatch");
static_assert(offsetof(TrainPartyMoveGridController, Curve) == 0x18, "TrainPartyMoveGridController.Curve offset mismatch");
static_assert(offsetof(TrainPartyMoveGridController, MoveTime) == 0x20, "TrainPartyMoveGridController.MoveTime offset mismatch");
static_assert(offsetof(TrainPartyMoveGridController, m_OriginPos) == 0x24, "TrainPartyMoveGridController.m_OriginPos offset mismatch");
static_assert(offsetof(TrainPartyMoveGridController, m_FinishCallback) == 0x30, "TrainPartyMoveGridController.m_FinishCallback offset mismatch");
static_assert(offsetof(TrainPartyMoveGridController, m_TotalMoveDistance) == 0x38, "TrainPartyMoveGridController.m_TotalMoveDistance offset mismatch");
static_assert(offsetof(TrainPartyMoveGridController, m_CurMoveTime) == 0x3C, "TrainPartyMoveGridController.m_CurMoveTime offset mismatch");
static_assert(offsetof(TrainPartyMoveGridController, m_IsMoving) == 0x40, "TrainPartyMoveGridController.m_IsMoving offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
