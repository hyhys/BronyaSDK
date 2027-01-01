#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShaderPropertySetType.h"

#define RPG_GAMECORE_SHADERPROPERTYSETITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB87DF0)
#define RPG_GAMECORE_SHADERPROPERTYSETITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB87BE0)

namespace RPG::GameCore {
namespace offsets {
struct ShaderPropertySetItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24955u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_Float = 0x20u;
    static constexpr ::std::size_t kField_Vector4 = 0x28u;
    static constexpr ::std::size_t kField_TargetParam = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB87DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB87BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderPropertySetItem_TypeDefinitionIndex = 24955u;
#pragma pack(push, 1)
class ShaderPropertySetItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::ShaderPropertySetType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* Float; // 0x20
    ::RPG::GameCore::DynamicVector4* Vector4; // 0x28
    ::RPG::GameCore::TargetEvaluator* TargetParam; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB87DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHADERPROPERTYSETITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHADERPROPERTYSETITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShaderPropertySetItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB87BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShaderPropertySetItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHADERPROPERTYSETITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShaderPropertySetItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHADERPROPERTYSETITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderPropertySetItem) == 0x38, "ShaderPropertySetItem size mismatch");
static_assert(offsetof(ShaderPropertySetItem, Name) == 0x10, "ShaderPropertySetItem.Name offset mismatch");
static_assert(offsetof(ShaderPropertySetItem, Type) == 0x18, "ShaderPropertySetItem.Type offset mismatch");
static_assert(offsetof(ShaderPropertySetItem, Float) == 0x20, "ShaderPropertySetItem.Float offset mismatch");
static_assert(offsetof(ShaderPropertySetItem, Vector4) == 0x28, "ShaderPropertySetItem.Vector4 offset mismatch");
static_assert(offsetof(ShaderPropertySetItem, TargetParam) == 0x30, "ShaderPropertySetItem.TargetParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
