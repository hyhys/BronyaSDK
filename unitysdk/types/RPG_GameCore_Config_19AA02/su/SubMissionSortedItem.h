#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUBMISSIONSORTEDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC90EA0)
#define RPG_GAMECORE_SUBMISSIONSORTEDITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC90D50)

namespace RPG::GameCore {
namespace offsets {
struct SubMissionSortedItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19840u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubmissionID = 0x10u;
    static constexpr ::std::size_t kField_PerformanceSortList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC90EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC90D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubMissionSortedItem_TypeDefinitionIndex = 19840u;
#pragma pack(push, 1)
class SubMissionSortedItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SubmissionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::PerformanceSortedItem*>* PerformanceSortList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC90EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONSORTEDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONSORTEDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionSortedItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC90D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubMissionSortedItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONSORTEDITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionSortedItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONSORTEDITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubMissionSortedItem) == 0x20, "SubMissionSortedItem size mismatch");
static_assert(offsetof(SubMissionSortedItem, SubmissionID) == 0x10, "SubMissionSortedItem.SubmissionID offset mismatch");
static_assert(offsetof(SubMissionSortedItem, PerformanceSortList) == 0x18, "SubMissionSortedItem.PerformanceSortList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
