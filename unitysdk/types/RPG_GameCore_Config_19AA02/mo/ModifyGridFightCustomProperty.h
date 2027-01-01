#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYGRIDFIGHTCUSTOMPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95C2B0)
#define RPG_GAMECORE_MODIFYGRIDFIGHTCUSTOMPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95C270)
#define RPG_GAMECORE_MODIFYGRIDFIGHTCUSTOMPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95C2C0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyGridFightCustomProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23592u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_CustomType = 0x20u;
    static constexpr ::std::size_t kField_ModifyOp = 0x28u;
    static constexpr ::std::size_t kField_ModifyValue = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95C2B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95C270u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95C2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyGridFightCustomProperty_TypeDefinitionIndex = 23592u;
#pragma pack(push, 1)
class ModifyGridFightCustomProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::JsonEnum* CustomType; // 0x20
    ::RPG::GameCore::PropertyModifyFunction ModifyOp; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYGRIDFIGHTCUSTOMPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYGRIDFIGHTCUSTOMPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyGridFightCustomProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyGridFightCustomProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYGRIDFIGHTCUSTOMPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyGridFightCustomProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYGRIDFIGHTCUSTOMPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyGridFightCustomProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyGridFightCustomProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYGRIDFIGHTCUSTOMPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyGridFightCustomProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYGRIDFIGHTCUSTOMPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyGridFightCustomProperty) == 0x38, "ModifyGridFightCustomProperty size mismatch");
static_assert(offsetof(ModifyGridFightCustomProperty, TargetType) == 0x18, "ModifyGridFightCustomProperty.TargetType offset mismatch");
static_assert(offsetof(ModifyGridFightCustomProperty, CustomType) == 0x20, "ModifyGridFightCustomProperty.CustomType offset mismatch");
static_assert(offsetof(ModifyGridFightCustomProperty, ModifyOp) == 0x28, "ModifyGridFightCustomProperty.ModifyOp offset mismatch");
static_assert(offsetof(ModifyGridFightCustomProperty, ModifyValue) == 0x30, "ModifyGridFightCustomProperty.ModifyValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
