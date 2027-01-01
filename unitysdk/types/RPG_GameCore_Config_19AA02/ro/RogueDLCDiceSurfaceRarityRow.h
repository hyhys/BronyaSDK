#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEDLCDICESURFACERARITYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB1230)
#define RPG_GAMECORE_ROGUEDLCDICESURFACERARITYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB0BF0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCDiceSurfaceRarityRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15269u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DiceSurfaceRarityImage = 0x10u;
    static constexpr ::std::size_t kField_NameColor = 0x18u;
    static constexpr ::std::size_t kField_Rarity = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB1230u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB0BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCDiceSurfaceRarityRow_TypeDefinitionIndex = 15269u;
#pragma pack(push, 1)
class RogueDLCDiceSurfaceRarityRow : public ::Il2CppObject {
public:
    ::System::String* DiceSurfaceRarityImage; // 0x10
    ::System::String* NameColor; // 0x18
    ::System::UInt32 Rarity; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCDICESURFACERARITYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCDICESURFACERARITYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCDiceSurfaceRarityRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCDiceSurfaceRarityRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCDICESURFACERARITYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCDiceSurfaceRarityRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCDICESURFACERARITYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCDiceSurfaceRarityRow) == 0x28, "RogueDLCDiceSurfaceRarityRow size mismatch");
static_assert(offsetof(RogueDLCDiceSurfaceRarityRow, DiceSurfaceRarityImage) == 0x10, "RogueDLCDiceSurfaceRarityRow.DiceSurfaceRarityImage offset mismatch");
static_assert(offsetof(RogueDLCDiceSurfaceRarityRow, NameColor) == 0x18, "RogueDLCDiceSurfaceRarityRow.NameColor offset mismatch");
static_assert(offsetof(RogueDLCDiceSurfaceRarityRow, Rarity) == 0x20, "RogueDLCDiceSurfaceRarityRow.Rarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
