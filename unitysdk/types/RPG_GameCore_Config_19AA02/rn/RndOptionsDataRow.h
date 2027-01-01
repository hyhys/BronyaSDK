#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rn/RndGroupType.h"

#define RPG_GAMECORE_RNDOPTIONSDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA8C900)
#define RPG_GAMECORE_RNDOPTIONSDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA8C620)

namespace RPG::GameCore {
namespace offsets {
struct RndOptionsDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15188u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonPath = 0x10u;
    static constexpr ::std::size_t kField_MenuItemType = 0x18u;
    static constexpr ::std::size_t kField_MenuItemID = 0x20u;
    static constexpr ::std::size_t kField_UnlockQuestID = 0x24u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_DialogShowOrder = 0x30u;
    static constexpr ::std::size_t kField_Weight = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA8C900u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA8C620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RndOptionsDataRow_TypeDefinitionIndex = 15188u;
#pragma pack(push, 1)
class RndOptionsDataRow : public ::Il2CppObject {
public:
    ::System::String* JsonPath; // 0x10
    ::RPG::GameCore::JsonEnum* MenuItemType; // 0x18
    ::System::UInt32 MenuItemID; // 0x20
    ::System::UInt32 UnlockQuestID; // 0x24
    ::RPG::GameCore::RndGroupType GroupID; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 DialogShowOrder; // 0x30
    ::System::UInt32 Weight; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA8C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RNDOPTIONSDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RNDOPTIONSDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RndOptionsDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA8C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RndOptionsDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RNDOPTIONSDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RndOptionsDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RNDOPTIONSDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RndOptionsDataRow) == 0x38, "RndOptionsDataRow size mismatch");
static_assert(offsetof(RndOptionsDataRow, JsonPath) == 0x10, "RndOptionsDataRow.JsonPath offset mismatch");
static_assert(offsetof(RndOptionsDataRow, MenuItemType) == 0x18, "RndOptionsDataRow.MenuItemType offset mismatch");
static_assert(offsetof(RndOptionsDataRow, MenuItemID) == 0x20, "RndOptionsDataRow.MenuItemID offset mismatch");
static_assert(offsetof(RndOptionsDataRow, UnlockQuestID) == 0x24, "RndOptionsDataRow.UnlockQuestID offset mismatch");
static_assert(offsetof(RndOptionsDataRow, GroupID) == 0x28, "RndOptionsDataRow.GroupID offset mismatch");
static_assert(offsetof(RndOptionsDataRow, ID) == 0x2C, "RndOptionsDataRow.ID offset mismatch");
static_assert(offsetof(RndOptionsDataRow, DialogShowOrder) == 0x30, "RndOptionsDataRow.DialogShowOrder offset mismatch");
static_assert(offsetof(RndOptionsDataRow, Weight) == 0x34, "RndOptionsDataRow.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
