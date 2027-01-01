#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95CFF0)
#define RPG_GAMECORE_MODIFYPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95CFB0)
#define RPG_GAMECORE_MODIFYPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95D000)

namespace RPG::GameCore {
namespace offsets {
struct ModifyProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24659u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IncludeLimbo = 0x20u;
    static constexpr ::std::size_t kField_Property = 0x24u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x28u;
    static constexpr ::std::size_t kField_ModifyValue = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95CFF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95CFB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95D000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyProperty_TypeDefinitionIndex = 24659u;
#pragma pack(push, 1)
class ModifyProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IncludeLimbo; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::AbilityProperty Property; // 0x24
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyProperty) == 0x38, "ModifyProperty size mismatch");
static_assert(offsetof(ModifyProperty, TargetType) == 0x18, "ModifyProperty.TargetType offset mismatch");
static_assert(offsetof(ModifyProperty, IncludeLimbo) == 0x20, "ModifyProperty.IncludeLimbo offset mismatch");
static_assert(offsetof(ModifyProperty, Property) == 0x24, "ModifyProperty.Property offset mismatch");
static_assert(offsetof(ModifyProperty, ModifyFunction) == 0x28, "ModifyProperty.ModifyFunction offset mismatch");
static_assert(offsetof(ModifyProperty, ModifyValue) == 0x30, "ModifyProperty.ModifyValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
