#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_GRIDBASEDMOVEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE3DC2F0)
#define RPG_CLIENT_GRIDBASEDMOVEMENT_GET_ONMOVE_OFFSET UNITYSDK_OFFSET(0xE3DB7B0)
#define RPG_CLIENT_GRIDBASEDMOVEMENT_INIT_OFFSET UNITYSDK_OFFSET(0xE3DB7C0)
#define RPG_CLIENT_GRIDBASEDMOVEMENT_DISABLEREPEATMOVEONCE_OFFSET UNITYSDK_OFFSET(0xE3DB810)
#define RPG_CLIENT_GRIDBASEDMOVEMENT_ENABLETWOAXISMOVE_OFFSET UNITYSDK_OFFSET(0xE3DB850)
#define RPG_CLIENT_GRIDBASEDMOVEMENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE3DB8A0)
#define RPG_CLIENT_GRIDBASEDMOVEMENT_UNITYENGINE_EVENTSYSTEMS_IMOVEHANDLER_ONMOVE_OFFSET UNITYSDK_OFFSET(0xE3DBF30)
#define RPG_CLIENT_GRIDBASEDMOVEMENT_CONVERT2VECTOR_OFFSET UNITYSDK_OFFSET(0xE3DC250)
#define RPG_CLIENT_GRIDBASEDMOVEMENT_TRYGETAXISVALUE_OFFSET UNITYSDK_OFFSET(0xE3DBAF0)
#define RPG_CLIENT_GRIDBASEDMOVEMENT_DETERMINEMOVEDIR_OFFSET UNITYSDK_OFFSET(0xE3DBE00)

