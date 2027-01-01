#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYSPNEW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95D590)
#define RPG_GAMECORE_MODIFYSPNEW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95D550)
#define RPG_GAMECORE_MODIFYSPNEW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95D5A0)

namespace RPG::GameCore {
namespace offsets {
struct ModifySPNew_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23695u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Tag = 0x20u;
    static constexpr ::std::size_t kField_SetValue = 0x28u;
    static constexpr ::std::size_t kField_SetMaxSPRatio = 0x30u;
    static constexpr ::std::size_t kField_AddValue = 0x38u;
    static constexpr ::std::size_t kField_AddRatio = 0x40u;
    static constexpr ::std::size_t kField_AddMaxSPRatio = 0x48u;
    static constexpr ::std::size_t kField_FixedAddValue = 0x50u;
    static constexpr ::std::size_t kField_FixedAddRatio = 0x58u;
    static constexpr ::std::size_t kField_FixedAddMaxSPRatio = 0x60u;
    static constexpr ::std::size_t kField_IgnoreBlock = 0x68u;
    static constexpr ::std::size_t kField_SyncToSummoner = 0x69u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95D590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95D550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95D5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifySPNew_TypeDefinitionIndex = 23695u;
#pragma pack(push, 1)
class ModifySPNew : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::JsonEnum* Tag; // 0x20
    ::RPG::GameCore::DynamicFloat* SetValue; // 0x28
    ::RPG::GameCore::DynamicFloat* SetMaxSPRatio; // 0x30
    ::RPG::GameCore::DynamicFloat* AddValue; // 0x38
    ::RPG::GameCore::DynamicFloat* AddRatio; // 0x40
    ::RPG::GameCore::DynamicFloat* AddMaxSPRatio; // 0x48
    ::RPG::GameCore::DynamicFloat* FixedAddValue; // 0x50
    ::RPG::GameCore::DynamicFloat* FixedAddRatio; // 0x58
    ::RPG::GameCore::DynamicFloat* FixedAddMaxSPRatio; // 0x60
    ::System::Boolean IgnoreBlock; // 0x68
    ::System::Boolean SyncToSummoner; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSPNEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSPNEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySPNew**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifySPNew** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSPNEW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySPNew**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSPNEW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySPNew*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifySPNew* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSPNEW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySPNew*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSPNEW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifySPNew) == 0x70, "ModifySPNew size mismatch");
static_assert(offsetof(ModifySPNew, TargetType) == 0x18, "ModifySPNew.TargetType offset mismatch");
static_assert(offsetof(ModifySPNew, Tag) == 0x20, "ModifySPNew.Tag offset mismatch");
static_assert(offsetof(ModifySPNew, SetValue) == 0x28, "ModifySPNew.SetValue offset mismatch");
static_assert(offsetof(ModifySPNew, SetMaxSPRatio) == 0x30, "ModifySPNew.SetMaxSPRatio offset mismatch");
static_assert(offsetof(ModifySPNew, AddValue) == 0x38, "ModifySPNew.AddValue offset mismatch");
static_assert(offsetof(ModifySPNew, AddRatio) == 0x40, "ModifySPNew.AddRatio offset mismatch");
static_assert(offsetof(ModifySPNew, AddMaxSPRatio) == 0x48, "ModifySPNew.AddMaxSPRatio offset mismatch");
static_assert(offsetof(ModifySPNew, FixedAddValue) == 0x50, "ModifySPNew.FixedAddValue offset mismatch");
static_assert(offsetof(ModifySPNew, FixedAddRatio) == 0x58, "ModifySPNew.FixedAddRatio offset mismatch");
static_assert(offsetof(ModifySPNew, FixedAddMaxSPRatio) == 0x60, "ModifySPNew.FixedAddMaxSPRatio offset mismatch");
static_assert(offsetof(ModifySPNew, IgnoreBlock) == 0x68, "ModifySPNew.IgnoreBlock offset mismatch");
static_assert(offsetof(ModifySPNew, SyncToSummoner) == 0x69, "ModifySPNew.SyncToSummoner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
