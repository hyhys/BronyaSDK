#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemDisplaySortType.h"

#define RPG_GAMECORE_ITEMDISPLAYSORTNEWROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F883050)
#define RPG_GAMECORE_ITEMDISPLAYSORTNEWROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F882E60)

namespace RPG::GameCore {
namespace offsets {
struct ItemDisplaySortNewRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14411u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SortID = 0x10u;
    static constexpr ::std::size_t kField_Rank = 0x14u;
    static constexpr ::std::size_t kField_Param = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F883050u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F882E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemDisplaySortNewRow_TypeDefinitionIndex = 14411u;
#pragma pack(push, 1)
class ItemDisplaySortNewRow : public ::Il2CppObject {
public:
    ::System::Int32 SortID; // 0x10
    ::System::UInt32 Rank; // 0x14
    ::System::UInt32 Param; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::RPG::GameCore::ItemDisplaySortType Type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F883050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMDISPLAYSORTNEWROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMDISPLAYSORTNEWROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemDisplaySortNewRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F882E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemDisplaySortNewRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMDISPLAYSORTNEWROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemDisplaySortNewRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMDISPLAYSORTNEWROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemDisplaySortNewRow) == 0x28, "ItemDisplaySortNewRow size mismatch");
static_assert(offsetof(ItemDisplaySortNewRow, SortID) == 0x10, "ItemDisplaySortNewRow.SortID offset mismatch");
static_assert(offsetof(ItemDisplaySortNewRow, Rank) == 0x14, "ItemDisplaySortNewRow.Rank offset mismatch");
static_assert(offsetof(ItemDisplaySortNewRow, Param) == 0x18, "ItemDisplaySortNewRow.Param offset mismatch");
static_assert(offsetof(ItemDisplaySortNewRow, ID) == 0x1C, "ItemDisplaySortNewRow.ID offset mismatch");
static_assert(offsetof(ItemDisplaySortNewRow, Type) == 0x20, "ItemDisplaySortNewRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
