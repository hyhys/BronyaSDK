#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_DYNAMICTRAILMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE07EA60)

namespace RPG::Client {
namespace offsets {
struct Effect_DynamicTrailMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73633u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicTrail = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE07EA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_DynamicTrailMonoPlugin_TypeDefinitionIndex = 73633u;
#pragma pack(push, 1)
class Effect_DynamicTrailMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::DynamicTrailModule* DynamicTrail; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE07EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICTRAILMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICTRAILMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_DynamicTrailMonoPlugin) == 0x38, "Effect_DynamicTrailMonoPlugin size mismatch");
static_assert(offsetof(Effect_DynamicTrailMonoPlugin, DynamicTrail) == 0x30, "Effect_DynamicTrailMonoPlugin.DynamicTrail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
