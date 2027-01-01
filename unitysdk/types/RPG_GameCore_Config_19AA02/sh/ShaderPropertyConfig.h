#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SHADERPROPERTYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB87BD0)
#define RPG_GAMECORE_SHADERPROPERTYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB87960)

namespace RPG::GameCore {
namespace offsets {
struct ShaderPropertyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20837u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShaderPropertyKeywordMap = 0x10u;
    static constexpr ::std::size_t kField_CharacterShaderPropertyKeywordMap = 0x18u;
    static constexpr ::std::size_t kField_SharedKeywordList = 0x20u;
    static constexpr ::std::size_t kField_ShaderLUTNameList = 0x28u;
    static constexpr ::std::size_t kField_CharacterLUTParameterList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB87BD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB87960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderPropertyConfig_TypeDefinitionIndex = 20837u;
#pragma pack(push, 1)
class ShaderPropertyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* ShaderPropertyKeywordMap; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* CharacterShaderPropertyKeywordMap; // 0x18
    ::Il2CppArray<::System::String*>* SharedKeywordList; // 0x20
    ::Il2CppArray<::System::String*>* ShaderLUTNameList; // 0x28
    ::Il2CppArray<::System::String*>* CharacterLUTParameterList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB87BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHADERPROPERTYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHADERPROPERTYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShaderPropertyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB87960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShaderPropertyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHADERPROPERTYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShaderPropertyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHADERPROPERTYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderPropertyConfig) == 0x38, "ShaderPropertyConfig size mismatch");
static_assert(offsetof(ShaderPropertyConfig, ShaderPropertyKeywordMap) == 0x10, "ShaderPropertyConfig.ShaderPropertyKeywordMap offset mismatch");
static_assert(offsetof(ShaderPropertyConfig, CharacterShaderPropertyKeywordMap) == 0x18, "ShaderPropertyConfig.CharacterShaderPropertyKeywordMap offset mismatch");
static_assert(offsetof(ShaderPropertyConfig, SharedKeywordList) == 0x20, "ShaderPropertyConfig.SharedKeywordList offset mismatch");
static_assert(offsetof(ShaderPropertyConfig, ShaderLUTNameList) == 0x28, "ShaderPropertyConfig.ShaderLUTNameList offset mismatch");
static_assert(offsetof(ShaderPropertyConfig, CharacterLUTParameterList) == 0x30, "ShaderPropertyConfig.CharacterLUTParameterList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
