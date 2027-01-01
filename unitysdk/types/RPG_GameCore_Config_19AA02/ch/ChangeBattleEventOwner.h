#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHANGEBATTLEEVENTOWNER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6243B0)
#define RPG_GAMECORE_CHANGEBATTLEEVENTOWNER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F624380)
#define RPG_GAMECORE_CHANGEBATTLEEVENTOWNER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6243C0)

namespace RPG::GameCore {
namespace offsets {
struct ChangeBattleEventOwner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24052u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleEvent = 0x18u;
    static constexpr ::std::size_t kField_Owner = 0x20u;
    static constexpr ::std::size_t kField_OverrideProperty = 0x28u;
    static constexpr ::std::size_t kField_DynamicValues = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6243B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F624380u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6243C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeBattleEventOwner_TypeDefinitionIndex = 24052u;
#pragma pack(push, 1)
class ChangeBattleEventOwner : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* BattleEvent; // 0x18
    ::RPG::GameCore::TargetEvaluator* Owner; // 0x20
    ::System::Boolean OverrideProperty; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6243B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGEBATTLEEVENTOWNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGEBATTLEEVENTOWNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeBattleEventOwner**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F624380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeBattleEventOwner** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGEBATTLEEVENTOWNER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeBattleEventOwner**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGEBATTLEEVENTOWNER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeBattleEventOwner*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6243C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeBattleEventOwner* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGEBATTLEEVENTOWNER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeBattleEventOwner*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGEBATTLEEVENTOWNER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeBattleEventOwner) == 0x38, "ChangeBattleEventOwner size mismatch");
static_assert(offsetof(ChangeBattleEventOwner, BattleEvent) == 0x18, "ChangeBattleEventOwner.BattleEvent offset mismatch");
static_assert(offsetof(ChangeBattleEventOwner, Owner) == 0x20, "ChangeBattleEventOwner.Owner offset mismatch");
static_assert(offsetof(ChangeBattleEventOwner, OverrideProperty) == 0x28, "ChangeBattleEventOwner.OverrideProperty offset mismatch");
static_assert(offsetof(ChangeBattleEventOwner, DynamicValues) == 0x30, "ChangeBattleEventOwner.DynamicValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
