#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUMMONUNITINTERACTIONDESTROYRULE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC97AD0)
#define RPG_GAMECORE_SUMMONUNITINTERACTIONDESTROYRULE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC978C0)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitInteractionDestroyRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18395u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropTypes = 0x10u;
    static constexpr ::std::size_t kField_IDList = 0x18u;
    static constexpr ::std::size_t kField_Destroy = 0x20u;
    static constexpr ::std::size_t kField_Immediately = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC97AD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC978C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitInteractionDestroyRule_TypeDefinitionIndex = 18395u;
#pragma pack(push, 1)
class SummonUnitInteractionDestroyRule : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::PropType>* PropTypes; // 0x10
    ::Il2CppArray<::System::UInt32>* IDList; // 0x18
    ::System::Boolean Destroy; // 0x20
    ::System::Boolean Immediately; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC97AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITINTERACTIONDESTROYRULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITINTERACTIONDESTROYRULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitInteractionDestroyRule**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC978C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitInteractionDestroyRule** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITINTERACTIONDESTROYRULE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitInteractionDestroyRule**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITINTERACTIONDESTROYRULE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitInteractionDestroyRule) == 0x28, "SummonUnitInteractionDestroyRule size mismatch");
static_assert(offsetof(SummonUnitInteractionDestroyRule, PropTypes) == 0x10, "SummonUnitInteractionDestroyRule.PropTypes offset mismatch");
static_assert(offsetof(SummonUnitInteractionDestroyRule, IDList) == 0x18, "SummonUnitInteractionDestroyRule.IDList offset mismatch");
static_assert(offsetof(SummonUnitInteractionDestroyRule, Destroy) == 0x20, "SummonUnitInteractionDestroyRule.Destroy offset mismatch");
static_assert(offsetof(SummonUnitInteractionDestroyRule, Immediately) == 0x21, "SummonUnitInteractionDestroyRule.Immediately offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
