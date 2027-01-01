#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC4BA40)
#define RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC4B860)
#define RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC4B900)
#define RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC4B960)
#define RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC4B9B0)

namespace RPG::Client {
namespace offsets {
struct MonoLightRandomCoontrol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73935u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentLight = 0x18u;
    static constexpr ::std::size_t kField_emissionRenderer = 0x20u;
    static constexpr ::std::size_t kField_emissionObject = 0x28u;
    static constexpr ::std::size_t kField_randomPattern = 0x30u;
    static constexpr ::std::size_t kField_emissionMaximumIntensity = 0x38u;
    static constexpr ::std::size_t kField_emissionMaximumIntensityNight = 0x3Cu;
    static constexpr ::std::size_t kField_flashPhase = 0x40u;
    static constexpr ::std::size_t kField_editorSaving = 0x44u;
    static constexpr ::std::size_t kField_EmissionMaterialDic = 0x48u;
    static constexpr ::std::size_t kField_m_Behavior = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC4BA40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC4B860u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC4B900u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC4B960u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC4B9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoLightRandomCoontrol_TypeDefinitionIndex = 73935u;
#pragma pack(push, 1)
class MonoLightRandomCoontrol : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* currentLight; // 0x18
    ::UnityEngine::Renderer* emissionRenderer; // 0x20
    ::UnityEngine::GameObject* emissionObject; // 0x28
    ::UnityEngine::AnimationCurve* randomPattern; // 0x30
    ::System::Single emissionMaximumIntensity; // 0x38
    ::System::Single emissionMaximumIntensityNight; // 0x3C
    ::System::Single flashPhase; // 0x40
    ::System::Boolean editorSaving; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPG::Client::EmsMatCustomDictionay* EmissionMaterialDic; // 0x48
    ::OKNPMFIPGGK* m_Behavior; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC4BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC4B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC4B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC4B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC4B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTRANDOMCOONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoLightRandomCoontrol) == 0x58, "MonoLightRandomCoontrol size mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, currentLight) == 0x18, "MonoLightRandomCoontrol.currentLight offset mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, emissionRenderer) == 0x20, "MonoLightRandomCoontrol.emissionRenderer offset mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, emissionObject) == 0x28, "MonoLightRandomCoontrol.emissionObject offset mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, randomPattern) == 0x30, "MonoLightRandomCoontrol.randomPattern offset mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, emissionMaximumIntensity) == 0x38, "MonoLightRandomCoontrol.emissionMaximumIntensity offset mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, emissionMaximumIntensityNight) == 0x3C, "MonoLightRandomCoontrol.emissionMaximumIntensityNight offset mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, flashPhase) == 0x40, "MonoLightRandomCoontrol.flashPhase offset mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, editorSaving) == 0x44, "MonoLightRandomCoontrol.editorSaving offset mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, EmissionMaterialDic) == 0x48, "MonoLightRandomCoontrol.EmissionMaterialDic offset mismatch");
static_assert(offsetof(MonoLightRandomCoontrol, m_Behavior) == 0x50, "MonoLightRandomCoontrol.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
