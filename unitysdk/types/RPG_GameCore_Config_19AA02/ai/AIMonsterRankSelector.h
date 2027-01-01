#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AICompareStrategy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISelector.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AIMONSTERRANKSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E42D0)
#define RPG_GAMECORE_AIMONSTERRANKSELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E42A0)
#define RPG_GAMECORE_AIMONSTERRANKSELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E42E0)

namespace RPG::GameCore {
namespace offsets {
struct AIMonsterRankSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16130u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyStrategy = 0x10u;
    static constexpr ::std::size_t kField_CompareType = 0x14u;
    static constexpr ::std::size_t kField_CompareValue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E42D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E42A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E42E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIMonsterRankSelector_TypeDefinitionIndex = 16130u;
#pragma pack(push, 1)
class AIMonsterRankSelector : public ::RPG::GameCore::AISelector {
public:
    ::RPG::GameCore::AICompareStrategy PropertyStrategy; // 0x10
    ::RPG::GameCore::CompareType CompareType; // 0x14
    ::RPG::GameCore::FixPoint CompareValue; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIMONSTERRANKSELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIMONSTERRANKSELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIMonsterRankSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIMonsterRankSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIMONSTERRANKSELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIMonsterRankSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIMONSTERRANKSELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIMonsterRankSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIMonsterRankSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIMONSTERRANKSELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIMonsterRankSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIMONSTERRANKSELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIMonsterRankSelector) == 0x20, "AIMonsterRankSelector size mismatch");
static_assert(offsetof(AIMonsterRankSelector, PropertyStrategy) == 0x10, "AIMonsterRankSelector.PropertyStrategy offset mismatch");
static_assert(offsetof(AIMonsterRankSelector, CompareType) == 0x14, "AIMonsterRankSelector.CompareType offset mismatch");
static_assert(offsetof(AIMonsterRankSelector, CompareValue) == 0x18, "AIMonsterRankSelector.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
