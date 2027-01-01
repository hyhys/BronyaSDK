#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRegion.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTNPCCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D6480)
#define RPG_GAMECORE_GRIDFIGHTNPCCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D60F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightNpcConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13929u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_RoundIcon = 0x18u;
    static constexpr ::std::size_t kField_NpcDesc = 0x20u;
    static constexpr ::std::size_t kField_NpcName = 0x30u;
    static constexpr ::std::size_t kField_PositionRegion = 0x40u;
    static constexpr ::std::size_t kField_IsEquippable = 0x44u;
    static constexpr ::std::size_t kField_NpcType = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D6480u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D60F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightNpcConfigRow_TypeDefinitionIndex = 13929u;
#pragma pack(push, 1)
class GridFightNpcConfigRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::System::String* RoundIcon; // 0x18
    ::RPG::Client::TextID NpcDesc; // 0x20
    ::RPG::Client::TextID NpcName; // 0x30
    ::RPG::GameCore::GridFightRegion PositionRegion; // 0x40
    ::System::Boolean IsEquippable; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::UInt32 NpcType; // 0x48
    ::System::UInt32 ID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTNPCCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTNPCCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightNpcConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightNpcConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTNPCCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightNpcConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTNPCCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightNpcConfigRow) == 0x50, "GridFightNpcConfigRow size mismatch");
static_assert(offsetof(GridFightNpcConfigRow, Icon) == 0x10, "GridFightNpcConfigRow.Icon offset mismatch");
static_assert(offsetof(GridFightNpcConfigRow, RoundIcon) == 0x18, "GridFightNpcConfigRow.RoundIcon offset mismatch");
static_assert(offsetof(GridFightNpcConfigRow, NpcDesc) == 0x20, "GridFightNpcConfigRow.NpcDesc offset mismatch");
static_assert(offsetof(GridFightNpcConfigRow, NpcName) == 0x30, "GridFightNpcConfigRow.NpcName offset mismatch");
static_assert(offsetof(GridFightNpcConfigRow, PositionRegion) == 0x40, "GridFightNpcConfigRow.PositionRegion offset mismatch");
static_assert(offsetof(GridFightNpcConfigRow, IsEquippable) == 0x44, "GridFightNpcConfigRow.IsEquippable offset mismatch");
static_assert(offsetof(GridFightNpcConfigRow, NpcType) == 0x48, "GridFightNpcConfigRow.NpcType offset mismatch");
static_assert(offsetof(GridFightNpcConfigRow, ID) == 0x4C, "GridFightNpcConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
