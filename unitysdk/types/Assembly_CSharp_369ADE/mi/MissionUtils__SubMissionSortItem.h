#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionUtils__SubMissionSortType.h"

#define RPG_CLIENT_MISSIONUTILS_SUBMISSIONSORTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEB5F690)

namespace RPG::Client {
namespace offsets {
struct MissionUtils__SubMissionSortItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69319u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subMissionConfig = 0x10u;
    static constexpr ::std::size_t kField_subMissionType = 0x18u;
    static constexpr ::std::size_t kField_indent = 0x1Cu;
    static constexpr ::std::size_t kField_canReachFinish = 0x20u;
    static constexpr ::std::size_t kField_isBranchEnd = 0x21u;
    static constexpr ::std::size_t kField_isBranchStart = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB5F690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionUtils__SubMissionSortItem_TypeDefinitionIndex = 69319u;
#pragma pack(push, 1)
class MissionUtils__SubMissionSortItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::SubMissionInfoConfig* subMissionConfig; // 0x10
    ::RPG::Client::MissionUtils__SubMissionSortType subMissionType; // 0x18
    ::System::Int32 indent; // 0x1C
    ::System::Boolean canReachFinish; // 0x20
    ::System::Boolean isBranchEnd; // 0x21
    ::System::Boolean isBranchStart; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB5F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_SUBMISSIONSORTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_SUBMISSIONSORTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionUtils__SubMissionSortItem) == 0x28, "MissionUtils__SubMissionSortItem size mismatch");
static_assert(offsetof(MissionUtils__SubMissionSortItem, subMissionConfig) == 0x10, "MissionUtils__SubMissionSortItem.subMissionConfig offset mismatch");
static_assert(offsetof(MissionUtils__SubMissionSortItem, subMissionType) == 0x18, "MissionUtils__SubMissionSortItem.subMissionType offset mismatch");
static_assert(offsetof(MissionUtils__SubMissionSortItem, indent) == 0x1C, "MissionUtils__SubMissionSortItem.indent offset mismatch");
static_assert(offsetof(MissionUtils__SubMissionSortItem, canReachFinish) == 0x20, "MissionUtils__SubMissionSortItem.canReachFinish offset mismatch");
static_assert(offsetof(MissionUtils__SubMissionSortItem, isBranchEnd) == 0x21, "MissionUtils__SubMissionSortItem.isBranchEnd offset mismatch");
static_assert(offsetof(MissionUtils__SubMissionSortItem, isBranchStart) == 0x22, "MissionUtils__SubMissionSortItem.isBranchStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
