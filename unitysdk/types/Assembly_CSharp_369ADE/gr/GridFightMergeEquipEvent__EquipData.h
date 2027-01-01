#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMERGEEQUIPEVENT_EQUIPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE503960)

namespace RPG::Client {
namespace offsets {
struct GridFightMergeEquipEvent__EquipData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67754u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoleUID = 0x10u;
    static constexpr ::std::size_t kField_EquipUID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE503960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMergeEquipEvent__EquipData_TypeDefinitionIndex = 67754u;
#pragma pack(push, 1)
class GridFightMergeEquipEvent__EquipData : public ::Il2CppObject {
public:
    ::System::UInt32 RoleUID; // 0x10
    ::System::UInt32 EquipUID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE503960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMERGEEQUIPEVENT_EQUIPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMERGEEQUIPEVENT_EQUIPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMergeEquipEvent__EquipData) == 0x18, "GridFightMergeEquipEvent__EquipData size mismatch");
static_assert(offsetof(GridFightMergeEquipEvent__EquipData, RoleUID) == 0x10, "GridFightMergeEquipEvent__EquipData.RoleUID offset mismatch");
static_assert(offsetof(GridFightMergeEquipEvent__EquipData, EquipUID) == 0x14, "GridFightMergeEquipEvent__EquipData.EquipUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
