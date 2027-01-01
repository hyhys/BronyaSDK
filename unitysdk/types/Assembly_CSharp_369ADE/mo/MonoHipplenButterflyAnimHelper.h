#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xD659FF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xD65A000)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_START_OFFSET UNITYSDK_OFFSET(0xD659920)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD659C50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERBUTTERFLYANIM_1_OFFSET UNITYSDK_OFFSET(0xD659D80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERBUTTERFLYANIM_2_OFFSET UNITYSDK_OFFSET(0xD659E90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERLOOKATBUTTERFLY_1_OFFSET UNITYSDK_OFFSET(0xD659F00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERLOOKATBUTTERFLY_2_OFFSET UNITYSDK_OFFSET(0xD659F50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERLOOKATBUTTERFLYEND_OFFSET UNITYSDK_OFFSET(0xD659FA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_CIAIHMBIGJF_OFFSET UNITYSDK_OFFSET(0xD659DF0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct MonoHipplenButterflyAnimHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79173u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Butterfly_1 = 0x18u;
    static constexpr ::std::size_t kField_Butterfly_2 = 0x20u;
    static constexpr ::std::size_t kField_ButterflyMeshRenderer_1 = 0x28u;
    static constexpr ::std::size_t kField_ButterflyMeshRenderer_2 = 0x30u;
    static constexpr ::std::size_t kField_OGBLOMIPKMB = 0x38u;
    static constexpr ::std::uint32_t kStatic_AEPIJLFGFHC = 0x2D650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD659FF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD65A000u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD659920u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD659C50u;
    static constexpr ::std::uintptr_t kRva_TriggerButterflyAnim_1 = 0xD659D80u;
    static constexpr ::std::uintptr_t kRva_TriggerButterflyAnim_2 = 0xD659E90u;
    static constexpr ::std::uintptr_t kRva_TriggerLookAtButterfly_1 = 0xD659F00u;
    static constexpr ::std::uintptr_t kRva_TriggerLookAtButterfly_2 = 0xD659F50u;
    static constexpr ::std::uintptr_t kRva_TriggerLookAtButterflyEnd = 0xD659FA0u;
    static constexpr ::std::uintptr_t kRva_CIAIHMBIGJF = 0xD659DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoHipplenButterflyAnimHelper_TypeDefinitionIndex = 79173u;
#pragma pack(push, 1)
class MonoHipplenButterflyAnimHelper : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* Butterfly_1; // 0x18
    ::UnityEngine::Transform* Butterfly_2; // 0x20
    ::UnityEngine::SkinnedMeshRenderer* ButterflyMeshRenderer_1; // 0x28
    ::UnityEngine::SkinnedMeshRenderer* ButterflyMeshRenderer_2; // 0x30
    ::Il2CppList<::UnityEngine::Material*>* OGBLOMIPKMB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_AEPIJLFGFHC() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoHipplenButterflyAnimHelper_TypeDefinitionIndex, 0x2D650u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD659FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD65A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD659920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD659C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerButterflyAnim_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerButterflyAnim_1 { static constexpr ::std::uintptr_t rva = 0xD659D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerButterflyAnim_1"; using Fn = Fn_TriggerButterflyAnim_1; };
    ::System::Void TriggerButterflyAnim_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERBUTTERFLYANIM_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERBUTTERFLYANIM_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerButterflyAnim_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerButterflyAnim_2 { static constexpr ::std::uintptr_t rva = 0xD659E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerButterflyAnim_2"; using Fn = Fn_TriggerButterflyAnim_2; };
    ::System::Void TriggerButterflyAnim_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERBUTTERFLYANIM_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERBUTTERFLYANIM_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerLookAtButterfly_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerLookAtButterfly_1 { static constexpr ::std::uintptr_t rva = 0xD659F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerLookAtButterfly_1"; using Fn = Fn_TriggerLookAtButterfly_1; };
    ::System::Void TriggerLookAtButterfly_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERLOOKATBUTTERFLY_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERLOOKATBUTTERFLY_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerLookAtButterfly_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerLookAtButterfly_2 { static constexpr ::std::uintptr_t rva = 0xD659F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerLookAtButterfly_2"; using Fn = Fn_TriggerLookAtButterfly_2; };
    ::System::Void TriggerLookAtButterfly_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERLOOKATBUTTERFLY_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERLOOKATBUTTERFLY_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerLookAtButterflyEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerLookAtButterflyEnd { static constexpr ::std::uintptr_t rva = 0xD659FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerLookAtButterflyEnd"; using Fn = Fn_TriggerLookAtButterflyEnd; };
    ::System::Void TriggerLookAtButterflyEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERLOOKATBUTTERFLYEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_TRIGGERLOOKATBUTTERFLYEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIAIHMBIGJF = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_CIAIHMBIGJF { static constexpr ::std::uintptr_t rva = 0xD659DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIAIHMBIGJF"; using Fn = Fn_CIAIHMBIGJF; };
    ::UnityEngine::Material* CIAIHMBIGJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_CIAIHMBIGJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_MONOHIPPLENBUTTERFLYANIMHELPER_CIAIHMBIGJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoHipplenButterflyAnimHelper) == 0x40, "MonoHipplenButterflyAnimHelper size mismatch");
static_assert(offsetof(MonoHipplenButterflyAnimHelper, Butterfly_1) == 0x18, "MonoHipplenButterflyAnimHelper.Butterfly_1 offset mismatch");
static_assert(offsetof(MonoHipplenButterflyAnimHelper, Butterfly_2) == 0x20, "MonoHipplenButterflyAnimHelper.Butterfly_2 offset mismatch");
static_assert(offsetof(MonoHipplenButterflyAnimHelper, ButterflyMeshRenderer_1) == 0x28, "MonoHipplenButterflyAnimHelper.ButterflyMeshRenderer_1 offset mismatch");
static_assert(offsetof(MonoHipplenButterflyAnimHelper, ButterflyMeshRenderer_2) == 0x30, "MonoHipplenButterflyAnimHelper.ButterflyMeshRenderer_2 offset mismatch");
static_assert(offsetof(MonoHipplenButterflyAnimHelper, OGBLOMIPKMB) == 0x38, "MonoHipplenButterflyAnimHelper.OGBLOMIPKMB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
