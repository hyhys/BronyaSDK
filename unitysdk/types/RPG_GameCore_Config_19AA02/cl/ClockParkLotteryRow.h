#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CLOCKPARKLOTTERYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F68E700)
#define RPG_GAMECORE_CLOCKPARKLOTTERYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F68E0B0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkLotteryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11536u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LotteryAttributeGain = 0x10u;
    static constexpr ::std::size_t kField_Weight = 0x18u;
    static constexpr ::std::size_t kField_LotteryType = 0x1Cu;
    static constexpr ::std::size_t kField_LotteryID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F68E700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F68E0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkLotteryRow_TypeDefinitionIndex = 11536u;
#pragma pack(push, 1)
class ClockParkLotteryRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::ClockParkAttribute* LotteryAttributeGain; // 0x10
    ::System::UInt32 Weight; // 0x18
    ::System::UInt32 LotteryType; // 0x1C
    ::System::UInt32 LotteryID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F68E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKLOTTERYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKLOTTERYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkLotteryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F68E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkLotteryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKLOTTERYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkLotteryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKLOTTERYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkLotteryRow) == 0x28, "ClockParkLotteryRow size mismatch");
static_assert(offsetof(ClockParkLotteryRow, LotteryAttributeGain) == 0x10, "ClockParkLotteryRow.LotteryAttributeGain offset mismatch");
static_assert(offsetof(ClockParkLotteryRow, Weight) == 0x18, "ClockParkLotteryRow.Weight offset mismatch");
static_assert(offsetof(ClockParkLotteryRow, LotteryType) == 0x1C, "ClockParkLotteryRow.LotteryType offset mismatch");
static_assert(offsetof(ClockParkLotteryRow, LotteryID) == 0x20, "ClockParkLotteryRow.LotteryID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
