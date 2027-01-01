#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECTSCREENADAPTERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE06FCC0)

namespace RPG::Client {
namespace offsets {
struct EffectScreenAdapterMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73602u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowMainCamera = 0x30u;
    static constexpr ::std::size_t kField_UpdatePerFrame = 0x31u;
    static constexpr ::std::size_t kField_OverridePosition = 0x34u;
    static constexpr ::std::size_t kField_OverrideRotation = 0x40u;
    static constexpr ::std::size_t kField_OverrideScale = 0x4Cu;
    static constexpr ::std::size_t kField_ScreenAdapter = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE06FCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectScreenAdapterMonoPlugin_TypeDefinitionIndex = 73602u;
#pragma pack(push, 1)
class EffectScreenAdapterMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean FollowMainCamera; // 0x30
    ::System::Boolean UpdatePerFrame; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::UnityEngine::Vector3 OverridePosition; // 0x34
    ::UnityEngine::Vector3 OverrideRotation; // 0x40
    ::UnityEngine::Vector3 OverrideScale; // 0x4C
    ::RPG::Client::TransformScreenAdapter* ScreenAdapter; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE06FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTSCREENADAPTERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTSCREENADAPTERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectScreenAdapterMonoPlugin) == 0x60, "EffectScreenAdapterMonoPlugin size mismatch");
static_assert(offsetof(EffectScreenAdapterMonoPlugin, FollowMainCamera) == 0x30, "EffectScreenAdapterMonoPlugin.FollowMainCamera offset mismatch");
static_assert(offsetof(EffectScreenAdapterMonoPlugin, UpdatePerFrame) == 0x31, "EffectScreenAdapterMonoPlugin.UpdatePerFrame offset mismatch");
static_assert(offsetof(EffectScreenAdapterMonoPlugin, OverridePosition) == 0x34, "EffectScreenAdapterMonoPlugin.OverridePosition offset mismatch");
static_assert(offsetof(EffectScreenAdapterMonoPlugin, OverrideRotation) == 0x40, "EffectScreenAdapterMonoPlugin.OverrideRotation offset mismatch");
static_assert(offsetof(EffectScreenAdapterMonoPlugin, OverrideScale) == 0x4C, "EffectScreenAdapterMonoPlugin.OverrideScale offset mismatch");
static_assert(offsetof(EffectScreenAdapterMonoPlugin, ScreenAdapter) == 0x58, "EffectScreenAdapterMonoPlugin.ScreenAdapter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
