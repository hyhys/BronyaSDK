#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYEVOLVEBUILDPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95B7E0)
#define RPG_GAMECORE_MODIFYEVOLVEBUILDPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95B7A0)
#define RPG_GAMECORE_MODIFYEVOLVEBUILDPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95B7F0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyEvolveBuildProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24176u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueType = 0x18u;
    static constexpr ::std::size_t kField_ModifyOp = 0x1Cu;
    static constexpr ::std::size_t kField_ModifyValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95B7E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95B7A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95B7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyEvolveBuildProperty_TypeDefinitionIndex = 24176u;
#pragma pack(push, 1)
class ModifyEvolveBuildProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::EvolveBuildPropertyType ValueType; // 0x18
    ::RPG::GameCore::PropertyModifyFunction ModifyOp; // 0x1C
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYEVOLVEBUILDPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYEVOLVEBUILDPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyEvolveBuildProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyEvolveBuildProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYEVOLVEBUILDPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyEvolveBuildProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYEVOLVEBUILDPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyEvolveBuildProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyEvolveBuildProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYEVOLVEBUILDPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyEvolveBuildProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYEVOLVEBUILDPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyEvolveBuildProperty) == 0x28, "ModifyEvolveBuildProperty size mismatch");
static_assert(offsetof(ModifyEvolveBuildProperty, ValueType) == 0x18, "ModifyEvolveBuildProperty.ValueType offset mismatch");
static_assert(offsetof(ModifyEvolveBuildProperty, ModifyOp) == 0x1C, "ModifyEvolveBuildProperty.ModifyOp offset mismatch");
static_assert(offsetof(ModifyEvolveBuildProperty, ModifyValue) == 0x20, "ModifyEvolveBuildProperty.ModifyValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
