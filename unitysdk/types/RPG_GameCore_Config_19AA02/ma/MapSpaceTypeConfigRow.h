#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapSpaceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAPSPACETYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F7D40)
#define RPG_GAMECORE_MAPSPACETYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8F7650)

namespace RPG::GameCore {
namespace offsets {
struct MapSpaceTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14533u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_MapSpaceType = 0x18u;
    static constexpr ::std::size_t kField_SortID = 0x1Cu;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F7D40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8F7650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapSpaceTypeConfigRow_TypeDefinitionIndex = 14533u;
#pragma pack(push, 1)
class MapSpaceTypeConfigRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::RPG::GameCore::MapSpaceType MapSpaceType; // 0x18
    ::System::Int32 SortID; // 0x1C
    ::RPG::Client::TextID Name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPSPACETYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPSPACETYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapSpaceTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8F7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapSpaceTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPSPACETYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapSpaceTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPSPACETYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapSpaceTypeConfigRow) == 0x30, "MapSpaceTypeConfigRow size mismatch");
static_assert(offsetof(MapSpaceTypeConfigRow, Icon) == 0x10, "MapSpaceTypeConfigRow.Icon offset mismatch");
static_assert(offsetof(MapSpaceTypeConfigRow, MapSpaceType) == 0x18, "MapSpaceTypeConfigRow.MapSpaceType offset mismatch");
static_assert(offsetof(MapSpaceTypeConfigRow, SortID) == 0x1C, "MapSpaceTypeConfigRow.SortID offset mismatch");
static_assert(offsetof(MapSpaceTypeConfigRow, Name) == 0x20, "MapSpaceTypeConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
