#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC31E20)
#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_RELOADRES_OFFSET UNITYSDK_OFFSET(0x1EC31E10)

namespace RPG::CustomRP {
namespace offsets {
struct CustomPostProcessData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39358u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shaders = 0x18u;
    static constexpr ::std::size_t kField_uiShaders = 0x20u;
    static constexpr ::std::size_t kField_textures = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC31E20u;
    static constexpr ::std::uintptr_t kRva_ReloadRes = 0x1EC31E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomPostProcessData_TypeDefinitionIndex = 39358u;
#pragma pack(push, 1)
class CustomPostProcessData : public ::UnityEngine::ScriptableObject {
public:
    using CustomShaderResources = ::RPG::CustomRP::CustomPostProcessData__CustomShaderResources;
    using CustomUIShaderResources = ::RPG::CustomRP::CustomPostProcessData__CustomUIShaderResources;
    using CustomTextureResources = ::RPG::CustomRP::CustomPostProcessData__CustomTextureResources;
    ::RPG::CustomRP::CustomPostProcessData__CustomShaderResources* shaders; // 0x18
    ::RPG::CustomRP::CustomPostProcessData__CustomUIShaderResources* uiShaders; // 0x20
    ::RPG::CustomRP::CustomPostProcessData__CustomTextureResources* textures; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC31E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadRes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadRes { static constexpr ::std::uintptr_t rva = 0x1EC31E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadRes"; using Fn = Fn_ReloadRes; };
    ::System::Void ReloadRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_RELOADRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_RELOADRES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomPostProcessData) == 0x30, "CustomPostProcessData size mismatch");
static_assert(offsetof(CustomPostProcessData, shaders) == 0x18, "CustomPostProcessData.shaders offset mismatch");
static_assert(offsetof(CustomPostProcessData, uiShaders) == 0x20, "CustomPostProcessData.uiShaders offset mismatch");
static_assert(offsetof(CustomPostProcessData, textures) == 0x28, "CustomPostProcessData.textures offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
