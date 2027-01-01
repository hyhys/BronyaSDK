#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CUSTOMUISHADERRESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC31E50)

namespace RPG::CustomRP {
namespace offsets {
struct CustomPostProcessData__CustomUIShaderResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39360u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uber = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC31E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomPostProcessData__CustomUIShaderResources_TypeDefinitionIndex = 39360u;
#pragma pack(push, 1)
class CustomPostProcessData__CustomUIShaderResources : public ::Il2CppObject {
public:
    ::UnityEngine::Shader* uber; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC31E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CUSTOMUISHADERRESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CUSTOMUISHADERRESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomPostProcessData__CustomUIShaderResources) == 0x18, "CustomPostProcessData__CustomUIShaderResources size mismatch");
static_assert(offsetof(CustomPostProcessData__CustomUIShaderResources, uber) == 0x10, "CustomPostProcessData__CustomUIShaderResources.uber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
