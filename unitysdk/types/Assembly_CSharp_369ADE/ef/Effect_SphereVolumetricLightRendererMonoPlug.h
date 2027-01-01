#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTRENDERERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0CAAB0)

namespace RPG::Client {
namespace offsets {
struct Effect_SphereVolumetricLightRendererMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73750u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExampleProperty = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0CAAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SphereVolumetricLightRendererMonoPlugin_TypeDefinitionIndex = 73750u;
#pragma pack(push, 1)
class Effect_SphereVolumetricLightRendererMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 ExampleProperty; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0CAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTRENDERERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTRENDERERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SphereVolumetricLightRendererMonoPlugin) == 0x38, "Effect_SphereVolumetricLightRendererMonoPlugin size mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightRendererMonoPlugin, ExampleProperty) == 0x30, "Effect_SphereVolumetricLightRendererMonoPlugin.ExampleProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
