#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SOCompositeConfig.h"

#define RPG_GAMECORE_SO_WEIGHTEDSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB28920)
#define RPG_GAMECORE_SO_WEIGHTEDSELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2A9C0)
#define RPG_GAMECORE_SO_WEIGHTEDSELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB28930)

namespace RPG::GameCore {
namespace offsets {
struct SO_WeightedSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21038u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weights = 0x28u;
    static constexpr ::std::size_t kField_Tasks = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB28920u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2A9C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB28930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SO_WeightedSelector_TypeDefinitionIndex = 21038u;
#pragma pack(push, 1)
class SO_WeightedSelector : public ::RPG::GameCore::SOCompositeConfig {
public:
    ::Il2CppArray<::System::UInt32>* Weights; // 0x28
    ::Il2CppArray<::RPG::GameCore::SOTaskConfig*>* Tasks; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB28920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_WEIGHTEDSELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_WEIGHTEDSELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_WeightedSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_WeightedSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_WEIGHTEDSELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_WeightedSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_WEIGHTEDSELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_WeightedSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB28930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_WeightedSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_WEIGHTEDSELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_WeightedSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_WEIGHTEDSELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SO_WeightedSelector) == 0x38, "SO_WeightedSelector size mismatch");
static_assert(offsetof(SO_WeightedSelector, Weights) == 0x28, "SO_WeightedSelector.Weights offset mismatch");
static_assert(offsetof(SO_WeightedSelector, Tasks) == 0x30, "SO_WeightedSelector.Tasks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
