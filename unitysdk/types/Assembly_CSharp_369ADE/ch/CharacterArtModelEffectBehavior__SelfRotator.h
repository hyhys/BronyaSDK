#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_SELFROTATOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF52D0)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_SELFROTATOR_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF5390)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_SELFROTATOR_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF53A0)

namespace RPG::Client {
namespace offsets {
struct CharacterArtModelEffectBehavior__SelfRotator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73435u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x0u;
    static constexpr ::std::size_t kField_RotationSpeed = 0x8u;
    static constexpr ::std::size_t kField_AccumulatedRotation = 0x14u;
    static constexpr ::std::size_t kField_InitialRotation = 0x20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF52D0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF5390u;
    static constexpr int kSlot_PAGKOAEOLKA = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF53A0u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterArtModelEffectBehavior__SelfRotator_TypeDefinitionIndex = 73435u;
#pragma pack(push, 1)
struct CharacterArtModelEffectBehavior__SelfRotator {
    ::UnityEngine::GameObject* Target; // 0x0
    ::UnityEngine::Vector3 RotationSpeed; // 0x8
    ::UnityEngine::Vector3 AccumulatedRotation; // 0x14
    ::UnityEngine::Quaternion InitialRotation; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF52D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_SELFROTATOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_SELFROTATOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF5390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_SELFROTATOR_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_SELFROTATOR_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF53A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_SELFROTATOR_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_SELFROTATOR_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterArtModelEffectBehavior__SelfRotator) == 0x30, "CharacterArtModelEffectBehavior__SelfRotator size mismatch");
static_assert(offsetof(CharacterArtModelEffectBehavior__SelfRotator, Target) == 0x0, "CharacterArtModelEffectBehavior__SelfRotator.Target offset mismatch");
static_assert(offsetof(CharacterArtModelEffectBehavior__SelfRotator, RotationSpeed) == 0x8, "CharacterArtModelEffectBehavior__SelfRotator.RotationSpeed offset mismatch");
static_assert(offsetof(CharacterArtModelEffectBehavior__SelfRotator, AccumulatedRotation) == 0x14, "CharacterArtModelEffectBehavior__SelfRotator.AccumulatedRotation offset mismatch");
static_assert(offsetof(CharacterArtModelEffectBehavior__SelfRotator, InitialRotation) == 0x20, "CharacterArtModelEffectBehavior__SelfRotator.InitialRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
