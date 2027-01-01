#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ov/OverrideLightModule.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sp/Space.h"

#define RPG_CLIENT_OVERRIDELIGHTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEE698A0)

namespace RPG::Client {
namespace offsets {
struct OverrideLightMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73475u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderers = 0x30u;
    static constexpr ::std::size_t kField_OverrideLightSpace = 0x38u;
    static constexpr ::std::size_t kField_OverrideLightModule = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE698A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideLightMonoPlugin_TypeDefinitionIndex = 73475u;
#pragma pack(push, 1)
class OverrideLightMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppArray<::UnityEngine::Renderer*>* Renderers; // 0x30
    ::UnityEngine::Space OverrideLightSpace; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TAUtils::OverrideLightModule OverrideLightModule; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE698A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OVERRIDELIGHTMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OVERRIDELIGHTMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideLightMonoPlugin) == 0x190, "OverrideLightMonoPlugin size mismatch");
static_assert(offsetof(OverrideLightMonoPlugin, Renderers) == 0x30, "OverrideLightMonoPlugin.Renderers offset mismatch");
static_assert(offsetof(OverrideLightMonoPlugin, OverrideLightSpace) == 0x38, "OverrideLightMonoPlugin.OverrideLightSpace offset mismatch");
static_assert(offsetof(OverrideLightMonoPlugin, OverrideLightModule) == 0x40, "OverrideLightMonoPlugin.OverrideLightModule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
