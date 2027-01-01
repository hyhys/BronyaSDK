#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLEPROPERTYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DF330)
#define RPG_GAMECORE_GRIDFIGHTROLEPROPERTYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DEFA0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRolePropertyConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13981u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_MiniIconPath = 0x18u;
    static constexpr ::std::size_t kField_PropertyType = 0x20u;
    static constexpr ::std::size_t kField_ExtraEffectID = 0x24u;
    static constexpr ::std::size_t kField_PanelPropertyName = 0x28u;
    static constexpr ::std::size_t kField_PropertyName = 0x38u;
    static constexpr ::std::size_t kField_IsDisplay = 0x48u;
    static constexpr ::std::size_t kField_Order = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DF330u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DEFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRolePropertyConfigRow_TypeDefinitionIndex = 13981u;
#pragma pack(push, 1)
class GridFightRolePropertyConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* MiniIconPath; // 0x18
    ::RPG::GameCore::AvatarPropertyType PropertyType; // 0x20
    ::System::UInt32 ExtraEffectID; // 0x24
    ::RPG::Client::TextID PanelPropertyName; // 0x28
    ::RPG::Client::TextID PropertyName; // 0x38
    ::System::Boolean IsDisplay; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 Order; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEPROPERTYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEPROPERTYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRolePropertyConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRolePropertyConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEPROPERTYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRolePropertyConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEPROPERTYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRolePropertyConfigRow) == 0x50, "GridFightRolePropertyConfigRow size mismatch");
static_assert(offsetof(GridFightRolePropertyConfigRow, IconPath) == 0x10, "GridFightRolePropertyConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfigRow, MiniIconPath) == 0x18, "GridFightRolePropertyConfigRow.MiniIconPath offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfigRow, PropertyType) == 0x20, "GridFightRolePropertyConfigRow.PropertyType offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfigRow, ExtraEffectID) == 0x24, "GridFightRolePropertyConfigRow.ExtraEffectID offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfigRow, PanelPropertyName) == 0x28, "GridFightRolePropertyConfigRow.PanelPropertyName offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfigRow, PropertyName) == 0x38, "GridFightRolePropertyConfigRow.PropertyName offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfigRow, IsDisplay) == 0x48, "GridFightRolePropertyConfigRow.IsDisplay offset mismatch");
static_assert(offsetof(GridFightRolePropertyConfigRow, Order) == 0x4C, "GridFightRolePropertyConfigRow.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
