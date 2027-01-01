#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPreset.h"

#define RPG_GAMECORE_GRIDFIGHTROLERECOMMENDEQUIPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DF8C0)
#define RPG_GAMECORE_GRIDFIGHTROLERECOMMENDEQUIPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DF700)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleRecommendEquipConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13990u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FirstRecommendEquipList = 0x10u;
    static constexpr ::std::size_t kField_SecondRecommendEquipList = 0x18u;
    static constexpr ::std::size_t kField_RoleID = 0x20u;
    static constexpr ::std::size_t kField_FrontBackType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DF8C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DF700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleRecommendEquipConfigRow_TypeDefinitionIndex = 13990u;
#pragma pack(push, 1)
class GridFightRoleRecommendEquipConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FirstRecommendEquipList; // 0x10
    ::Il2CppArray<::System::UInt32>* SecondRecommendEquipList; // 0x18
    ::System::UInt32 RoleID; // 0x20
    ::RPG::GameCore::GridFightPreset FrontBackType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLERECOMMENDEQUIPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLERECOMMENDEQUIPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLERECOMMENDEQUIPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleRecommendEquipConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLERECOMMENDEQUIPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleRecommendEquipConfigRow) == 0x28, "GridFightRoleRecommendEquipConfigRow size mismatch");
static_assert(offsetof(GridFightRoleRecommendEquipConfigRow, FirstRecommendEquipList) == 0x10, "GridFightRoleRecommendEquipConfigRow.FirstRecommendEquipList offset mismatch");
static_assert(offsetof(GridFightRoleRecommendEquipConfigRow, SecondRecommendEquipList) == 0x18, "GridFightRoleRecommendEquipConfigRow.SecondRecommendEquipList offset mismatch");
static_assert(offsetof(GridFightRoleRecommendEquipConfigRow, RoleID) == 0x20, "GridFightRoleRecommendEquipConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightRoleRecommendEquipConfigRow, FrontBackType) == 0x24, "GridFightRoleRecommendEquipConfigRow.FrontBackType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
