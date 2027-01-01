#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5A4B90)
#define RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5A4B50)
#define RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5A4BA0)
#define RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5A4EA0)
#define RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5A4EE0)

namespace RPG::GameCore {
namespace offsets {
struct ByContainBehaviorFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24086u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_Flag = 0x28u;
    static constexpr ::std::size_t kField_Flags = 0x30u;
    static constexpr ::std::size_t kField_ContainType = 0x38u;
    static constexpr ::std::size_t kField_CasterFilter = 0x40u;
    static constexpr ::std::size_t kField_AddedOrAlive = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5A4B90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5A4B50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5A4BA0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5A4EA0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5A4EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByContainBehaviorFlag_TypeDefinitionIndex = 24086u;
#pragma pack(push, 1)
class ByContainBehaviorFlag : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::RPG::GameCore::ByContainBehaviorFlag__u_u_O;
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::ModifierBehaviorFlag Flag; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* Flags; // 0x30
    ::RPG::GameCore::LogicOperation ContainType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::TargetEvaluator* CasterFilter; // 0x40
    ::System::Boolean AddedOrAlive; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5A4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByContainBehaviorFlag**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5A4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByContainBehaviorFlag** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByContainBehaviorFlag**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByContainBehaviorFlag*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5A4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByContainBehaviorFlag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByContainBehaviorFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByContainBehaviorFlag**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5A4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByContainBehaviorFlag** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByContainBehaviorFlag**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByContainBehaviorFlag*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5A4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByContainBehaviorFlag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByContainBehaviorFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCONTAINBEHAVIORFLAG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByContainBehaviorFlag) == 0x50, "ByContainBehaviorFlag size mismatch");
static_assert(offsetof(ByContainBehaviorFlag, TargetType) == 0x20, "ByContainBehaviorFlag.TargetType offset mismatch");
static_assert(offsetof(ByContainBehaviorFlag, Flag) == 0x28, "ByContainBehaviorFlag.Flag offset mismatch");
static_assert(offsetof(ByContainBehaviorFlag, Flags) == 0x30, "ByContainBehaviorFlag.Flags offset mismatch");
static_assert(offsetof(ByContainBehaviorFlag, ContainType) == 0x38, "ByContainBehaviorFlag.ContainType offset mismatch");
static_assert(offsetof(ByContainBehaviorFlag, CasterFilter) == 0x40, "ByContainBehaviorFlag.CasterFilter offset mismatch");
static_assert(offsetof(ByContainBehaviorFlag, AddedOrAlive) == 0x48, "ByContainBehaviorFlag.AddedOrAlive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
