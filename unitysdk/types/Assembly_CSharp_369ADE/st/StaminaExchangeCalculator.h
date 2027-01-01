#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAMINAEXCHANGECALCULATOR_CALCULATE_OFFSET UNITYSDK_OFFSET(0xF54BDA0)
#define RPG_CLIENT_STAMINAEXCHANGECALCULATOR_GETFUELITEMID_OFFSET UNITYSDK_OFFSET(0xF54C0C0)
#define RPG_CLIENT_STAMINAEXCHANGECALCULATOR_GETFUELTOSTAMINANUM_OFFSET UNITYSDK_OFFSET(0xF54C100)

namespace RPG::Client {
namespace offsets {
struct StaminaExchangeCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Calculate = 0xF54BDA0u;
    static constexpr ::std::uintptr_t kRva_m_GetFuelItemID = 0xF54C0C0u;
    static constexpr ::std::uintptr_t kRva_m_GetFuelToStaminaNum = 0xF54C100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaminaExchangeCalculator_TypeDefinitionIndex = 68862u;
#pragma pack(push, 1)
class StaminaExchangeCalculator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Calculate = ::RPG::Client::StaminaExchangeCalculatorResult* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Calculate { static constexpr ::std::uintptr_t rva = 0xF54BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Calculate"; using Fn = Fn_Calculate; };
    static ::RPG::Client::StaminaExchangeCalculatorResult* Calculate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAMINAEXCHANGECALCULATOR_CALCULATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaminaExchangeCalculatorResult* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAMINAEXCHANGECALCULATOR_CALCULATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetFuelItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_GetFuelItemID { static constexpr ::std::uintptr_t rva = 0xF54C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFuelItemID"; using Fn = Fn_m_GetFuelItemID; };
    static ::System::UInt32 m_GetFuelItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAMINAEXCHANGECALCULATOR_GETFUELITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAMINAEXCHANGECALCULATOR_GETFUELITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetFuelToStaminaNum = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_GetFuelToStaminaNum { static constexpr ::std::uintptr_t rva = 0xF54C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFuelToStaminaNum"; using Fn = Fn_m_GetFuelToStaminaNum; };
    static ::System::UInt32 m_GetFuelToStaminaNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAMINAEXCHANGECALCULATOR_GETFUELTOSTAMINANUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAMINAEXCHANGECALCULATOR_GETFUELTOSTAMINANUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaminaExchangeCalculator) == 0x10, "StaminaExchangeCalculator size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
