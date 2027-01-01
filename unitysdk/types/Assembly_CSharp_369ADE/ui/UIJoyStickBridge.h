#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE889840)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_CREATE_OFFSET UNITYSDK_OFFSET(0xE888C00)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_GETNORMALIZEDDISTANCE_OFFSET UNITYSDK_OFFSET(0xE889880)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_GETUIANGLE_OFFSET UNITYSDK_OFFSET(0xE889940)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDJOYSTICKPOINTDOWNEVENT_OFFSET UNITYSDK_OFFSET(0xE8899B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDJOYSTICKPOINTUPEVENT_OFFSET UNITYSDK_OFFSET(0xE889A60)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDJOYSTICKDRAGEVENT_OFFSET UNITYSDK_OFFSET(0xE889B10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE889B70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE889BE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ENABLE_OFFSET UNITYSDK_OFFSET(0xE889C50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDEXTENDNODE_OFFSET UNITYSDK_OFFSET(0xE889D10)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct UIJoyStickBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80807u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExtendNodeList = 0x10u;
    static constexpr ::std::size_t kField_JoyStick = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE889840u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE888C00u;
    static constexpr ::std::uintptr_t kRva_GetNormalizedDistance = 0xE889880u;
    static constexpr int kSlot_GetNormalizedDistance = 4;
    static constexpr ::std::uintptr_t kRva_GetUIAngle = 0xE889940u;
    static constexpr int kSlot_GetUIAngle = 5;
    static constexpr ::std::uintptr_t kRva_AddJoyStickPointDownEvent = 0xE8899B0u;
    static constexpr int kSlot_AddJoyStickPointDownEvent = 6;
    static constexpr ::std::uintptr_t kRva_AddJoyStickPointUpEvent = 0xE889A60u;
    static constexpr int kSlot_AddJoyStickPointUpEvent = 7;
    static constexpr ::std::uintptr_t kRva_AddJoyStickDragEvent = 0xE889B10u;
    static constexpr int kSlot_AddJoyStickDragEvent = 8;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE889B70u;
    static constexpr int kSlot_Spawned = 10;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE889BE0u;
    static constexpr int kSlot_Despawned = 11;
    static constexpr ::std::uintptr_t kRva_Enable = 0xE889C50u;
    static constexpr int kSlot_Enable = 9;
    static constexpr ::std::uintptr_t kRva_AddExtendNode = 0xE889D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIJoyStickBridge_TypeDefinitionIndex = 80807u;
#pragma pack(push, 1)
class UIJoyStickBridge : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Transform*>* m_ExtendNodeList; // 0x10
    ::RPG::Client::UIMonoJoyStick* JoyStick; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIMonoJoyStick*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE889840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIMonoJoyStick* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIMonoJoyStick*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LittleGame::FiveDim::UIJoyStickBridge* (*)(::RPG::Client::UIMonoJoyStick*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE888C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LittleGame::FiveDim::UIJoyStickBridge* Create(::RPG::Client::UIMonoJoyStick* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::UIJoyStickBridge* (*)(::RPG::Client::UIMonoJoyStick*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNormalizedDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetNormalizedDistance { static constexpr ::std::uintptr_t rva = 0xE889880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetNormalizedDistance"; using Fn = Fn_GetNormalizedDistance; };
    ::System::Single GetNormalizedDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_GETNORMALIZEDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_GETNORMALIZEDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetNormalizedDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetUIAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIAngle { static constexpr ::std::uintptr_t rva = 0xE889940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetUIAngle"; using Fn = Fn_GetUIAngle; };
    ::System::Single GetUIAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_GETUIANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_GETUIANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetUIAngle() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AddJoyStickPointDownEvent = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddJoyStickPointDownEvent { static constexpr ::std::uintptr_t rva = 0xE8899B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AddJoyStickPointDownEvent"; using Fn = Fn_AddJoyStickPointDownEvent; };
    ::System::Void AddJoyStickPointDownEvent(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDJOYSTICKPOINTDOWNEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDJOYSTICKPOINTDOWNEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddJoyStickPointDownEvent(::UnityEngine::Events::UnityAction* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AddJoyStickPointUpEvent = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddJoyStickPointUpEvent { static constexpr ::std::uintptr_t rva = 0xE889A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddJoyStickPointUpEvent"; using Fn = Fn_AddJoyStickPointUpEvent; };
    ::System::Void AddJoyStickPointUpEvent(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDJOYSTICKPOINTUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDJOYSTICKPOINTUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddJoyStickPointUpEvent(::UnityEngine::Events::UnityAction* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AddJoyStickDragEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddJoyStickDragEvent { static constexpr ::std::uintptr_t rva = 0xE889B10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AddJoyStickDragEvent"; using Fn = Fn_AddJoyStickDragEvent; };
    ::System::Void AddJoyStickDragEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDJOYSTICKDRAGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDJOYSTICKDRAGEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddJoyStickDragEvent(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE889B70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE889BE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Enable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0xE889C50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    ::System::Void Enable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_AddExtendNode = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AddExtendNode { static constexpr ::std::uintptr_t rva = 0xE889D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExtendNode"; using Fn = Fn_AddExtendNode; };
    ::System::Void AddExtendNode(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDEXTENDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_UIJOYSTICKBRIDGE_ADDEXTENDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIJoyStickBridge) == 0x20, "UIJoyStickBridge size mismatch");
static_assert(offsetof(UIJoyStickBridge, m_ExtendNodeList) == 0x10, "UIJoyStickBridge.m_ExtendNodeList offset mismatch");
static_assert(offsetof(UIJoyStickBridge, JoyStick) == 0x18, "UIJoyStickBridge.JoyStick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
