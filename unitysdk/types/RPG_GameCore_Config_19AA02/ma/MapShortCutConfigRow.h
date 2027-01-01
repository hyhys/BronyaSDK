#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapShortCutType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAPSHORTCUTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F6DD0)
#define RPG_GAMECORE_MAPSHORTCUTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8F65F0)

namespace RPG::GameCore {
namespace offsets {
struct MapShortCutConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13004u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Params = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x24u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x38u;
    static constexpr ::std::size_t kField_UnlockID = 0x3Cu;
    static constexpr ::std::size_t kField_EntranceID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F6DD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8F65F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapShortCutConfigRow_TypeDefinitionIndex = 13004u;
#pragma pack(push, 1)
class MapShortCutConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* Params; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 MappingInfoID; // 0x24
    ::RPG::Client::TextID Name; // 0x28
    ::RPG::GameCore::MapShortCutType Type; // 0x38
    ::System::UInt32 UnlockID; // 0x3C
    ::System::UInt32 EntranceID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPSHORTCUTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPSHORTCUTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapShortCutConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8F65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapShortCutConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPSHORTCUTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapShortCutConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPSHORTCUTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapShortCutConfigRow) == 0x48, "MapShortCutConfigRow size mismatch");
static_assert(offsetof(MapShortCutConfigRow, IconPath) == 0x10, "MapShortCutConfigRow.IconPath offset mismatch");
static_assert(offsetof(MapShortCutConfigRow, Params) == 0x18, "MapShortCutConfigRow.Params offset mismatch");
static_assert(offsetof(MapShortCutConfigRow, ID) == 0x20, "MapShortCutConfigRow.ID offset mismatch");
static_assert(offsetof(MapShortCutConfigRow, MappingInfoID) == 0x24, "MapShortCutConfigRow.MappingInfoID offset mismatch");
static_assert(offsetof(MapShortCutConfigRow, Name) == 0x28, "MapShortCutConfigRow.Name offset mismatch");
static_assert(offsetof(MapShortCutConfigRow, Type) == 0x38, "MapShortCutConfigRow.Type offset mismatch");
static_assert(offsetof(MapShortCutConfigRow, UnlockID) == 0x3C, "MapShortCutConfigRow.UnlockID offset mismatch");
static_assert(offsetof(MapShortCutConfigRow, EntranceID) == 0x40, "MapShortCutConfigRow.EntranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
