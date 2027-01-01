#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DC7B0)
#define RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DC580)
#define RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_GETRUNTIMEWEIGHTARR_OFFSET UNITYSDK_OFFSET(0x1F7DC7C0)
#define RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_GETRUNTIMERANDOMRECORDARR_OFFSET UNITYSDK_OFFSET(0x1F7DC820)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRandomBonusPoolConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13854u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BonusMaxNumberList = 0x10u;
    static constexpr ::std::size_t kField_m_RuntimeRandomRecordArr = 0x18u;
    static constexpr ::std::size_t kField_m_RuntimeRandomWeightArr = 0x20u;
    static constexpr ::std::size_t kField_BonusList = 0x28u;
    static constexpr ::std::size_t kField_BonusWeightList = 0x30u;
    static constexpr ::std::size_t kField_RandomBonusID = 0x38u;
    static constexpr ::std::size_t kField_TotalValue = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DC7B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DC580u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeWeightArr = 0x1F7DC7C0u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeRandomRecordArr = 0x1F7DC820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRandomBonusPoolConfigRow_TypeDefinitionIndex = 13854u;
#pragma pack(push, 1)
class GridFightRandomBonusPoolConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BonusMaxNumberList; // 0x10
    ::Il2CppArray<::System::UInt32>* m_RuntimeRandomRecordArr; // 0x18
    ::Il2CppArray<::System::UInt32>* m_RuntimeRandomWeightArr; // 0x20
    ::Il2CppArray<::System::UInt32>* BonusList; // 0x28
    ::Il2CppArray<::System::UInt32>* BonusWeightList; // 0x30
    ::System::UInt32 RandomBonusID; // 0x38
    ::System::UInt32 TotalValue; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRandomBonusPoolConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRandomBonusPoolConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRandomBonusPoolConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRuntimeWeightArr = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRuntimeWeightArr { static constexpr ::std::uintptr_t rva = 0x1F7DC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeWeightArr"; using Fn = Fn_GetRuntimeWeightArr; };
    ::Il2CppArray<::System::UInt32>* GetRuntimeWeightArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_GETRUNTIMEWEIGHTARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_GETRUNTIMEWEIGHTARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRuntimeRandomRecordArr = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRuntimeRandomRecordArr { static constexpr ::std::uintptr_t rva = 0x1F7DC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeRandomRecordArr"; using Fn = Fn_GetRuntimeRandomRecordArr; };
    ::Il2CppArray<::System::UInt32>* GetRuntimeRandomRecordArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_GETRUNTIMERANDOMRECORDARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTRANDOMBONUSPOOLCONFIGROW_GETRUNTIMERANDOMRECORDARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRandomBonusPoolConfigRow) == 0x40, "GridFightRandomBonusPoolConfigRow size mismatch");
static_assert(offsetof(GridFightRandomBonusPoolConfigRow, BonusMaxNumberList) == 0x10, "GridFightRandomBonusPoolConfigRow.BonusMaxNumberList offset mismatch");
static_assert(offsetof(GridFightRandomBonusPoolConfigRow, m_RuntimeRandomRecordArr) == 0x18, "GridFightRandomBonusPoolConfigRow.m_RuntimeRandomRecordArr offset mismatch");
static_assert(offsetof(GridFightRandomBonusPoolConfigRow, m_RuntimeRandomWeightArr) == 0x20, "GridFightRandomBonusPoolConfigRow.m_RuntimeRandomWeightArr offset mismatch");
static_assert(offsetof(GridFightRandomBonusPoolConfigRow, BonusList) == 0x28, "GridFightRandomBonusPoolConfigRow.BonusList offset mismatch");
static_assert(offsetof(GridFightRandomBonusPoolConfigRow, BonusWeightList) == 0x30, "GridFightRandomBonusPoolConfigRow.BonusWeightList offset mismatch");
static_assert(offsetof(GridFightRandomBonusPoolConfigRow, RandomBonusID) == 0x38, "GridFightRandomBonusPoolConfigRow.RandomBonusID offset mismatch");
static_assert(offsetof(GridFightRandomBonusPoolConfigRow, TotalValue) == 0x3C, "GridFightRandomBonusPoolConfigRow.TotalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
