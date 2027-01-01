#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVERTISINGBOARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F48B9C0)
#define RPG_GAMECORE_ADVERTISINGBOARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F48B780)

namespace RPG::GameCore {
namespace offsets {
struct AdvertisingBoardConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13023u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x10u;
    static constexpr ::std::size_t kField_IsSwitch = 0x11u;
    static constexpr ::std::size_t kField_AdvertisingBoardID = 0x14u;
    static constexpr ::std::size_t kField_VoiceID = 0x18u;
    static constexpr ::std::size_t kField_Interval = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F48B9C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F48B780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvertisingBoardConfigRow_TypeDefinitionIndex = 13023u;
#pragma pack(push, 1)
class AdvertisingBoardConfigRow : public ::Il2CppObject {
public:
    ::System::Boolean IsPlayerInvolved; // 0x10
    ::System::Boolean IsSwitch; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 AdvertisingBoardID; // 0x14
    ::System::UInt32 VoiceID; // 0x18
    ::System::Single Interval; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F48B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVERTISINGBOARDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVERTISINGBOARDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvertisingBoardConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F48B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvertisingBoardConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVERTISINGBOARDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvertisingBoardConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVERTISINGBOARDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvertisingBoardConfigRow) == 0x20, "AdvertisingBoardConfigRow size mismatch");
static_assert(offsetof(AdvertisingBoardConfigRow, IsPlayerInvolved) == 0x10, "AdvertisingBoardConfigRow.IsPlayerInvolved offset mismatch");
static_assert(offsetof(AdvertisingBoardConfigRow, IsSwitch) == 0x11, "AdvertisingBoardConfigRow.IsSwitch offset mismatch");
static_assert(offsetof(AdvertisingBoardConfigRow, AdvertisingBoardID) == 0x14, "AdvertisingBoardConfigRow.AdvertisingBoardID offset mismatch");
static_assert(offsetof(AdvertisingBoardConfigRow, VoiceID) == 0x18, "AdvertisingBoardConfigRow.VoiceID offset mismatch");
static_assert(offsetof(AdvertisingBoardConfigRow, Interval) == 0x1C, "AdvertisingBoardConfigRow.Interval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
