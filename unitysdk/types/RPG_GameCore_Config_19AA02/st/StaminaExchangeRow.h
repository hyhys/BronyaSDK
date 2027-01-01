#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STAMINAEXCHANGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC72E40)
#define RPG_GAMECORE_STAMINAEXCHANGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC72870)

namespace RPG::GameCore {
namespace offsets {
struct StaminaExchangeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15025u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Price = 0x10u;
    static constexpr ::std::size_t kField_ToStamina = 0x18u;
    static constexpr ::std::size_t kField_Times = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC72E40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC72870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaminaExchangeRow_TypeDefinitionIndex = 15025u;
#pragma pack(push, 1)
class StaminaExchangeRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* Price; // 0x10
    ::System::UInt32 ToStamina; // 0x18
    ::System::UInt32 Times; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC72E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAMINAEXCHANGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAMINAEXCHANGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StaminaExchangeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC72870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StaminaExchangeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAMINAEXCHANGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StaminaExchangeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAMINAEXCHANGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaminaExchangeRow) == 0x20, "StaminaExchangeRow size mismatch");
static_assert(offsetof(StaminaExchangeRow, Price) == 0x10, "StaminaExchangeRow.Price offset mismatch");
static_assert(offsetof(StaminaExchangeRow, ToStamina) == 0x18, "StaminaExchangeRow.ToStamina offset mismatch");
static_assert(offsetof(StaminaExchangeRow, Times) == 0x1C, "StaminaExchangeRow.Times offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
