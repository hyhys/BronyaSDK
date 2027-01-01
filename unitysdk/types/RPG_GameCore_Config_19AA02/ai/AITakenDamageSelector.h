#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AICompareStrategy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISelector.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AITakenDamageStatisticType.h"

#define RPG_GAMECORE_AITAKENDAMAGESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E49E0)
#define RPG_GAMECORE_AITAKENDAMAGESELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E5370)
#define RPG_GAMECORE_AITAKENDAMAGESELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E49F0)

namespace RPG::GameCore {
namespace offsets {
struct AITakenDamageSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16127u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatisticType = 0x10u;
    static constexpr ::std::size_t kField_CompareStrategy = 0x14u;
    static constexpr ::std::size_t kField_InverseResultFlag = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E49E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E5370u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E49F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AITakenDamageSelector_TypeDefinitionIndex = 16127u;
#pragma pack(push, 1)
class AITakenDamageSelector : public ::RPG::GameCore::AISelector {
public:
    ::RPG::GameCore::AITakenDamageStatisticType StatisticType; // 0x10
    ::RPG::GameCore::AICompareStrategy CompareStrategy; // 0x14
    ::System::Boolean InverseResultFlag; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AITAKENDAMAGESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AITAKENDAMAGESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITakenDamageSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AITakenDamageSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AITAKENDAMAGESELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITakenDamageSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AITAKENDAMAGESELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITakenDamageSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AITakenDamageSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AITAKENDAMAGESELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITakenDamageSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AITAKENDAMAGESELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AITakenDamageSelector) == 0x20, "AITakenDamageSelector size mismatch");
static_assert(offsetof(AITakenDamageSelector, StatisticType) == 0x10, "AITakenDamageSelector.StatisticType offset mismatch");
static_assert(offsetof(AITakenDamageSelector, CompareStrategy) == 0x14, "AITakenDamageSelector.CompareStrategy offset mismatch");
static_assert(offsetof(AITakenDamageSelector, InverseResultFlag) == 0x18, "AITakenDamageSelector.InverseResultFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
