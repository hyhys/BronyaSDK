#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapSpaceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_NAVMAPTABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F999840)
#define RPG_GAMECORE_NAVMAPTABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F999090)

namespace RPG::GameCore {
namespace offsets {
struct NavMapTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14525u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldID = 0x10u;
    static constexpr ::std::size_t kField_SortID = 0x14u;
    static constexpr ::std::size_t kField_MenuIconID = 0x18u;
    static constexpr ::std::size_t kField_MapSpaceType = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_Desc = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F999840u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F999090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMapTabRow_TypeDefinitionIndex = 14525u;
#pragma pack(push, 1)
class NavMapTabRow : public ::Il2CppObject {
public:
    ::System::UInt32 WorldID; // 0x10
    ::System::UInt32 SortID; // 0x14
    ::System::UInt32 MenuIconID; // 0x18
    ::RPG::GameCore::MapSpaceType MapSpaceType; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Desc; // 0x28
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F999840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NAVMAPTABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NAVMAPTABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NavMapTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F999090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::NavMapTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NAVMAPTABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NavMapTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NAVMAPTABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMapTabRow) == 0x48, "NavMapTabRow size mismatch");
static_assert(offsetof(NavMapTabRow, WorldID) == 0x10, "NavMapTabRow.WorldID offset mismatch");
static_assert(offsetof(NavMapTabRow, SortID) == 0x14, "NavMapTabRow.SortID offset mismatch");
static_assert(offsetof(NavMapTabRow, MenuIconID) == 0x18, "NavMapTabRow.MenuIconID offset mismatch");
static_assert(offsetof(NavMapTabRow, MapSpaceType) == 0x1C, "NavMapTabRow.MapSpaceType offset mismatch");
static_assert(offsetof(NavMapTabRow, ID) == 0x20, "NavMapTabRow.ID offset mismatch");
static_assert(offsetof(NavMapTabRow, Desc) == 0x28, "NavMapTabRow.Desc offset mismatch");
static_assert(offsetof(NavMapTabRow, Name) == 0x38, "NavMapTabRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
