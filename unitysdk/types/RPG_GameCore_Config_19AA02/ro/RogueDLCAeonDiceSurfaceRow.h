#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCAEONDICESURFACEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA73C0)
#define RPG_GAMECORE_ROGUEDLCAEONDICESURFACEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA6A40)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCAeonDiceSurfaceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15267u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Dice3DSurfaceList = 0x10u;
    static constexpr ::std::size_t kField_DiceSurfaceIcon = 0x18u;
    static constexpr ::std::size_t kField_DescParam = 0x20u;
    static constexpr ::std::size_t kField_DiceEffectParam = 0x28u;
    static constexpr ::std::size_t kField_ExtraEffect = 0x30u;
    static constexpr ::std::size_t kField_DiceEffectType = 0x38u;
    static constexpr ::std::size_t kField_DiceActiveStage = 0x3Cu;
    static constexpr ::std::size_t kField_DiceSurfaceName = 0x40u;
    static constexpr ::std::size_t kField_AeonSurfaceDiceID = 0x50u;
    static constexpr ::std::size_t kField_Rarity = 0x54u;
    static constexpr ::std::size_t kField_AeonDiceID = 0x58u;
    static constexpr ::std::size_t kField_Sort = 0x5Cu;
    static constexpr ::std::size_t kField_DiceSurfaceDesc = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA73C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA6A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCAeonDiceSurfaceRow_TypeDefinitionIndex = 15267u;
#pragma pack(push, 1)
class RogueDLCAeonDiceSurfaceRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* Dice3DSurfaceList; // 0x10
    ::System::String* DiceSurfaceIcon; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParam; // 0x20
    ::Il2CppArray<::System::UInt32>* DiceEffectParam; // 0x28
    ::Il2CppArray<::System::UInt32>* ExtraEffect; // 0x30
    ::RPG::GameCore::ModifierEffectType DiceEffectType; // 0x38
    ::System::UInt32 DiceActiveStage; // 0x3C
    ::RPG::Client::TextID DiceSurfaceName; // 0x40
    ::System::UInt32 AeonSurfaceDiceID; // 0x50
    ::System::UInt32 Rarity; // 0x54
    ::System::UInt32 AeonDiceID; // 0x58
    ::System::UInt32 Sort; // 0x5C
    ::RPG::Client::TextID DiceSurfaceDesc; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONDICESURFACEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONDICESURFACEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonDiceSurfaceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCAeonDiceSurfaceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONDICESURFACEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonDiceSurfaceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONDICESURFACEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCAeonDiceSurfaceRow) == 0x70, "RogueDLCAeonDiceSurfaceRow size mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, Dice3DSurfaceList) == 0x10, "RogueDLCAeonDiceSurfaceRow.Dice3DSurfaceList offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, DiceSurfaceIcon) == 0x18, "RogueDLCAeonDiceSurfaceRow.DiceSurfaceIcon offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, DescParam) == 0x20, "RogueDLCAeonDiceSurfaceRow.DescParam offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, DiceEffectParam) == 0x28, "RogueDLCAeonDiceSurfaceRow.DiceEffectParam offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, ExtraEffect) == 0x30, "RogueDLCAeonDiceSurfaceRow.ExtraEffect offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, DiceEffectType) == 0x38, "RogueDLCAeonDiceSurfaceRow.DiceEffectType offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, DiceActiveStage) == 0x3C, "RogueDLCAeonDiceSurfaceRow.DiceActiveStage offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, DiceSurfaceName) == 0x40, "RogueDLCAeonDiceSurfaceRow.DiceSurfaceName offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, AeonSurfaceDiceID) == 0x50, "RogueDLCAeonDiceSurfaceRow.AeonSurfaceDiceID offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, Rarity) == 0x54, "RogueDLCAeonDiceSurfaceRow.Rarity offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, AeonDiceID) == 0x58, "RogueDLCAeonDiceSurfaceRow.AeonDiceID offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, Sort) == 0x5C, "RogueDLCAeonDiceSurfaceRow.Sort offset mismatch");
static_assert(offsetof(RogueDLCAeonDiceSurfaceRow, DiceSurfaceDesc) == 0x60, "RogueDLCAeonDiceSurfaceRow.DiceSurfaceDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
