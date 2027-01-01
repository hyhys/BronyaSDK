#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CLOCKPARKRAIDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F690290)
#define RPG_GAMECORE_CLOCKPARKRAIDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F68FCE0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkRaidRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11540u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaidUnlockProgress = 0x10u;
    static constexpr ::std::size_t kField_RaidID = 0x14u;
    static constexpr ::std::size_t kField_RaidMapinfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F690290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F68FCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkRaidRow_TypeDefinitionIndex = 11540u;
#pragma pack(push, 1)
class ClockParkRaidRow : public ::Il2CppObject {
public:
    ::System::UInt32 RaidUnlockProgress; // 0x10
    ::System::UInt32 RaidID; // 0x14
    ::System::UInt32 RaidMapinfo; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F690290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKRAIDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKRAIDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkRaidRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F68FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkRaidRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKRAIDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkRaidRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKRAIDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkRaidRow) == 0x20, "ClockParkRaidRow size mismatch");
static_assert(offsetof(ClockParkRaidRow, RaidUnlockProgress) == 0x10, "ClockParkRaidRow.RaidUnlockProgress offset mismatch");
static_assert(offsetof(ClockParkRaidRow, RaidID) == 0x14, "ClockParkRaidRow.RaidID offset mismatch");
static_assert(offsetof(ClockParkRaidRow, RaidMapinfo) == 0x18, "ClockParkRaidRow.RaidMapinfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
