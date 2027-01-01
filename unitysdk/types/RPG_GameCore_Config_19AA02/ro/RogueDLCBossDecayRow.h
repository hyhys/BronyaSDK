#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChessRogueDecayEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCBOSSDECAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAAE2A0)
#define RPG_GAMECORE_ROGUEDLCBOSSDECAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAAD910)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCBossDecayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15311u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DescParam = 0x10u;
    static constexpr ::std::size_t kField_DecayIcon = 0x18u;
    static constexpr ::std::size_t kField_BossEffectIcon = 0x20u;
    static constexpr ::std::size_t kField_ExtraDesc = 0x28u;
    static constexpr ::std::size_t kField_EffectParamList = 0x30u;
    static constexpr ::std::size_t kField_BossDecayDesc = 0x38u;
    static constexpr ::std::size_t kField_IsBuff = 0x48u;
    static constexpr ::std::size_t kField_EffectType = 0x4Cu;
    static constexpr ::std::size_t kField_BossDecayID = 0x50u;
    static constexpr ::std::size_t kField_BossDecayName = 0x58u;
    static constexpr ::std::size_t kField_BossDecayComeFrom = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAAE2A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAAD910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCBossDecayRow_TypeDefinitionIndex = 15311u;
#pragma pack(push, 1)
class RogueDLCBossDecayRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParam; // 0x10
    ::System::String* DecayIcon; // 0x18
    ::System::String* BossEffectIcon; // 0x20
    ::Il2CppArray<::System::UInt32>* ExtraDesc; // 0x28
    ::Il2CppArray<::System::UInt32>* EffectParamList; // 0x30
    ::RPG::Client::TextID BossDecayDesc; // 0x38
    ::System::Boolean IsBuff; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::RPG::GameCore::ChessRogueDecayEffectType EffectType; // 0x4C
    ::System::UInt32 BossDecayID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID BossDecayName; // 0x58
    ::RPG::Client::TextID BossDecayComeFrom; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAAE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCBOSSDECAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCBOSSDECAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCBossDecayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAAD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCBossDecayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCBOSSDECAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCBossDecayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCBOSSDECAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCBossDecayRow) == 0x78, "RogueDLCBossDecayRow size mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, DescParam) == 0x10, "RogueDLCBossDecayRow.DescParam offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, DecayIcon) == 0x18, "RogueDLCBossDecayRow.DecayIcon offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, BossEffectIcon) == 0x20, "RogueDLCBossDecayRow.BossEffectIcon offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, ExtraDesc) == 0x28, "RogueDLCBossDecayRow.ExtraDesc offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, EffectParamList) == 0x30, "RogueDLCBossDecayRow.EffectParamList offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, BossDecayDesc) == 0x38, "RogueDLCBossDecayRow.BossDecayDesc offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, IsBuff) == 0x48, "RogueDLCBossDecayRow.IsBuff offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, EffectType) == 0x4C, "RogueDLCBossDecayRow.EffectType offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, BossDecayID) == 0x50, "RogueDLCBossDecayRow.BossDecayID offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, BossDecayName) == 0x58, "RogueDLCBossDecayRow.BossDecayName offset mismatch");
static_assert(offsetof(RogueDLCBossDecayRow, BossDecayComeFrom) == 0x68, "RogueDLCBossDecayRow.BossDecayComeFrom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
