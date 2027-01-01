#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/we/WeaknessStackOperationType.h"

#define RPG_GAMECORE_STACKWEAKNESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5E980)
#define RPG_GAMECORE_STACKWEAKNESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5E950)
#define RPG_GAMECORE_STACKWEAKNESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5E990)

namespace RPG::GameCore {
namespace offsets {
struct StackWeakness_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24151u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_OPType = 0x20u;
    static constexpr ::std::size_t kField_WeakList = 0x28u;
    static constexpr ::std::size_t kField_SecretList = 0x30u;
    static constexpr ::std::size_t kField_PlayAddAnimWhenOverride = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5E980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5E950u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5E990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackWeakness_TypeDefinitionIndex = 24151u;
#pragma pack(push, 1)
class StackWeakness : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::WeaknessStackOperationType OPType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* WeakList; // 0x28
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* SecretList; // 0x30
    ::System::Boolean PlayAddAnimWhenOverride; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKWEAKNESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKWEAKNESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackWeakness**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackWeakness** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKWEAKNESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackWeakness**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKWEAKNESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackWeakness*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackWeakness* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKWEAKNESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackWeakness*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKWEAKNESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackWeakness) == 0x40, "StackWeakness size mismatch");
static_assert(offsetof(StackWeakness, TargetType) == 0x18, "StackWeakness.TargetType offset mismatch");
static_assert(offsetof(StackWeakness, OPType) == 0x20, "StackWeakness.OPType offset mismatch");
static_assert(offsetof(StackWeakness, WeakList) == 0x28, "StackWeakness.WeakList offset mismatch");
static_assert(offsetof(StackWeakness, SecretList) == 0x30, "StackWeakness.SecretList offset mismatch");
static_assert(offsetof(StackWeakness, PlayAddAnimWhenOverride) == 0x38, "StackWeakness.PlayAddAnimWhenOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
