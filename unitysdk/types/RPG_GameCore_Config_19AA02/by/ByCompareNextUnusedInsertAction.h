#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InsertActionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F583DB0)
#define RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F583D70)
#define RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F583DC0)
#define RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F583FD0)
#define RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F584010)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareNextUnusedInsertAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24129u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CasterIs = 0x20u;
    static constexpr ::std::size_t kField_CustomTagIs = 0x28u;
    static constexpr ::std::size_t kField_ActionTypeIs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F583DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F583D70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F583DC0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F583FD0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F584010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareNextUnusedInsertAction_TypeDefinitionIndex = 24129u;
#pragma pack(push, 1)
class ByCompareNextUnusedInsertAction : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* CasterIs; // 0x20
    ::System::String* CustomTagIs; // 0x28
    ::RPG::GameCore::InsertActionType ActionTypeIs; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F583DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareNextUnusedInsertAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F583D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareNextUnusedInsertAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareNextUnusedInsertAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareNextUnusedInsertAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F583DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareNextUnusedInsertAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareNextUnusedInsertAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareNextUnusedInsertAction**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F583FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareNextUnusedInsertAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareNextUnusedInsertAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareNextUnusedInsertAction*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F584010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareNextUnusedInsertAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareNextUnusedInsertAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARENEXTUNUSEDINSERTACTION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareNextUnusedInsertAction) == 0x38, "ByCompareNextUnusedInsertAction size mismatch");
static_assert(offsetof(ByCompareNextUnusedInsertAction, CasterIs) == 0x20, "ByCompareNextUnusedInsertAction.CasterIs offset mismatch");
static_assert(offsetof(ByCompareNextUnusedInsertAction, CustomTagIs) == 0x28, "ByCompareNextUnusedInsertAction.CustomTagIs offset mismatch");
static_assert(offsetof(ByCompareNextUnusedInsertAction, ActionTypeIs) == 0x30, "ByCompareNextUnusedInsertAction.ActionTypeIs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
