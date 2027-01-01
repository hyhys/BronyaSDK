#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenOutfitType.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENOUTFITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F411580)
#define RPG_GAMECORE_ACTIVITYHIPPLENOUTFITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F411340)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenOutfitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12083u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColorName = 0x10u;
    static constexpr ::std::size_t kField_PartID = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::size_t kField_ItemID = 0x20u;
    static constexpr ::std::size_t kField_IsDefault = 0x24u;
    static constexpr ::std::size_t kField_MaterialID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F411580u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F411340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenOutfitRow_TypeDefinitionIndex = 12083u;
#pragma pack(push, 1)
class ActivityHipplenOutfitRow : public ::Il2CppObject {
public:
    ::System::String* ColorName; // 0x10
    ::System::UInt32 PartID; // 0x18
    ::RPG::GameCore::HipplenOutfitType Type; // 0x1C
    ::System::UInt32 ItemID; // 0x20
    ::System::Boolean IsDefault; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 MaterialID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F411580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENOUTFITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENOUTFITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenOutfitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F411340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenOutfitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENOUTFITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenOutfitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENOUTFITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenOutfitRow) == 0x30, "ActivityHipplenOutfitRow size mismatch");
static_assert(offsetof(ActivityHipplenOutfitRow, ColorName) == 0x10, "ActivityHipplenOutfitRow.ColorName offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitRow, PartID) == 0x18, "ActivityHipplenOutfitRow.PartID offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitRow, Type) == 0x1C, "ActivityHipplenOutfitRow.Type offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitRow, ItemID) == 0x20, "ActivityHipplenOutfitRow.ItemID offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitRow, IsDefault) == 0x24, "ActivityHipplenOutfitRow.IsDefault offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitRow, MaterialID) == 0x28, "ActivityHipplenOutfitRow.MaterialID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
