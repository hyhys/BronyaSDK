#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_RAPPABAKE_CTOR_OFFSET UNITYSDK_OFFSET(0xE06EE50)
#define RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_RAPPABAKE_ALLOWBAKEMESH_OFFSET UNITYSDK_OFFSET(0xE06EDF0)

namespace RPG::Client {
namespace offsets {
struct EffectPlugin_AfterImage_RappaBake_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73599u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Active = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE06EE50u;
    static constexpr ::std::uintptr_t kRva_AllowBakeMesh = 0xE06EDF0u;
    static constexpr int kSlot_AllowBakeMesh = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectPlugin_AfterImage_RappaBake_TypeDefinitionIndex = 73599u;
#pragma pack(push, 1)
class EffectPlugin_AfterImage_RappaBake : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean Active; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE06EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_RAPPABAKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_RAPPABAKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AllowBakeMesh = ::System::Boolean (*)(void*, ::RPG::Client::Effect_AfterImageNew*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AllowBakeMesh { static constexpr ::std::uintptr_t rva = 0xE06EDF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AllowBakeMesh"; using Fn = Fn_AllowBakeMesh; };
    ::System::Boolean AllowBakeMesh(::RPG::Client::Effect_AfterImageNew* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_RAPPABAKE_ALLOWBAKEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Effect_AfterImageNew*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPLUGIN_AFTERIMAGE_RAPPABAKE_ALLOWBAKEMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AllowBakeMesh(::RPG::Client::Effect_AfterImageNew* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectPlugin_AfterImage_RappaBake) == 0x20, "EffectPlugin_AfterImage_RappaBake size mismatch");
static_assert(offsetof(EffectPlugin_AfterImage_RappaBake, Active) == 0x18, "EffectPlugin_AfterImage_RappaBake.Active offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
