#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SPACEZOOMUTATIONMATERIALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC509C0)
#define RPG_GAMECORE_SPACEZOOMUTATIONMATERIALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC50310)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooMutationMaterialRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12798u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeFeatureList = 0x10u;
    static constexpr ::std::size_t kField_ChangeChannelList = 0x18u;
    static constexpr ::std::size_t kField_FeatureConditionList = 0x20u;
    static constexpr ::std::size_t kField_ExchangeCost = 0x28u;
    static constexpr ::std::size_t kField_UnlockMissionID = 0x2Cu;
    static constexpr ::std::size_t kField_ItemID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC509C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC50310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooMutationMaterialRow_TypeDefinitionIndex = 12798u;
#pragma pack(push, 1)
class SpaceZooMutationMaterialRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChangeFeatureList; // 0x10
    ::Il2CppArray<::System::UInt32>* ChangeChannelList; // 0x18
    ::Il2CppArray<::System::UInt32>* FeatureConditionList; // 0x20
    ::System::UInt32 ExchangeCost; // 0x28
    ::System::UInt32 UnlockMissionID; // 0x2C
    ::System::UInt32 ItemID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC509C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOMUTATIONMATERIALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOMUTATIONMATERIALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooMutationMaterialRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC50310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooMutationMaterialRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOMUTATIONMATERIALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooMutationMaterialRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOMUTATIONMATERIALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooMutationMaterialRow) == 0x38, "SpaceZooMutationMaterialRow size mismatch");
static_assert(offsetof(SpaceZooMutationMaterialRow, ChangeFeatureList) == 0x10, "SpaceZooMutationMaterialRow.ChangeFeatureList offset mismatch");
static_assert(offsetof(SpaceZooMutationMaterialRow, ChangeChannelList) == 0x18, "SpaceZooMutationMaterialRow.ChangeChannelList offset mismatch");
static_assert(offsetof(SpaceZooMutationMaterialRow, FeatureConditionList) == 0x20, "SpaceZooMutationMaterialRow.FeatureConditionList offset mismatch");
static_assert(offsetof(SpaceZooMutationMaterialRow, ExchangeCost) == 0x28, "SpaceZooMutationMaterialRow.ExchangeCost offset mismatch");
static_assert(offsetof(SpaceZooMutationMaterialRow, UnlockMissionID) == 0x2C, "SpaceZooMutationMaterialRow.UnlockMissionID offset mismatch");
static_assert(offsetof(SpaceZooMutationMaterialRow, ItemID) == 0x30, "SpaceZooMutationMaterialRow.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