namespace RPG::Client {
namespace offsets {
struct GridBasedMovement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75826u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnMove_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_UseUnityStickMove = 0x20u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x24u;
    static constexpr ::std::size_t kField_MoveThreshold = 0x28u;
    static constexpr ::std::size_t kField_FirstMoveThreshold = 0x2Cu;
    static constexpr ::std::size_t kField_m_EventData = 0x30u;
    static constexpr ::std::size_t kField_m_OwnerController = 0x38u;
    static constexpr ::std::size_t kField_m_MovingVector = 0x40u;
    static constexpr ::std::size_t kField_m_IsMoving = 0x48u;
    static constexpr ::std::size_t kField_m_DisableRepeatMoveOnce = 0x49u;
    static constexpr ::std::size_t kField_m_EnableTwoAxisMove = 0x4Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3DC2F0u;
    static constexpr ::std::uintptr_t kRva_get_OnMove = 0xE3DB7B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3DB7C0u;
    static constexpr ::std::uintptr_t kRva_DisableRepeatMoveOnce = 0xE3DB810u;
    static constexpr ::std::uintptr_t kRva_EnableTwoAxisMove = 0xE3DB850u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE3DB8A0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IMoveHandler_OnMove = 0xE3DBF30u;
    static constexpr int kSlot_UnityEngine_EventSystems_IMoveHandler_OnMove = 4;
    static constexpr ::std::uintptr_t kRva_m_Convert2Vector = 0xE3DC250u;
    static constexpr ::std::uintptr_t kRva_m_TryGetAxisValue = 0xE3DBAF0u;
    static constexpr ::std::uintptr_t kRva_m_DetermineMoveDir = 0xE3DBE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridBasedMovement_TypeDefinitionIndex = 75826u;
#pragma pack(push, 1)
class GridBasedMovement : public ::UnityEngine::MonoBehaviour {
public:
    using MoveEvent = ::RPG::Client::GridBasedMovement__MoveEvent;
    ::Il2CppObject* m_OnMove_k_u_BackingField; // 0x18
    ::System::Boolean UseUnityStickMove; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single MoveSpeed; // 0x24
    ::System::Single MoveThreshold; // 0x28
    ::System::Single FirstMoveThreshold; // 0x2C
    ::RPG::Client::GridBasedEventData* m_EventData; // 0x30
    ::RPG::Client::UIController* m_OwnerController; // 0x38
    ::UnityEngine::Vector2 m_MovingVector; // 0x40
    ::System::Boolean m_IsMoving; // 0x48
    ::System::Boolean m_DisableRepeatMoveOnce; // 0x49
    ::System::Boolean m_EnableTwoAxisMove; // 0x4A
    ::std::uint8_t _tail_pad_0x4B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3DC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnMove = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnMove { static constexpr ::std::uintptr_t rva = 0xE3DB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnMove"; using Fn = Fn_get_OnMove; };
    ::Il2CppObject* get_OnMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_GET_ONMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_GET_ONMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3DB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableRepeatMoveOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableRepeatMoveOnce { static constexpr ::std::uintptr_t rva = 0xE3DB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableRepeatMoveOnce"; using Fn = Fn_DisableRepeatMoveOnce; };
    ::System::Void DisableRepeatMoveOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_DISABLEREPEATMOVEONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_DISABLEREPEATMOVEONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableTwoAxisMove = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableTwoAxisMove { static constexpr ::std::uintptr_t rva = 0xE3DB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTwoAxisMove"; using Fn = Fn_EnableTwoAxisMove; };
    ::System::Void EnableTwoAxisMove(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_ENABLETWOAXISMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_ENABLETWOAXISMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE3DB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IMoveHandler_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IMoveHandler_OnMove { static constexpr ::std::uintptr_t rva = 0xE3DBF30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IMoveHandler.OnMove"; using Fn = Fn_UnityEngine_EventSystems_IMoveHandler_OnMove; };
    ::System::Void UnityEngine_EventSystems_IMoveHandler_OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_UNITYENGINE_EVENTSYSTEMS_IMOVEHANDLER_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_UNITYENGINE_EVENTSYSTEMS_IMOVEHANDLER_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IMoveHandler_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Convert2Vector = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*);
    struct Hook_m_Convert2Vector { static constexpr ::std::uintptr_t rva = 0xE3DC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Convert2Vector"; using Fn = Fn_m_Convert2Vector; };
    ::UnityEngine::Vector2Int m_Convert2Vector(::UnityEngine::EventSystems::MoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_CONVERT2VECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_CONVERT2VECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetAxisValue = ::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_m_TryGetAxisValue { static constexpr ::std::uintptr_t rva = 0xE3DBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetAxisValue"; using Fn = Fn_m_TryGetAxisValue; };
    ::System::Boolean m_TryGetAxisValue(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_TRYGETAXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_TRYGETAXISVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetermineMoveDir = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_m_DetermineMoveDir { static constexpr ::std::uintptr_t rva = 0xE3DBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetermineMoveDir"; using Fn = Fn_m_DetermineMoveDir; };
    ::UnityEngine::Vector2Int m_DetermineMoveDir(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDBASEDMOVEMENT_DETERMINEMOVEDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDBASEDMOVEMENT_DETERMINEMOVEDIR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridBasedMovement) == 0x50, "GridBasedMovement size mismatch");
static_assert(offsetof(GridBasedMovement, m_OnMove_k_u_BackingField) == 0x18, "GridBasedMovement.m_OnMove_k_u_BackingField offset mismatch");
static_assert(offsetof(GridBasedMovement, UseUnityStickMove) == 0x20, "GridBasedMovement.UseUnityStickMove offset mismatch");
static_assert(offsetof(GridBasedMovement, MoveSpeed) == 0x24, "GridBasedMovement.MoveSpeed offset mismatch");
static_assert(offsetof(GridBasedMovement, MoveThreshold) == 0x28, "GridBasedMovement.MoveThreshold offset mismatch");
static_assert(offsetof(GridBasedMovement, FirstMoveThreshold) == 0x2C, "GridBasedMovement.FirstMoveThreshold offset mismatch");
static_assert(offsetof(GridBasedMovement, m_EventData) == 0x30, "GridBasedMovement.m_EventData offset mismatch");
static_assert(offsetof(GridBasedMovement, m_OwnerController) == 0x38, "GridBasedMovement.m_OwnerController offset mismatch");
static_assert(offsetof(GridBasedMovement, m_MovingVector) == 0x40, "GridBasedMovement.m_MovingVector offset mismatch");
static_assert(offsetof(GridBasedMovement, m_IsMoving) == 0x48, "GridBasedMovement.m_IsMoving offset mismatch");
static_assert(offsetof(GridBasedMovement, m_DisableRepeatMoveOnce) == 0x49, "GridBasedMovement.m_DisableRepeatMoveOnce offset mismatch");
static_assert(offsetof(GridBasedMovement, m_EnableTwoAxisMove) == 0x4A, "GridBasedMovement.m_EnableTwoAxisMove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
