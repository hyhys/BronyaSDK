#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYSPECIALSP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95EE00)
#define RPG_GAMECORE_MODIFYSPECIALSP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95EDC0)
#define RPG_GAMECORE_MODIFYSPECIALSP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95EE10)

namespace RPG::GameCore {
namespace offsets {
struct ModifySpecialSP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24146u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SetValue = 0x20u;
    static constexpr ::std::size_t kField_SetMaxSPRatio = 0x28u;
    static constexpr ::std::size_t kField_AddValue = 0x30u;
    static constexpr ::std::size_t kField_AddRatio = 0x38u;
    static constexpr ::std::size_t kField_AddMaxSPRatio = 0x40u;
    static constexpr ::std::size_t kField_FixedAddValue = 0x48u;
    static constexpr ::std::size_t kField_FixedAddRatio = 0x50u;
    static constexpr ::std::size_t kField_FixedAddMaxSPRatio = 0x58u;
    static constexpr ::std::size_t kField_IgnoreBlock = 0x60u;
    static constexpr ::std::size_t kField_SyncToSummoner = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95EE00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95EDC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95EE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifySpecialSP_TypeDefinitionIndex = 24146u;
#pragma pack(push, 1)
class ModifySpecialSP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* SetValue; // 0x20
    ::RPG::GameCore::DynamicFloat* SetMaxSPRatio; // 0x28
    ::RPG::GameCore::DynamicFloat* AddValue; // 0x30
    ::RPG::GameCore::DynamicFloat* AddRatio; // 0x38
    ::RPG::GameCore::DynamicFloat* AddMaxSPRatio; // 0x40
    ::RPG::GameCore::DynamicFloat* FixedAddValue; // 0x48
    ::RPG::GameCore::DynamicFloat* FixedAddRatio; // 0x50
    ::RPG::GameCore::DynamicFloat* FixedAddMaxSPRatio; // 0x58
    ::System::Boolean IgnoreBlock; // 0x60
    ::System::Boolean SyncToSummoner; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSPECIALSP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSPECIALSP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySpecialSP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifySpecialSP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSPECIALSP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySpecialSP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSPECIALSP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySpecialSP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifySpecialSP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSPECIALSP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySpecialSP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSPECIALSP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifySpecialSP) == 0x68, "ModifySpecialSP size mismatch");
static_assert(offsetof(ModifySpecialSP, TargetType) == 0x18, "ModifySpecialSP.TargetType offset mismatch");
static_assert(offsetof(ModifySpecialSP, SetValue) == 0x20, "ModifySpecialSP.SetValue offset mismatch");
static_assert(offsetof(ModifySpecialSP, SetMaxSPRatio) == 0x28, "ModifySpecialSP.SetMaxSPRatio offset mismatch");
static_assert(offsetof(ModifySpecialSP, AddValue) == 0x30, "ModifySpecialSP.AddValue offset mismatch");
static_assert(offsetof(ModifySpecialSP, AddRatio) == 0x38, "ModifySpecialSP.AddRatio offset mismatch");
static_assert(offsetof(ModifySpecialSP, AddMaxSPRatio) == 0x40, "ModifySpecialSP.AddMaxSPRatio offset mismatch");
static_assert(offsetof(ModifySpecialSP, FixedAddValue) == 0x48, "ModifySpecialSP.FixedAddValue offset mismatch");
static_assert(offsetof(ModifySpecialSP, FixedAddRatio) == 0x50, "ModifySpecialSP.FixedAddRatio offset mismatch");
static_assert(offsetof(ModifySpecialSP, FixedAddMaxSPRatio) == 0x58, "ModifySpecialSP.FixedAddMaxSPRatio offset mismatch");
static_assert(offsetof(ModifySpecialSP, IgnoreBlock) == 0x60, "ModifySpecialSP.IgnoreBlock offset mismatch");
static_assert(offsetof(ModifySpecialSP, SyncToSummoner) == 0x61, "ModifySpecialSP.SyncToSummoner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
