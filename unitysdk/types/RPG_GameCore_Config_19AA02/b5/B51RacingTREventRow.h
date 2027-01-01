#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingTREventType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_B51RACINGTREVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F0590)
#define RPG_GAMECORE_B51RACINGTREVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4F01B0)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingTREventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11282u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarIconPath = 0x10u;
    static constexpr ::std::size_t kField_TRName = 0x18u;
    static constexpr ::std::size_t kField_TRContent = 0x28u;
    static constexpr ::std::size_t kField_VoiceID = 0x38u;
    static constexpr ::std::size_t kField_Priority = 0x3Cu;
    static constexpr ::std::size_t kField_DriverID = 0x40u;
    static constexpr ::std::size_t kField_MaxCount = 0x44u;
    static constexpr ::std::size_t kField_TypeCD = 0x48u;
    static constexpr ::std::size_t kField_Type = 0x4Cu;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F0590u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4F01B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingTREventRow_TypeDefinitionIndex = 11282u;
#pragma pack(push, 1)
class B51RacingTREventRow : public ::Il2CppObject {
public:
    ::System::String* AvatarIconPath; // 0x10
    ::RPG::Client::TextID TRName; // 0x18
    ::RPG::Client::TextID TRContent; // 0x28
    ::System::UInt32 VoiceID; // 0x38
    ::System::UInt32 Priority; // 0x3C
    ::System::UInt32 DriverID; // 0x40
    ::System::UInt32 MaxCount; // 0x44
    ::System::Single TypeCD; // 0x48
    ::RPG::GameCore::B51RacingTREventType Type; // 0x4C
    ::System::UInt32 ID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGTREVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGTREVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingTREventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4F01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingTREventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGTREVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingTREventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGTREVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingTREventRow) == 0x58, "B51RacingTREventRow size mismatch");
static_assert(offsetof(B51RacingTREventRow, AvatarIconPath) == 0x10, "B51RacingTREventRow.AvatarIconPath offset mismatch");
static_assert(offsetof(B51RacingTREventRow, TRName) == 0x18, "B51RacingTREventRow.TRName offset mismatch");
static_assert(offsetof(B51RacingTREventRow, TRContent) == 0x28, "B51RacingTREventRow.TRContent offset mismatch");
static_assert(offsetof(B51RacingTREventRow, VoiceID) == 0x38, "B51RacingTREventRow.VoiceID offset mismatch");
static_assert(offsetof(B51RacingTREventRow, Priority) == 0x3C, "B51RacingTREventRow.Priority offset mismatch");
static_assert(offsetof(B51RacingTREventRow, DriverID) == 0x40, "B51RacingTREventRow.DriverID offset mismatch");
static_assert(offsetof(B51RacingTREventRow, MaxCount) == 0x44, "B51RacingTREventRow.MaxCount offset mismatch");
static_assert(offsetof(B51RacingTREventRow, TypeCD) == 0x48, "B51RacingTREventRow.TypeCD offset mismatch");
static_assert(offsetof(B51RacingTREventRow, Type) == 0x4C, "B51RacingTREventRow.Type offset mismatch");
static_assert(offsetof(B51RacingTREventRow, ID) == 0x50, "B51RacingTREventRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
