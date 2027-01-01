#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D60C0)

namespace RPG::Client {
namespace offsets {
struct Effect_WingInstanceManagerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73724u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMesh = 0x30u;
    static constexpr ::std::size_t kField_TargetMats = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D60C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_WingInstanceManagerMonoPlugin_TypeDefinitionIndex = 73724u;
#pragma pack(push, 1)
class Effect_WingInstanceManagerMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Mesh* TargetMesh; // 0x30
    ::Il2CppArray<::UnityEngine::Material*>* TargetMats; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WINGINSTANCEMANAGERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_WingInstanceManagerMonoPlugin) == 0x40, "Effect_WingInstanceManagerMonoPlugin size mismatch");
static_assert(offsetof(Effect_WingInstanceManagerMonoPlugin, TargetMesh) == 0x30, "Effect_WingInstanceManagerMonoPlugin.TargetMesh offset mismatch");
static_assert(offsetof(Effect_WingInstanceManagerMonoPlugin, TargetMats) == 0x38, "Effect_WingInstanceManagerMonoPlugin.TargetMats offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
