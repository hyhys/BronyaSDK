#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSelectEnhanceConditionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTENHANCECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C8190)
#define RPG_GAMECORE_GRIDFIGHTENHANCECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C7CF0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightEnhanceConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14081u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_EffectParamList = 0x18u;
    static constexpr ::std::size_t kField_JsonPath = 0x20u;
    static constexpr ::std::size_t kField_PrevEnhanceIDList = 0x28u;
    static constexpr ::std::size_t kField_EnhanceDesc = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x40u;
    static constexpr ::std::size_t kField_SelectCondition = 0x44u;
    static constexpr ::std::size_t kField_EnhanceSimpleDesc = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x58u;
    static constexpr ::std::size_t kField_Cost = 0x5Cu;
    static constexpr ::std::size_t kField_EnhanceName = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C8190u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C7CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEnhanceConfigRow_TypeDefinitionIndex = 14081u;
#pragma pack(push, 1)
class GridFightEnhanceConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x18
    ::System::String* JsonPath; // 0x20
    ::Il2CppArray<::System::UInt32>* PrevEnhanceIDList; // 0x28
    ::RPG::Client::TextID EnhanceDesc; // 0x30
    ::System::UInt32 GroupID; // 0x40
    ::RPG::GameCore::GridFightSelectEnhanceConditionType SelectCondition; // 0x44
    ::RPG::Client::TextID EnhanceSimpleDesc; // 0x48
    ::System::UInt32 ID; // 0x58
    ::System::UInt32 Cost; // 0x5C
    ::RPG::Client::TextID EnhanceName; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTENHANCECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTENHANCECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEnhanceConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightEnhanceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTENHANCECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEnhanceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTENHANCECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEnhanceConfigRow) == 0x70, "GridFightEnhanceConfigRow size mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, IconPath) == 0x10, "GridFightEnhanceConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, EffectParamList) == 0x18, "GridFightEnhanceConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, JsonPath) == 0x20, "GridFightEnhanceConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, PrevEnhanceIDList) == 0x28, "GridFightEnhanceConfigRow.PrevEnhanceIDList offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, EnhanceDesc) == 0x30, "GridFightEnhanceConfigRow.EnhanceDesc offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, GroupID) == 0x40, "GridFightEnhanceConfigRow.GroupID offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, SelectCondition) == 0x44, "GridFightEnhanceConfigRow.SelectCondition offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, EnhanceSimpleDesc) == 0x48, "GridFightEnhanceConfigRow.EnhanceSimpleDesc offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, ID) == 0x58, "GridFightEnhanceConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, Cost) == 0x5C, "GridFightEnhanceConfigRow.Cost offset mismatch");
static_assert(offsetof(GridFightEnhanceConfigRow, EnhanceName) == 0x60, "GridFightEnhanceConfigRow.EnhanceName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
