#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xE08B350)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE08B140)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE08B210)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE08B2A0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE08B2F0)
#define RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE08B340)

namespace RPG::Client {
namespace offsets {
struct Effect_GPUCrowdAnimationBatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73671u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x18u;
    static constexpr ::std::size_t kField_BatchList = 0x20u;
    static constexpr ::std::size_t kField_FloatMPBProperty = 0x28u;
    static constexpr ::std::size_t kField_FloatMaterialProperty = 0x30u;
    static constexpr ::std::size_t kField_VectorMPBProperty = 0x38u;
    static constexpr ::std::size_t kField_hasBeInit = 0x40u;
    static constexpr ::std::size_t kField_CrowdMaterial = 0x48u;
    static constexpr ::std::size_t kField_EnableBatch = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE08B350u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE08B140u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE08B210u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE08B2A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE08B2F0u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xE08B340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_GPUCrowdAnimationBatcher_TypeDefinitionIndex = 73671u;
#pragma pack(push, 1)
class Effect_GPUCrowdAnimationBatcher : public ::UnityEngine::MonoBehaviour {
public:
    ::LMGAOOEJHIJ* KADDKEGNCHE; // 0x18
    ::Il2CppList<::RPG::Client::Effect_GPUCrowdAnimation*>* BatchList; // 0x20
    ::Il2CppList<::System::String*>* FloatMPBProperty; // 0x28
    ::Il2CppList<::System::String*>* FloatMaterialProperty; // 0x30
    ::Il2CppList<::System::String*>* VectorMPBProperty; // 0x38
    ::System::Boolean hasBeInit; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::Material* CrowdMaterial; // 0x48
    ::System::Boolean EnableBatch; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE08B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE08B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE08B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE08B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE08B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::LMGAOOEJHIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xE08B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::LMGAOOEJHIJ* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMGAOOEJHIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUCROWDANIMATIONBATCHER_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_GPUCrowdAnimationBatcher) == 0x58, "Effect_GPUCrowdAnimationBatcher size mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimationBatcher, KADDKEGNCHE) == 0x18, "Effect_GPUCrowdAnimationBatcher.KADDKEGNCHE offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimationBatcher, BatchList) == 0x20, "Effect_GPUCrowdAnimationBatcher.BatchList offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimationBatcher, FloatMPBProperty) == 0x28, "Effect_GPUCrowdAnimationBatcher.FloatMPBProperty offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimationBatcher, FloatMaterialProperty) == 0x30, "Effect_GPUCrowdAnimationBatcher.FloatMaterialProperty offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimationBatcher, VectorMPBProperty) == 0x38, "Effect_GPUCrowdAnimationBatcher.VectorMPBProperty offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimationBatcher, hasBeInit) == 0x40, "Effect_GPUCrowdAnimationBatcher.hasBeInit offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimationBatcher, CrowdMaterial) == 0x48, "Effect_GPUCrowdAnimationBatcher.CrowdMaterial offset mismatch");
static_assert(offsetof(Effect_GPUCrowdAnimationBatcher, EnableBatch) == 0x50, "Effect_GPUCrowdAnimationBatcher.EnableBatch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
