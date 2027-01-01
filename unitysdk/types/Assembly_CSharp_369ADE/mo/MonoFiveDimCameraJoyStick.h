#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_CTOR_OFFSET UNITYSDK_OFFSET(0xE8858E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xE884780)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xE884800)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE8848D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE884920)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE884960)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE884A10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE884A70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_INIT_OFFSET UNITYSDK_OFFSET(0xE8849C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ENDJOYCAMERAOBSERVE_OFFSET UNITYSDK_OFFSET(0xE884850)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_INITVIEW_OFFSET UNITYSDK_OFFSET(0xE885050)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_SETNODEPOSBYSCREENPOS_OFFSET UNITYSDK_OFFSET(0xE884B00)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_GETMOVEDIR_OFFSET UNITYSDK_OFFSET(0xE884F50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_GET_CENTERPOS_OFFSET UNITYSDK_OFFSET(0xE885610)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_GET_MAXRADIUS_OFFSET UNITYSDK_OFFSET(0xE885710)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MonoFiveDimCameraJoyStick_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80812u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastEventData = 0x18u;
    static constexpr ::std::size_t kField_m_Node = 0x20u;
    static constexpr ::std::size_t kField_m_Frame = 0x28u;
    static constexpr ::std::size_t kField_m_PointCenter = 0x30u;
    static constexpr ::std::size_t kField_m_PointLeft = 0x38u;
    static constexpr ::std::size_t kField_m_PointRight = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8858E0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xE884780u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xE884800u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE8848D0u;
    static constexpr int kSlot_OnDrag = 6;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE884920u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE884960u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE884A10u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE884A70u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE8849C0u;
    static constexpr ::std::uintptr_t kRva_m_EndJoyCameraObserve = 0xE884850u;
    static constexpr ::std::uintptr_t kRva_m_InitView = 0xE885050u;
    static constexpr ::std::uintptr_t kRva_m_SetNodePosByScreenPos = 0xE884B00u;
    static constexpr ::std::uintptr_t kRva_m_GetMoveDir = 0xE884F50u;
    static constexpr ::std::uintptr_t kRva_get_u_CenterPos = 0xE885610u;
    static constexpr ::std::uintptr_t kRva_get_u_MaxRadius = 0xE885710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFiveDimCameraJoyStick_TypeDefinitionIndex = 80812u;
#pragma pack(push, 1)
class MonoFiveDimCameraJoyStick : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::EventSystems::PointerEventData* m_LastEventData; // 0x18
    ::UnityEngine::RectTransform* m_Node; // 0x20
    ::UnityEngine::RectTransform* m_Frame; // 0x28
    ::UnityEngine::RectTransform* m_PointCenter; // 0x30
    ::UnityEngine::RectTransform* m_PointLeft; // 0x38
    ::UnityEngine::RectTransform* m_PointRight; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8858E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xE884780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xE884800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE8848D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE884920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE884960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE884A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE884A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE8849C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EndJoyCameraObserve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndJoyCameraObserve { static constexpr ::std::uintptr_t rva = 0xE884850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndJoyCameraObserve"; using Fn = Fn_m_EndJoyCameraObserve; };
    ::System::Void m_EndJoyCameraObserve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ENDJOYCAMERAOBSERVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_ENDJOYCAMERAOBSERVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitView { static constexpr ::std::uintptr_t rva = 0xE885050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitView"; using Fn = Fn_m_InitView; };
    ::System::Void m_InitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_INITVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetNodePosByScreenPos = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_SetNodePosByScreenPos { static constexpr ::std::uintptr_t rva = 0xE884B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNodePosByScreenPos"; using Fn = Fn_m_SetNodePosByScreenPos; };
    ::System::Void m_SetNodePosByScreenPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_SETNODEPOSBYSCREENPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_SETNODEPOSBYSCREENPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMoveDir = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMoveDir { static constexpr ::std::uintptr_t rva = 0xE884F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMoveDir"; using Fn = Fn_m_GetMoveDir; };
    ::UnityEngine::Vector2 m_GetMoveDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_GETMOVEDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_GETMOVEDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CenterPos = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CenterPos { static constexpr ::std::uintptr_t rva = 0xE885610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CenterPos"; using Fn = Fn_get_u_CenterPos; };
    ::UnityEngine::Vector2 get_u_CenterPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_GET_CENTERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_GET_CENTERPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MaxRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MaxRadius { static constexpr ::std::uintptr_t rva = 0xE885710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MaxRadius"; using Fn = Fn_get_u_MaxRadius; };
    ::System::Single get_u_MaxRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_GET_MAXRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAJOYSTICK_GET_MAXRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFiveDimCameraJoyStick) == 0x48, "MonoFiveDimCameraJoyStick size mismatch");
static_assert(offsetof(MonoFiveDimCameraJoyStick, m_LastEventData) == 0x18, "MonoFiveDimCameraJoyStick.m_LastEventData offset mismatch");
static_assert(offsetof(MonoFiveDimCameraJoyStick, m_Node) == 0x20, "MonoFiveDimCameraJoyStick.m_Node offset mismatch");
static_assert(offsetof(MonoFiveDimCameraJoyStick, m_Frame) == 0x28, "MonoFiveDimCameraJoyStick.m_Frame offset mismatch");
static_assert(offsetof(MonoFiveDimCameraJoyStick, m_PointCenter) == 0x30, "MonoFiveDimCameraJoyStick.m_PointCenter offset mismatch");
static_assert(offsetof(MonoFiveDimCameraJoyStick, m_PointLeft) == 0x38, "MonoFiveDimCameraJoyStick.m_PointLeft offset mismatch");
static_assert(offsetof(MonoFiveDimCameraJoyStick, m_PointRight) == 0x40, "MonoFiveDimCameraJoyStick.m_PointRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
