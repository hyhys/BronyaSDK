#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTRANKSKILLMODIFYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DCBE0)
#define RPG_GAMECORE_GRIDFIGHTRANKSKILLMODIFYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DC9B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRankSkillModifyConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13977u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifyOps = 0x10u;
    static constexpr ::std::size_t kField_ModifySkillIndexs = 0x18u;
    static constexpr ::std::size_t kField_ModifyValues = 0x20u;
    static constexpr ::std::size_t kField_SkillID = 0x28u;
    static constexpr ::std::size_t kField_RankID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DCBE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DC9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRankSkillModifyConfigRow_TypeDefinitionIndex = 13977u;
#pragma pack(push, 1)
class GridFightRankSkillModifyConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* ModifyOps; // 0x10
    ::Il2CppArray<::System::UInt32>* ModifySkillIndexs; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ModifyValues; // 0x20
    ::System::UInt32 SkillID; // 0x28
    ::System::UInt32 RankID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTRANKSKILLMODIFYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTRANKSKILLMODIFYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRankSkillModifyConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRankSkillModifyConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTRANKSKILLMODIFYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRankSkillModifyConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTRANKSKILLMODIFYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRankSkillModifyConfigRow) == 0x30, "GridFightRankSkillModifyConfigRow size mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfigRow, ModifyOps) == 0x10, "GridFightRankSkillModifyConfigRow.ModifyOps offset mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfigRow, ModifySkillIndexs) == 0x18, "GridFightRankSkillModifyConfigRow.ModifySkillIndexs offset mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfigRow, ModifyValues) == 0x20, "GridFightRankSkillModifyConfigRow.ModifyValues offset mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfigRow, SkillID) == 0x28, "GridFightRankSkillModifyConfigRow.SkillID offset mismatch");
static_assert(offsetof(GridFightRankSkillModifyConfigRow, RankID) == 0x2C, "GridFightRankSkillModifyConfigRow.RankID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
