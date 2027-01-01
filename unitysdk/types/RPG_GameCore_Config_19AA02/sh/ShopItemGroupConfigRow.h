#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupType.h"

#define RPG_GAMECORE_SHOPITEMGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8F1B0)
#define RPG_GAMECORE_SHOPITEMGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB8F000)

namespace RPG::GameCore {
namespace offsets {
struct ShopItemGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15629u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemID = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_GroupType = 0x18u;
    static constexpr ::std::size_t kField_RotateOrder = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8F1B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB8F000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopItemGroupConfigRow_TypeDefinitionIndex = 15629u;
#pragma pack(push, 1)
class ShopItemGroupConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ItemID; // 0x10
    ::System::UInt32 GroupID; // 0x14
    ::RPG::GameCore::GroupType GroupType; // 0x18
    ::System::UInt32 RotateOrder; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPITEMGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPITEMGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopItemGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB8F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShopItemGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPITEMGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopItemGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPITEMGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopItemGroupConfigRow) == 0x20, "ShopItemGroupConfigRow size mismatch");
static_assert(offsetof(ShopItemGroupConfigRow, ItemID) == 0x10, "ShopItemGroupConfigRow.ItemID offset mismatch");
static_assert(offsetof(ShopItemGroupConfigRow, GroupID) == 0x14, "ShopItemGroupConfigRow.GroupID offset mismatch");
static_assert(offsetof(ShopItemGroupConfigRow, GroupType) == 0x18, "ShopItemGroupConfigRow.GroupType offset mismatch");
static_assert(offsetof(ShopItemGroupConfigRow, RotateOrder) == 0x1C, "ShopItemGroupConfigRow.RotateOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
