#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRecycleShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ITEMRECYCLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F889990)
#define RPG_GAMECORE_ITEMRECYCLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F889260)

namespace RPG::GameCore {
namespace offsets {
struct ItemRecycleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14415u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecycleTime = 0x10u;
    static constexpr ::std::size_t kField_ShowTimeType = 0x18u;
    static constexpr ::std::size_t kField_IsShowTime = 0x19u;
    static constexpr ::std::size_t kField_ShowType = 0x1Cu;
    static constexpr ::std::size_t kField_ItemID = 0x20u;
    static constexpr ::std::size_t kField_Tips = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F889990u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F889260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemRecycleRow_TypeDefinitionIndex = 14415u;
#pragma pack(push, 1)
class ItemRecycleRow : public ::Il2CppObject {
public:
    ::System::String* RecycleTime; // 0x10
    ::System::Boolean ShowTimeType; // 0x18
    ::System::Boolean IsShowTime; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::GameCore::ItemRecycleShowType ShowType; // 0x1C
    ::System::UInt32 ItemID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Tips; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F889990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMRECYCLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMRECYCLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemRecycleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F889260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemRecycleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMRECYCLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemRecycleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMRECYCLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemRecycleRow) == 0x38, "ItemRecycleRow size mismatch");
static_assert(offsetof(ItemRecycleRow, RecycleTime) == 0x10, "ItemRecycleRow.RecycleTime offset mismatch");
static_assert(offsetof(ItemRecycleRow, ShowTimeType) == 0x18, "ItemRecycleRow.ShowTimeType offset mismatch");
static_assert(offsetof(ItemRecycleRow, IsShowTime) == 0x19, "ItemRecycleRow.IsShowTime offset mismatch");
static_assert(offsetof(ItemRecycleRow, ShowType) == 0x1C, "ItemRecycleRow.ShowType offset mismatch");
static_assert(offsetof(ItemRecycleRow, ItemID) == 0x20, "ItemRecycleRow.ItemID offset mismatch");
static_assert(offsetof(ItemRecycleRow, Tips) == 0x28, "ItemRecycleRow.Tips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
