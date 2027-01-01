#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDAMCBDNMKL.h"

#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_CTOR_OFFSET UNITYSDK_OFFSET(0xFA7B360)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_SETUP_OFFSET UNITYSDK_OFFSET(0xFA58230)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_OVERRIDEFLOATINGCONFIG_OFFSET UNITYSDK_OFFSET(0xFA58020)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_GETCURRENTFLOATINGCONFIG_OFFSET UNITYSDK_OFFSET(0xFA7A630)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_GETSOURCEFLOATINGCONFIG_OFFSET UNITYSDK_OFFSET(0xFA58100)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xFA7A680)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_TICK_OFFSET UNITYSDK_OFFSET(0xFA58310)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xFA7AF70)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFA7B0F0)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFA7B2D0)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_INITFLOATINGHEIGHT_OFFSET UNITYSDK_OFFSET(0xFA7A490)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_CLEANUPFLOATINGEFFECT_OFFSET UNITYSDK_OFFSET(0xFA7A6F0)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_APPLYFLOATINGHEIGHT_OFFSET UNITYSDK_OFFSET(0xFA7AFC0)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_EVALUATEFLOATINGHEIGHT_OFFSET UNITYSDK_OFFSET(0xFA7A740)
#define RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_APPLYFLOATINGHEIGHT_OFFSET_2 UNITYSDK_OFFSET(0xFA7A860)

