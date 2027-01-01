#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueExhibitionType.h"

#define RPG_GAMECORE_ROGUETOURNCONTENTEXHIBITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF0460)
#define RPG_GAMECORE_ROGUETOURNCONTENTEXHIBITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF0240)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournContentExhibitionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15559u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotIconPath = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_ExhibitionID = 0x28u;
    static constexpr ::std::size_t kField_ProgramGroupID = 0x2Cu;
    static constexpr ::std::size_t kField_ExhibitionType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF0460u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF0240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournContentExhibitionRow_TypeDefinitionIndex = 15559u;
#pragma pack(push, 1)
class RogueTournContentExhibitionRow : public ::Il2CppObject {
public:
    ::System::String* SlotIconPath; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::UInt32 ExhibitionID; // 0x28
    ::System::UInt32 ProgramGroupID; // 0x2C
    ::RPG::GameCore::RogueExhibitionType ExhibitionType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCONTENTEXHIBITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCONTENTEXHIBITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournContentExhibitionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournContentExhibitionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCONTENTEXHIBITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournContentExhibitionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCONTENTEXHIBITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournContentExhibitionRow) == 0x38, "RogueTournContentExhibitionRow size mismatch");
static_assert(offsetof(RogueTournContentExhibitionRow, SlotIconPath) == 0x10, "RogueTournContentExhibitionRow.SlotIconPath offset mismatch");
static_assert(offsetof(RogueTournContentExhibitionRow, ImagePath) == 0x18, "RogueTournContentExhibitionRow.ImagePath offset mismatch");
static_assert(offsetof(RogueTournContentExhibitionRow, IconPath) == 0x20, "RogueTournContentExhibitionRow.IconPath offset mismatch");
static_assert(offsetof(RogueTournContentExhibitionRow, ExhibitionID) == 0x28, "RogueTournContentExhibitionRow.ExhibitionID offset mismatch");
static_assert(offsetof(RogueTournContentExhibitionRow, ProgramGroupID) == 0x2C, "RogueTournContentExhibitionRow.ProgramGroupID offset mismatch");
static_assert(offsetof(RogueTournContentExhibitionRow, ExhibitionType) == 0x30, "RogueTournContentExhibitionRow.ExhibitionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
