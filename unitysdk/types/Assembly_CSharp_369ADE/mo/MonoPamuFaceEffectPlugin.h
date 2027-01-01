#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOPAMUFACEEFFECTPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5C680)
#define RPG_CLIENT_MONOPAMUFACEEFFECTPLUGIN_START_OFFSET UNITYSDK_OFFSET(0xEC5BFA0)
#define RPG_CLIENT_MONOPAMUFACEEFFECTPLUGIN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC5BFE0)

namespace RPG::Client {
namespace offsets {
struct MonoPamuFaceEffectPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71762u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_centerObject = 0x18u;
    static constexpr ::std::size_t kField_leftBone = 0x20u;
    static constexpr ::std::size_t kField_rightBone = 0x28u;
    static constexpr ::std::size_t kField_frontOffsetScale = 0x30u;
    static constexpr ::std::size_t kField_sideOffsetScale = 0x40u;
    static constexpr ::std::size_t kField_HMPHEFLLIKC = 0x50u;
    static constexpr ::std::size_t kField_KGAOFGJGKPG = 0x60u;
    static constexpr ::std::size_t kField_DPHPGKFIDMA = 0x70u;
    static constexpr ::std::size_t kField_HMACHLDCGIC = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5C680u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC5BFA0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC5BFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPamuFaceEffectPlugin_TypeDefinitionIndex = 71762u;
#pragma pack(push, 1)
class MonoPamuFaceEffectPlugin : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* centerObject; // 0x18
    ::UnityEngine::GameObject* leftBone; // 0x20
    ::UnityEngine::GameObject* rightBone; // 0x28
    ::UnityEngine::Vector4 frontOffsetScale; // 0x30
    ::UnityEngine::Vector4 sideOffsetScale; // 0x40
    ::UnityEngine::Vector4 HMPHEFLLIKC; // 0x50
    ::UnityEngine::Vector4 KGAOFGJGKPG; // 0x60
    ::UnityEngine::Vector4 DPHPGKFIDMA; // 0x70
    ::UnityEngine::Vector4 HMACHLDCGIC; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPAMUFACEEFFECTPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPAMUFACEEFFECTPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC5BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPAMUFACEEFFECTPLUGIN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPAMUFACEEFFECTPLUGIN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC5BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPAMUFACEEFFECTPLUGIN_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPAMUFACEEFFECTPLUGIN_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPamuFaceEffectPlugin) == 0x90, "MonoPamuFaceEffectPlugin size mismatch");
static_assert(offsetof(MonoPamuFaceEffectPlugin, centerObject) == 0x18, "MonoPamuFaceEffectPlugin.centerObject offset mismatch");
static_assert(offsetof(MonoPamuFaceEffectPlugin, leftBone) == 0x20, "MonoPamuFaceEffectPlugin.leftBone offset mismatch");
static_assert(offsetof(MonoPamuFaceEffectPlugin, rightBone) == 0x28, "MonoPamuFaceEffectPlugin.rightBone offset mismatch");
static_assert(offsetof(MonoPamuFaceEffectPlugin, frontOffsetScale) == 0x30, "MonoPamuFaceEffectPlugin.frontOffsetScale offset mismatch");
static_assert(offsetof(MonoPamuFaceEffectPlugin, sideOffsetScale) == 0x40, "MonoPamuFaceEffectPlugin.sideOffsetScale offset mismatch");
static_assert(offsetof(MonoPamuFaceEffectPlugin, HMPHEFLLIKC) == 0x50, "MonoPamuFaceEffectPlugin.HMPHEFLLIKC offset mismatch");
static_assert(offsetof(MonoPamuFaceEffectPlugin, KGAOFGJGKPG) == 0x60, "MonoPamuFaceEffectPlugin.KGAOFGJGKPG offset mismatch");
static_assert(offsetof(MonoPamuFaceEffectPlugin, DPHPGKFIDMA) == 0x70, "MonoPamuFaceEffectPlugin.DPHPGKFIDMA offset mismatch");
static_assert(offsetof(MonoPamuFaceEffectPlugin, HMACHLDCGIC) == 0x80, "MonoPamuFaceEffectPlugin.HMACHLDCGIC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
