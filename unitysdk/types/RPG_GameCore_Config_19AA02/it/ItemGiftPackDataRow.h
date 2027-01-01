#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ITEMGIFTPACKDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F885B70)
#define RPG_GAMECORE_ITEMGIFTPACKDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F885960)

namespace RPG::GameCore {
namespace offsets {
struct ItemGiftPackDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14396u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardList = 0x10u;
    static constexpr ::std::size_t kField_GroupDesc = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F885B70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F885960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemGiftPackDataRow_TypeDefinitionIndex = 14396u;
#pragma pack(push, 1)
class ItemGiftPackDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RewardList; // 0x10
    ::RPG::Client::TextID GroupDesc; // 0x18
    ::System::UInt32 GroupID; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F885B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMGIFTPACKDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMGIFTPACKDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemGiftPackDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F885960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemGiftPackDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMGIFTPACKDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemGiftPackDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMGIFTPACKDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemGiftPackDataRow) == 0x30, "ItemGiftPackDataRow size mismatch");
static_assert(offsetof(ItemGiftPackDataRow, RewardList) == 0x10, "ItemGiftPackDataRow.RewardList offset mismatch");
static_assert(offsetof(ItemGiftPackDataRow, GroupDesc) == 0x18, "ItemGiftPackDataRow.GroupDesc offset mismatch");
static_assert(offsetof(ItemGiftPackDataRow, GroupID) == 0x28, "ItemGiftPackDataRow.GroupID offset mismatch");
static_assert(offsetof(ItemGiftPackDataRow, ID) == 0x2C, "ItemGiftPackDataRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
