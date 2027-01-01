#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCAEONDICEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA6200)
#define RPG_GAMECORE_ROGUEDLCAEONDICEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA5830)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCAeonDiceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15265u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoundSuspensionStop = 0x10u;
    static constexpr ::std::size_t kField_SoundRoll = 0x18u;
    static constexpr ::std::size_t kField_DiceModel = 0x20u;
    static constexpr ::std::size_t kField_SoundReRoll = 0x28u;
    static constexpr ::std::size_t kField_SoundSuspensionStart = 0x30u;
    static constexpr ::std::size_t kField_ExtraEffect = 0x38u;
    static constexpr ::std::size_t kField_DescParam = 0x40u;
    static constexpr ::std::size_t kField_DiceIcon = 0x48u;
    static constexpr ::std::size_t kField_StartDescParam = 0x50u;
    static constexpr ::std::size_t kField_DiceShortDesc = 0x58u;
    static constexpr ::std::size_t kField_DiceCountDesc = 0x68u;
    static constexpr ::std::size_t kField_AeonDiceID = 0x78u;
    static constexpr ::std::size_t kField_DiceStartEffectDesc = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA6200u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA5830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCAeonDiceRow_TypeDefinitionIndex = 15265u;
#pragma pack(push, 1)
class RogueDLCAeonDiceRow : public ::Il2CppObject {
public:
    ::System::String* SoundSuspensionStop; // 0x10
    ::System::String* SoundRoll; // 0x18
    ::System::String* DiceModel; // 0x20
    ::System::String* SoundReRoll; // 0x28
    ::System::String* SoundSuspensionStart; // 0x30
    ::Il2CppArray<::System::UInt32>* ExtraEffect; // 0x38
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParam; // 0x40
    ::System::String* DiceIcon; // 0x48
    ::Il2CppArray<::System::UInt32>* StartDescParam; // 0x50
    ::RPG::Client::TextID DiceShortDesc; // 0x58
    ::RPG::Client::TextID DiceCountDesc; // 0x68
    ::System::UInt32 AeonDiceID; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::Client::TextID DiceStartEffectDesc; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONDICEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONDICEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonDiceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCAeonDiceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONDICEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonDiceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONDICEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCAeonDiceRow) == 0x90, "RogueDLCAeonDiceRow size mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, SoundSuspensionStop) == 0x10, "RogueDLCAeonDiceRow.SoundSuspensionStop offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, SoundRoll) == 0x18, "RogueDLCAeonDiceRow.SoundRoll offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, DiceModel) == 0x20, "RogueDLCAeonDiceRow.DiceModel offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, SoundReRoll) == 0x28, "RogueDLCAeonDiceRow.SoundReRoll offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, SoundSuspensionStart) == 0x30, "RogueDLCAeonDiceRow.SoundSuspensionStart offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, ExtraEffect) == 0x38, "RogueDLCAeonDiceRow.ExtraEffect offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, DescParam) == 0x40, "RogueDLCAeonDiceRow.DescParam offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, DiceIcon) == 0x48, "RogueDLCAeonDiceRow.DiceIcon offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, StartDescParam) == 0x50, "RogueDLCAeonDiceRow.StartDescParam offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, DiceShortDesc) == 0x58, "RogueDLCAeonDiceRow.DiceShortDesc offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, DiceCountDesc) == 0x68, "RogueDLCAeonDiceRow.DiceCountDesc offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, AeonDiceID) == 0x78, "RogueDLCAeonDiceRow.AeonDiceID offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceRow, DiceStartEffectDesc) == 0x80, "RogueDLCAeonDiceRow.DiceStartEffectDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
