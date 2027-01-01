#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GMACCOUNTEQUIPMENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F798FD0)
#define RPG_GAMECORE_GMACCOUNTEQUIPMENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F798DE0)

namespace RPG::GameCore {
namespace offsets {
struct GMAccountEquipmentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13778u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemEquipmentID = 0x10u;
    static constexpr ::std::size_t kField_ItemEquipmentNum = 0x14u;
    static constexpr ::std::size_t kField_ItemEquipmentLevel = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F798FD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F798DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMAccountEquipmentConfigRow_TypeDefinitionIndex = 13778u;
#pragma pack(push, 1)
class GMAccountEquipmentConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ItemEquipmentID; // 0x10
    ::System::UInt32 ItemEquipmentNum; // 0x14
    ::System::UInt32 ItemEquipmentLevel; // 0x18
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F798FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GMACCOUNTEQUIPMENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GMACCOUNTEQUIPMENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GMAccountEquipmentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F798DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GMAccountEquipmentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GMACCOUNTEQUIPMENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GMAccountEquipmentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GMACCOUNTEQUIPMENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMAccountEquipmentConfigRow) == 0x28, "GMAccountEquipmentConfigRow size mismatch");
static_assert(offsetof(GMAccountEquipmentConfigRow, ItemEquipmentID) == 0x10, "GMAccountEquipmentConfigRow.ItemEquipmentID offset mismatch");
static_assert(offsetof(GMAccountEquipmentConfigRow, ItemEquipmentNum) == 0x14, "GMAccountEquipmentConfigRow.ItemEquipmentNum offset mismatch");
static_assert(offsetof(GMAccountEquipmentConfigRow, ItemEquipmentLevel) == 0x18, "GMAccountEquipmentConfigRow.ItemEquipmentLevel offset mismatch");
static_assert(offsetof(GMAccountEquipmentConfigRow, GroupID) == 0x1C, "GMAccountEquipmentConfigRow.GroupID offset mismatch");
static_assert(offsetof(GMAccountEquipmentConfigRow, ID) == 0x20, "GMAccountEquipmentConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
