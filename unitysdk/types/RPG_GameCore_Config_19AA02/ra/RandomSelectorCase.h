#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RANDOMSELECTORCASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5CF80)
#define RPG_GAMECORE_RANDOMSELECTORCASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA5CE20)

namespace RPG::GameCore {
namespace offsets {
struct RandomSelectorCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24882u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSelect = 0x10u;
    static constexpr ::std::size_t kField_Predicate = 0x18u;
    static constexpr ::std::size_t kField_Weight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5CF80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA5CE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomSelectorCase_TypeDefinitionIndex = 24882u;
#pragma pack(push, 1)
class RandomSelectorCase : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSelect; // 0x10
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x18
    ::System::UInt32 Weight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTORCASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTORCASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectorCase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA5CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomSelectorCase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTORCASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectorCase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTORCASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomSelectorCase) == 0x28, "RandomSelectorCase size mismatch");
static_assert(offsetof(RandomSelectorCase, OnSelect) == 0x10, "RandomSelectorCase.OnSelect offset mismatch");
static_assert(offsetof(RandomSelectorCase, Predicate) == 0x18, "RandomSelectorCase.Predicate offset mismatch");
static_assert(offsetof(RandomSelectorCase, Weight) == 0x20, "RandomSelectorCase.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
