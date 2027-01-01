#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF90DF70)
#define RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_SETONPOINTERPRESS_OFFSET UNITYSDK_OFFSET(0xF90D9B0)
#define RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_SETONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF90DA00)
#define RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTEPOINTERPRESS_OFFSET UNITYSDK_OFFSET(0xF90DA50)
#define RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTEPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF90DBC0)
#define RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTEPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF90DCA0)
#define RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTESUBMIT_OFFSET UNITYSDK_OFFSET(0xF90DD40)
#define RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERPRESS_OFFSET UNITYSDK_OFFSET(0xF90DE70)
#define RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF90DEF0)

namespace RPG::Client {
namespace offsets {
struct VirtualCursorSimulateTouchActionWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnPointerPress = 0x10u;
    static constexpr ::std::size_t kField_m_OnPointerUp = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90DF70u;
    static constexpr ::std::uintptr_t kRva_SetOnPointerPress = 0xF90D9B0u;
    static constexpr ::std::uintptr_t kRva_SetOnPointerUp = 0xF90DA00u;
    static constexpr ::std::uintptr_t kRva_ExecutePointerPress = 0xF90DA50u;
    static constexpr ::std::uintptr_t kRva_ExecutePointerUp = 0xF90DBC0u;
    static constexpr ::std::uintptr_t kRva_ExecutePointerClick = 0xF90DCA0u;
    static constexpr ::std::uintptr_t kRva_ExecuteSubmit = 0xF90DD40u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress = 0xF90DE70u;
    static constexpr int kSlot_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp = 0xF90DEF0u;
    static constexpr int kSlot_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCursorSimulateTouchActionWrapper_TypeDefinitionIndex = 76581u;
#pragma pack(push, 1)
class VirtualCursorSimulateTouchActionWrapper : public ::Il2CppObject {
public:
    ::Il2CppObject* m_OnPointerPress; // 0x10
    ::Il2CppObject* m_OnPointerUp; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOnPointerPress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOnPointerPress { static constexpr ::std::uintptr_t rva = 0xF90D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnPointerPress"; using Fn = Fn_SetOnPointerPress; };
    ::System::Void SetOnPointerPress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_SETONPOINTERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_SETONPOINTERPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOnPointerUp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOnPointerUp { static constexpr ::std::uintptr_t rva = 0xF90DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnPointerUp"; using Fn = Fn_SetOnPointerUp; };
    ::System::Void SetOnPointerUp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_SETONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_SETONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecutePointerPress = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ExecutePointerPress { static constexpr ::std::uintptr_t rva = 0xF90DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecutePointerPress"; using Fn = Fn_ExecutePointerPress; };
    ::System::Void ExecutePointerPress(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTEPOINTERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTEPOINTERPRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExecutePointerUp = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ExecutePointerUp { static constexpr ::std::uintptr_t rva = 0xF90DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecutePointerUp"; using Fn = Fn_ExecutePointerUp; };
    ::System::Void ExecutePointerUp(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTEPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTEPOINTERUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExecutePointerClick = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ExecutePointerClick { static constexpr ::std::uintptr_t rva = 0xF90DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecutePointerClick"; using Fn = Fn_ExecutePointerClick; };
    ::System::Void ExecutePointerClick(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTEPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTEPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExecuteSubmit = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ExecuteSubmit { static constexpr ::std::uintptr_t rva = 0xF90DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteSubmit"; using Fn = Fn_ExecuteSubmit; };
    ::System::Void ExecuteSubmit(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTESUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_EXECUTESUBMIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress { static constexpr ::std::uintptr_t rva = 0xF90DE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.Client.IVirtualCursorSimulateTouchAction.OnPointerPress"; using Fn = Fn_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress; };
    ::System::Void RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERPRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xF90DEF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.IVirtualCursorSimulateTouchAction.OnPointerUp"; using Fn = Fn_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp; };
    ::System::Void RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORSIMULATETOUCHACTIONWRAPPER_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCursorSimulateTouchActionWrapper) == 0x20, "VirtualCursorSimulateTouchActionWrapper size mismatch");
static_assert(offsetof(VirtualCursorSimulateTouchActionWrapper, m_OnPointerPress) == 0x10, "VirtualCursorSimulateTouchActionWrapper.m_OnPointerPress offset mismatch");
static_assert(offsetof(VirtualCursorSimulateTouchActionWrapper, m_OnPointerUp) == 0x18, "VirtualCursorSimulateTouchActionWrapper.m_OnPointerUp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
