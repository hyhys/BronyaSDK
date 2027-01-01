#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorTransitionInfo.h"

#define RPG_GAMECORE_CHARACTERANIMZONE_CTOR_OFFSET UNITYSDK_OFFSET(0xFA4E420)
#define RPG_GAMECORE_CHARACTERANIMZONE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA4E630)
#define RPG_GAMECORE_CHARACTERANIMZONE_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFA4E700)
#define RPG_GAMECORE_CHARACTERANIMZONE_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFA4E860)
#define RPG_GAMECORE_CHARACTERANIMZONE_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFA4E940)
#define RPG_GAMECORE_CHARACTERANIMZONE_INITCOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0xFA4EB70)
#define RPG_GAMECORE_CHARACTERANIMZONE_ISINANIMZONE_OFFSET UNITYSDK_OFFSET(0xFA4EC80)
#define RPG_GAMECORE_CHARACTERANIMZONE_ISINANIMZONE_OFFSET_2 UNITYSDK_OFFSET(0xFA4ECF0)
#define RPG_GAMECORE_CHARACTERANIMZONE_GET_ANIMATORMOVECALLBACKORDER_OFFSET UNITYSDK_OFFSET(0xFA4ED90)
#define RPG_GAMECORE_CHARACTERANIMZONE_GET_ENABLEANIMATORMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xFA4EDA0)
#define RPG_GAMECORE_CHARACTERANIMZONE_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0xFA4EDB0)
#define RPG_GAMECORE_CHARACTERANIMZONE_ONANIMATORJOBCALLBACK_OFFSET UNITYSDK_OFFSET(0xFA4EE00)
#define RPG_GAMECORE_CHARACTERANIMZONE_INITMODEL_OFFSET UNITYSDK_OFFSET(0xFA4E750)
#define RPG_GAMECORE_CHARACTERANIMZONE_GET_ISARTLOADED_OFFSET UNITYSDK_OFFSET(0xFA4F150)
#define RPG_GAMECORE_CHARACTERANIMZONE_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0xFA4F160)

