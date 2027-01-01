#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD566BB0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_ENTER_OFFSET UNITYSDK_OFFSET(0xD56BB10)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TICK_OFFSET UNITYSDK_OFFSET(0xD56BEA0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_EXIT_OFFSET UNITYSDK_OFFSET(0xD56DC30)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TICKJOYSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xD56BF50)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TICKMOUSEINPUT_OFFSET UNITYSDK_OFFSET(0xD56C8C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CALCULATEPOS_OFFSET UNITYSDK_OFFSET(0xD56E940)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CALCULATEINTERSECTPOS_OFFSET UNITYSDK_OFFSET(0xD56EAA0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_UPDATEOWNERPOS_OFFSET UNITYSDK_OFFSET(0xD56E3C0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TRYRECORDSPEED_OFFSET UNITYSDK_OFFSET(0xD56DCC0)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_GETMAXSPEED_OFFSET UNITYSDK_OFFSET(0xD56DE70)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CLEARSPEEDQUEUE_OFFSET UNITYSDK_OFFSET(0xD56BE30)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackComponent__AlleyPackDragState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77483u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpeedQueue = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::size_t kField_m_DragOffset = 0x20u;
    static constexpr ::std::size_t kField_m_BoundOffsetY = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD566BB0u;
    static constexpr ::std::uintptr_t kRva_Enter = 0xD56BB10u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD56BEA0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0xD56DC30u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_m_TickJoyStickInput = 0xD56BF50u;
    static constexpr ::std::uintptr_t kRva_m_TickMouseInput = 0xD56C8C0u;
    static constexpr ::std::uintptr_t kRva_m_CalculatePos = 0xD56E940u;
    static constexpr ::std::uintptr_t kRva_m_CalculateIntersectPos = 0xD56EAA0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOwnerPos = 0xD56E3C0u;
    static constexpr ::std::uintptr_t kRva_m_TryRecordSpeed = 0xD56DCC0u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxSpeed = 0xD56DE70u;
    static constexpr ::std::uintptr_t kRva_m_ClearSpeedQueue = 0xD56BE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackComponent__AlleyPackDragState_TypeDefinitionIndex = 77483u;
#pragma pack(push, 1)
class AlleyPackComponent__AlleyPackDragState : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SpeedQueue; // 0x10
    ::RPG::Client::ActivityAlley::AlleyPackComponent* m_Owner; // 0x18
    ::UnityEngine::Vector3 m_DragOffset; // 0x20
    ::System::Single m_BoundOffsetY; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD566BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xD56BB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::RPG::Client::ActivityAlley::AlleyPackComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD56BEA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::RPG::Client::ActivityAlley::AlleyPackComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAlley::AlleyPackComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::RPG::Client::ActivityAlley::AlleyPackComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xD56DC30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_TickJoyStickInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickJoyStickInput { static constexpr ::std::uintptr_t rva = 0xD56BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickJoyStickInput"; using Fn = Fn_m_TickJoyStickInput; };
    ::System::Void m_TickJoyStickInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TICKJOYSTICKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TICKJOYSTICKINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickMouseInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickMouseInput { static constexpr ::std::uintptr_t rva = 0xD56C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMouseInput"; using Fn = Fn_m_TickMouseInput; };
    ::System::Void m_TickMouseInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TICKMOUSEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TICKMOUSEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculatePos = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Bounds*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CalculatePos { static constexpr ::std::uintptr_t rva = 0xD56E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculatePos"; using Fn = Fn_m_CalculatePos; };
    ::UnityEngine::Vector3 m_CalculatePos(::UnityEngine::Vector3 a1, ::UnityEngine::Bounds* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CALCULATEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Bounds*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CALCULATEPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CalculateIntersectPos = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_m_CalculateIntersectPos { static constexpr ::std::uintptr_t rva = 0xD56EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateIntersectPos"; using Fn = Fn_m_CalculateIntersectPos; };
    ::UnityEngine::Vector3 m_CalculateIntersectPos(::UnityEngine::Vector3 a1, ::UnityEngine::Ray a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CALCULATEINTERSECTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CALCULATEINTERSECTPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateOwnerPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_UpdateOwnerPos { static constexpr ::std::uintptr_t rva = 0xD56E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOwnerPos"; using Fn = Fn_m_UpdateOwnerPos; };
    ::System::Void m_UpdateOwnerPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_UPDATEOWNERPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_UPDATEOWNERPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRecordSpeed = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_TryRecordSpeed { static constexpr ::std::uintptr_t rva = 0xD56DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRecordSpeed"; using Fn = Fn_m_TryRecordSpeed; };
    ::System::Void m_TryRecordSpeed(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TRYRECORDSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_TRYRECORDSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMaxSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMaxSpeed { static constexpr ::std::uintptr_t rva = 0xD56DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxSpeed"; using Fn = Fn_m_GetMaxSpeed; };
    ::System::Single m_GetMaxSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_GETMAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_GETMAXSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearSpeedQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearSpeedQueue { static constexpr ::std::uintptr_t rva = 0xD56BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearSpeedQueue"; using Fn = Fn_m_ClearSpeedQueue; };
    ::System::Void m_ClearSpeedQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CLEARSPEEDQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGSTATE_CLEARSPEEDQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackComponent__AlleyPackDragState) == 0x30, "AlleyPackComponent__AlleyPackDragState size mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackDragState, m_SpeedQueue) == 0x10, "AlleyPackComponent__AlleyPackDragState.m_SpeedQueue offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackDragState, m_Owner) == 0x18, "AlleyPackComponent__AlleyPackDragState.m_Owner offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackDragState, m_DragOffset) == 0x20, "AlleyPackComponent__AlleyPackDragState.m_DragOffset offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackDragState, m_BoundOffsetY) == 0x2C, "AlleyPackComponent__AlleyPackDragState.m_BoundOffsetY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
