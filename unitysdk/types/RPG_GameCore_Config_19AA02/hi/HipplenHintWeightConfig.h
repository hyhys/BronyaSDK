#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENHINTWEIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F859B80)
#define RPG_GAMECORE_HIPPLENHINTWEIGHTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8599F0)

namespace RPG::GameCore {
namespace offsets {
struct HipplenHintWeightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17570u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequireStatGrade = 0x10u;
    static constexpr ::std::size_t kField_WorstAnswerWeight = 0x18u;
    static constexpr ::std::size_t kField_ApproximateAnswerWeight = 0x1Cu;
    static constexpr ::std::size_t kField_CorrectAnswerWeight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F859B80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8599F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenHintWeightConfig_TypeDefinitionIndex = 17570u;
#pragma pack(push, 1)
class HipplenHintWeightConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::HipplenRequireStatGrade* RequireStatGrade; // 0x10
    ::System::UInt32 WorstAnswerWeight; // 0x18
    ::System::UInt32 ApproximateAnswerWeight; // 0x1C
    ::System::UInt32 CorrectAnswerWeight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F859B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENHINTWEIGHTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENHINTWEIGHTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenHintWeightConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8599F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenHintWeightConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENHINTWEIGHTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenHintWeightConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENHINTWEIGHTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenHintWeightConfig) == 0x28, "HipplenHintWeightConfig size mismatch");
static_assert(offsetof(HipplenHintWeightConfig, RequireStatGrade) == 0x10, "HipplenHintWeightConfig.RequireStatGrade offset mismatch");
static_assert(offsetof(HipplenHintWeightConfig, WorstAnswerWeight) == 0x18, "HipplenHintWeightConfig.WorstAnswerWeight offset mismatch");
static_assert(offsetof(HipplenHintWeightConfig, ApproximateAnswerWeight) == 0x1C, "HipplenHintWeightConfig.ApproximateAnswerWeight offset mismatch");
static_assert(offsetof(HipplenHintWeightConfig, CorrectAnswerWeight) == 0x20, "HipplenHintWeightConfig.CorrectAnswerWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
