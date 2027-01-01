#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ITEMUSECONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F88BDD0)
#define RPG_GAMECORE_ITEMUSECONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F88B7C0)

namespace RPG::GameCore {
namespace offsets {
struct ItemUseConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14404u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConditions = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F88BDD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F88B7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemUseConditionRow_TypeDefinitionIndex = 14404u;
#pragma pack(push, 1)
class ItemUseConditionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockConditions; // 0x10
    ::System::UInt32 ItemID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F88BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMUSECONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMUSECONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemUseConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F88B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemUseConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMUSECONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemUseConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMUSECONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemUseConditionRow) == 0x20, "ItemUseConditionRow size mismatch");
static_assert(offsetof(ItemUseConditionRow, UnlockConditions) == 0x10, "ItemUseConditionRow.UnlockConditions offset mismatch");
static_assert(offsetof(ItemUseConditionRow, ItemID) == 0x18, "ItemUseConditionRow.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