namespace RPG::GameCore {
namespace offsets {
struct CharacterAnimZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59535u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InAnimZoneCache = 0x18u;
    static constexpr ::std::size_t kField_m_AnimatorStateZoneInstance = 0x20u;
    static constexpr ::std::size_t kField_m_AnimatorRef = 0x28u;
    static constexpr ::std::size_t kField_m_IsArtLoaded = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA4E420u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA4E630u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFA4E700u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFA4E860u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFA4E940u;
    static constexpr ::std::uintptr_t kRva_InitComponent_2 = 0xFA4EB70u;
    static constexpr ::std::uintptr_t kRva_IsInAnimZone = 0xFA4EC80u;
    static constexpr ::std::uintptr_t kRva_IsInAnimZone_2 = 0xFA4ECF0u;
    static constexpr ::std::uintptr_t kRva_get_AnimatorMoveCallbackOrder = 0xFA4ED90u;
    static constexpr ::std::uintptr_t kRva_get_EnableAnimatorMoveCallback = 0xFA4EDA0u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorMove = 0xFA4EDB0u;
    static constexpr ::std::uintptr_t kRva_m_OnAnimatorJobCallback = 0xFA4EE00u;
    static constexpr ::std::uintptr_t kRva_InitModel = 0xFA4E750u;
    static constexpr ::std::uintptr_t kRva_get_IsArtLoaded = 0xFA4F150u;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0xFA4F160u;
    static constexpr int kSlot_ResetToDefault = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterAnimZone_TypeDefinitionIndex = 59535u;
#pragma pack(push, 1)
class CharacterAnimZone : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppArray<::System::Boolean>* m_InAnimZoneCache; // 0x18
    ::KIBCICJMIAC* m_AnimatorStateZoneInstance; // 0x20
    ::RPG::Client::MockAnimator* m_AnimatorRef; // 0x28
    ::System::Boolean m_IsArtLoaded; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA4E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA4E630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFA4E700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFA4E860u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::FDFNLMKNOPH*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFA4E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::FDFNLMKNOPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDFNLMKNOPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitComponent_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitComponent_2 { static constexpr ::std::uintptr_t rva = 0xFA4EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent_2; };
    ::System::Void InitComponent_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_INITCOMPONENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_INITCOMPONENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInAnimZone = ::System::Boolean (*)(void*, ::RPG::GameCore::AnimZoneType, const ::MethodInfo*);
    struct Hook_IsInAnimZone { static constexpr ::std::uintptr_t rva = 0xFA4EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInAnimZone"; using Fn = Fn_IsInAnimZone; };
    ::System::Boolean IsInAnimZone(::RPG::GameCore::AnimZoneType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_ISINANIMZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AnimZoneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_ISINANIMZONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInAnimZone_2 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsInAnimZone_2 { static constexpr ::std::uintptr_t rva = 0xFA4ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInAnimZone"; using Fn = Fn_IsInAnimZone_2; };
    ::System::Boolean IsInAnimZone_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_ISINANIMZONE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_ISINANIMZONE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimatorMoveCallbackOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorMoveCallbackOrder { static constexpr ::std::uintptr_t rva = 0xFA4ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorMoveCallbackOrder"; using Fn = Fn_get_AnimatorMoveCallbackOrder; };
    ::System::Int32 get_AnimatorMoveCallbackOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_GET_ANIMATORMOVECALLBACKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_GET_ANIMATORMOVECALLBACKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableAnimatorMoveCallback = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableAnimatorMoveCallback { static constexpr ::std::uintptr_t rva = 0xFA4EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableAnimatorMoveCallback"; using Fn = Fn_get_EnableAnimatorMoveCallback; };
    ::System::Boolean get_EnableAnimatorMoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_GET_ENABLEANIMATORMOVECALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_GET_ENABLEANIMATORMOVECALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimatorMove = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_OnAnimatorMove { static constexpr ::std::uintptr_t rva = 0xFA4EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimatorMove"; using Fn = Fn_OnAnimatorMove; };
    ::System::Void OnAnimatorMove(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_ONANIMATORMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_ONANIMATORMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAnimatorJobCallback = ::System::Void (*)(void*, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorTransitionInfo, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnAnimatorJobCallback { static constexpr ::std::uintptr_t rva = 0xFA4EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAnimatorJobCallback"; using Fn = Fn_m_OnAnimatorJobCallback; };
    ::System::Void m_OnAnimatorJobCallback(::UnityEngine::AnimatorStateInfo a1, ::UnityEngine::AnimatorStateInfo a2, ::UnityEngine::AnimatorTransitionInfo a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_ONANIMATORJOBCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorTransitionInfo, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_ONANIMATORJOBCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitModel { static constexpr ::std::uintptr_t rva = 0xFA4E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitModel"; using Fn = Fn_InitModel; };
    ::System::Void InitModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_INITMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_INITMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsArtLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsArtLoaded { static constexpr ::std::uintptr_t rva = 0xFA4F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsArtLoaded"; using Fn = Fn_get_IsArtLoaded; };
    ::System::Boolean get_IsArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_GET_ISARTLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_GET_ISARTLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0xFA4F160u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERANIMZONE_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERANIMZONE_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToDefault() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterAnimZone) == 0x38, "CharacterAnimZone size mismatch");
static_assert(offsetof(CharacterAnimZone, m_InAnimZoneCache) == 0x18, "CharacterAnimZone.m_InAnimZoneCache offset mismatch");
static_assert(offsetof(CharacterAnimZone, m_AnimatorStateZoneInstance) == 0x20, "CharacterAnimZone.m_AnimatorStateZoneInstance offset mismatch");
static_assert(offsetof(CharacterAnimZone, m_AnimatorRef) == 0x28, "CharacterAnimZone.m_AnimatorRef offset mismatch");
static_assert(offsetof(CharacterAnimZone, m_IsArtLoaded) == 0x30, "CharacterAnimZone.m_IsArtLoaded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
