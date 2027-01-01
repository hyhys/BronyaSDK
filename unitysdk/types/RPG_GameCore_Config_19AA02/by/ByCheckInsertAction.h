#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InsertActionCheckType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InsertActionSelectionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InsertActionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCHECKINSERTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F54EC60)
#define RPG_GAMECORE_BYCHECKINSERTACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F54EC20)
#define RPG_GAMECORE_BYCHECKINSERTACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F54EC80)
#define RPG_GAMECORE_BYCHECKINSERTACTION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F54EF50)
#define RPG_GAMECORE_BYCHECKINSERTACTION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F54EF90)

namespace RPG::GameCore {
namespace offsets {
struct ByCheckInsertAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24130u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Selection = 0x20u;
    static constexpr ::std::size_t kField_CheckType = 0x24u;
    static constexpr ::std::size_t kField_CasterIs = 0x28u;
    static constexpr ::std::size_t kField_CustomTagIs = 0x30u;
    static constexpr ::std::size_t kField_ActionTypeIs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F54EC60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F54EC20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F54EC80u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F54EF50u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F54EF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCheckInsertAction_TypeDefinitionIndex = 24130u;
#pragma pack(push, 1)
class ByCheckInsertAction : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::InsertActionSelectionType Selection; // 0x20
    ::RPG::GameCore::InsertActionCheckType CheckType; // 0x24
    ::RPG::GameCore::TargetEvaluator* CasterIs; // 0x28
    ::System::String* CustomTagIs; // 0x30
    ::RPG::GameCore::InsertActionType ActionTypeIs; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F54EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKINSERTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKINSERTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCheckInsertAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F54EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCheckInsertAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKINSERTACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCheckInsertAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKINSERTACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCheckInsertAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F54EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCheckInsertAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKINSERTACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCheckInsertAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKINSERTACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCheckInsertAction**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F54EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCheckInsertAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKINSERTACTION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCheckInsertAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKINSERTACTION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCheckInsertAction*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F54EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCheckInsertAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKINSERTACTION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCheckInsertAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKINSERTACTION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCheckInsertAction) == 0x40, "ByCheckInsertAction size mismatch");
static_assert(offsetof(ByCheckInsertAction, Selection) == 0x20, "ByCheckInsertAction.Selection offset mismatch");
static_assert(offsetof(ByCheckInsertAction, CheckType) == 0x24, "ByCheckInsertAction.CheckType offset mismatch");
static_assert(offsetof(ByCheckInsertAction, CasterIs) == 0x28, "ByCheckInsertAction.CasterIs offset mismatch");
static_assert(offsetof(ByCheckInsertAction, CustomTagIs) == 0x30, "ByCheckInsertAction.CustomTagIs offset mismatch");
static_assert(offsetof(ByCheckInsertAction, ActionTypeIs) == 0x38, "ByCheckInsertAction.ActionTypeIs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
