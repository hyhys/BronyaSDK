#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseSortConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ResolveMultiValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SortRuleType.h"

#define RPG_GAMECORE_SORTBYMODIFIERVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4B030)
#define RPG_GAMECORE_SORTBYMODIFIERVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC4AFF0)
#define RPG_GAMECORE_SORTBYMODIFIERVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC4B040)

namespace RPG::GameCore {
namespace offsets {
struct SortByModifierValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19042u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SortRule = 0x10u;
    static constexpr ::std::size_t kField_ResolveType = 0x14u;
    static constexpr ::std::size_t kField_ModifierName = 0x18u;
    static constexpr ::std::size_t kField_ValueType = 0x20u;
    static constexpr ::std::size_t kField_ModifierCaster = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4B030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC4AFF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC4B040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortByModifierValue_TypeDefinitionIndex = 19042u;
#pragma pack(push, 1)
class SortByModifierValue : public ::RPG::GameCore::BaseSortConfig {
public:
    ::RPG::GameCore::SortRuleType SortRule; // 0x10
    ::RPG::GameCore::ResolveMultiValueType ResolveType; // 0x14
    ::System::String* ModifierName; // 0x18
    ::RPG::GameCore::ModifierValueType ValueType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* ModifierCaster; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SORTBYMODIFIERVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SORTBYMODIFIERVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortByModifierValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC4AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SortByModifierValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SORTBYMODIFIERVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortByModifierValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SORTBYMODIFIERVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortByModifierValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC4B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SortByModifierValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SORTBYMODIFIERVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortByModifierValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SORTBYMODIFIERVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortByModifierValue) == 0x30, "SortByModifierValue size mismatch");
static_assert(offsetof(SortByModifierValue, SortRule) == 0x10, "SortByModifierValue.SortRule offset mismatch");
static_assert(offsetof(SortByModifierValue, ResolveType) == 0x14, "SortByModifierValue.ResolveType offset mismatch");
static_assert(offsetof(SortByModifierValue, ModifierName) == 0x18, "SortByModifierValue.ModifierName offset mismatch");
static_assert(offsetof(SortByModifierValue, ValueType) == 0x20, "SortByModifierValue.ValueType offset mismatch");
static_assert(offsetof(SortByModifierValue, ModifierCaster) == 0x28, "SortByModifierValue.ModifierCaster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
