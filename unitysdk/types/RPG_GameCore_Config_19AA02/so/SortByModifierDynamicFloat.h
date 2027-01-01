#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseSortConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ResolveMultiValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SortRuleType.h"

#define RPG_GAMECORE_SORTBYMODIFIERDYNAMICFLOAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4AE50)
#define RPG_GAMECORE_SORTBYMODIFIERDYNAMICFLOAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC4AE00)
#define RPG_GAMECORE_SORTBYMODIFIERDYNAMICFLOAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC4AE60)

namespace RPG::GameCore {
namespace offsets {
struct SortByModifierDynamicFloat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19041u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SortRule = 0x10u;
    static constexpr ::std::size_t kField_ResolveType = 0x14u;
    static constexpr ::std::size_t kField_ModifierName = 0x18u;
    static constexpr ::std::size_t kField_DynamicFloatKey = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4AE50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC4AE00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC4AE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortByModifierDynamicFloat_TypeDefinitionIndex = 19041u;
#pragma pack(push, 1)
class SortByModifierDynamicFloat : public ::RPG::GameCore::BaseSortConfig {
public:
    ::RPG::GameCore::SortRuleType SortRule; // 0x10
    ::RPG::GameCore::ResolveMultiValueType ResolveType; // 0x14
    ::System::String* ModifierName; // 0x18
    ::System::String* DynamicFloatKey; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SORTBYMODIFIERDYNAMICFLOAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SORTBYMODIFIERDYNAMICFLOAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortByModifierDynamicFloat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC4AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SortByModifierDynamicFloat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SORTBYMODIFIERDYNAMICFLOAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortByModifierDynamicFloat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SORTBYMODIFIERDYNAMICFLOAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortByModifierDynamicFloat*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC4AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SortByModifierDynamicFloat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SORTBYMODIFIERDYNAMICFLOAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SortByModifierDynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SORTBYMODIFIERDYNAMICFLOAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortByModifierDynamicFloat) == 0x28, "SortByModifierDynamicFloat size mismatch");
static_assert(offsetof(SortByModifierDynamicFloat, SortRule) == 0x10, "SortByModifierDynamicFloat.SortRule offset mismatch");
static_assert(offsetof(SortByModifierDynamicFloat, ResolveType) == 0x14, "SortByModifierDynamicFloat.ResolveType offset mismatch");
static_assert(offsetof(SortByModifierDynamicFloat, ModifierName) == 0x18, "SortByModifierDynamicFloat.ModifierName offset mismatch");
static_assert(offsetof(SortByModifierDynamicFloat, DynamicFloatKey) == 0x20, "SortByModifierDynamicFloat.DynamicFloatKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
