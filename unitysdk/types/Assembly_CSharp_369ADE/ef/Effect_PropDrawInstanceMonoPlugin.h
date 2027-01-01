#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0BF2C0)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEMONOPLUGIN_SETINSTANCEMATRICES_OFFSET UNITYSDK_OFFSET(0xE0BF210)

namespace RPG::Client {
namespace offsets {
struct Effect_PropDrawInstanceMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73729u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0BF2C0u;
    static constexpr ::std::uintptr_t kRva_SetInstanceMatrices = 0xE0BF210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PropDrawInstanceMonoPlugin_TypeDefinitionIndex = 73729u;
#pragma pack(push, 1)
class Effect_PropDrawInstanceMonoPlugin : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0BF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInstanceMatrices = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetInstanceMatrices { static constexpr ::std::uintptr_t rva = 0xE0BF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInstanceMatrices"; using Fn = Fn_SetInstanceMatrices; };
    ::System::Void SetInstanceMatrices(::Il2CppList<::UnityEngine::Matrix4x4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEMONOPLUGIN_SETINSTANCEMATRICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEMONOPLUGIN_SETINSTANCEMATRICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
