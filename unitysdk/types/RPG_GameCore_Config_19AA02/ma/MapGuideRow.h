#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAPGUIDEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F1970)
#define RPG_GAMECORE_MAPGUIDEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8F1220)

namespace RPG::GameCore {
namespace offsets {
struct MapGuideRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14585u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapGuideIconPath = 0x10u;
    static constexpr ::std::size_t kField_SheetID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_WorldID = 0x20u;
    static constexpr ::std::size_t kField_SheetType = 0x24u;
    static constexpr ::std::size_t kField_MapGuideName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F1970u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8F1220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapGuideRow_TypeDefinitionIndex = 14585u;
#pragma pack(push, 1)
class MapGuideRow : public ::Il2CppObject {
public:
    ::System::String* MapGuideIconPath; // 0x10
    ::System::UInt32 SheetID; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 WorldID; // 0x20
    ::System::UInt32 SheetType; // 0x24
    ::RPG::Client::TextID MapGuideName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPGUIDEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPGUIDEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapGuideRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8F1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapGuideRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPGUIDEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapGuideRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPGUIDEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapGuideRow) == 0x38, "MapGuideRow size mismatch");
static_assert(offsetof(MapGuideRow, MapGuideIconPath) == 0x10, "MapGuideRow.MapGuideIconPath offset mismatch");
static_assert(offsetof(MapGuideRow, SheetID) == 0x18, "MapGuideRow.SheetID offset mismatch");
static_assert(offsetof(MapGuideRow, ID) == 0x1C, "MapGuideRow.ID offset mismatch");
static_assert(offsetof(MapGuideRow, WorldID) == 0x20, "MapGuideRow.WorldID offset mismatch");
static_assert(offsetof(MapGuideRow, SheetType) == 0x24, "MapGuideRow.SheetType offset mismatch");
static_assert(offsetof(MapGuideRow, MapGuideName) == 0x28, "MapGuideRow.MapGuideName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
