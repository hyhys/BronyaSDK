#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TREASUREDUNGEONAVATARCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCFBE90)
#define RPG_GAMECORE_TREASUREDUNGEONAVATARCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCFB650)

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonAvatarConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12970u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigureDiff = 0x10u;
    static constexpr ::std::size_t kField_Dialogue3 = 0x18u;
    static constexpr ::std::size_t kField_Dialogue2 = 0x28u;
    static constexpr ::std::size_t kField_Dialogue1 = 0x38u;
    static constexpr ::std::size_t kField_AvatarPickID = 0x48u;
    static constexpr ::std::size_t kField_FigureScale = 0x4Cu;
    static constexpr ::std::size_t kField_SpecialAvataID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCFBE90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCFB650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonAvatarConfigRow_TypeDefinitionIndex = 12970u;
#pragma pack(push, 1)
class TreasureDungeonAvatarConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* FigureDiff; // 0x10
    ::RPG::Client::TextID Dialogue3; // 0x18
    ::RPG::Client::TextID Dialogue2; // 0x28
    ::RPG::Client::TextID Dialogue1; // 0x38
    ::System::UInt32 AvatarPickID; // 0x48
    ::System::Single FigureScale; // 0x4C
    ::System::UInt32 SpecialAvataID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCFBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONAVATARCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONAVATARCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonAvatarConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCFB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TreasureDungeonAvatarConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TREASUREDUNGEONAVATARCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TreasureDungeonAvatarConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TREASUREDUNGEONAVATARCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonAvatarConfigRow) == 0x58, "TreasureDungeonAvatarConfigRow size mismatch");
static_assert(offsetof(TreasureDungeonAvatarConfigRow, FigureDiff) == 0x10, "TreasureDungeonAvatarConfigRow.FigureDiff offset mismatch");
static_assert(offsetof(TreasureDungeonAvatarConfigRow, Dialogue3) == 0x18, "TreasureDungeonAvatarConfigRow.Dialogue3 offset mismatch");
static_assert(offsetof(TreasureDungeonAvatarConfigRow, Dialogue2) == 0x28, "TreasureDungeonAvatarConfigRow.Dialogue2 offset mismatch");
static_assert(offsetof(TreasureDungeonAvatarConfigRow, Dialogue1) == 0x38, "TreasureDungeonAvatarConfigRow.Dialogue1 offset mismatch");
static_assert(offsetof(TreasureDungeonAvatarConfigRow, AvatarPickID) == 0x48, "TreasureDungeonAvatarConfigRow.AvatarPickID offset mismatch");
static_assert(offsetof(TreasureDungeonAvatarConfigRow, FigureScale) == 0x4C, "TreasureDungeonAvatarConfigRow.FigureScale offset mismatch");
static_assert(offsetof(TreasureDungeonAvatarConfigRow, SpecialAvataID) == 0x50, "TreasureDungeonAvatarConfigRow.SpecialAvataID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
