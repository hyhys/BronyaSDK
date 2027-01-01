#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_SHADERPROPERTYOVERRIDEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF4DA4F0)
#define RPG_CLIENT_SHADERPROPERTYOVERRIDEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF4DA470)

namespace RPG::Client {
namespace offsets {
struct ShaderPropertyOverrideBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74210u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4DA4F0u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF4DA470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderPropertyOverrideBehavior_TypeDefinitionIndex = 74210u;
#pragma pack(push, 1)
class ShaderPropertyOverrideBehavior : public ::RPG::Client::TABehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4DA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::ShaderPropertyOverrideMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF4DA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::ShaderPropertyOverrideMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHADERPROPERTYOVERRIDEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ShaderPropertyOverrideMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHADERPROPERTYOVERRIDEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderPropertyOverrideBehavior) == 0x38, "ShaderPropertyOverrideBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
