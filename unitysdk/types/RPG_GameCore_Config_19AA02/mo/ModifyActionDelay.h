#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYACTIONDELAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F954550)
#define RPG_GAMECORE_MODIFYACTIONDELAY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F954520)
#define RPG_GAMECORE_MODIFYACTIONDELAY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F954560)

namespace RPG::GameCore {
namespace offsets {
struct ModifyActionDelay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23771u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AddValue = 0x20u;
    static constexpr ::std::size_t kField_AddNormalizedValue = 0x28u;
    static constexpr ::std::size_t kField_InitModify = 0x30u;
    static constexpr ::std::size_t kField_ChangeDelayVersion = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F954550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F954520u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F954560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyActionDelay_TypeDefinitionIndex = 23771u;
#pragma pack(push, 1)
class ModifyActionDelay : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* AddValue; // 0x20
    ::RPG::GameCore::DynamicFloat* AddNormalizedValue; // 0x28
    ::System::Boolean InitModify; // 0x30
    ::System::Boolean ChangeDelayVersion; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F954550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYACTIONDELAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYACTIONDELAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyActionDelay**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F954520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyActionDelay** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYACTIONDELAY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyActionDelay**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYACTIONDELAY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyActionDelay*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F954560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyActionDelay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYACTIONDELAY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyActionDelay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYACTIONDELAY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyActionDelay) == 0x38, "ModifyActionDelay size mismatch");
static_assert(offsetof(ModifyActionDelay, TargetType) == 0x18, "ModifyActionDelay.TargetType offset mismatch");
static_assert(offsetof(ModifyActionDelay, AddValue) == 0x20, "ModifyActionDelay.AddValue offset mismatch");
static_assert(offsetof(ModifyActionDelay, AddNormalizedValue) == 0x28, "ModifyActionDelay.AddNormalizedValue offset mismatch");
static_assert(offsetof(ModifyActionDelay, InitModify) == 0x30, "ModifyActionDelay.InitModify offset mismatch");
static_assert(offsetof(ModifyActionDelay, ChangeDelayVersion) == 0x31, "ModifyActionDelay.ChangeDelayVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
