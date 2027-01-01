#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYSKILLPROPERTYBYSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95E950)
#define RPG_GAMECORE_MODIFYSKILLPROPERTYBYSLOT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95E8F0)
#define RPG_GAMECORE_MODIFYSKILLPROPERTYBYSLOT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95E990)

namespace RPG::GameCore {
namespace offsets {
struct ModifySkillPropertyBySlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24653u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SkillType = 0x20u;
    static constexpr ::std::size_t kField_Properties = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95E950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95E8F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95E990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifySkillPropertyBySlot_TypeDefinitionIndex = 24653u;
#pragma pack(push, 1)
class ModifySkillPropertyBySlot : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::ControlSkillType SkillType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::SkillDataPropertyModifyItem*>* Properties; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSKILLPROPERTYBYSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSKILLPROPERTYBYSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySkillPropertyBySlot**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifySkillPropertyBySlot** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSKILLPROPERTYBYSLOT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySkillPropertyBySlot**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSKILLPROPERTYBYSLOT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySkillPropertyBySlot*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifySkillPropertyBySlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSKILLPROPERTYBYSLOT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySkillPropertyBySlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSKILLPROPERTYBYSLOT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifySkillPropertyBySlot) == 0x30, "ModifySkillPropertyBySlot size mismatch");
static_assert(offsetof(ModifySkillPropertyBySlot, TargetType) == 0x18, "ModifySkillPropertyBySlot.TargetType offset mismatch");
static_assert(offsetof(ModifySkillPropertyBySlot, SkillType) == 0x20, "ModifySkillPropertyBySlot.SkillType offset mismatch");
static_assert(offsetof(ModifySkillPropertyBySlot, Properties) == 0x28, "ModifySkillPropertyBySlot.Properties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
