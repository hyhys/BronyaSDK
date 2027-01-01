#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_REALTIMECONST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5FCD0)
#define RPG_GAMECORE_REALTIMECONST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA5F960)
#define RPG_GAMECORE_REALTIMECONST_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0x1FA5FCF0)
#define RPG_GAMECORE_REALTIMECONST_LMEAHGFFMIB_OFFSET UNITYSDK_OFFSET(0x1FA5FD60)
#define RPG_GAMECORE_REALTIMECONST_HAELGOMHLKP_OFFSET UNITYSDK_OFFSET(0x1FA5FD80)
#define RPG_GAMECORE_REALTIMECONST_GET_REVERSEDMODIFIERSTATUSTYPEIMMUNEMAP_OFFSET UNITYSDK_OFFSET(0x1FA5FE30)
#define RPG_GAMECORE_REALTIMECONST_GET_REVERSEMODIFIERBEHAVIORFLAGIMMUNEMAP_OFFSET UNITYSDK_OFFSET(0x1FA60250)

namespace RPG::GameCore {
namespace offsets {
struct RealtimeConst_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18436u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateHitLayerWeightMap = 0x10u;
    static constexpr ::std::size_t kField_DefaultDieTime = 0x18u;
    static constexpr ::std::size_t kField_ModifierBehaviorFlagImmuneMap = 0x20u;
    static constexpr ::std::size_t kField_ModifierStatusTypeImmuneMap = 0x28u;
    static constexpr ::std::size_t kField_ModifierBehaviorFlagAntiDebuffResistList = 0x30u;
    static constexpr ::std::size_t kField_ModifierRecallLimit = 0x38u;
    static constexpr ::std::size_t kField_RangePropertyRecallLimit = 0x3Cu;
    static constexpr ::std::size_t kField__reversedModifierStatusTypeImmuneMap = 0x40u;
    static constexpr ::std::size_t kField__reverseModifierBehaviorFlagImmuneMap = 0x48u;
    static constexpr ::std::uint32_t kStatic_Config = 0xBEB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5FCD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA5F960u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0x1FA5FCF0u;
    static constexpr ::std::uintptr_t kRva_LMEAHGFFMIB = 0x1FA5FD60u;
    static constexpr ::std::uintptr_t kRva_HAELGOMHLKP = 0x1FA5FD80u;
    static constexpr ::std::uintptr_t kRva_get_ReversedModifierStatusTypeImmuneMap = 0x1FA5FE30u;
    static constexpr ::std::uintptr_t kRva_get_ReverseModifierBehaviorFlagImmuneMap = 0x1FA60250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealtimeConst_TypeDefinitionIndex = 18436u;
#pragma pack(push, 1)
class RealtimeConst : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::RPG::GameCore::RtCharacterState, ::System::Single>* StateHitLayerWeightMap; // 0x10
    ::RPG::GameCore::FixPoint DefaultDieTime; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::RtBehaviorFlag, ::RPG::GameCore::RtBehaviorFlagList*>* ModifierBehaviorFlagImmuneMap; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::RtBehaviorFlag, ::RPG::GameCore::ModifierStatusTypeList*>* ModifierStatusTypeImmuneMap; // 0x28
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlagListPair*>* ModifierBehaviorFlagAntiDebuffResistList; // 0x30
    ::System::Int32 ModifierRecallLimit; // 0x38
    ::System::Int32 RangePropertyRecallLimit; // 0x3C
    ::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*>* _reversedModifierStatusTypeImmuneMap; // 0x40
    ::Il2CppDictionary<::RPG::GameCore::RtBehaviorFlag, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*>* _reverseModifierBehaviorFlagImmuneMap; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::RealtimeConst** StaticGet_Config() noexcept {
        return reinterpret_cast<::RPG::GameCore::RealtimeConst**>(::Il2CppClass::GetStaticFieldFromIndex(RealtimeConst_TypeDefinitionIndex, 0xBEB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REALTIMECONST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REALTIMECONST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RealtimeConst**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA5F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RealtimeConst** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REALTIMECONST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RealtimeConst**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REALTIMECONST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0x1FA5FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REALTIMECONST_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REALTIMECONST_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMEAHGFFMIB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LMEAHGFFMIB { static constexpr ::std::uintptr_t rva = 0x1FA5FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEAHGFFMIB"; using Fn = Fn_LMEAHGFFMIB; };
    static ::System::Void LMEAHGFFMIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REALTIMECONST_LMEAHGFFMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REALTIMECONST_LMEAHGFFMIB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HAELGOMHLKP = ::System::Single (*)(void*, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*);
    struct Hook_HAELGOMHLKP { static constexpr ::std::uintptr_t rva = 0x1FA5FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAELGOMHLKP"; using Fn = Fn_HAELGOMHLKP; };
    ::System::Single HAELGOMHLKP(::RPG::GameCore::RtCharacterState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REALTIMECONST_HAELGOMHLKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REALTIMECONST_HAELGOMHLKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReversedModifierStatusTypeImmuneMap = ::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReversedModifierStatusTypeImmuneMap { static constexpr ::std::uintptr_t rva = 0x1FA5FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReversedModifierStatusTypeImmuneMap"; using Fn = Fn_get_ReversedModifierStatusTypeImmuneMap; };
    ::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*>* get_ReversedModifierStatusTypeImmuneMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REALTIMECONST_GET_REVERSEDMODIFIERSTATUSTYPEIMMUNEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::EnumStatusType, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REALTIMECONST_GET_REVERSEDMODIFIERSTATUSTYPEIMMUNEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReverseModifierBehaviorFlagImmuneMap = ::Il2CppDictionary<::RPG::GameCore::RtBehaviorFlag, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReverseModifierBehaviorFlagImmuneMap { static constexpr ::std::uintptr_t rva = 0x1FA60250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReverseModifierBehaviorFlagImmuneMap"; using Fn = Fn_get_ReverseModifierBehaviorFlagImmuneMap; };
    ::Il2CppDictionary<::RPG::GameCore::RtBehaviorFlag, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*>* get_ReverseModifierBehaviorFlagImmuneMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REALTIMECONST_GET_REVERSEMODIFIERBEHAVIORFLAGIMMUNEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::RtBehaviorFlag, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REALTIMECONST_GET_REVERSEMODIFIERBEHAVIORFLAGIMMUNEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealtimeConst) == 0x50, "RealtimeConst size mismatch");
static_assert(offsetof(RealtimeConst, StateHitLayerWeightMap) == 0x10, "RealtimeConst.StateHitLayerWeightMap offset mismatch");
static_assert(offsetof(RealtimeConst, DefaultDieTime) == 0x18, "RealtimeConst.DefaultDieTime offset mismatch");
static_assert(offsetof(RealtimeConst, ModifierBehaviorFlagImmuneMap) == 0x20, "RealtimeConst.ModifierBehaviorFlagImmuneMap offset mismatch");
static_assert(offsetof(RealtimeConst, ModifierStatusTypeImmuneMap) == 0x28, "RealtimeConst.ModifierStatusTypeImmuneMap offset mismatch");
static_assert(offsetof(RealtimeConst, ModifierBehaviorFlagAntiDebuffResistList) == 0x30, "RealtimeConst.ModifierBehaviorFlagAntiDebuffResistList offset mismatch");
static_assert(offsetof(RealtimeConst, ModifierRecallLimit) == 0x38, "RealtimeConst.ModifierRecallLimit offset mismatch");
static_assert(offsetof(RealtimeConst, RangePropertyRecallLimit) == 0x3C, "RealtimeConst.RangePropertyRecallLimit offset mismatch");
static_assert(offsetof(RealtimeConst, _reversedModifierStatusTypeImmuneMap) == 0x40, "RealtimeConst._reversedModifierStatusTypeImmuneMap offset mismatch");
static_assert(offsetof(RealtimeConst, _reverseModifierBehaviorFlagImmuneMap) == 0x48, "RealtimeConst._reverseModifierBehaviorFlagImmuneMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
