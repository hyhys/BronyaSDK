#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_CTOR_OFFSET UNITYSDK_OFFSET(0xF33D5E0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_KGCJJBNEPOM_OFFSET UNITYSDK_OFFSET(0xF33C7F0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_GIJMMEGLCEO_OFFSET UNITYSDK_OFFSET(0xF33C800)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xF33C810)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_ONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xF33C8A0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_FIREPASSTHROUGHEFFECT_OFFSET UNITYSDK_OFFSET(0xF33C920)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_TRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0xF33CF20)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF33D480)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_UPDATE_OFFSET UNITYSDK_OFFSET(0xF33D550)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameAccelerationRing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79420u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AccelerationModifierName = 0x18u;
    static constexpr ::std::size_t kField_TriggerEffectConfig = 0x20u;
    static constexpr ::std::size_t kField_Animator = 0x50u;
    static constexpr ::std::size_t kField_TriggerName = 0x58u;
    static constexpr ::std::size_t kField_PassThroughEffectConfig = 0x60u;
    static constexpr ::std::size_t kField_OMBFMIKBLHL = 0x90u;
    static constexpr ::std::size_t kField_FBMJMGBBHFH = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF33D5E0u;
    static constexpr ::std::uintptr_t kRva_KGCJJBNEPOM = 0xF33C7F0u;
    static constexpr int kSlot_KGCJJBNEPOM = 4;
    static constexpr ::std::uintptr_t kRva_GIJMMEGLCEO = 0xF33C800u;
    static constexpr int kSlot_GIJMMEGLCEO = 5;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xF33C810u;
    static constexpr int kSlot_CollectAllRefAssetPath = 9;
    static constexpr ::std::uintptr_t kRva_OnTriggered = 0xF33C8A0u;
    static constexpr int kSlot_OnTriggered = 10;
    static constexpr ::std::uintptr_t kRva_FirePassThroughEffect = 0xF33C920u;
    static constexpr int kSlot_FirePassThroughEffect = 7;
    static constexpr ::std::uintptr_t kRva_TriggerEffect = 0xF33CF20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF33D480u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0xF33D550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameAccelerationRing_TypeDefinitionIndex = 79420u;
#pragma pack(push, 1)
class MonoRoadRashGameAccelerationRing : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::RoadRash::MonoRoadRashGameAccelerationRing__u_u_c_u_DisplayClass12_0;
    using m_CollectAllRefAssetPath_d_u_9 = ::RPG::Client::RoadRash::MonoRoadRashGameAccelerationRing__m_CollectAllRefAssetPath_d_u_9;
    ::System::String* AccelerationModifierName; // 0x18
    ::RPG::Client::RoadRash::MonoEffectConfig TriggerEffectConfig; // 0x20
    ::UnityEngine::Animator* Animator; // 0x50
    ::System::String* TriggerName; // 0x58
    ::RPG::Client::RoadRash::MonoEffectConfig PassThroughEffectConfig; // 0x60
    ::System::Int32 OMBFMIKBLHL; // 0x90
    ::System::UInt32 FBMJMGBBHFH; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF33D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGCJJBNEPOM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KGCJJBNEPOM { static constexpr ::std::uintptr_t rva = 0xF33C7F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KGCJJBNEPOM"; using Fn = Fn_KGCJJBNEPOM; };
    ::System::String* KGCJJBNEPOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_KGCJJBNEPOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_KGCJJBNEPOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KGCJJBNEPOM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIJMMEGLCEO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GIJMMEGLCEO { static constexpr ::std::uintptr_t rva = 0xF33C800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GIJMMEGLCEO"; using Fn = Fn_GIJMMEGLCEO; };
    ::System::String* GIJMMEGLCEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_GIJMMEGLCEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_GIJMMEGLCEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GIJMMEGLCEO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xF33C810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnTriggered = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_OnTriggered { static constexpr ::std::uintptr_t rva = 0xF33C8A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnTriggered"; using Fn = Fn_OnTriggered; };
    ::System::Void OnTriggered(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_ONTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_ONTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggered(::GHMGGIHEHJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_FirePassThroughEffect = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_FirePassThroughEffect { static constexpr ::std::uintptr_t rva = 0xF33C920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FirePassThroughEffect"; using Fn = Fn_FirePassThroughEffect; };
    ::System::Void FirePassThroughEffect(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_FIREPASSTHROUGHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_FIREPASSTHROUGHEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FirePassThroughEffect(::GHMGGIHEHJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_TriggerEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerEffect { static constexpr ::std::uintptr_t rva = 0xF33CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEffect"; using Fn = Fn_TriggerEffect; };
    ::System::Void TriggerEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_TRIGGEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_TRIGGEREFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF33D480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF33D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEACCELERATIONRING_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameAccelerationRing) == 0x98, "MonoRoadRashGameAccelerationRing size mismatch");
static_assert(offsetof(MonoRoadRashGameAccelerationRing, AccelerationModifierName) == 0x18, "MonoRoadRashGameAccelerationRing.AccelerationModifierName offset mismatch");
static_assert(offsetof(MonoRoadRashGameAccelerationRing, TriggerEffectConfig) == 0x20, "MonoRoadRashGameAccelerationRing.TriggerEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameAccelerationRing, Animator) == 0x50, "MonoRoadRashGameAccelerationRing.Animator offset mismatch");
static_assert(offsetof(MonoRoadRashGameAccelerationRing, TriggerName) == 0x58, "MonoRoadRashGameAccelerationRing.TriggerName offset mismatch");
static_assert(offsetof(MonoRoadRashGameAccelerationRing, PassThroughEffectConfig) == 0x60, "MonoRoadRashGameAccelerationRing.PassThroughEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameAccelerationRing, OMBFMIKBLHL) == 0x90, "MonoRoadRashGameAccelerationRing.OMBFMIKBLHL offset mismatch");
static_assert(offsetof(MonoRoadRashGameAccelerationRing, FBMJMGBBHFH) == 0x94, "MonoRoadRashGameAccelerationRing.FBMJMGBBHFH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
