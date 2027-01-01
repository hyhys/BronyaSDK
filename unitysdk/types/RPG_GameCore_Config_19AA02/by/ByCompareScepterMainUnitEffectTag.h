#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicRangeType.h"

#define RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F591370)
#define RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F591340)
#define RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F591380)
#define RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F591550)
#define RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F591580)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareScepterMainUnitEffectTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24186u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_TargetTag = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F591370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F591340u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F591380u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F591550u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F591580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareScepterMainUnitEffectTag_TypeDefinitionIndex = 24186u;
#pragma pack(push, 1)
class ByCompareScepterMainUnitEffectTag : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::RogueMagicRangeType TargetTag; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F591370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F591340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F591380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F591550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F591580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareScepterMainUnitEffectTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESCEPTERMAINUNITEFFECTTAG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareScepterMainUnitEffectTag) == 0x30, "ByCompareScepterMainUnitEffectTag size mismatch");
static_assert(offsetof(ByCompareScepterMainUnitEffectTag, TargetType) == 0x20, "ByCompareScepterMainUnitEffectTag.TargetType offset mismatch");
static_assert(offsetof(ByCompareScepterMainUnitEffectTag, TargetTag) == 0x28, "ByCompareScepterMainUnitEffectTag.TargetTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
