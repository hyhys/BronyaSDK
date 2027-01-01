#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTEQUIPRECOMMENDROLECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C8B40)
#define RPG_GAMECORE_GRIDFIGHTEQUIPRECOMMENDROLECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C89C0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightEquipRecommendRoleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13907u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecommendRoleIDList = 0x10u;
    static constexpr ::std::size_t kField_EquipID = 0x18u;
    static constexpr ::std::size_t kField_Season = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C8B40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C89C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipRecommendRoleConfigRow_TypeDefinitionIndex = 13907u;
#pragma pack(push, 1)
class GridFightEquipRecommendRoleConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RecommendRoleIDList; // 0x10
    ::System::UInt32 EquipID; // 0x18
    ::System::UInt32 Season; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEQUIPRECOMMENDROLECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEQUIPRECOMMENDROLECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEquipRecommendRoleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightEquipRecommendRoleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEQUIPRECOMMENDROLECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEquipRecommendRoleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEQUIPRECOMMENDROLECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipRecommendRoleConfigRow) == 0x20, "GridFightEquipRecommendRoleConfigRow size mismatch");
static_assert(offsetof(GridFightEquipRecommendRoleConfigRow, RecommendRoleIDList) == 0x10, "GridFightEquipRecommendRoleConfigRow.RecommendRoleIDList offset mismatch");
static_assert(offsetof(GridFightEquipRecommendRoleConfigRow, EquipID) == 0x18, "GridFightEquipRecommendRoleConfigRow.EquipID offset mismatch");
static_assert(offsetof(GridFightEquipRecommendRoleConfigRow, Season) == 0x1C, "GridFightEquipRecommendRoleConfigRow.Season offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
