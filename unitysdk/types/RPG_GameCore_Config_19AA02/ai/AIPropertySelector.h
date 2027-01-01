#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AICompareStrategy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISelector.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AIPROPERTYSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E46B0)
#define RPG_GAMECORE_AIPROPERTYSELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E4660)
#define RPG_GAMECORE_AIPROPERTYSELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E46D0)

namespace RPG::GameCore {
namespace offsets {
struct AIPropertySelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16122u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyStrategy = 0x10u;
    static constexpr ::std::size_t kField_Property = 0x14u;
    static constexpr ::std::size_t kField_CompareType = 0x18u;
    static constexpr ::std::size_t kField_CompareValue = 0x20u;
    static constexpr ::std::size_t kField_CompareRatio = 0x28u;
    static constexpr ::std::size_t kField_InverseResultFlag = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E46B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E4660u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E46D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIPropertySelector_TypeDefinitionIndex = 16122u;
#pragma pack(push, 1)
class AIPropertySelector : public ::RPG::GameCore::AISelector {
public:
    ::RPG::GameCore::AICompareStrategy PropertyStrategy; // 0x10
    ::RPG::GameCore::AbilityProperty Property; // 0x14
    ::RPG::GameCore::CompareType CompareType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint CompareValue; // 0x20
    ::RPG::GameCore::FixPoint CompareRatio; // 0x28
    ::System::Boolean InverseResultFlag; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIPROPERTYSELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIPROPERTYSELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIPropertySelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIPropertySelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIPROPERTYSELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIPropertySelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIPROPERTYSELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIPropertySelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIPropertySelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIPROPERTYSELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIPropertySelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIPROPERTYSELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIPropertySelector) == 0x38, "AIPropertySelector size mismatch");
static_assert(offsetof(AIPropertySelector, PropertyStrategy) == 0x10, "AIPropertySelector.PropertyStrategy offset mismatch");
static_assert(offsetof(AIPropertySelector, Property) == 0x14, "AIPropertySelector.Property offset mismatch");
static_assert(offsetof(AIPropertySelector, CompareType) == 0x18, "AIPropertySelector.CompareType offset mismatch");
static_assert(offsetof(AIPropertySelector, CompareValue) == 0x20, "AIPropertySelector.CompareValue offset mismatch");
static_assert(offsetof(AIPropertySelector, CompareRatio) == 0x28, "AIPropertySelector.CompareRatio offset mismatch");
static_assert(offsetof(AIPropertySelector, InverseResultFlag) == 0x30, "AIPropertySelector.InverseResultFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
