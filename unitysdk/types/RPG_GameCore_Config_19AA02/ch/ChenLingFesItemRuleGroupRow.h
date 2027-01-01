#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHENLINGFESITEMRULEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64DF70)
#define RPG_GAMECORE_CHENLINGFESITEMRULEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64DD90)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesItemRuleGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11452u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemList = 0x10u;
    static constexpr ::std::size_t kField_ItemRareWeight = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64DF70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64DD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemRuleGroupRow_TypeDefinitionIndex = 11452u;
#pragma pack(push, 1)
class ChenLingFesItemRuleGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ItemList; // 0x10
    ::Il2CppArray<::System::Single>* ItemRareWeight; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 GroupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMRULEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMRULEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemRuleGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesItemRuleGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESITEMRULEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemRuleGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESITEMRULEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemRuleGroupRow) == 0x28, "ChenLingFesItemRuleGroupRow size mismatch");
static_assert(offsetof(ChenLingFesItemRuleGroupRow, ItemList) == 0x10, "ChenLingFesItemRuleGroupRow.ItemList offset mismatch");
static_assert(offsetof(ChenLingFesItemRuleGroupRow, ItemRareWeight) == 0x18, "ChenLingFesItemRuleGroupRow.ItemRareWeight offset mismatch");
static_assert(offsetof(ChenLingFesItemRuleGroupRow, ID) == 0x20, "ChenLingFesItemRuleGroupRow.ID offset mismatch");
static_assert(offsetof(ChenLingFesItemRuleGroupRow, GroupID) == 0x24, "ChenLingFesItemRuleGroupRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
