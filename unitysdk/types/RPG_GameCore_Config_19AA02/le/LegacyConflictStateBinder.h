#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LEGACYCONFLICTSTATEBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F890810)
#define RPG_GAMECORE_LEGACYCONFLICTSTATEBINDER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8907E0)
#define RPG_GAMECORE_LEGACYCONFLICTSTATEBINDER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F890820)

namespace RPG::GameCore {
namespace offsets {
struct LegacyConflictStateBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22024u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_InConflictState = 0x20u;
    static constexpr ::std::size_t kField_OutConflictState = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F890810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8907E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F890820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LegacyConflictStateBinder_TypeDefinitionIndex = 22024u;
#pragma pack(push, 1)
class LegacyConflictStateBinder : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* InConflictState; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OutConflictState; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F890810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEGACYCONFLICTSTATEBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEGACYCONFLICTSTATEBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LegacyConflictStateBinder**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8907E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LegacyConflictStateBinder** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEGACYCONFLICTSTATEBINDER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LegacyConflictStateBinder**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEGACYCONFLICTSTATEBINDER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LegacyConflictStateBinder*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F890820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LegacyConflictStateBinder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEGACYCONFLICTSTATEBINDER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LegacyConflictStateBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEGACYCONFLICTSTATEBINDER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LegacyConflictStateBinder) == 0x30, "LegacyConflictStateBinder size mismatch");
static_assert(offsetof(LegacyConflictStateBinder, TargetType) == 0x18, "LegacyConflictStateBinder.TargetType offset mismatch");
static_assert(offsetof(LegacyConflictStateBinder, InConflictState) == 0x20, "LegacyConflictStateBinder.InConflictState offset mismatch");
static_assert(offsetof(LegacyConflictStateBinder, OutConflictState) == 0x28, "LegacyConflictStateBinder.OutConflictState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
