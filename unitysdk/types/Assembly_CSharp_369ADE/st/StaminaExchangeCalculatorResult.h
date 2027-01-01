#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAMINAEXCHANGECALCULATORRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF54C0B0)

namespace RPG::Client {
namespace offsets {
struct StaminaExchangeCalculatorResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68861u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FuelItemNum = 0x10u;
    static constexpr ::std::size_t kField_ReserveStaminaNum = 0x14u;
    static constexpr ::std::size_t kField_FuelItemID = 0x18u;
    static constexpr ::std::size_t kField_StaminaNum = 0x1Cu;
    static constexpr ::std::size_t kField_IsEnough = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF54C0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaminaExchangeCalculatorResult_TypeDefinitionIndex = 68861u;
#pragma pack(push, 1)
class StaminaExchangeCalculatorResult : public ::Il2CppObject {
public:
    ::System::UInt32 FuelItemNum; // 0x10
    ::System::UInt32 ReserveStaminaNum; // 0x14
    ::System::UInt32 FuelItemID; // 0x18
    ::System::UInt32 StaminaNum; // 0x1C
    ::System::Boolean IsEnough; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF54C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAMINAEXCHANGECALCULATORRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAMINAEXCHANGECALCULATORRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaminaExchangeCalculatorResult) == 0x28, "StaminaExchangeCalculatorResult size mismatch");
static_assert(offsetof(StaminaExchangeCalculatorResult, FuelItemNum) == 0x10, "StaminaExchangeCalculatorResult.FuelItemNum offset mismatch");
static_assert(offsetof(StaminaExchangeCalculatorResult, ReserveStaminaNum) == 0x14, "StaminaExchangeCalculatorResult.ReserveStaminaNum offset mismatch");
static_assert(offsetof(StaminaExchangeCalculatorResult, FuelItemID) == 0x18, "StaminaExchangeCalculatorResult.FuelItemID offset mismatch");
static_assert(offsetof(StaminaExchangeCalculatorResult, StaminaNum) == 0x1C, "StaminaExchangeCalculatorResult.StaminaNum offset mismatch");
static_assert(offsetof(StaminaExchangeCalculatorResult, IsEnough) == 0x20, "StaminaExchangeCalculatorResult.IsEnough offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