namespace RPG::GameCore {
namespace offsets {
struct CharacterModelComponent__CharacterFloatingFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59540u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropEffect_Transform = 0x20u;
    static constexpr ::std::size_t kField_m_FloatingConfig = 0x28u;
    static constexpr ::std::size_t kField_m_FloatingCurve = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideFloatingConfig = 0x38u;
    static constexpr ::std::size_t kField_m_FloatingLoopTime = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA7B360u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xFA58230u;
    static constexpr ::std::uintptr_t kRva_OverrideFloatingConfig = 0xFA58020u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFloatingConfig = 0xFA7A630u;
    static constexpr ::std::uintptr_t kRva_GetSourceFloatingConfig = 0xFA58100u;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xFA7A680u;
    static constexpr int kSlot_OnUninit = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFA58310u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xFA7AF70u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFA7B0F0u;
    static constexpr int kSlot_OnModelArtLoaded = 12;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFA7B2D0u;
    static constexpr int kSlot_OnModelArtUnloaded = 13;
    static constexpr ::std::uintptr_t kRva_m_InitFloatingHeight = 0xFA7A490u;
    static constexpr ::std::uintptr_t kRva_m_CleanupFloatingEffect = 0xFA7A6F0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyFloatingHeight = 0xFA7AFC0u;
    static constexpr ::std::uintptr_t kRva_m_EvaluateFloatingHeight = 0xFA7A740u;
    static constexpr ::std::uintptr_t kRva_m_ApplyFloatingHeight_2 = 0xFA7A860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterModelComponent__CharacterFloatingFeature_TypeDefinitionIndex = 59540u;
#pragma pack(push, 1)
class CharacterModelComponent__CharacterFloatingFeature : public ::MDAMCBDNMKL {
public:
    ::RPG::Client::Effect_Transform* m_PropEffect_Transform; // 0x20
    ::RPG::GameCore::AdventureCharacterFloatingConfig* m_FloatingConfig; // 0x28
    ::UnityEngine::AnimationCurve* m_FloatingCurve; // 0x30
    ::RPG::GameCore::AdventureCharacterFloatingConfig* m_OverrideFloatingConfig; // 0x38
    ::System::Single m_FloatingLoopTime; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA7B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterFloatingConfig*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xFA58230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::RPG::GameCore::AdventureCharacterFloatingConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterFloatingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideFloatingConfig = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterFloatingConfig*, const ::MethodInfo*);
    struct Hook_OverrideFloatingConfig { static constexpr ::std::uintptr_t rva = 0xFA58020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideFloatingConfig"; using Fn = Fn_OverrideFloatingConfig; };
    ::System::Void OverrideFloatingConfig(::RPG::GameCore::AdventureCharacterFloatingConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_OVERRIDEFLOATINGCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterFloatingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_OVERRIDEFLOATINGCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentFloatingConfig = ::RPG::GameCore::AdventureCharacterFloatingConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentFloatingConfig { static constexpr ::std::uintptr_t rva = 0xFA7A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFloatingConfig"; using Fn = Fn_GetCurrentFloatingConfig; };
    ::RPG::GameCore::AdventureCharacterFloatingConfig* GetCurrentFloatingConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_GETCURRENTFLOATINGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterFloatingConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_GETCURRENTFLOATINGCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSourceFloatingConfig = ::RPG::GameCore::AdventureCharacterFloatingConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceFloatingConfig { static constexpr ::std::uintptr_t rva = 0xFA58100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSourceFloatingConfig"; using Fn = Fn_GetSourceFloatingConfig; };
    ::RPG::GameCore::AdventureCharacterFloatingConfig* GetSourceFloatingConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_GETSOURCEFLOATINGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterFloatingConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_GETSOURCEFLOATINGCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xFA7A680u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFA58310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xFA7AF70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFA7B0F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFA7B2D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_InitFloatingHeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFloatingHeight { static constexpr ::std::uintptr_t rva = 0xFA7A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFloatingHeight"; using Fn = Fn_m_InitFloatingHeight; };
    ::System::Void m_InitFloatingHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_INITFLOATINGHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_INITFLOATINGHEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanupFloatingEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CleanupFloatingEffect { static constexpr ::std::uintptr_t rva = 0xFA7A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CleanupFloatingEffect"; using Fn = Fn_m_CleanupFloatingEffect; };
    ::System::Void m_CleanupFloatingEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_CLEANUPFLOATINGEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_CLEANUPFLOATINGEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyFloatingHeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyFloatingHeight { static constexpr ::std::uintptr_t rva = 0xFA7AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyFloatingHeight"; using Fn = Fn_m_ApplyFloatingHeight; };
    ::System::Void m_ApplyFloatingHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_APPLYFLOATINGHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_APPLYFLOATINGHEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EvaluateFloatingHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_EvaluateFloatingHeight { static constexpr ::std::uintptr_t rva = 0xFA7A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EvaluateFloatingHeight"; using Fn = Fn_m_EvaluateFloatingHeight; };
    ::System::Single m_EvaluateFloatingHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_EVALUATEFLOATINGHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_EVALUATEFLOATINGHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyFloatingHeight_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ApplyFloatingHeight_2 { static constexpr ::std::uintptr_t rva = 0xFA7A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyFloatingHeight"; using Fn = Fn_m_ApplyFloatingHeight_2; };
    ::System::Void m_ApplyFloatingHeight_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_APPLYFLOATINGHEIGHT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERMODELCOMPONENT_CHARACTERFLOATINGFEATURE_APPLYFLOATINGHEIGHT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterModelComponent__CharacterFloatingFeature) == 0x48, "CharacterModelComponent__CharacterFloatingFeature size mismatch");
static_assert(offsetof(CharacterModelComponent__CharacterFloatingFeature, m_PropEffect_Transform) == 0x20, "CharacterModelComponent__CharacterFloatingFeature.m_PropEffect_Transform offset mismatch");
static_assert(offsetof(CharacterModelComponent__CharacterFloatingFeature, m_FloatingConfig) == 0x28, "CharacterModelComponent__CharacterFloatingFeature.m_FloatingConfig offset mismatch");
static_assert(offsetof(CharacterModelComponent__CharacterFloatingFeature, m_FloatingCurve) == 0x30, "CharacterModelComponent__CharacterFloatingFeature.m_FloatingCurve offset mismatch");
static_assert(offsetof(CharacterModelComponent__CharacterFloatingFeature, m_OverrideFloatingConfig) == 0x38, "CharacterModelComponent__CharacterFloatingFeature.m_OverrideFloatingConfig offset mismatch");
static_assert(offsetof(CharacterModelComponent__CharacterFloatingFeature, m_FloatingLoopTime) == 0x40, "CharacterModelComponent__CharacterFloatingFeature.m_FloatingLoopTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
